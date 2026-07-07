// #include "../000 基本函数/011 全局常量.cpp"
// #include "820 公共库_基础.cpp"

namespace pub
{
    dictionary g_xdlg_map;
    // XDlgTable中的cell_button_released和cell_button_pressed
    funcdef void CELL_BUTTON_ON_CLICK(pk::button@, string xtableCode, int lineType, int row, int col);
    funcdef void CELL_WIDGET_ON_HOVER(pk::widget@ self, pk::widget@ widget, string xtableCode, int lineType, int row, int col);

    // 子命名空间，封装UI相关的通用函数
    namespace UI
    {
        pk::widget@ create_widget(pk::dialog@ dlg, int dlg_itm_type, pk::point pos, pk::size size, int tex = -1, string text = "")
        {
            pk::widget@ widget;

            if (tex >= 0 && (dlg_itm_type == DLG_ITEM_TYPE_BUTTON1 || dlg_itm_type == DLG_ITEM_TYPE_BUTTON3 || dlg_itm_type == X_DLG_ITEM_TYPE_TRANS_BTN3))
            {
                pk::button@ btn = dlg.create_button(tex);
                if (text != "")
                    btn.set_text(text);
                @widget = cast<pk::widget@>(btn);
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_DYN_TEXT || dlg_itm_type == X_DLG_ITEM_TYPE_SLIDER_TEXT || dlg_itm_type == DLG_ITEM_TYPE_TEXT)
            {
                pk::text@ text0 = dlg.create_text();
                if (text != "")
                    text0.set_text(text);
                @widget = cast<pk::widget@>(text0);
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_EDIT) // 自定义: edit
            {
                //@x_edit.edit = this.dialog.create_edit();
                pk::edit@ edit = dlg.create_edit();
                if (text != "")
                    edit.set_text(text);
                @widget = cast<pk::widget@>(edit);
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_FACE) // 自定义: face
            {
                pk::face@ face = dlg.create_face();
                @widget = cast<pk::widget@>(face);
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_SLIDER) // 自定义: slider
            {
                pk::slider@ slider = dlg.create_slider();
                @widget = cast<pk::widget@>(slider);
            }
            else if (tex >= 0 && (dlg_itm_type == DLG_ITEM_TYPE_IMAGE || dlg_itm_type == X_DLG_ITEM_TYPE_DYN_IMAGE))
            {
                pk::image@ image = dlg.create_image(tex);
                @widget = cast<pk::widget@>(image);
            }
            else if (tex >= 0 && (dlg_itm_type == DLG_ITEM_TYPE_SPRITE_H || dlg_itm_type == DLG_ITEM_TYPE_SPRITE_V || dlg_itm_type == X_DLG_ITEM_TYPE_DYN_SPRITE3))
            {
                pk::sprite3@ sp3 = dlg.create_sprite3(tex);
                @widget = cast<pk::widget@>(sp3);
            }
            else if (tex >= 0 && (dlg_itm_type == DLG_ITEM_TYPE_SPRITE9 || dlg_itm_type == X_DLG_ITEM_TYPE_DYN_SPRITE9))
            {
                pk::sprite9@ sp9 = dlg.create_sprite9(tex);
                @widget = cast<pk::widget@>(sp9);
            }

            if (widget !is null)
            {
                widget.set_pos(pos);
                widget.set_size(size);
            }

            return @widget;
        }

        /**
         * @brief 通过 pk::dialog@ 在全局 map 中反向查找其对应的 ID (Key)
         * @return 返回对应的 ID 字符串，若未找到则返回空字符串 ""
         */
        string find_in_xdlg_map(pk::dialog@ dialog)
        {
            array<string> keys = pub::g_xdlg_map.getKeys();
            for (uint i = 0; i < keys.length; ++i)
            {
                string key = keys[i];
                pub::XDialog@ xdlg = cast<pub::XDialog@>(pub::g_xdlg_map[key]);

                if (@xdlg !is null && @xdlg.dialog == @dialog)
                {
                    return key;
                }
            }

            return "";
        }

        // 获取widget的dlg_itm_type
        // 原版的dlg_item可获取准确的type，自定义添加的dlg_item有猜测的情况
        int get_dlg_itm_type(pk::widget@ widget, int parent_dlg_id = -1)
        {
            if (widget is null)
                return -1;

            // 1. 首先返回能直接判断出的dlg_itm_type
            if (widget.is_type(0))
                return DLG_ITEM_TYPE_IMAGE;
            if (widget.is_type(5) && widget.is_type(8))
                return DLG_ITEM_TYPE_BUTTON3;
            if (widget.is_type(6))
                return DLG_ITEM_TYPE_TEXT;

            // 其它的目前无法通过is_type区分
            // 2. 不能直接判断出的，再检查是否是原版dialog
            if (parent_dlg_id < 0)
            {
                // 自定义添加的dialog，至此已经无法判断dlg_itm_type了
                return -1;
            }

            // 3. 原版dlg，再检查widget是否为原版的widget
            int widget_id = widget.id;
            bool guess_item_type = false;
            int start_id = pk::get_dlg_childstart(parent_dlg_id);
            int child_count = pk::get_dlg_childcount(parent_dlg_id);

            if (widget_id > start_id + child_count)
            {
                // 非原版widget，至此也无法判断dlg_itm_type了
                return -1;
            }

            pk::dlgitem@ item = pk::get_dlgitem(parent_dlg_id, widget_id - start_id);
            if (item is null)
                return -1;

            return item.type;
        }

        string get_dlg_item_type_code(int dlg_item_type)
        {
            switch (dlg_item_type)
            {
                case DLG_ITEM_TYPE_IMAGE:
                    return "img";
                case DLG_ITEM_TYPE_SPRITE8:
                    return "sp8";
                case DLG_ITEM_TYPE_SPRITE9:
                    return "sp9";
                case DLG_ITEM_TYPE_SPRITE_V:
                    return "spV";
                case DLG_ITEM_TYPE_SPRITE_H:
                    return "spH";
                case DLG_ITEM_TYPE_BUTTON1:
                    return "bt1";
                case DLG_ITEM_TYPE_TEXT:
                    return "txt";
                case DLG_ITEM_TYPE_CUSTOM:
                    return "cus";
                case DLG_ITEM_TYPE_BUTTON3:
                    return "bt3";
                case DLG_ITEM_TYPE_SPRITE_T:
                    return "spT";
                case X_DLG_ITEM_TYPE_DYN_TEXT:
                    return "txtD";
                case X_DLG_ITEM_TYPE_SLIDER_TEXT:
                    return "txtSl";
                case X_DLG_ITEM_TYPE_FACE:
                    return "fac";
                case X_DLG_ITEM_TYPE_SLIDER:
                    return "sld";
                case X_DLG_ITEM_TYPE_LISTVIEW:
                    return "lv";
                case X_DLG_ITEM_TYPE_CHART:
                    return "chart";
                case X_DLG_ITEM_TYPE_DYN_IMAGE:
                    return "imgD";
                case X_DLG_ITEM_TYPE_DYN_SPRITE9:
                    return "sp9D";
                case X_DLG_ITEM_TYPE_EDIT:
                    return "edt";
                case X_DLG_ITEM_TYPE_XBOX:
                    return "box";
                case X_DLG_ITEM_TYPE_DYN_XBOX:
                    return "boxD";
                case X_DLG_ITEM_TYPE_TRANS_BTN3:
                    return "bt3Tr";
                case X_DLG_ITEM_TYPE_IMG_BTN:
                    return "imgB";
                default:
                    return "NA" + dlg_item_type;
            }
        }

        void get_dlg_item_type_str(int type_id, string&out type_name, string&inout create_text)
        {
            if (type_id == DLG_ITEM_TYPE_IMAGE) // 0
            {
                type_name = "DLG_ITEM_TYPE_IMAGE";
                create_text += ".create_ximage(xw)";
            }
            else if (type_id == DLG_ITEM_TYPE_SPRITE9) // 2
            {
                type_name = "DLG_ITEM_TYPE_SPRITE9";
                create_text += ".create_xsprite9(xw)";
            }
            else if (type_id == DLG_ITEM_TYPE_SPRITE_V) // 3
            {
                type_name = "DLG_ITEM_TYPE_SPRITE_V";
                create_text += ".create_xsprite3(xw)";
            }
            else if (type_id == DLG_ITEM_TYPE_SPRITE_H) // 4
            {
                type_name = "DLG_ITEM_TYPE_SPRITE_H";
                create_text += ".create_xsprite3(xw)";
            }
            else if (type_id == DLG_ITEM_TYPE_BUTTON1) // 5
            {
                type_name = "DLG_ITEM_TYPE_BUTTON1";
                create_text += ".create_xbutton(xw)";
            }
            else if (type_id == DLG_ITEM_TYPE_TEXT) // 6
            {
                type_name = "DLG_ITEM_TYPE_TEXT";
                create_text += ".create_xtext(xw)";
            }
            else if (type_id == DLG_ITEM_TYPE_CUSTOM) // 7
            {
                type_name = "DLG_ITEM_TYPE_CUSTOM";
                create_text += ".create_CUSTOM(xw)";
            }
            else if (type_id == DLG_ITEM_TYPE_BUTTON3) // 8
            {
                type_name = "DLG_ITEM_TYPE_BUTTON3";
                create_text += ".create_xbutton(xw)";
            }
            else if (type_id == DLG_ITEM_TYPE_SPRITE_T) // 9
            {
                type_name = "DLG_ITEM_TYPE_SPRITE_T";
                create_text += ".create_xsprite0(xw)";
            }
        }

        array<int> get_tex_list(int dlg_item_type)
        {
            if (dlg_item_type < 0)
                return {};

            if (dlg_item_type == DLG_ITEM_TYPE_BUTTON1)
            {
                return {18, 26, 37, 45, 54, 62, 82, 90, 98, 106, 117, 125, 133, 154, 162, 172, 180, 336, 348, 508, 516, 528, 536, 544, 600, 659, 667, 675, 683, 705, 777, 785, 793, 801, 840, 848, 1033, 1041, 1049, 1057, 1065, 1073, 1081, 1089, 1410, 1478, 1518, 1580, 1665};
            }

            if (dlg_item_type == DLG_ITEM_TYPE_BUTTON3)
            {
                return {190, 214, 238, 262, 286, 552, 576, 856, 889, 1249, 1273, 1302, 1326, 1360, 1428, 1526, 1618};
            }

            if (dlg_item_type == DLG_ITEM_TYPE_IMAGE || dlg_item_type == X_DLG_ITEM_TYPE_DYN_IMAGE || dlg_item_type == X_DLG_ITEM_TYPE_IMG_BTN)
            {
                array<array<int>> img_id_ranges = {{0, 15}, {143, 149}, {312, 318}, {420, 425}, {436, 439}, {450, 474}, {493, 498}, {619, 654}, {691, 698}, {702, 704}, {713, 714}, {753, 765}, {809, 809}, {1394, 1394}};

                array<int> img_ids;
                for (uint i = 0; i < img_id_ranges.length; ++i)
                {
                    for (int j = img_id_ranges[i][0]; j <= img_id_ranges[i][1]; ++j)
                    {
                        img_ids.insertLast(j);
                    }
                }
                return img_ids;
            }

            if (dlg_item_type == DLG_ITEM_TYPE_SPRITE_T)
            {
                return {};
            }

            if (dlg_item_type == DLG_ITEM_TYPE_SPRITE_V || dlg_item_type == DLG_ITEM_TYPE_SPRITE_H || dlg_item_type == X_DLG_ITEM_TYPE_DYN_SPRITE3)
            {
            }

            if (dlg_item_type == DLG_ITEM_TYPE_SPRITE9 || dlg_item_type == X_DLG_ITEM_TYPE_DYN_SPRITE9)
            {
                return {70, 327, 357, 366, 375, 384, 393, 402, 411, 499, 608, 717, 726, 735, 767, 928, 937, 950, 959, 968, 977, 986, 995, 1004, 1013, 1022, 1097, 1106, 1115, 1124, 1133, 1142, 1151, 1160, 1169, 1178, 1187, 1196, 1205, 1214, 1240, 1351, 1419, 1460, 1469, 1492, 1501, 1550, 1552, 1559};
            }

            return {};
        }

        // text_color_type: 文字颜色设置，0 - 文字本身；1 - 效果颜色
        void set_widget_color(pk::widget@ widget, int dlg_itm_type, uint32 color, int text_color_type = 0, int text_effect_type = 0)
        {
            if (widget is null)
                return;

            // pk::trace("dlgitem.type: " + type);
            if (dlg_itm_type == DLG_ITEM_TYPE_SPRITE_H || dlg_itm_type == DLG_ITEM_TYPE_SPRITE_V)
            {
                pk::sprite3@ sp3 = cast<pk::sprite3@>(widget);
                if (sp3 !is null)
                    sp3.set_color(color);
            }
            else if (dlg_itm_type == DLG_ITEM_TYPE_SPRITE_T)
            {
                pk::sprite0@ sp0 = cast<pk::sprite0@>(widget);
                if (sp0 !is null)
                    sp0.set_color(color);
            }
            else if (dlg_itm_type == DLG_ITEM_TYPE_SPRITE9)
            {
                pk::sprite9@ sp9 = cast<pk::sprite9@>(widget);
                if (sp9 !is null)
                    sp9.set_color(color);
            }
            else if (dlg_itm_type == pub::X_DLG_ITEM_TYPE_FACE)
            {
                pk::face@ face = cast<pk::face@>(widget);
                if (face !is null)
                    face.set_color(color);
            }
            else if (dlg_itm_type == DLG_ITEM_TYPE_BUTTON1 || dlg_itm_type == DLG_ITEM_TYPE_BUTTON3)
            {
                pk::button@ btn = cast<pk::button@>(widget);
                if (btn !is null)
                {
                    btn.set_text_effect(text_effect_type);
                    btn.set_text_color(text_color_type, color);
                }
            }
            else if (dlg_itm_type == DLG_ITEM_TYPE_TEXT || dlg_itm_type == X_DLG_ITEM_TYPE_DYN_TEXT)
            {
                pk::text@ txt = cast<pk::text@>(widget);
                if (txt !is null)
                {
                    txt.set_text_effect(text_effect_type);
                    txt.set_text_color(text_color_type, color);
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_IMG_BTN)
            {
                pk::image_button@ img_btn = cast<pk::image_button@>(widget);
                if (img_btn !is null)
                    img_btn.set_color(color);
            }
        }

        // 2026.02.27 尚未用到，暂时注释掉，用到时再启用
        // void numpad_set_line_text(int line_num, string line_txt_label, int original_value, int current_value, bool is_static_text = false)
        // {
        //     if (line_num < 1 || line_num > 3)
        //         return; // line_num只能为1~3

        //     pk::dialog@ dlg113 = pk::get_dialog(113); // numpad的dialog id为113
        //     if (dlg113 is null)
        //         return;

        //     pk::text@ txt_line = dlg113.find_child(5302 + line_num - 1); // 5302为第一行

        //     if (txt_line is null)
        //         return;

        //     if (is_static_text)
        //     {
        //         txt_line.set_text(line_txt_label);
        //         return;
        //     }

        //     string line_text;
        //     string color1 = "\x1b[2x", color2 = "\x1b[1x", sign = "+";

        //     if (current_value < original_value)
        //     {
        //         color1 = "\x1b[18x";
        //         color2 = "\x1b[16x";
        //         sign = "";
        //     }

        //     line_text = pk::format("{}: {} {} {} ({}{})", line_txt_label, original_value, pk::encode("→"), color1 + current_value + "\x1b[0x", color2 + sign, (current_value - original_value) + "\x1b[0x");

        //     // pk::trace("line_txt_label: " + line_text);
        //     txt_line.set_text(line_text);
        // } // numpad_set_line_text

        // input aarrggbb: 16-bit color in AARRGGBB
        uint get_bgra32(string aarrggbb)
        {
            if (aarrggbb.length() < 8)
                return 0x80808080;

            string hex_a = aarrggbb.substr(0, 2), hex_r = aarrggbb.substr(2, 2), hex_g = aarrggbb.substr(4, 2), hex_b = aarrggbb.substr(6, 2);
            pk::bgra32 bgra = pk::bgra32(parseUInt(hex_r, 16), parseUInt(hex_g, 16), parseUInt(hex_b, 16), parseUInt(hex_a, 16));
            return bgra.c;
        }

        // 创建基本Dialog，仅含标题、空主体背景，不包含下方两个Button3
        // 如果参数dlg_pos为空，则自动根据分辨率居中
        XDialog@ create_basic_dlg(pk::point dlg_pos, pk::size dialog_size, string key = "", string title = "", bool movable = false, bool if_in_frame = false)
        {
            int dlg_width, dlg_height;

            XDialog@ new_x_dlg = XDialog(key, title);
            new_x_dlg.create(null, dlg_pos, dialog_size, movable, if_in_frame);

            dlg_width = new_x_dlg.dialog.get_size().width;
            dlg_height = new_x_dlg.dialog.get_size().height;

            array<XWidget@> arr_xwidgets;
            XWidget@ w;
            // dlg_item_type_t::DLG_ITEM_TYPE_SPRITE9: dlg的黑色半透明背景(二维图像)
            @w = XWidget(X_DLG_ITEM_TYPE_DYN_SPRITE9, 70, "bg_dlg_main");
            w.desc = "dlg的黑色半透明背景(二维图像)";
            w.pos = pk::point(5, 44);                                    // pos.y=44是因为要留出标题背景图片的高度
            w.size = pk::size(dlg_width - 5, dlg_height - w.pos.y - 54); // height-50是留出下方的云条
            w.color = 0x80DCDCDC;
            arr_xwidgets.insertLast(w);

            @w = XWidget(DLG_ITEM_TYPE_IMAGE, 320);
            w.desc = "标题的背景图片, 位置大小固定";
            w.pos = pk::point(0, 0);
            w.size = pk::size(284, 54);
            arr_xwidgets.insertLast(w);

            @w = XWidget(X_DLG_ITEM_TYPE_DYN_TEXT, -1, "dyn_txt_dlg_main_title", title);
            w.text_align = TEXT_ALIGN_LEFT;
            w.text_font = FONT_BIG;
            w.pos = pk::point(30, 20);
            w.size = pk::size(208, 24);
            arr_xwidgets.insertLast(w);

            @w = XWidget(DLG_ITEM_TYPE_SPRITE_T, 430);
            w.desc = "dlg黑色半透明背景, 上方的一条横线, 位置和高固定";
            w.pos = pk::point(284, 36); // pos.y=64是因为要留出标题背景图片的高度
            w.size = pk::size(dlg_width - w.pos.x - 35, 32);
            arr_xwidgets.insertLast(w);

            @w = XWidget(DLG_ITEM_TYPE_IMAGE, 321);
            w.desc = "dlg黑色半透明背景, 右上角的拐角, pos.y和大小固定";
            w.pos = pk::point(dlg_width - 36, 36); // pos.y=64是因为要留出标题背景图片的高度
            w.size = pk::size(40, 28);
            arr_xwidgets.insertLast(w);

            @w = XWidget(DLG_ITEM_TYPE_SPRITE_T, 432);
            w.desc = "dlg黑色半透明背景, 左侧边线";
            w.pos = pk::point(5, 54);
            w.size = pk::size(16, dlg_height - 54 - 54); // width-54是减去上方标题, -54是减去下方的云条
            arr_xwidgets.insertLast(w);

            @w = XWidget(DLG_ITEM_TYPE_SPRITE_T, 431);
            w.desc = "dlg黑色半透明背景, 右侧边线";
            w.pos = pk::point(dlg_width - 8, 54);
            w.size = pk::size(16, dlg_height - 54 - 54); // width-54是减去上方标题, -54是减去下方的云条
            arr_xwidgets.insertLast(w);

            @w = XWidget(DLG_ITEM_TYPE_SPRITE_T, 433);
            w.desc = "dlg黑色半透明背景, 下方宽横线";
            w.pos = pk::point(257, dlg_height - 60); // pos.y=64是因为要留出标题背景图片的高度
            w.size = pk::size(dlg_width - w.pos.x, 64);
            arr_xwidgets.insertLast(w);

            @w = XWidget(DLG_ITEM_TYPE_IMAGE, 323);
            w.desc = "dlg黑色半透明背景, 下方左侧宽横线（云条）";
            w.pos = pk::point(5, dlg_height - 60);
            w.size = pk::size(252, 60);
            arr_xwidgets.insertLast(w);

            @w = XWidget(DLG_ITEM_TYPE_IMAGE, 322);
            w.desc = "dlg黑色半透明背景, 右下角的拐角";
            w.pos = pk::point(dlg_width - 60, dlg_height - 60); //
            w.size = pk::size(64, 46);
            arr_xwidgets.insertLast(w);

            new_x_dlg.create_widgets(arr_xwidgets);
            return new_x_dlg;
        } // func create_basic_dlg

        // 2026.02.27 尚未用到，暂时注释掉，用到时再启用
        // 创建基本Dialog，尽可能最大化利用空间
        // 如果参数dlg_pos为空，则自动根据分辨率居中
        // XDialog@ create_basic_dlg2(pk::point dlg_pos, pk::size dialog_size, string title = "", bool movable = false, bool if_in_frame = false)
        // {
        //     XDialog@ new_x_dlg = XDialog();
        //     new_x_dlg.create(null, dlg_pos, dialog_size, movable, if_in_frame);

        //     int dlg_width, dlg_height;
        //     dlg_width = dialog_size.width;
        //     dlg_height = dialog_size.height;

        //     // dialog.set_pos(dlg_pos);
        //     // dialog.set_size(dialog_size);

        //     // dlg_width = dialog.get_size().width;
        //     // dlg_height = dialog.get_size().height;
        //     dlg_pos = pk::point(0, 0);

        //     array<XWidget@> arr_xwidgets;
        //     XWidget@ w;
        //     // dlg_item_type_t::DLG_ITEM_TYPE_SPRITE9: dlg的黑色半透明背景(二维图像)
        //     @w = XWidget(DLG_ITEM_TYPE_SPRITE9, 70, "", "dlg的黑色半透明背景(二维图像)");
        //     w.pos = pk::point(0, 0); // x+5是要留出左侧边线, y+56是要留出标题背景图片的高度
        //     w.size = pk::size(dlg_width, dlg_height);
        //     arr_xwidgets.insertLast(w);

        //     @w = XWidget(DLG_ITEM_TYPE_SPRITE9, 375, "", "边框花纹");
        //     w.pos = pk::point(0, 0);
        //     w.size = pk::size(dlg_width, dlg_height);
        //     arr_xwidgets.insertLast(w);

        //     @w = XWidget(DLG_ITEM_TYPE_SPRITE9, 1196, "顶部横条1");
        //     w.pos = pk::point(0, 0);
        //     w.size = pk::size(255, 50);
        //     arr_xwidgets.insertLast(w);

        //     @w = XWidget(DLG_ITEM_TYPE_SPRITE9, 1169, "", "顶部横条2");
        //     w.pos = pk::point(253, 0);
        //     w.size = pk::size(dlg_width - 251, 50);
        //     arr_xwidgets.insertLast(w);

        //     @w = XWidget(DLG_ITEM_TYPE_SPRITE9, 1804, "", "标题的背景图片, 位置大小固定"); // 无边框，无角，连锁闪电背景
        //     w.pos = pk::point(0, 0);
        //     w.size = pk::size(260, 55);
        //     arr_xwidgets.insertLast(w);

        //     if (title != "")
        //     {
        //         @w = XWidget(X_DLG_ITEM_TYPE_DYN_TEXT, -1, "dyn_txt_dlg_main_title", title);
        //         w.text_font = FONT_BIG;
        //         w.pos = pk::point(20, 10);
        //         w.size = pk::size(240, 24);
        //         arr_xwidgets.insertLast(w);
        //     }

        //     @w = XWidget(DLG_ITEM_TYPE_BUTTON3, 1075, "btn_main_esc", "x");
        //     w.pos = pk::point(dlg_width - 27, dlg_pos.y + 2); //
        //     w.size = pk::size(24, 24);
        //     arr_xwidgets.insertLast(w);

        //     new_x_dlg.create_widgets(arr_xwidgets);
        //     return new_x_dlg;
        // } // func create_basic_dlg2

        // 创建极简Dialog，仅含dialog背景
        // 如果参数dlg_pos为空，则自动根据分辨率居中
        XDialog@ create_basic_dlg3(pk::point dlg_pos, pk::size dialog_size, string key = "", string title = "", bool movable = false, bool if_in_frame = false)
        {
            int dlg_width, dlg_height;

            XDialog@ new_x_dlg = XDialog(key, title);
            new_x_dlg.create(null, dlg_pos, dialog_size, movable, if_in_frame);

            dlg_width = new_x_dlg.dialog.get_size().width;
            dlg_height = new_x_dlg.dialog.get_size().height;

            array<XWidget@> arr_xwidgets;
            XWidget@ w;
            // dlg_item_type_t::DLG_ITEM_TYPE_SPRITE9: dlg的黑色半透明背景(二维图像)
            @w = XWidget(X_DLG_ITEM_TYPE_DYN_SPRITE9, 70, "bg_dlg_main");
            w.desc = "dlg的黑色半透明背景(二维图像)";
            w.size = pk::size(dlg_width, dlg_height);
            w.color = 0x80808080;
            arr_xwidgets.insertLast(w);

            @w = XWidget(X_DLG_ITEM_TYPE_DYN_SPRITE9, 608, "bg_dlg_main_outter_box");
            w.desc = "dlg外框";
            w.size = pk::size(dlg_width, dlg_height);
            arr_xwidgets.insertLast(w);

            new_x_dlg.create_widgets(arr_xwidgets);
            return new_x_dlg;
        } // func create_basic_dlg

        string dlg_item_array_to_xwidget_code(array<array<int>> arr_dlg_item, string dlg_code)
        {
            string output;
            uint arr_len = arr_dlg_item.length;

            for (uint i = 0; i < arr_len; ++i)
            {
                array<int> item = arr_dlg_item[i];
                int dlg_item_type = item[1];
                int tex_id = item[3];
                int x = item[5], y = item[6], width = item[7], height = item[8];
                string type_name, create_text = dlg_code;

                pub::UI::get_dlg_item_type_str(dlg_item_type, type_name, create_text);
                output += pk::format("@xw = pub::XWidget({}, {});\n", type_name, tex_id);
                output += pk::format("xw.pos = pk::point({}, {});\n", x, y);
                output += pk::format("xw.size = pk::size({}, {});\n", width, height);
                output += pk::format("{};\n\n", create_text);
            }

            return output;
        }

        // --- 辅助函数：判断点是否在控件范围内 ---
        bool is_pos_in_widget(pk::point pos, pk::widget@ widget)
        {
            if (widget is null or !widget.is_visible())
                return false;

            pk::point w_pos = widget.get_pos();
            pk::size w_size = widget.get_size();

            // pk::trace(pk::format("p: {}, {}; pos: {}, {}; size: {}, {}", pos.x, pos.y, w_pos.x, w_pos.y, w_size.width, w_size.height));

            return (pos.x >= w_pos.x && pos.x <= (w_pos.x + w_size.width) && pos.y >= w_pos.y && pos.y <= (w_pos.y + w_size.height));
        }

        // 2026.02.27 尚未用到，暂时注释掉，用到时再启用
        // void dlg_draw_simple_box(pk::dialog@ dialog, pk::point pos_in_dlg, pk::size size, int border_style = 411)
        // {
        //     int x = dialog.get_pos().x + pos_in_dlg.x;
        //     int y = dialog.get_pos().y + pos_in_dlg.y;
        //     int width = size.width;
        //     int height = size.height;

        //     pk::sprite9@ bg1 = dialog.create_sprite9(border_style);
        //     bg1.set_pos(x, y);
        //     bg1.set_size(width, height);
        //     bg1.set_visible(true);
        // } // func dlg_draw_simple_box

    } // namespace UI

    // REGION UI widget classes，属于pub命名空间 ==========================================
    // region start
    class XBaseModel
    {
        int id = -1;
        string code;
        string name;
        string type;
        string desc;
        string info1;
        string info2;
        bool bool_flag1 = false;

        XBaseModel(string code = "", string name = "")
        {
            this.code = code;
            this.name = name;
        }

        void reset()
        {
            id = -1;
            code = "";
            name = "";
            type = "";
            desc = "";
            info1 = "";
            info2 = "";
            bool_flag1 = false;
        }
    } // XBaseModel

    class XBaseWidget : XBaseModel
    {
        int dlg_itm_type = -1;
        string panel = "";
        string panel2 = "";
        bool visible = true;
        bool enabled = true;
        int z_order = -1;
        pk::point pos;
        pk::size size;

        XBaseWidget(string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(code, name);
            this.visible = visible;
            this.enabled = enabled;
        }

        XBaseWidget(int dlg_itm_type = -1, string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(code, name);
            this.visible = visible;
            this.enabled = enabled;
            this.dlg_itm_type = dlg_itm_type;
        }

        void reset() override
        {
            XBaseModel::reset(); // 调用基类重置
            panel = "";
            panel2 = "";
            visible = true;
            enabled = true;
            dlg_itm_type = -1;
            z_order = -1;
            pos = pk::point();
            size = pk::size();
        }

        void copy_from_x_widget(XWidget x_widget)
        {
            this.id = x_widget.id;
            this.code = x_widget.code;
            this.name = x_widget.name;
            this.type = x_widget.type;
            this.desc = x_widget.desc;
            this.dlg_itm_type = x_widget.dlg_itm_type;
            this.panel = x_widget.panel;
            this.panel2 = x_widget.panel2;
            this.visible = x_widget.visible;
            this.enabled = x_widget.enabled;
            this.z_order = x_widget.z_order;
            this.pos = x_widget.pos;
            this.size = x_widget.size;
        }
    } // class XBaseWidget

    class XWidget : XBaseWidget
    {
        // int id;
        int tex_id = -1;
        string text_str;
        int text_align = TEXT_ALIGN_LEFT;
        int text_font = FONT_SMALL;
        int text_effect = -1;
        pk::bgra32 effect_color = pk::bgra32(0, 0, 0, 0);
        bool if_req_text_encode = true;
        string text_desc = "";
        string file_name;
        uint color = 0;
        int btn_style = -1;
        int lv_col_count = 0;
        int lv_max = 1;
        int lv_min = 1;
        int lv_style = LV_STYLE_VSCROLL | LV_STYLE_HSCROLL | LV_STYLE_CHECKBOX | LV_STYLE_COLUMNHEADER;
        int xbox_boader_width = -1;
        pk::widget@ widget;

        XWidget(string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(code, name, visible, enabled);
        }

        XWidget(int dlg_itm_type = -1, int tex_id = -1, string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(dlg_itm_type, code, name, visible, enabled);
            this.tex_id = tex_id;
            this.text_align = TEXT_ALIGN_LEFT;
            if (dlg_itm_type == DLG_ITEM_TYPE_BUTTON1 || dlg_itm_type == DLG_ITEM_TYPE_BUTTON3)
            {
                this.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            }
        }

        void set_text(string encoded_text, bool auto_wrap = false, int min_r_padding = 2)
        {
            // pk::trace("111111111111 dlg_itm_type: " + this.dlg_itm_type);
            if (@widget is null)
                return;
            // pk::trace("222222222222");
            // string text_to_set = text;
            if (dlg_itm_type == DLG_ITEM_TYPE_BUTTON1 || dlg_itm_type == DLG_ITEM_TYPE_BUTTON3 || dlg_itm_type == X_DLG_ITEM_TYPE_TRANS_BTN3)
            {
                pk::button@ btn = cast<pk::button@>(@widget);
                btn.set_text(encoded_text);
            }
            else if (dlg_itm_type == DLG_ITEM_TYPE_TEXT || dlg_itm_type == X_DLG_ITEM_TYPE_DYN_TEXT)
            {
                pk::text@ text = cast<pk::text@>(@widget);
                string text_to_set = encoded_text;
                if (auto_wrap)
                {
                    int wrap_char = int((text.get_size().width - min_r_padding) / 7.8f);
                    text_to_set = pk::textwrap(text_to_set, wrap_char);
                }
                text.set_text(text_to_set);
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_SLIDER_TEXT)
            {
                pk::text@ text = cast<pk::text@>(@widget);
                text.set_text(encoded_text);
            }
        }

        void reset() override
        {
            XBaseWidget::reset(); // 调用基类重置
            tex_id = -1;
            text_str = "";
            text_align = TEXT_ALIGN_LEFT;
            text_font = FONT_SMALL;
            text_effect = -1;
            if_req_text_encode = true;
            text_desc = "";
            file_name = "";
            color = 0;
            lv_col_count = 0;
            lv_max = 1;
            lv_min = 1;
            lv_style = LV_STYLE_VSCROLL | LV_STYLE_HSCROLL | LV_STYLE_CHECKBOX | LV_STYLE_COLUMNHEADER;
            @widget = null;
        }
    } // class XWidget

    class XButton : XBaseWidget
    {
        pk::button@ btn;

        XButton(string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(code, name, visible, enabled);
        }

        void reset() override
        {
            XBaseWidget::reset(); // 调用基类重置
            @btn = null;
        }
    }

    class XText : XBaseWidget
    {
        pk::text@ text;

        XText(string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(code, name, visible, enabled);
        }

        void reset() override
        {
            XBaseWidget::reset(); // 调用基类重置
            @text = null;
        }
    }

    class XFace : XBaseWidget
    {
        pk::face@ face;

        XFace(string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(code, name, visible, enabled);
        }

        void reset() override
        {
            XBaseWidget::reset(); // 调用基类重置
            @face = null;
        }
    }

    class XSlider : XBaseWidget
    {
        pk::slider@ slider;

        XSlider(string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(code, name, visible, enabled);
        }

        void reset() override
        {
            XBaseWidget::reset(); // 调用基类重置
            @slider = null;
        }
    }

    class XListview : XBaseWidget
    {
        pk::listview@ listview;

        XListview(string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(code, name, visible, enabled);
        }

        void reset() override
        {
            XBaseWidget::reset(); // 调用基类重置
            @listview = null;
        }
    }

    class XEdit : XBaseWidget
    {
        pk::edit@ edit;
        pk::sprite9@ sp9_border;

        XEdit(string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(code, name, visible, enabled);
        }

        void set_text(string encoded_text)
        {
            if (@edit is null)
                return;

            edit.set_text(encoded_text);
        }

        string get_text()
        {
            if (@edit is null)
                return "";

            return edit.get_text();
        }

        void reset() override
        {
            XBaseWidget::reset(); // 调用基类重置
            @edit = null;
            @sp9_border = null;
        }
    }

    class XBox : XBaseWidget
    {
        int box_tex = X_BOX_TEX_ONE_SP9;
        int boader_width = -1;
        pk::widget@ left_boader;
        pk::widget@ right_boader;
        pk::widget@ top_boader;
        pk::widget@ bottom_boader;
        pk::widget@ lt_conner; // 左上角
        pk::widget@ rt_conner; // 右上角
        pk::widget@ lb_conner; // 左下角
        pk::widget@ rb_conner; // 右下角

        XBox(string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(code, name, visible, enabled);
        }

        // void create (XDialog@ xdlg, int boxStyle, pk::point pos = pk::point(0, 0), pk::size size = pk::size(0, 0)) {
        //     if (boxStyle == X_BOX_TEX_GOLDEN_BOADER)
        //         create_xbox_golden_boader (xdlg, this.boader_width, pos, size);
        // }

        void reset() override
        {
            XBaseWidget::reset(); // 调用基类重置
            //@edit = null;
            //@sp9_border = null;
        }

        void set_pos(pk::point pos)
        {
            set_pos(pos.x, pos.y);
        }

        void set_pos(int x, int y)
        {
            pk::point base_pos = left_boader.get_pos();
            pk::point widget_pos;
            int base_x = base_pos.x, base_y = base_pos.y;
            int adder_x, adder_y;

            left_boader.set_pos(x, y);
            //
            if (@right_boader != null)
            {
                widget_pos = right_boader.get_pos();
                adder_x = widget_pos.x - base_x;
                adder_y = widget_pos.y - base_y;
                right_boader.set_pos(x + adder_x, y + adder_y);
            }
            //
            if (@top_boader != null)
            {
                widget_pos = top_boader.get_pos();
                adder_x = widget_pos.x - base_x;
                adder_y = widget_pos.y - base_y;
                top_boader.set_pos(x + adder_x, y + adder_y);
            }
            //
            if (@bottom_boader != null)
            {
                widget_pos = bottom_boader.get_pos();
                adder_x = widget_pos.x - base_x;
                adder_y = widget_pos.y - base_y;
                bottom_boader.set_pos(x + adder_x, y + adder_y);
            }
            //
            if (@lt_conner != null)
            {
                widget_pos = lt_conner.get_pos();
                adder_x = widget_pos.x - base_x;
                adder_y = widget_pos.y - base_y;
                lt_conner.set_pos(x + adder_x, y + adder_y);
            }
            //
            if (@rt_conner != null)
            {
                widget_pos = rt_conner.get_pos();
                adder_x = widget_pos.x - base_x;
                adder_y = widget_pos.y - base_y;
                rt_conner.set_pos(x + adder_x, y + adder_y);
            }
            //
            if (@lb_conner != null)
            {
                widget_pos = lb_conner.get_pos();
                adder_x = widget_pos.x - base_x;
                adder_y = widget_pos.y - base_y;
                lb_conner.set_pos(x + adder_x, y + adder_y);
            }
            //
            if (@rb_conner != null)
            {
                widget_pos = rb_conner.get_pos();
                adder_x = widget_pos.x - base_x;
                adder_y = widget_pos.y - base_y;
                rb_conner.set_pos(x + adder_x, y + adder_y);
            }
        }

        void set_size(int width, int height)
        {
            // int rect_w = width, rect_h = height;
            if (this.box_tex == X_BOX_TEX_GOLDEN_BOADER)
            {
                // 下框
                this.bottom_boader.set_size(width, this.boader_width + 1);
                // 左框, xbox.boader_width - 2是因为右框看起来比较粗
                int adj_width = pk::max(pk::min(this.boader_width - 2, 2), 0);
                this.left_boader.set_size(this.boader_width - adj_width, height);
                // 上框
                this.top_boader.set_size(width, this.boader_width + 1);
                // 右框, xbox.boader_width - 2是因为右框看起来比较粗
                this.right_boader.set_size(this.boader_width - adj_width, height);
            }
        }

        void set_visible(bool visible)
        {
            left_boader.set_visible(visible);
            //
            if (@right_boader != null)
            {
                right_boader.set_visible(visible);
            }
            //
            if (@top_boader != null)
            {
                top_boader.set_visible(visible);
            }
            //
            if (@bottom_boader != null)
            {
                bottom_boader.set_visible(visible);
            }
            //
            if (@lt_conner != null)
            {
                lt_conner.set_visible(visible);
            }
            //
            if (@rt_conner != null)
            {
                rt_conner.set_visible(visible);
            }
            //
            if (@lb_conner != null)
            {
                lb_conner.set_visible(visible);
            }
            //
            if (@rb_conner != null)
            {
                rb_conner.set_visible(visible);
            }
        }

        void set_z_order(int z_order)
        {
            if (this.box_tex == X_BOX_TEX_GOLDEN_BOADER)
            {
                // 边框生成顺序：下左上右
                this.bottom_boader.set_z_order(z_order);
                this.left_boader.set_z_order(z_order + 1);
                this.top_boader.set_z_order(z_order + 2);
                this.right_boader.set_z_order(z_order + 3);
                return;
            }
            if (this.box_tex == X_BOX_TEX_ROCK_BOADER)
            {
                // 边框生成顺序：左右上下
                this.left_boader.set_z_order(z_order);
                this.right_boader.set_z_order(z_order + 1);
                this.top_boader.set_z_order(z_order + 2);
                this.bottom_boader.set_z_order(z_order + 3);
                return;
            }
        }
    } // class XBox

    class XImage : XBaseWidget
    {
        pk::image@ image;

        XImage(string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(code, name, visible, enabled);
        }

        void reset() override
        {
            XBaseWidget::reset(); // 调用基类重置
            @image = null;
        }
    }

    class XSprite0 : XBaseWidget
    {
        pk::sprite0@ sp0;

        XSprite0(string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(code, name, visible, enabled);
        }

        void reset() override
        {
            XBaseWidget::reset(); // 调用基类重置
            @sp0 = null;
        }
    }

    class XSprite3 : XBaseWidget
    {
        pk::sprite3@ sp3;

        XSprite3(string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(code, name, visible, enabled);
        }

        void reset() override
        {
            XBaseWidget::reset(); // 调用基类重置
            @sp3 = null;
        }
    }

    class XSprite9 : XBaseWidget
    {
        pk::sprite9@ sp9;

        XSprite9(string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(code, name, visible, enabled);
        }

        void reset() override
        {
            XBaseWidget::reset(); // 调用基类重置
            @sp9 = null;
        }
    }

    class XDialog : XBaseWidget
    {
        pk::dialog@ dialog;
        bool ifAddDynXWidgetIntoInternalArray = true;
        bool ifAddAllXWidgetIntoInternalArray = true;
        array<XWidget@> arr_xwidget;
        array<XButton@> arr_xbutton;
        array<XText@> arr_dyn_xtext;
        array<XText@> arr_xslider_text;
        array<XFace@> arr_xface;
        array<XSlider@> arr_xslider;
        array<XListview@> arr_xlistview;
        array<XEdit@> arr_xedit;
        array<XImage@> arr_dyn_ximage;
        array<XSprite3@> arr_dyn_xsprite3;
        array<XSprite9@> arr_dyn_xsprite9;
        array<XDlgTable@> arr_xdlg_table;
        array<XDialog@> arr_sub_xdlg;

        XDialog(string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            super(code, name, visible, enabled);
        }

        // // 析构函数：当对象引用计数归零或被手动销毁时触发
        // ~XDialog()
        // {
        //     pk::trace("析构函数: " + code);
        //     remove_from_global_map();
        //     pk::trace("析构" + code + "完毕");
        // }

        void create(pk::dialog@ parent_dlg = null, pk::point pos = pk::point(0, 0), pk::size size = pk::size(0, 0), bool movable = false, bool if_in_frame = false)
        {
            if (@parent_dlg != null)
            {
                @this.dialog = parent_dlg.create_dialog(movable);
            }
            else
            {
                if (if_in_frame)
                {
                    pk::frame@ frame = pk::get_frame();
                    @this.dialog = frame.create_dialog(movable);
                }
                else
                {
                    @this.dialog = pk::new_dialog(movable);
                }
            }

            this.dialog.set_pos(pos);
            this.dialog.set_size(size);

            if (this.code != "")
            {
                g_xdlg_map.set(this.code, @ this);
            }
        }

        // attach xdlg to an existing dialog
        void attach(pk::dialog@ dialog, bool add_into_xdlg_map = false)
        {
            @this.dialog = dialog;

            if (add_into_xdlg_map && this.code != "")
            {
                g_xdlg_map.set(this.code, @ this);
            }
        }

        // 显式销毁
        void delete ()
        {
            // pk::trace("Deleting dialog " + this.dialog.id + ", xdlg_key: " + this.code);
            remove_from_global_map();
            if (@this.dialog != null)
            {
                this.dialog.delete();
                @this.dialog = null;
            }
            // pk::trace("    dialog deleted.");
        }

        void open()
        {
            if (@this.dialog != null)
                this.dialog.open();
        }

        // 从g_xdlg_map中移除
        void remove_from_global_map()
        {
            if (code != "")
            {
                if (g_xdlg_map.exists(code))
                {
                    // pk::trace("removing " + code + " ...");
                    g_xdlg_map.delete(code);
                    // pk::trace("    Removed " + code + " ...");
                }
            }
        }

        XDialog@ create_sub_xdlg(string code = "", pk::point pos = pk::point(0, 0), pk::size size = pk::size(0, 0), bool movable = false)
        {
            XDialog@ xdlg = XDialog(code);
            @xdlg.dialog = this.dialog.create_dialog(movable);
            xdlg.dialog.set_pos(pos);
            xdlg.dialog.set_size(size);

            if (ifAddDynXWidgetIntoInternalArray)
                this.arr_sub_xdlg.insertLast(xdlg);
            return xdlg;
        }

        // XDialog (pk::point pos, pk::size size, bool movable = false,
        //             string code = "", string name = "", bool visible = true, bool enabled = true) {
        //     super(code, name, visible, enabled);
        //     @dialog = pk::new_dialog(movable);

        //     dialog.set_pos(pos);
        //     dialog.set_size(size);
        // }

        pk::widget@ create_widget(XWidget@ xwidget)
        {
            // pk::trace("===========adding widget: " + xwidget.code + ", TYPE: " + xwidget.dlg_itm_type
            //                 + ", name: " + xwidget.name + ", tex_id: " + xwidget.tex_id);
            int dlg_pos_x = 0, dlg_pos_y = 0;
            int x = xwidget.pos.x;
            int y = xwidget.pos.y;
            int width = xwidget.size.width;
            int height = xwidget.size.height;

            pk::widget@ widget;
            // XSlider@ x_slider = XSlider();
            // XListview@ x_listview = XListview();
            if (xwidget.dlg_itm_type == DLG_ITEM_TYPE_BUTTON1 || xwidget.dlg_itm_type == DLG_ITEM_TYPE_BUTTON3 || xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_TRANS_BTN3)
            {
                // pk::trace("===========adding widget: " + xwidget.code + ", TYPE: " + xwidget.dlg_itm_type
                //            + ", name: " + xwidget.name + ", tex_id: " + xwidget.tex_id
                //             + ", text_align: " + xwidget.text_align);
                XButton@ x_button = this.create_xbutton(xwidget);
                @widget = cast<pk::widget@>(x_button.btn);
            }
            else if (xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_DYN_TEXT || xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_SLIDER_TEXT || xwidget.dlg_itm_type == DLG_ITEM_TYPE_TEXT)
            {
                XText@ x_text = this.create_xtext(xwidget);
                xwidget.id = x_text.text.get_id();

                @widget = cast<pk::widget@>(x_text.text);
            }
            else if (xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_EDIT) // 自定义: edit
            {
                //@x_edit.edit = this.dialog.create_edit();
                XEdit@ x_edit = this.create_xedit(xwidget);
                xwidget.id = x_edit.edit.get_id();
                @widget = cast<pk::widget@>(x_edit.edit);
            }
            else if (xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_FACE) // 自定义: face
            {
                XFace@ x_face = this.create_xface(xwidget);
                xwidget.id = x_face.face.get_id();

                @widget = cast<pk::widget@>(x_face.face);
            }
            else if (xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_SLIDER) // 自定义: slider
            {
                XSlider@ x_slider = this.create_xslider(xwidget);
                xwidget.id = x_slider.slider.get_id();

                @widget = cast<pk::widget@>(x_slider.slider);
            }
            else if (xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_LISTVIEW) // 自定义: listview
            {
                XListview@ x_listview = this.create_xlistview(xwidget);
                xwidget.id = x_listview.listview.get_id();

                @widget = cast<pk::widget@>(x_listview.listview);
            }
            else if (xwidget.dlg_itm_type == DLG_ITEM_TYPE_IMAGE || xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_DYN_IMAGE) // 自定义: DYN_IMAGE
            {
                XImage@ x_image = this.create_ximage(xwidget);
                xwidget.id = x_image.image.get_id();

                @widget = cast<pk::widget@>(x_image.image);
            }
            else if (xwidget.dlg_itm_type == DLG_ITEM_TYPE_SPRITE_H || xwidget.dlg_itm_type == DLG_ITEM_TYPE_SPRITE_V)
            {
                XSprite0@ x_sp0 = this.create_xsprite0(xwidget);
                @widget = cast<pk::widget@>(x_sp0.sp0);
            }
            else if (xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_DYN_SPRITE3)
            {
                XSprite3@ x_sp3 = this.create_xsprite3(xwidget);
                @widget = cast<pk::widget@>(x_sp3.sp3);
            }
            else if (xwidget.dlg_itm_type == DLG_ITEM_TYPE_SPRITE9 || xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_DYN_SPRITE9)
            {
                XSprite9@ x_sp9 = this.create_xsprite9(xwidget);
                @widget = cast<pk::widget@>(x_sp9.sp9);
            }
            else if (xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_XBOX || xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_DYN_XBOX) // 自定义: XBox
            {
                XBox@ x_box;
                //@x_edit.edit = this.dialog.create_edit();
                if (xwidget.tex_id == X_BOX_TEX_GOLDEN_BOADER)
                {
                    @x_box = this.create_xbox_golden_boader(xwidget, xwidget.xbox_boader_width);
                    xwidget.id = x_box.left_boader.get_id();
                }
                else if (xwidget.tex_id == X_BOX_TEX_ROCK_BOADER)
                {
                    @x_box = this.create_xbox_rock_boader(xwidget, xwidget.xbox_boader_width);
                }

                @widget = cast<pk::widget@>(x_box.left_boader);
            }
            else
            {
                // pk::trace("code: " + xwidget.code + ", name: " + xwidget.name
                //             + "itm_type: " + xwidget.dlg_itm_type + ", tex_id: " + xwidget.tex_id);
                @widget = ch::create_widget(this.dialog, xwidget.dlg_itm_type, xwidget.tex_id);
                xwidget.id = widget.get_id();
                widget.set_pos(dlg_pos_x + x, dlg_pos_y + y);
                widget.set_size(width, height);
                widget.set_visible(xwidget.visible);
                if (xwidget.z_order != -1)
                    widget.set_z_order(xwidget.z_order);
                // pk::trace("trace DONE!");
                if (this.ifAddAllXWidgetIntoInternalArray)
                    this.arr_xwidget.insertLast(xwidget);
            }

            // pk::trace("ifAddAllXWidgetIntoInternalArray: " + to_x_dlg.ifAddAllXWidgetIntoInternalArray + ", arr_x_widget.length: " + to_x_dlg.arr_x_widget.length);
            return @widget;
        }

        // 此函数用于在dlg上添加widgets，这里widgets的位置应为dialog上的位置，对parent不做处理
        void create_widgets(array<XWidget@> arr_xwidgets)
        {
            int dlg_pos_x = 0, dlg_pos_y = 0, dlg_width, dlg_height;

            // dlg_pos_x = to_x_dlg.dialog.get_pos().x;
            // dlg_pos_y = to_x_dlg.dialog.get_pos().y;
            dlg_width = this.dialog.get_size().width;
            dlg_height = this.dialog.get_size().height;

            // int id = 0;
            // int text_index = 0;
            // int button_index = 0;
            for (uint i = 0; i < arr_xwidgets.length; i++)
            {
                this.create_widget(arr_xwidgets[i]);
            }

            // return to_x_dlg;
        }

        XButton@ create_xbutton(XWidget@ xwidget)
        {
            XButton@ x_button = XButton();

            if (xwidget.tex_id == 600 || xwidget.btn_style == BN_STYLE_TOGGLE) // Checkbox
            {
                @x_button.btn = this.dialog.create_button(xwidget.tex_id, BN_STYLE_TOGGLE);
                if (xwidget.tex_id == 600)
                    x_button.btn.set_size(16, 16);
                else
                    x_button.btn.set_size(xwidget.size);
            }
            else
            {
                @x_button.btn = this.dialog.create_button(xwidget.tex_id);
                x_button.btn.set_size(xwidget.size);
            }

            xwidget.id = x_button.btn.get_id();
            x_button.copy_from_x_widget(xwidget);
            x_button.btn.set_pos(xwidget.pos);
            x_button.btn.set_visible(xwidget.visible);
            if (xwidget.if_req_text_encode)
                x_button.btn.set_text(pk::encode(xwidget.name));
            else
                x_button.btn.set_text(xwidget.name);
            x_button.btn.set_text_align(xwidget.text_align);
            x_button.btn.set_text_font(xwidget.text_font);
            if (xwidget.color != 0)
                x_button.btn.set_text_color(0, xwidget.color);
            x_button.btn.set_enabled(xwidget.enabled);
            if (xwidget.text_effect != -1)
                x_button.btn.set_text_effect(xwidget.text_effect);
            if (xwidget.effect_color.c != 0)
                x_button.btn.set_text_color(1, xwidget.effect_color.c);
            if (xwidget.z_order != -1)
                x_button.btn.set_z_order(xwidget.z_order);
            if (ifAddDynXWidgetIntoInternalArray)
                this.arr_xbutton.insertLast(x_button);
            if (ifAddAllXWidgetIntoInternalArray)
                this.arr_xwidget.insertLast(xwidget);

            return x_button;
        }

        XEdit@ create_xedit(XWidget@ xwidget)
        {
            XEdit@ x_edit = XEdit();
            int tex_id = (xwidget.tex_id == -1 ? 411 : xwidget.tex_id);

            x_edit.copy_from_x_widget(xwidget);

            @x_edit.sp9_border = this.dialog.create_sprite9(tex_id);
            x_edit.sp9_border.set_pos(xwidget.pos);
            x_edit.sp9_border.set_size(xwidget.size);
            x_edit.sp9_border.set_visible(xwidget.visible);
            x_edit.sp9_border.set_enabled(xwidget.enabled);

            @x_edit.edit = this.dialog.create_edit();
            x_edit.edit.set_pos(xwidget.pos.x + 3, xwidget.pos.y + 3);
            x_edit.edit.set_size(xwidget.size.width - 6, xwidget.size.height - 6);
            x_edit.edit.set_visible(xwidget.visible);
            x_edit.edit.set_enabled(xwidget.enabled);

            if (xwidget.z_order != -1)
            {
                x_edit.sp9_border.set_z_order(xwidget.z_order);
                x_edit.edit.set_z_order(xwidget.z_order);
            }

            if (ifAddDynXWidgetIntoInternalArray)
                this.arr_xedit.insertLast(x_edit);
            if (ifAddAllXWidgetIntoInternalArray)
                this.arr_xwidget.insertLast(xwidget);
            return x_edit;
        }

        XFace@ create_xface(XWidget@ xwidget)
        {
            XFace@ x_face = XFace();
            @x_face.face = this.dialog.create_face();
            xwidget.id = x_face.face.get_id();
            x_face.copy_from_x_widget(xwidget);
            // pk::trace("create_x_face " + xwidget.code + ", pos: (" + xwidget.pos.x + "," + xwidget.pos.y + "), size: (" + xwidget.size.width + "," + xwidget.size.height + "), vis: " + xwidget.visible + ", enabled: " + xwidget.enabled + ", z_order: " + xwidget.z_order);
            x_face.face.set_pos(xwidget.pos);
            x_face.face.set_face_size(xwidget.size);
            x_face.face.set_visible(xwidget.visible);
            x_face.face.set_face_type(2); // person
            x_face.face.set_face(-1);
            if (xwidget.color != 0)
                x_face.face.set_color(xwidget.color);
            x_face.face.set_enabled(xwidget.enabled);
            if (xwidget.z_order != -1)
                x_face.face.set_z_order(xwidget.z_order);
            if (ifAddDynXWidgetIntoInternalArray)
                this.arr_xface.insertLast(x_face);
            if (ifAddAllXWidgetIntoInternalArray)
                this.arr_xwidget.insertLast(xwidget);

            return x_face;
        }

        XImage@ create_ximage(XWidget@ xwidget)
        {
            XImage@ x_image = XImage();
            @x_image.image = this.dialog.create_image(xwidget.tex_id);
            if (xwidget.file_name != "")
                x_image.image.set_image(xwidget.file_name);
            xwidget.id = x_image.image.get_id();
            x_image.copy_from_x_widget(xwidget);
            x_image.image.set_pos(xwidget.pos);
            x_image.image.set_size(xwidget.size);
            x_image.image.set_visible(xwidget.visible);
            if (xwidget.color != 0)
                x_image.image.set_color(xwidget.color);
            x_image.image.set_enabled(xwidget.enabled);
            if (xwidget.z_order != -1)
                x_image.image.set_z_order(xwidget.z_order);
            if (this.ifAddDynXWidgetIntoInternalArray)
            {
                if (xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_DYN_IMAGE)
                    this.arr_dyn_ximage.insertLast(x_image);
            }
            if (ifAddAllXWidgetIntoInternalArray)
                this.arr_xwidget.insertLast(xwidget);

            return x_image;
        }

        XListview@ create_xlistview(XWidget@ xwidget)
        {
            XListview@ x_listview = XListview();
            @x_listview.listview = this.dialog.create_listview(xwidget.lv_col_count, xwidget.lv_min, xwidget.lv_max, xwidget.lv_style);
            xwidget.id = x_listview.listview.get_id();
            x_listview.copy_from_x_widget(xwidget);
            x_listview.listview.set_pos(xwidget.pos);
            x_listview.listview.set_size(xwidget.size);
            x_listview.listview.set_visible(xwidget.visible);
            x_listview.listview.set_enabled(xwidget.enabled);
            if (xwidget.z_order != -1)
                x_listview.listview.set_z_order(xwidget.z_order);
            if (this.ifAddDynXWidgetIntoInternalArray)
                this.arr_xlistview.insertLast(x_listview);
            if (ifAddAllXWidgetIntoInternalArray)
                this.arr_xwidget.insertLast(xwidget);

            return x_listview;
        }

        XSlider@ create_xslider(XWidget@ xwidget)
        {
            XSlider@ x_slider = XSlider();
            @x_slider.slider = this.dialog.create_slider();
            xwidget.id = x_slider.slider.get_id();
            x_slider.copy_from_x_widget(xwidget);
            x_slider.slider.set_pos(xwidget.pos);
            x_slider.slider.set_size(xwidget.size);
            x_slider.slider.set_visible(xwidget.visible);
            x_slider.slider.set_min_max(0, 100);
            x_slider.slider.set_value(50);
            x_slider.slider.set_enabled(xwidget.enabled);
            if (xwidget.z_order != -1)
                x_slider.slider.set_z_order(xwidget.z_order);
            if (this.ifAddDynXWidgetIntoInternalArray)
                this.arr_xslider.insertLast(x_slider);
            if (ifAddAllXWidgetIntoInternalArray)
                this.arr_xwidget.insertLast(xwidget);
            return x_slider;
        }

        XSprite0@ create_xsprite0(XWidget@ xwidget)
        {
            XSprite0@ x_sp0 = XSprite0();
            @x_sp0.sp0 = this.dialog.create_sprite0(xwidget.tex_id);
            xwidget.id = x_sp0.sp0.get_id();
            x_sp0.copy_from_x_widget(xwidget);
            x_sp0.sp0.set_pos(xwidget.pos);
            x_sp0.sp0.set_size(xwidget.size);
            x_sp0.sp0.set_visible(xwidget.visible);
            if (xwidget.color != 0)
            {
                x_sp0.sp0.set_color(xwidget.color);
                // pk::trace("set to color: " + xwidget.color);
            }
            x_sp0.sp0.set_enabled(xwidget.enabled);
            if (xwidget.z_order != -1)
                x_sp0.sp0.set_z_order(xwidget.z_order);

            // if (this.ifAddDynXWidgetIntoInternalArray)
            // {
            //     if (xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_DYN_SPRITE3)
            //         this.arr_dyn_xsprite3.insertLast(x_sp0);
            // }
            if (ifAddAllXWidgetIntoInternalArray)
                this.arr_xwidget.insertLast(xwidget);
            return x_sp0;
        }

        XSprite3@ create_xsprite3(XWidget@ xwidget)
        {
            XSprite3@ x_sp3 = XSprite3();
            @x_sp3.sp3 = this.dialog.create_sprite3(xwidget.tex_id);
            xwidget.id = x_sp3.sp3.get_id();
            x_sp3.copy_from_x_widget(xwidget);
            x_sp3.sp3.set_pos(xwidget.pos);
            x_sp3.sp3.set_size(xwidget.size);
            x_sp3.sp3.set_visible(xwidget.visible);
            if (xwidget.color != 0)
            {
                x_sp3.sp3.set_color(xwidget.color);
                // pk::trace("set to color: " + xwidget.color);
            }
            x_sp3.sp3.set_enabled(xwidget.enabled);
            if (xwidget.z_order != -1)
                x_sp3.sp3.set_z_order(xwidget.z_order);

            if (this.ifAddDynXWidgetIntoInternalArray)
            {
                if (xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_DYN_SPRITE3)
                    this.arr_dyn_xsprite3.insertLast(x_sp3);
            }
            if (ifAddAllXWidgetIntoInternalArray)
                this.arr_xwidget.insertLast(xwidget);
            return x_sp3;
        }

        XSprite9@ create_xsprite9(XWidget@ xwidget)
        {
            XSprite9@ x_sp9 = XSprite9();
            @x_sp9.sp9 = this.dialog.create_sprite9(xwidget.tex_id);
            xwidget.id = x_sp9.sp9.get_id();
            x_sp9.copy_from_x_widget(xwidget);
            x_sp9.sp9.set_pos(xwidget.pos);
            x_sp9.sp9.set_size(xwidget.size);
            x_sp9.sp9.set_visible(xwidget.visible);
            if (xwidget.color != 0)
            {
                x_sp9.sp9.set_color(xwidget.color);
                // pk::trace("set to color: " + xwidget.color);
            }
            x_sp9.sp9.set_enabled(xwidget.enabled);
            if (xwidget.z_order != -1)
                x_sp9.sp9.set_z_order(xwidget.z_order);

            if (this.ifAddDynXWidgetIntoInternalArray)
            {
                if (xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_DYN_SPRITE9)
                    this.arr_dyn_xsprite9.insertLast(x_sp9);
            }
            if (ifAddAllXWidgetIntoInternalArray)
                this.arr_xwidget.insertLast(xwidget);
            return x_sp9;
        }

        XText@ create_xtext(XWidget@ xwidget)
        {
            XText@ x_text = XText();
            @x_text.text = this.dialog.create_text();
            xwidget.id = x_text.text.get_id();
            x_text.copy_from_x_widget(xwidget);
            x_text.text.set_pos(xwidget.pos);
            x_text.text.set_size(xwidget.size);
            x_text.text.set_visible(xwidget.visible);
            if (xwidget.if_req_text_encode)
                x_text.text.set_text(pk::encode(xwidget.name));
            else
                x_text.text.set_text(xwidget.name);
            // x_text.text.set_text(pk::encode(xwidget.name));
            x_text.text.set_text_align(xwidget.text_align);
            x_text.text.set_text_font(xwidget.text_font);
            if (xwidget.color != 0)
                x_text.text.set_text_color(0, xwidget.color);
            x_text.text.set_enabled(xwidget.enabled);
            if (xwidget.text_effect != -1)
                x_text.text.set_text_effect(xwidget.text_effect);
            if (xwidget.effect_color.c != 0)
                x_text.text.set_text_color(1, xwidget.effect_color.c);
            if (xwidget.z_order != -1)
                x_text.text.set_z_order(xwidget.z_order);

            if (this.ifAddDynXWidgetIntoInternalArray)
            {
                if (xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_DYN_TEXT)
                    this.arr_dyn_xtext.insertLast(x_text);
                else if (xwidget.dlg_itm_type == X_DLG_ITEM_TYPE_SLIDER_TEXT)
                    this.arr_xslider_text.insertLast(x_text);
            }
            if (ifAddAllXWidgetIntoInternalArray)
                this.arr_xwidget.insertLast(xwidget);

            return x_text;
        }

        XBox@ create_xbox_golden_boader(XWidget@ x_widget, int boaderWidth)
        {
            XBox@ xbox = XBox(x_widget.code, x_widget.name, x_widget.visible, x_widget.enabled);
            xbox.boader_width = boaderWidth;
            // int boader_w = boaderWidth;
            int pos_x = x_widget.pos.x, pos_y = x_widget.pos.y;
            int rect_w = x_widget.size.width, rect_h = x_widget.size.height;

            xbox.box_tex = X_BOX_TEX_GOLDEN_BOADER;
            if (xbox.boader_width == -1)
                xbox.boader_width = 5;

            pub::XWidget@ w;
            // 边框生成顺序：下左上右
            // 下框
            pk::image@ image = this.dialog.create_image(347);
            image.set_pos(pos_x, pos_y + rect_h - xbox.boader_width - 1);
            image.set_size(rect_w, xbox.boader_width + 1);
            image.set_visible(x_widget.visible);
            image.set_color(0xffFFD700);
            if (x_widget.z_order != -1)
                image.set_z_order(x_widget.z_order);
            @xbox.bottom_boader = @image;

            // 左框, xbox.boader_width - 2是因为右框看起来比较粗
            int adj_width = pk::max(pk::min(xbox.boader_width - 2, 2), 0);
            pk::sprite9@ sp9 = this.dialog.create_sprite9(1419);
            sp9.set_pos(pos_x, pos_y);
            sp9.set_size(xbox.boader_width - adj_width, rect_h);
            sp9.set_visible(x_widget.visible);
            sp9.set_color(0xff7F5513);
            // sp9.set_color(0xFF452FFF);
            if (x_widget.z_order != -1)
                sp9.set_z_order(x_widget.z_order);
            @xbox.left_boader = @sp9;

            // 上框
            @image = this.dialog.create_image(347);
            image.set_pos(pos_x, pos_y - 1);
            image.set_size(rect_w, xbox.boader_width + 1);
            image.set_visible(x_widget.visible);
            image.set_color(0xffFFD700);
            if (x_widget.z_order != -1)
                image.set_z_order(x_widget.z_order);
            @xbox.top_boader = @image;

            // 右框, xbox.boader_width - 2是因为右框看起来比较粗
            @sp9 = this.dialog.create_sprite9(1419);
            sp9.set_pos(pos_x + rect_w - xbox.boader_width + adj_width, pos_y);
            sp9.set_size(xbox.boader_width - adj_width, rect_h);
            sp9.set_visible(x_widget.visible);
            // sp9.set_color(0x503E259A);
            sp9.set_color(0xFFFF7A14);
            if (x_widget.z_order != -1)
                sp9.set_z_order(x_widget.z_order);
            @xbox.right_boader = @sp9;

            return xbox;
        }

        XBox@ create_xbox_rock_boader(XWidget@ x_widget, int boaderWidth)
        {
            XBox@ xbox = XBox(x_widget.code, x_widget.name, x_widget.visible, x_widget.enabled);
            xbox.boader_width = boaderWidth;
            int pos_x = x_widget.pos.x, pos_y = x_widget.pos.y;
            int rect_w = x_widget.size.width, rect_h = x_widget.size.height;

            xbox.box_tex = X_BOX_TEX_ROCK_BOADER;
            if (xbox.boader_width == -1)
                xbox.boader_width = 8;

            // 边框生成顺序：左右上下, SpriteT
            // 左侧边线
            pk::sprite0@ sp0 = this.dialog.create_sprite0(435);
            sp0.set_pos(pos_x - 4, pos_y);
            sp0.set_size(xbox.boader_width, rect_h);
            sp0.set_visible(x_widget.visible);
            if (x_widget.z_order != -1)
                sp0.set_z_order(x_widget.z_order);
            @xbox.left_boader = @sp0;

            // 右框
            int adj_width = 0;
            @sp0 = this.dialog.create_sprite(435);
            sp0.set_pos(pos_x + rect_w - xbox.boader_width + adj_width + 2, pos_y);
            sp0.set_size(xbox.boader_width - adj_width, rect_h);
            sp0.set_visible(x_widget.visible);
            if (x_widget.z_order != -1)
                sp0.set_z_order(x_widget.z_order);
            @xbox.right_boader = @sp0;

            // 上框
            @sp0 = this.dialog.create_sprite(428);
            sp0.set_pos(pos_x, pos_y - 2);
            sp0.set_size(rect_w, xbox.boader_width);
            sp0.set_visible(x_widget.visible);
            if (x_widget.z_order != -1)
                sp0.set_z_order(x_widget.z_order);
            @xbox.top_boader = @sp0;

            // 下框
            @sp0 = this.dialog.create_sprite(428);
            sp0.set_pos(pos_x, pos_y + rect_h - xbox.boader_width + 3);
            sp0.set_size(rect_w, xbox.boader_width);
            sp0.set_visible(x_widget.visible);
            if (x_widget.z_order != -1)
                sp0.set_z_order(x_widget.z_order);
            @xbox.bottom_boader = @sp0;

            return xbox;
        }

        // 根据sub_dlg获得对应的sub_xdlg
        XDialog@ get_sub_xdlg(pk::dialog@ sub_dlg)
        {
            // 在第一层sub_xdlg查找
            uint arrLen1 = this.arr_sub_xdlg.length;
            // pk::trace("========= arrLen1:" + arrLen1);
            for (uint i = 0; i < arrLen1; i++)
            {
                XDialog@ sub1 = this.arr_sub_xdlg[i];
                if (@sub_dlg == @sub1.dialog)
                    return sub1;
                else
                {
                    // 在第二层sub_xdlg查找
                    uint arrLen2 = sub1.arr_sub_xdlg.length;
                    for (uint j = 0; j < arrLen2; j++)
                    {
                        XDialog@ sub2 = sub1.arr_sub_xdlg[j];
                        // pk::trace("========= arrLen2:" + arrLen2);
                        if (@sub_dlg == @sub2.dialog)
                            return sub2;
                        else
                        {
                            // 在第三层sub_xdlg查找
                            uint arrLen3 = sub2.arr_sub_xdlg.length;
                            // pk::trace("========= arrLen3:" + arrLen3);
                            for (uint k = 0; k < arrLen3; k++)
                            {
                                XDialog@ sub3 = sub2.arr_sub_xdlg[k];
                                if (@sub_dlg == @sub3.dialog)
                                    return sub3;
                                else
                                {
                                    // 在第四层sub_xdlg查找
                                    uint arrLen4 = sub3.arr_sub_xdlg.length;
                                    // pk::trace("========= arrLen4:" + arrLen4);
                                    for (uint m = 0; m < arrLen4; m++)
                                    {
                                        XDialog@ sub4 = sub3.arr_sub_xdlg[m];
                                        if (@sub_dlg == @sub4.dialog)
                                            return sub4;
                                        else
                                        {
                                            // 在第五层sub_xdlg查找, 目前暂不需要
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }

            return null;
        }

        int get_widget_index(int dlg_itm_type, string widget_code)
        {
            uint arrLen;
            if (dlg_itm_type == DLG_ITEM_TYPE_BUTTON1 || dlg_itm_type == DLG_ITEM_TYPE_BUTTON3 || dlg_itm_type == X_DLG_ITEM_TYPE_TRANS_BTN3)
            {
                // pk::trace("arr_xbutton.length: " + xdialog.arr_xbutton.length);
                arrLen = this.arr_xbutton.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_xbutton[i].code == widget_code)
                    {
                        // pk::trace("cti::found widget " + name +": " + xdialog.arr_xbutton[i].name);
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_DYN_TEXT)
            {
                arrLen = this.arr_dyn_xtext.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_dyn_xtext[i].code == widget_code)
                    {
                        // pk::trace("cti::found widget " + name +": " + arr_widget_[i].widget.get_id());
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_SLIDER_TEXT)
            {
                arrLen = this.arr_xslider_text.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_xslider_text[i].code == widget_code)
                    {
                        // pk::trace("cti::found widget " + name +": " + arr_widget_[i].widget.get_id());
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_FACE) // 自定义: face
            {
                arrLen = this.arr_xface.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_xface[i].code == widget_code)
                    {
                        // pk::trace("cti::found in arr_face_ " + name +": " + arr_face_[i].id);
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_SLIDER) // 自定义: slider
            {
                arrLen = this.arr_xslider.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_xslider[i].code == widget_code)
                    {
                        // pk::trace("cti::found in arr_slider_ " + name +": " + arr_slider_[i].id);
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_LISTVIEW) // 自定义: listview
            {
                arrLen = this.arr_xlistview.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_xlistview[i].code == widget_code)
                    {
                        // pk::trace("cti::found in arr_listview_ " + name +": " + arr_listview_[i].id);
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_EDIT) // 自定义: edit
            {
                arrLen = this.arr_xedit.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_xedit[i].code == widget_code)
                    {
                        // pk::trace("cti::found in arr_listview_ " + name +": " + arr_listview_[i].id);
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_DYN_IMAGE) // 自定义: dyn_image
            {
                arrLen = this.arr_dyn_ximage.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_dyn_ximage[i].code == widget_code)
                    {
                        // pk::trace("cti::found in arr_dyn_x_image " + name +": " + xdialog.arr_dyn_x_image[i].id);
                        return i;
                    }
                }
            }

            else if (dlg_itm_type == X_DLG_ITEM_TYPE_DYN_SPRITE3) // 自定义: dyn_sprite3
            {
                arrLen = this.arr_dyn_xsprite3.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_dyn_xsprite3[i].code == widget_code)
                    {
                        // pk::trace("cti::found in arr_dyn_x_sprite3 " + name +": " + xdialog.arr_dyn_x_sprite3[i].id);
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_DYN_SPRITE9) // 自定义: dyn_sprite9
            {
                arrLen = this.arr_dyn_xsprite9.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_dyn_xsprite9[i].code == widget_code)
                    {
                        // pk::trace("cti::found in arr_dyn_x_sprite9 " + name +": " + xdialog.arr_dyn_x_sprite9[i].id);
                        return i;
                    }
                }
            }
            else
            {
                arrLen = this.arr_xwidget.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_xwidget[i].code == widget_code)
                    {
                        // pk::trace("cti::found in arr_listview_ " + name +": " + arr_listview_[i].id);
                        return i;
                    }
                }
            }

            return -1;
        }

        int get_widget_index(int dlg_itm_type, int widget_id)
        {
            uint arrLen;
            if (dlg_itm_type == DLG_ITEM_TYPE_BUTTON1 || dlg_itm_type == DLG_ITEM_TYPE_BUTTON3 || dlg_itm_type == X_DLG_ITEM_TYPE_TRANS_BTN3)
            {
                // pk::trace("arr_xbutton.length: " + xdialog.arr_xbutton.length);
                arrLen = this.arr_xbutton.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_xbutton[i].id == widget_id)
                    {
                        // pk::trace("cti::found widget " + name +": " + xdialog.arr_xbutton[i].name);
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_DYN_TEXT)
            {
                arrLen = this.arr_dyn_xtext.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_dyn_xtext[i].id == widget_id)
                    {
                        // pk::trace("cti::found widget " + name +": " + arr_widget_[i].widget.get_id());
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_SLIDER_TEXT)
            {
                arrLen = this.arr_xslider_text.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_xslider_text[i].id == widget_id)
                    {
                        // pk::trace("cti::found widget " + name +": " + arr_widget_[i].widget.get_id());
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_FACE) // 自定义: face
            {
                arrLen = this.arr_xface.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_xface[i].id == widget_id)
                    {
                        // pk::trace("cti::found in arr_face_ " + name +": " + arr_face_[i].id);
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_SLIDER) // 自定义: slider
            {
                arrLen = this.arr_xslider.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_xslider[i].id == widget_id)
                    {
                        // pk::trace("cti::found in arr_slider_ " + name +": " + arr_slider_[i].id);
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_LISTVIEW) // 自定义: listview
            {
                arrLen = this.arr_xlistview.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_xlistview[i].id == widget_id)
                    {
                        // pk::trace("cti::found in arr_listview_ " + name +": " + arr_listview_[i].id);
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_EDIT) // 自定义: edit
            {
                arrLen = this.arr_xedit.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_xedit[i].id == widget_id)
                    {
                        // pk::trace("cti::found in arr_listview_ " + name +": " + arr_listview_[i].id);
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_DYN_IMAGE) // 自定义: dyn_image
            {
                arrLen = this.arr_dyn_ximage.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_dyn_ximage[i].id == widget_id)
                    {
                        // pk::trace("cti::found in arr_dyn_x_image " + name +": " + xdialog.arr_dyn_x_image[i].id);
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_DYN_SPRITE3) // 自定义: dyn_sprite3
            {
                arrLen = this.arr_dyn_xsprite3.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_dyn_xsprite3[i].id == widget_id)
                    {
                        // pk::trace("cti::found in arr_dyn_x_sprite3 " + name +": " + xdialog.arr_dyn_x_sprite3[i].id);
                        return i;
                    }
                }
            }
            else if (dlg_itm_type == X_DLG_ITEM_TYPE_DYN_SPRITE9) // 自定义: dyn_sprite9
            {
                arrLen = this.arr_dyn_xsprite9.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_dyn_xsprite9[i].id == widget_id)
                    {
                        // pk::trace("cti::found in arr_dyn_x_sprite9 " + name +": " + xdialog.arr_dyn_x_sprite9[i].id);
                        return i;
                    }
                }
            }
            else
            {
                arrLen = this.arr_xwidget.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this.arr_xwidget[i].id == widget_id)
                    {
                        // pk::trace("cti::found in arr_listview_ " + name +": " + arr_listview_[i].id);
                        return i;
                    }
                }
            }

            return -1;
        }

        // 与get_widget_index不同，此方法仅从arr_x_widgt中按widget_code匹配
        int get_base_widget_index(string widget_code)
        {
            // if (@xdialog == null) return -1;
            if (this.arr_xwidget.length == 0)
                return -1;

            uint arrLen = this.arr_xwidget.length;
            // pk::trace("=============Finding xwidget.code: " + widget_code);
            for (uint i = 0; i < arrLen; i++)
            {
                // pk::trace("arr_x_widget["+i+"].code: " + xdialog.arr_x_widget[i].code + ", id: " + xdialog.arr_x_widget[i].id);
                if (this.arr_xwidget[i].code == widget_code)
                {
                    // pk::trace("cti::found in arr_x_widget " + widget_code +": " + i);
                    return i;
                }
            }

            return -1;
        }

        int get_base_widget_index(int widget_id)
        {
            // if (@xdialog == null) return -1;
            if (this.arr_xwidget.length == 0)
                return -1;

            uint arrLen = this.arr_xwidget.length;
            for (uint i = 0; i < arrLen; i++)
            {
                if (this.arr_xwidget[i].id == widget_id)
                {
                    // pk::trace("cti::found in arr_listview_ " + name +": " + arr_listview_[i].id);
                    return i;
                }
            }

            return -1;
        }

        // 获取xdialog中指定widget_code所对应的pk::widget
        pk::widget@ get_base_widget(string widget_code)
        {
            int index = this.get_base_widget_index(widget_code);
            if (index >= 0)
                return this.arr_xwidget[index].widget;

            return @null;
        }

        // 获取xdialog中指定widget_code所对应的pk::widget
        int get_base_widget_id(string widget_code)
        {
            int index = this.get_base_widget_index(widget_code);
            if (index >= 0)
                return this.arr_xwidget[index].id;

            return -1;
        }

        string get_widget_code(int widget_id)
        {
            string widget_code = "";
            uint arrLen = this.arr_xwidget.length;
            for (uint i = 0; i < arrLen; i++)
            {
                // pk::trace("000000000 arr_x_widget["+i+"].code: " + xdialog.arr_x_widget[i].code + ", id: " + xdialog.arr_x_widget[i].id);
                if (this.arr_xwidget[i].id == widget_id)
                {
                    widget_code = this.arr_xwidget[i].code;
                }
            }
            return widget_code;
        }

        string get_widget_name(int widget_id)
        {
            string widget_name = "";
            uint arrLen = this.arr_xwidget.length;
            for (uint i = 0; i < arrLen; i++)
            {
                if (this.arr_xwidget[i].id == widget_id)
                {
                    widget_name = this.arr_xwidget[i].name;
                }
            }
            return widget_name;
        }

        string get_widget_desc(int widget_id)
        {
            string widget_desc = "";
            uint arrLen = this.arr_xwidget.length;
            for (uint i = 0; i < arrLen; i++)
            {
                if (this.arr_xwidget[i].id == widget_id)
                {
                    widget_desc = this.arr_xwidget[i].desc;
                }
            }
            return widget_desc;
        }

        XText@ get_dyn_xtext(string widget_code)
        {
            int index = this.get_widget_index(X_DLG_ITEM_TYPE_DYN_TEXT, widget_code);
            if (index >= 0)
                return this.arr_dyn_xtext[index];

            return null;
        }

        XButton@ get_xbutton(string widget_code)
        {
            int index = this.get_widget_index(DLG_ITEM_TYPE_BUTTON3, widget_code);
            if (index >= 0)
                return this.arr_xbutton[index];

            return null;
        }

        XListview@ get_xlistview(string widget_code)
        {
            int index = this.get_widget_index(X_DLG_ITEM_TYPE_LISTVIEW, widget_code);
            if (index >= 0)
                return this.arr_xlistview[index];

            return null;
        }

        XFace@ get_xface(string widget_code)
        {
            int index = this.get_widget_index(X_DLG_ITEM_TYPE_FACE, widget_code);
            if (index >= 0)
                return this.arr_xface[index];

            return null;
        }

        XSlider@ get_xslider(string widget_code)
        {
            int index = this.get_widget_index(X_DLG_ITEM_TYPE_SLIDER, widget_code);
            if (index >= 0)
                return this.arr_xslider[index];

            return null;
        }

        XText@ get_xslider_text(string widget_code)
        {
            int index = this.get_widget_index(X_DLG_ITEM_TYPE_SLIDER_TEXT, widget_code);
            if (index >= 0)
                return this.arr_xslider_text[index];

            return null;
        }

        XEdit@ get_xedit(string widget_code)
        {
            int index = this.get_widget_index(X_DLG_ITEM_TYPE_EDIT, widget_code);
            if (index >= 0)
                return this.arr_xedit[index];

            return null;
        }

        XImage@ get_dyn_ximage(string widget_code)
        {
            int index = this.get_widget_index(X_DLG_ITEM_TYPE_DYN_IMAGE, widget_code);
            if (index >= 0)
                return this.arr_dyn_ximage[index];

            return null;
        }

        XSprite3@ get_dyn_xsprite3(string widget_code)
        {
            int index = this.get_widget_index(X_DLG_ITEM_TYPE_DYN_SPRITE3, widget_code);
            if (index >= 0)
                return this.arr_dyn_xsprite3[index];

            return null;
        }

        XSprite9@ get_dyn_xsprite9(string widget_code)
        {
            int index = this.get_widget_index(X_DLG_ITEM_TYPE_DYN_SPRITE9, widget_code);
            if (index >= 0)
                return this.arr_dyn_xsprite9[index];

            return null;
        }

        pk::point get_pos(string widget_code)
        {
            int index = this.get_base_widget_index(widget_code);
            if (index >= 0)
            {
                pk::widget@ w = this.dialog.find_child(this.arr_xwidget[index].id);
                return w.get_pos();
            }
            else
                return pk::point(-1, -1);
        }

        pk::point get_pos(int widget_index)
        {
            if (widget_index >= 0)
            {
                pk::widget@ w = this.dialog.find_child(this.arr_xwidget[widget_index].id);
                return w.get_pos();
            }
            else
                return pk::point(-1, -1);
        }

        int set_pos(string widget_code, int x, int y)
        {
            int index = this.get_base_widget_index(widget_code);
            if (index >= 0)
            {
                pk::widget@ w = this.dialog.find_child(this.arr_xwidget[index].id);
                w.set_pos(x, y);
            }

            return index;
        }

        int set_pos(int widget_index, int x, int y)
        {
            if (widget_index >= 0)
            {
                pk::widget@ w = this.dialog.find_child(this.arr_xwidget[widget_index].id);
                w.set_pos(x, y);
            }

            return widget_index;
        }

        int set_image(int dlg_itm_type, string widget_code, string file_name)
        {
            if (dlg_itm_type != DLG_ITEM_TYPE_IMAGE && dlg_itm_type != X_DLG_ITEM_TYPE_DYN_IMAGE || widget_code == "")
                return -1;
            int index = this.get_widget_index(dlg_itm_type, widget_code);
            if (index >= 0)
            {
                pk::image@ o_image = this.arr_dyn_ximage[index].image;
                o_image.set_image(file_name);
            }
            return index;
        }

        int set_text(int dlg_itm_type, string widget_code, string text, bool auto_wrap = false, int min_r_padding = 2)
        {
            if (dlg_itm_type != DLG_ITEM_TYPE_BUTTON1 && dlg_itm_type != DLG_ITEM_TYPE_BUTTON3 && dlg_itm_type != X_DLG_ITEM_TYPE_DYN_TEXT && dlg_itm_type != X_DLG_ITEM_TYPE_SLIDER_TEXT || widget_code == "")
                return -1;

            int index = this.get_widget_index(dlg_itm_type, widget_code);
            if (index >= 0)
            {
                string text_to_set = text;
                if (dlg_itm_type == DLG_ITEM_TYPE_BUTTON1 || dlg_itm_type == DLG_ITEM_TYPE_BUTTON3 || dlg_itm_type == X_DLG_ITEM_TYPE_TRANS_BTN3)
                    this.arr_xbutton[index].btn.set_text(text_to_set);
                else if (dlg_itm_type == X_DLG_ITEM_TYPE_DYN_TEXT)
                {
                    pk::text@ o_text = this.arr_dyn_xtext[index].text;
                    if (auto_wrap)
                    {
                        int wrap_char = int((o_text.get_size().width - min_r_padding) / 7.8f);
                        text_to_set = pk::textwrap(text_to_set, wrap_char);
                    }
                    o_text.set_text(text_to_set);
                }
                else if (dlg_itm_type == X_DLG_ITEM_TYPE_SLIDER_TEXT)
                {
                    this.arr_xslider_text[index].text.set_text(text_to_set);
                }
            }

            return index;
        }

        int set_visible(string widget_code, bool visible)
        {
            int index = this.get_base_widget_index(widget_code);
            if (index >= 0)
            {
                pk::widget@ w = this.dialog.find_child(this.arr_xwidget[index].id);
                w.set_visible(visible);
            }

            return index;
        }

        bool if_widget_in_panel(string widget_code, string panel_name)
        {
            int index = this.get_base_widget_index(widget_code);
            /*
            if (index >= 0 && pub::string::find(arr_widget_[index].panel, panel_name)>=0)
                return true;
            else
                return false;
            */
            return this.if_widget_in_panel(index, panel_name);
        }

        bool if_widget_in_panel(int widget_index, string panel_name)
        {
            if (widget_index >= 0 && this.arr_xwidget[widget_index].panel.findFirst(panel_name) >= 0)
                return true;
            else
                return false;
        }

        void set_panel_visible(string panel, bool visible)
        {
            // pk::dialog@ dialog = xdialog.dialog;
            uint arrLen = this.arr_xwidget.length;
            for (uint i = 0; i < arrLen; i++)
            {
                XWidget@ xw = this.arr_xwidget[i];
                pk::widget@ w = this.dialog.find_child(xw.id);
                if (@w != null)
                {
                    // pk::trace("widget: " + arr_widget_[i].name + ", panel: " + arr_widget_[i].panel);
                    if (xw.panel.findFirst(panel) >= 0)
                        w.set_visible(visible);
                    else
                    {
                        if (xw.panel != "")
                            w.set_visible(!visible);
                    }
                }
            }
        }

        void set_panel2_visible(string panel2, bool visible)
        {
            // pk::dialog@ dialog = xdialog.dialog;
            uint arrLen = this.arr_xwidget.length;
            for (uint i = 0; i < arrLen; i++)
            {
                XWidget@ xw = this.arr_xwidget[i];
                pk::widget@ w = this.dialog.find_child(xw.id);
                if (@w != null)
                {
                    if (xw.panel2.findFirst(panel2) >= 0)
                    {
                        w.set_visible(visible);
                    }
                    else if (xw.panel2 != "")
                        w.set_visible(!visible);
                }
            }
        }

        void reset() override
        {
            XBaseWidget::reset(); // 调用基类重置
            @dialog = null;
            arr_xwidget.resize(0);
            arr_xbutton.resize(0);
            arr_dyn_xtext.resize(0);
            arr_xslider_text.resize(0);
            arr_xface.resize(0);
            arr_xslider.resize(0);
            arr_xlistview.resize(0);
            arr_xedit.resize(0);
            arr_dyn_ximage.resize(0);
            arr_dyn_xsprite3.resize(0);
            arr_dyn_xsprite9.resize(0);
            arr_xdlg_table.resize(0);
            arr_sub_xdlg.resize(0);
        }

        void close()
        {
            reset();
            dialog.close(1);
        }
    }

    class XTableParam
    {
        int table_style = X_TABLE_STYLE_PLAIN;
        int header_count = 0;
        int header_height = 0;
        int header_height_total = 0;
        int header_outer_border_tex_id = 327;
        int header_outer_border_color = -9;
        int row_count = 0;
        int row_height = 0;
        int row_height_total = 0;
        int row_space = 1;
        bool has_header = false;
        int bg_widget_type = -1;
        int bg_tex_id = -1;
        int bg_color = -1;
        string bg_pic_file_name = "";

        void reset()
        {
            table_style = X_TABLE_STYLE_PLAIN;
            header_count = 0;
            header_height = 0;
            header_height_total = 0;
            header_outer_border_tex_id = 327;
            header_outer_border_color = -9;
            row_count = 0;
            row_height = 0;
            row_height_total = 0;
            row_space = 1;
            has_header = false;
            bg_widget_type = -1;
            bg_tex_id = -1;
            bg_color = -1;
            bg_pic_file_name = "";
        }
    }

    class XTCellParam : XBaseModel
    {
        int header_widget_type = -1;                                   // header中每个组件的类型
        int header_tex_id = -9;                                        // header中每个组件的texture id
        int header_text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE; // header中每个组件的对齐方式
        int header_l_margin = -1;                                      // header中每个组件的left margin
        int header_t_margin = -1;                                      // header中每个组件的top margin
        int header_bg_widget_type = -1;                                // header中每个组件背景的类型
        int header_bg_tex_id = -1;                                     // header中每个组件背景的texture id
        uint header_bg_color = 0;                                      // header中每个组件背景的颜色
        int header_bg_width = -1;
        int header_bg_l_margin = -1; // header中每个组件背景的left margin
        int header_bg_t_margin = -1; // header中每个组件背景的top margin
        int col_widget_type = -1;    // column中每个组件的类型
        int col_tex_id = -1;         // column中每个组件的texture id
        int col_width = -1;
        // int col_height = -1;
        int col_text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
        int col_l_margin = -1;
        int col_t_margin = -1;
        int col_bg_widget_type = -1;
        int col_bg_tex_id = -1;
        uint col_bg_color = 0;
        int col_bg_width = -1;
        int col_bg_l_margin = -1;
        int col_bg_t_margin = -1;
        int widget_width = -1;
        int widget_height = -1;
        // int widget_pos_x = 0;      //pos_x in cell
        // int widget_pos_y = 0;      //pos_y in cell

        XTCellParam(string code = "", string name = "")
        {
            super(code, name);
        }

        XTCellParam(int col_width = -1, int col_bg_widget_type = -1, int col_bg_tex_id = -1)
        {
            super("", "");
            this.col_width = col_width;
            this.col_bg_widget_type = col_bg_widget_type;
            this.col_bg_tex_id = col_bg_tex_id;
        }

        void reset() override
        {
            // XBaseModel::reset();     // 调用基类重置
            code = "";
            name = "";
        }
    }

    class XTRowInfo
    {
        bool is_dummy_line = false;
        bool if_dummy_line_with_bg = false;

        XTRowInfo(bool is_dummy_line = false, bool if_dummy_line_with_bg = false)
        {
            this.is_dummy_line = is_dummy_line;
            this.if_dummy_line_with_bg = if_dummy_line_with_bg;
        }
    }

    class XTableBase
    {
        XDialog@ xdlg_main;
        XDialog@ xdlg_lines;
        pk::point _tbl_pos;
        pk::size _tbl_size;
        XTableParam table_param;
        array<XTCellParam@> ch_params; // column&header params
        array<XTRowInfo@> row_info_data;
        array<string> header_data;
        array<array<string>> row_data;
        // array<array<int>> row_widget_id_data;
        protected array<XWidget@> _header_widgets;        // 保存每个cell的可交互组件,以便于后面实现set_cell_data()
        protected array<XWidget@> _header_bg_widgets;     // 保存每个cell的背景组件,以便于后面实现set_cell_data()
        array<array<XWidget@>> _row_widgets;              // 保存每个cell的可交互组件,以便于后面实现set_cell_data()
        protected array<array<XWidget@>> _row_bg_widgets; // 保存每个cell的背景组件,以便于后面实现set_cell_data()
        // int columnCount;
        array<int> displayed_cols;
        uint displayed_cols_width = 0, vis_cols_width = 0, max_vis_rows = 0;
        pk::sprite9@ _header_outer_border;
        // array<XTCellParam@> colParams;

        void set_header_data(const array<string>& in headerData)
        {
            header_data = headerData;
        }

        void set_header_data(uint headerIndex, string value)
        {
            header_data[headerIndex] = value;
        }

        array<string> get_header_data()
        {
            return header_data;
        }

        void add_single_row_data(const array<string>& in singleRowData)
        {
            row_data.insertLast(singleRowData);
            this.table_param.row_count++;
        }

        void set_single_row_data(int rowIndex, const array<string>& in rowData)
        {
            row_data[rowIndex] = rowData;
        }

        void set_all_row_data(const array<array<string>>& in allRowData)
        {
            row_data = allRowData;
            this.table_param.row_count = row_data.length;
        }

        // 获取整个table的全部row_data
        array<array<string>> get_row_data()
        {
            return row_data;
        }

        // 获取指定row的全部row_data
        array<string> get_row_data(uint rowIndex)
        {
            return row_data[rowIndex];
        }

        // 获取指定cell(row, col)的值
        string get_cell_data(uint rowIndex, uint colIndex)
        {
            return row_data[rowIndex][colIndex];
        }

        // 设置指定cell(row, col)的值
        void set_cell_data(uint rowIndex, uint colIndex, const string& in value)
        {
            row_data[rowIndex][colIndex] = value;
        }

        void reset()
        {
            table_param.reset();
            ch_params.resize(0); // column&header params
            row_info_data.resize(0);
            header_data.resize(0);
            row_data.resize(0);
            _header_widgets.resize(0);
            _header_bg_widgets.resize(0);
            _row_widgets.resize(0);
            _row_bg_widgets.resize(0);
            // columnCount = 0;
            max_vis_rows = 0;
            displayed_cols.resize(0);
            displayed_cols_width = 0;
            vis_cols_width = 0;
        }
    } // end of class XTableBase

    class XDlgTable : XTableBase
    {
        bool enable_widget_hover_event = false;
        bool if_highlight_hovered_line = false;
        bool if_highlight_hovered_col = false;
        int cell_selection_mode = 1; // 0: none, 1: row, 2: col, 3: cell
        private uint _firstVisRow = 0, _firstVisCol = 0;
        private int _hoveredRow = -1, _hoveredCol = -1;
        private pk::scrollbar@ _hscroll, _vscroll;
        private bool _is_showing_hscroll = false, _is_showing_vscroll = false;
        private bool _is_simulating_left_click = false;
        pk::sprite9@ _sp9_hovered_h, _sp9_hovered_v;
        // 2025-10-13 注意: 不能在这里定义pk::detail::funcref，否则在退出s11会有很多无法release引用的报错
        // pk::detail::funcref on_xtable_button_released = pk::button_on_released_t(_callback_xtable_on_button_released);
        // pk::detail::funcref on_xtable_button_pressed = pk::button_on_pressed_t(_callback_xtable_on_button_pressed);
        // pk::detail::funcref on_xtable_widget_on_hover_enter = pk::widget_on_hover_enter_t(_callback_xtable_widget_on_hover_enter);
        // pk::detail::funcref on_xtable_widget_on_hover_leave = pk::widget_on_hover_leave_t(_callback_xtable_widget_on_hover_leave);

        pub::CELL_BUTTON_ON_CLICK@ cell_on_button_released;
        pub::CELL_BUTTON_ON_CLICK@ cell_on_button_pressed;
        pub::CELL_WIDGET_ON_HOVER@ cell_widget_on_hover_enter;
        pub::CELL_WIDGET_ON_HOVER@ cell_widget_on_hover_leave;

        XDlgTable(uint x_table_style = X_TABLE_STYLE_PLAIN, pk::point pos = pk::point(0, 0), pk::size size = pk::size(0, 0), string code = "", string name = "", bool visible = true, bool enabled = true)
        {
            this.table_param.table_style = x_table_style;
            @this.xdlg_main = XDialog(code, name, visible, true);
            this.xdlg_main.ifAddDynXWidgetIntoInternalArray = false;
            this.xdlg_main.ifAddAllXWidgetIntoInternalArray = false;
            _tbl_pos = pos;
            _tbl_size = size;
        }

        private void _callback_xtable_on_button_released(pk::button@ button)
        {
            if (_is_simulating_left_click)
                return;
            // pk::dialog@ dlg = cast<pk::dialog@>(button.get_parent());
            // XDlgTable@ xtable = find_xdlg_table(dlg);
            // if (xtable is null) {
            //     //第一次没查找到，说明button为xdlg_lines上的button
            //     @dlg = cast<pk::dialog@>(dlg.get_parent());
            //     @xtable = find_xdlg_table(dlg);
            // }
            // button.get_parent()获得xdlg_lines.dialog, 再次get_parent()获得xdlg_main.dialog
            // pk::dialog@ dlg = cast<pk::dialog@>(button.get_parent().get_parent());
            // XDlgTable@ xtable = pub::UI::find_xdlg_table(dlg);
            // if (xtable !is null) {
            // xtable.on_internal_button_released(button);
            int lineType = -1, row = -1, col = -1;
            if (this._locate_widget_cell(button.get_id(), lineType, row, col, 3, false))
            {
                // X_DLG_ITEM_TYPE_TRANS_BTN3的点击事件*不*参与回调，仅作内部使用
                if (this.cell_selection_mode == 1 && lineType == X_TABLE_LINE_TYPE_ROW && this.ch_params[col].col_widget_type == X_DLG_ITEM_TYPE_TRANS_BTN3)
                {
                    // 模拟点击此行所有X_DLG_ITEM_TYPE_TRANS_BTN3 - mouse up
                    uint arrLen = this._row_widgets[row].length;
                    _is_simulating_left_click = true;
                    // pk::trace("button_released id: " + button.get_id() + " in col " + col + ", code: " + this._row_widgets[row][col].code);
                    for (uint i = 0; i < arrLen; i++)
                    {
                        if (int(i) != col)
                        {
                            pub::XWidget@ xw = this._row_widgets[row][i];
                            if (xw.dlg_itm_type == X_DLG_ITEM_TYPE_TRANS_BTN3)
                            {
                                pk::left_click(xw.widget, true);
                                // pk::trace("Simulated id: " + xw.id + " in col " + i);
                            }
                        }
                    }
                    _is_simulating_left_click = false;
                    return;
                }
                if (this.cell_on_button_released !is null)
                {
                    this.cell_on_button_released(button, this.xdlg_main.code, lineType, this._firstVisRow + row, this._firstVisCol + col);
                }
            }
            // }
        }

        // on_xtable_button_pressed目前只处理模拟点击此行所有X_DLG_ITEM_TYPE_TRANS_BTN3
        private void _callback_xtable_on_button_pressed(pk::button@ button)
        {
            if (_is_simulating_left_click)
                return;
            // button.get_parent()获得xdlg_lines.dialog, 再次get_parent()获得xdlg_main.dialog
            //  pk::dialog@ dlg = cast<pk::dialog@>(button.get_parent().get_parent());
            //  XDlgTable@ xtable = pub::UI::find_xdlg_table(dlg);

            // if (xtable !is null) {
            // xtable.on_internal_button_released(button);
            int lineType = -1, row = -1, col = -1;
            if (this._locate_widget_cell(button.get_id(), lineType, row, col, 3, false))
            {
                // X_DLG_ITEM_TYPE_TRANS_BTN3的点击事件*不*参与回调，仅作内部使用
                if (this.cell_selection_mode == 1 && this.ch_params[col].col_widget_type == X_DLG_ITEM_TYPE_TRANS_BTN3)
                {
                    // 模拟点击此行所有X_DLG_ITEM_TYPE_TRANS_BTN3 - mouse down
                    uint arrLen = this._row_widgets[row].length;
                    // pk::trace("button_pressed id: " + button.get_id() + " in col " + col + ", code: " + this._row_widgets[row][col].code);
                    for (uint i = 0; i < arrLen; i++)
                    {
                        if (int(i) != col)
                        {
                            pub::XWidget@ xw = this._row_widgets[row][i];
                            _is_simulating_left_click = true;
                            if (xw.dlg_itm_type == X_DLG_ITEM_TYPE_TRANS_BTN3)
                            {
                                pk::left_click(xw.widget, false);
                            }
                        }
                    }
                    _is_simulating_left_click = false;
                    return;
                }
                if (this.cell_on_button_pressed !is null)
                {
                    this.cell_on_button_pressed(button, this.xdlg_main.code, lineType, this._firstVisRow + row, this._firstVisCol + col);
                }
            }
            // }
        }

        private void _callback_xtable_widget_on_hover_enter(pk::widget@ self, pk::widget@ widget)
        {
            // XDlgTable@ xtable = pub::UI::find_xdlg_table(self);
            uint width = 0, height = 0;
            // if (xtable !is null) {
            int lineType = -1, row = -1, col = -1;
            if (this._locate_widget_cell(widget.get_id(), lineType, row, col, 3, true))
            {
                // pk::trace("IIIIIIII xtable hovered enter: " + this.xdlg_main.code + ", lineType: " + lineType + ", row: " + row + ", col: " + col + ", id: " + widget.get_id());
                if (lineType == X_TABLE_LINE_TYPE_ROW)
                {
                    if (this.if_highlight_hovered_line && (this._hoveredRow != row || (this.cell_selection_mode == 3 && this._hoveredCol != col)))
                    {

                        // int y = this.tableParam.headerHeightTotal + (this.tableParam.rowHeight-(row==0?0:1))*(row-this._firstVisRow);
                        int x = 0;
                        int y = this.table_param.header_height_total + (this.table_param.row_height + this.table_param.row_space - (this.table_param.table_style == X_TABLE_STYLE_PLAIN || row == 0 ? 0 : 1)) * (row);
                        // pk::trace("row: " + row + ", this._firstVisRow: " + this._firstVisRow + ", y=" + y);
                        if (this.cell_selection_mode == 3) // By cell
                        {
                            _sp9_hovered_h.set_size(this.ch_params[col].col_width, this.table_param.row_height);
                            for (int i = 0; i < col; i++)
                            {
                                if (this.displayed_cols.find(i) >= 0)
                                {
                                    XTCellParam@ cp = this.ch_params[i];
                                    x += cp.col_width + cp.col_bg_l_margin - 1;
                                }
                            }
                            _sp9_hovered_h.set_pos(x, y);
                        }
                        else
                        {
                            _sp9_hovered_h.set_pos(0, y);
                        }
                        _sp9_hovered_h.set_visible(true);
                        _hoveredRow = row;
                    }
                    if (this.if_highlight_hovered_col && this._hoveredCol != col)
                    {
                        // pk::trace("========== entered col: " + col);
                        int x = 0;
                        // xw.pos = pk::point(x+bgLMargin, tableParam.headerHeightTotal+tableParam.rowHeightTotal+bgTMargin);
                        // xw.size = pk::size(bgWidth==-1 ? (colWidth-2*bgLMargin) : bgWidth
                        //                 , param.widget_height==-1 ? (lineHeight-2*bgTMargin) : param.widget_height);
                        // for (int i = 0; i < col; i++) {
                        //     x += xtable.chParams[i].col_width + xtable.chParams[i].col_bg_l_margin - 1;
                        // }
                        for (int i = 0; i < col; i++)
                        {
                            if (this.displayed_cols.find(i) >= 0)
                            {
                                XTCellParam@ cp = this.ch_params[i];
                                x += cp.col_width + cp.col_bg_l_margin - 1;
                            }
                        }
                        if (this.table_param.table_style == X_TABLE_STYLE_GRID)
                            height = this.max_vis_rows * (this.table_param.row_height - 1);
                        else
                            height = this.max_vis_rows * (this.table_param.row_height + this.table_param.row_space);
                        _sp9_hovered_v.set_size(this.ch_params[col].col_width, height);
                        _sp9_hovered_v.set_pos(x, this.table_param.header_height_total);
                        _sp9_hovered_v.set_visible(true);
                        _hoveredCol = col;
                    }
                }
            }

            if (this.cell_widget_on_hover_enter !is null)
            {
                this.cell_widget_on_hover_enter(self, widget, this.xdlg_main.code, lineType, this._firstVisRow + row, this._firstVisCol + col);
            }
            // }
        }

        private void _callback_xtable_widget_on_hover_leave(pk::widget@ self, pk::widget@ widget)
        {
            // XDlgTable@ xtable = pub::UI::find_xdlg_table(self);
            // if (xtable !is null) {
            int lineType = -1, row = -1, col = -1;
            if (this._locate_widget_cell(widget.get_id(), lineType, row, col, 3, true))
            {
                // pk::trace("OOOOOOOOO xtable hovered leave: " + this.xdlg_main.code + ", lineType: " + lineType + ", row: " + row + ", col: " + col + ", id: " + widget.get_id());
                if (this.if_highlight_hovered_line)
                {
                    if (this._hoveredRow != row)
                    {
                        this._sp9_hovered_h.set_visible(false);
                        this._hoveredRow = -1;
                    }
                    if (this._hoveredCol != col)
                    {
                        // pk::trace("========== Left col: " + col);
                        this._sp9_hovered_v.set_visible(false);
                        this._hoveredCol = -1;
                    }
                }
            }

            if (this.cell_widget_on_hover_leave !is null)
            {
                this.cell_widget_on_hover_leave(self, widget, this.xdlg_main.code, lineType, this._firstVisRow + row, this._firstVisCol + col);
            }
            // }
        }

        private void _init_cell_param_margins(XTCellParam@& inout cellParam)
        {
            if (this.table_param.table_style == X_TABLE_STYLE_PLAIN)
            {
                if (cellParam.header_l_margin == -1)
                    cellParam.header_l_margin = 8;
                if (cellParam.header_t_margin == -1)
                    cellParam.header_t_margin = 2;
                if (cellParam.header_bg_l_margin == -1)
                    cellParam.header_bg_l_margin = 3;
                if (cellParam.header_bg_t_margin == -1)
                    cellParam.header_bg_t_margin = 0;
                if (cellParam.col_l_margin == -1)
                    cellParam.col_l_margin = 8;
                if (cellParam.col_t_margin == -1)
                    cellParam.col_t_margin = 2;
                if (cellParam.col_bg_l_margin == -1)
                    cellParam.col_bg_l_margin = 3;
                if (cellParam.col_bg_t_margin == -1)
                    cellParam.col_bg_t_margin = 1;
            }

            if (this.table_param.table_style == X_TABLE_STYLE_GRID)
            {
                if (cellParam.header_l_margin == -1)
                    cellParam.header_l_margin = 0;
                if (cellParam.header_t_margin == -1)
                    cellParam.header_t_margin = 0;
                if (cellParam.header_bg_l_margin == -1)
                    cellParam.header_bg_l_margin = 0;
                if (cellParam.header_bg_t_margin == -1)
                    cellParam.header_bg_t_margin = 0;
                if (cellParam.col_l_margin == -1)
                    cellParam.col_l_margin = 4;
                if (cellParam.col_t_margin == -1)
                    cellParam.col_t_margin = 1;
                if (cellParam.col_bg_l_margin == -1)
                    cellParam.col_bg_l_margin = 0;
                if (cellParam.col_bg_t_margin == -1)
                    cellParam.col_bg_t_margin = 0;
            }
        } // method init_cell_param_margins

        void set_column_and_header_param(const array<XTCellParam@>& in chParams = {})
        {
            uint arrLen = chParams.length;

            for (uint i = 0; i < arrLen; i++)
            {
                XTCellParam@ p = chParams[i];
                if (p.header_widget_type == -1)
                    p.header_widget_type = DLG_ITEM_TYPE_BUTTON3;
                if (p.header_tex_id == -9)
                    p.header_tex_id = 262;
                if (this.table_param.table_style == X_TABLE_STYLE_GRID)
                {
                    if (p.col_bg_widget_type == -1)
                    {
                        p.col_bg_widget_type = DLG_ITEM_TYPE_SPRITE9;
                        p.col_bg_tex_id = 327;
                        p.col_bg_color = 0x60708090;
                    }
                    table_param.row_space = 0; // Grid的rowSpace总是设为0
                }
                if (table_param.has_header && table_param.header_height == 0)
                {
                    table_param.header_height = 24;
                }
                if (table_param.row_height == 0)
                {
                    if (this.table_param.table_style == X_TABLE_STYLE_GRID)
                        table_param.row_height = 22;
                    else
                        table_param.row_height = 24;
                }

                if (p.col_widget_type == -1)
                {
                    if (this.table_param.table_style == X_TABLE_STYLE_GRID)
                    {
                        p.col_widget_type = X_DLG_ITEM_TYPE_TRANS_BTN3;
                        // p.col_tex_id = 548;
                        p.col_tex_id = 588;
                        // if (p.col_text_align == -1)
                    }
                    else
                        p.col_widget_type = DLG_ITEM_TYPE_TEXT;
                }
                // p.widget_height = p.widget_height == -1 ? tableParam.rowHeight : p.widget_height;
                // p.col_t_margin = 1;
                this._init_cell_param_margins(p);
                this.ch_params.insertLast(p);
            }
        } // method set_column_and_header_param

        private void set_column_visible(int col, bool visible = true, int from_line = -1, int to_line = -1, int offset_x = 0, int offset_y = 0)
        {
            XTCellParam@ cp = this.ch_params[col];
            pk::widget@ w;
            // pk::trace("1111111111111 " + this.xdlg_main.code + ", set_column_visible for col: " + col + ", offset_x: " + offset_x + ", from line " + from_line + ", to_line " + to_line);

            if (from_line == -1)
            {
                if (table_param.has_header)
                {
                    if (table_param.header_outer_border_tex_id != -1)
                        table_param.header_height_total = 1; // 有header的外边框, y+1;
                    else
                        table_param.header_height_total = 0;

                    // Header BG
                    if (cp.header_bg_widget_type != -1)
                    {
                        @w = _header_bg_widgets[col].widget;
                        if (visible)
                        {
                            // pk::trace(this.xdlg_main.code + " set pos for header bg, col " + col + ", pos: (" + (offset_x+cp.header_bg_l_margin) + ", " + (tableParam.headerHeightTotal+cp.header_bg_t_margin) + ")");
                            w.set_pos(offset_x + cp.header_bg_l_margin, table_param.header_height_total + cp.header_bg_t_margin);
                        }
                        w.set_visible(visible);
                    }
                    // Header widget
                    if (cp.header_widget_type != -1)
                    {
                        @w = _header_widgets[col].widget;
                        if (visible)
                        {
                            // pk::trace(this.xdlg_main.code + " set pos for header widget, col " + col + ", pos: (" + (offset_x+cp.header_bg_l_margin) + ", " + (tableParam.headerHeightTotal+cp.header_bg_t_margin) + ")");
                            w.set_pos(offset_x + cp.header_l_margin, table_param.header_height_total + cp.header_t_margin);
                        }
                        w.set_visible(visible);
                    }

                    table_param.header_height_total += table_param.header_height + table_param.row_space;
                    table_param.header_height_total += 2; // 数据行y多加2，以加大header和row的间距
                }
            }

            table_param.row_height_total = 0;
            uint start_row = (from_line < 0 ? 0 : from_line);
            if (start_row >= this._row_widgets.length)
                return;
            uint end_row = (to_line < 0 ? this.max_vis_rows - 1 : to_line);
            if (end_row >= this._row_widgets.length)
                end_row = this._row_widgets.length - 1;
            // pk::trace("xt_code: " + this.xdlg_main.code + ", start_row " + start_row + ", end_row " + end_row);
            XTRowInfo@ row_info;
            for (uint i = start_row; i <= end_row; i++)
            {
                // pk::trace("AAAAAAAAA i=" + i);
                @row_info = this.row_info_data[i];
                // Row BG
                if (cp.col_bg_widget_type != -1)
                {
                    // pk::trace("iiiiiiiiiii: " + i + ", col: " + col);
                    @w = _row_bg_widgets[i][col].widget;
                    if (visible)
                    {
                        w.set_pos(offset_x + cp.col_bg_l_margin, offset_y + table_param.header_height_total + table_param.row_height_total + cp.col_bg_t_margin);
                    }
                    if (row_info.is_dummy_line && !row_info.if_dummy_line_with_bg)
                        w.set_visible(false);
                    else
                        w.set_visible(visible);
                }
                // Row widget
                if (cp.col_widget_type != -1)
                {
                    @w = _row_widgets[i][col].widget;
                    if (visible)
                    {
                        // pk::trace("set_column_visible for col widget: " + col + ", row: " + i + ", pos: (" + (offset_x+cp.col_l_margin) + ", " + (offset_y + tableParam.rowHeightTotal+cp.col_t_margin) + ")");
                        w.set_pos(offset_x + cp.col_l_margin, offset_y + table_param.header_height_total + table_param.row_height_total + cp.col_t_margin);
                        // pk::size ori_size = w.get_size();
                        // w.set_size(0,0);
                        // w.set_size(ori_size);
                    }
                    if (row_info.is_dummy_line && cp.col_widget_type != DLG_ITEM_TYPE_TEXT && cp.col_widget_type != X_DLG_ITEM_TYPE_DYN_TEXT && cp.col_widget_type != X_DLG_ITEM_TYPE_SLIDER_TEXT)
                        w.set_visible(false);
                    else
                        w.set_visible(visible);
                }
                if (table_param.table_style == X_TABLE_STYLE_GRID && (cp.col_bg_widget_type != -1 || cp.col_widget_type != -1))
                    table_param.row_height_total += table_param.row_height - 1;

                if (table_param.table_style == X_TABLE_STYLE_PLAIN)
                {
                    table_param.row_height_total += table_param.row_height + table_param.row_space;
                }
            }
        } // method set_column_visible

        void set_displayed_columns(array<int> cols_to_display, int from_line = -1, int to_line = -1, pk::point hv_scroll_offset = pk::point(0, 0))
        {
            // if (this.tableParam.tableStyle != X_TABLE_STYLE_GRID)   return;

            this._sp9_hovered_h.set_visible(false);
            this._sp9_hovered_v.set_visible(false);
            this.displayed_cols.resize(0);
            for (uint i = 0; i < cols_to_display.length; i++)
            {
                this.displayed_cols.insertLast(cols_to_display[i]);
            }
            this.displayed_cols_width = 0;
            this.vis_cols_width = 0;
            // 计算最大显示列数
            // bool ifShowVScroll = false, ifShowHScroll = false;
            int tbl_w = this._tbl_size.width, tbl_h = this._tbl_size.height;
            // int total_w = 0, total_height = 0;
            uint arrLen = this.ch_params.length;
            int offset_x = hv_scroll_offset.x, offset_y = hv_scroll_offset.y;
            // Set pos for all cells
            // pk::trace("this.chParams.length: " + this.chParams.length);
            for (uint i = 0; i < arrLen; i++)
            {
                if (cols_to_display.find(i) >= 0)
                {
                    // pk::trace("0000000000000 " + this.xdlg_main.code + ", set_column_visible for col: " + i + ", offset: (" + offset_x + ", " + offset_y + "), from line " + from_line + ", to_line " + to_line);
                    XTCellParam@ cp = this.ch_params[i];
                    // 当目前总列宽+新列列宽<=tbl宽，或总列宽+新列列宽==tbl宽且后面还有需显示的列时
                    if (this.displayed_cols_width + cp.col_width <= tbl_w)
                    {
                        // ifShowHScroll = false;
                        // pk::trace("1111111111");
                        //  set_column_visible(i, true, from_line, to_line, offset_x, offset_y);
                        //  offset_x += cp.col_width - 1;
                        this.vis_cols_width += cp.col_width - 1;
                    }
                    // else {
                    //     //ifShowHScroll = true;
                    //     set_column_visible(i, false, from_line, to_line);
                    // }
                    set_column_visible(i, true, from_line, to_line, offset_x, offset_y);
                    offset_x += cp.col_width - 1;
                    this.displayed_cols_width += cp.col_width - 1;
                }
                else
                {
                    set_column_visible(i, false, from_line, to_line);
                }
            }
            this._set_hscrollbar();
            // this.xdlg_lines.dialog.set_pos(0, tableParam.headerHeightTotal);
            // this.xdlg_lines.dialog.set_size(_tbl_size.width, _tbl_size.height - tableParam.headerHeightTotal);
            if (_header_outer_border !is null)
            {
                if (_is_showing_vscroll && (offset_x + 1) > (_tbl_size.width - SCROLLBAR_PIXEL - 1))
                    _header_outer_border.set_size(pk::size(_tbl_size.width - SCROLLBAR_PIXEL - 1, table_param.header_height + 2));
                else
                    _header_outer_border.set_size(pk::size(offset_x + 1, table_param.header_height + 2));
                _header_outer_border.set_visible(true);
            }
            _sp9_hovered_h.set_size(offset_x + 1, this.table_param.row_height);
            if (this._is_showing_vscroll)
            {
                _hscroll.set_size(_tbl_size.width - SCROLLBAR_PIXEL, SCROLLBAR_PIXEL);
            }
        } // method set_displayed_columns

        void set_row_count(uint row_count)
        {
            // uint row_widgets_to_add = 0;
            if (row_count > this.max_vis_rows && this.table_param.table_style == X_TABLE_STYLE_GRID)
            {
                this._is_showing_vscroll = true;
                // row_widgets_to_add = this.max_vis_rows;
            }
            else
            {
                // row_widgets_to_add = row_count;
                this._is_showing_vscroll = false;
            }

            _set_vscrollbar2();
            refresh_row_display_value();
        } // method set_row_count

        private void _add_line_widgets(int lineType = X_TABLE_LINE_TYPE_ROW, uint num_of_lines = 1, array<XTCellParam@> cellParams = {})
        {
            // XDialog@ to_xdlg;
            XWidget@ xw;
            XTCellParam@ param;
            // XTCellParam@ chParam;
            int widgetType, texId, colWidth, lineHeight, textAlign, lMargin, tMargin;
            int bgWidgetType, bgTexId, bgWidth, bgLMargin, bgTMargin;
            uint paramLen = cellParams.length, chParamsLength = this.ch_params.length;
            uint bgColor;
            string cellCode;
            uint x = 0;

            if (table_param.header_count != 0)
            {
                // tableParam.headerHeightTotal = tableParam.headerCount * (tableParam.headerHeight + tableParam.rowSpace);
                if (lineType == X_TABLE_LINE_TYPE_ROW && table_param.row_count == 0)
                    table_param.header_height_total += 2; // 数据行y多加2，以加大header和row的间距
            }
            if (table_param.row_count != 0)
            {
                // tableParam.rowHeightTotal += tableParam.rowCount * (tableParam.rowHeight + tableParam.rowSpace);
                // XTable风格为"表格"时, y上移1像素，以使本行单元格的背景上边框可以和上一行单元格的下边框重合
                if (this.table_param.table_style == X_TABLE_STYLE_GRID)
                {
                    table_param.row_height_total = table_param.row_height_total - 1;
                }
            }
            // _row_widgets.resize(tableParam.rowCount+1);
            // _row_bg_widgets.resize(tableParam.rowCount+1);
            array<XWidget@> arr_row_widgets;
            array<XWidget@> arr_row_bg_widgets;

            for (uint i = 0; i < num_of_lines; i++)
            {
                arr_row_widgets.resize(0);
                arr_row_bg_widgets.resize(0);
                for (uint j = 0; j < chParamsLength; j++)
                {
                    if (j < paramLen)
                    {
                        @param = cellParams[j];
                        if (param.header_widget_type == -1)
                        {
                            param.header_widget_type = DLG_ITEM_TYPE_BUTTON3;
                            param.header_tex_id = 262;
                        }
                        if (param.col_widget_type == -1)
                        {
                            param.col_widget_type = DLG_ITEM_TYPE_TEXT;
                            param.col_tex_id = -1;
                        }
                    }
                    else
                    {
                        if (j < chParamsLength)
                            @param = this.ch_params[j];
                        else
                        {
                            @param = XTCellParam("", "");
                            param.header_widget_type = DLG_ITEM_TYPE_BUTTON3;
                            param.header_tex_id = 262;
                            param.col_widget_type = DLG_ITEM_TYPE_TEXT;
                            param.col_tex_id = -1;
                            this._init_cell_param_margins(param);
                        }
                    }

                    if (lineType == X_TABLE_LINE_TYPE_HEADER) // header_line
                    {
                        //@to_xdlg = this.xdlg_main;
                        cellCode = "h_" + table_param.header_count + "_" + j;
                        widgetType = param.header_widget_type;
                        texId = param.header_tex_id;
                        colWidth = param.col_width;
                        textAlign = param.header_text_align;
                        lineHeight = table_param.header_height;
                        lMargin = param.header_l_margin;
                        tMargin = param.header_t_margin;
                        bgWidgetType = param.header_bg_widget_type;
                        bgTexId = param.header_bg_tex_id;
                        bgColor = param.header_bg_color;
                        bgWidth = param.header_bg_width;
                        bgLMargin = param.header_bg_l_margin;
                        bgTMargin = param.header_bg_t_margin;
                    }
                    else
                    {
                        //@to_xdlg = this.xdlg_lines;
                        cellCode = "r_" + table_param.row_count + "_" + j;
                        widgetType = param.col_widget_type;
                        texId = param.col_tex_id;
                        colWidth = param.col_width;
                        textAlign = param.col_text_align;
                        lineHeight = table_param.row_height;
                        lMargin = param.col_l_margin;
                        tMargin = param.col_t_margin;
                        bgWidgetType = param.col_bg_widget_type;
                        bgTexId = param.col_bg_tex_id;
                        bgColor = param.col_bg_color;
                        bgWidth = param.col_bg_width;
                        bgLMargin = param.col_bg_l_margin;
                        bgTMargin = param.col_bg_t_margin;
                    }

                    // 先添加bg
                    if (bgWidgetType != -1)
                    {
                        // pk::trace("bg_" + data[j] + ", chParam.col_text_align: " + chParam.col_text_align
                        //                 + ", chParam.col_text_align%7: " + chParam.col_text_align%7
                        //                 + ", chParam.widget_l_margin: " + chParam.widget_l_margin);
                        @xw = XWidget(bgWidgetType, bgTexId, "bg" + cellCode);
                        xw.pos = pk::point(x + bgLMargin, table_param.header_height_total + table_param.row_height_total + bgTMargin);
                        xw.size = pk::size(bgWidth == -1 ? (colWidth - 2 * bgLMargin) : bgWidth, param.widget_height == -1 ? (lineHeight - 2 * bgTMargin) : param.widget_height);
                        if (bgColor != 0)
                            xw.color = bgColor;
                        // w.text_align = textAlign;
                        if (this.table_param.table_style == X_TABLE_STYLE_GRID)
                            xw.visible = false;

                        @xw.widget = this.xdlg_lines.create_widget(xw);
                        xw.id = xw.widget.get_id();
                        // X_TABLE_STYLE_GRID的widget默认不显示, 需用set_displayed_columns设置
                        if (lineType == X_TABLE_LINE_TYPE_HEADER)
                            _header_bg_widgets.insertLast(xw);
                        else if (lineType == X_TABLE_LINE_TYPE_ROW)
                            arr_row_bg_widgets.insertLast(xw);
                        //_row_bg_widgets[tableParam.rowCount].insertLast(xw);
                        // pk::trace("lineType: " + lineType + ", widgetType: " + xw.dlg_itm_type + ", texId: " + xw.tex_id
                        //         + ", code: " + xw.code + ", w.name: " + xw.name
                        //         + ", pos (" + xw.pos.x + ", " + xw.pos.y + ")"
                        //         + ", size (" + xw.size.width + ", " + xw.size.height + ")");
                    }
                    // pk::trace("data[" + j + "]: " + data[j] + ", param.widget_width: " + param.widget_width);
                    @xw = XWidget(widgetType, texId, cellCode);
                    xw.pos = pk::point(x + lMargin, table_param.header_height_total + table_param.row_height_total + tMargin);
                    // xw.pos = pk::point(x+lMargin
                    //                     , tableParam.rowHeightTotal+tMargin);
                    xw.size = pk::size(param.widget_width == -1 ? (colWidth - 2 * lMargin) : param.widget_width, param.widget_height == -1 ? (lineHeight - 2 * tMargin) : param.widget_height);
                    xw.text_align = textAlign;
                    // xw.if_req_text_encode = if_req_text_encode;
                    // xw.z_order = 15000;  //cell bg的z_order范围15000~25000 (max 1000row x 100 col);
                    //  if (widgetType == DLG_ITEM_TYPE_BUTTON1 || widgetType == DLG_ITEM_TYPE_BUTTON3)
                    //      w.z_order = 3000;
                    //  X_TABLE_STYLE_GRID的widget默认不显示, 需用set_displayed_columns设置
                    if (this.table_param.table_style == X_TABLE_STYLE_GRID || (widgetType != DLG_ITEM_TYPE_TEXT && widgetType != X_DLG_ITEM_TYPE_DYN_TEXT && widgetType != X_DLG_ITEM_TYPE_SLIDER_TEXT))
                    {
                        xw.visible = false;
                    }

                    if (widgetType == DLG_ITEM_TYPE_BUTTON1 || widgetType == DLG_ITEM_TYPE_BUTTON3 || widgetType == X_DLG_ITEM_TYPE_TRANS_BTN3)
                    {
                        XButton@ xbtn = this.xdlg_lines.create_xbutton(xw);
                        pk::detail::funcref func0 = pk::button_on_released_t(_callback_xtable_on_button_released);
                        xbtn.btn.on_button_released(func0);
                        if (widgetType == X_DLG_ITEM_TYPE_TRANS_BTN3)
                        {
                            pk::detail::funcref func1 = pk::button_on_pressed_t(_callback_xtable_on_button_pressed);
                            xbtn.btn.on_button_pressed(func1);
                        }
                        xw.id = xbtn.btn.get_id();
                        @xw.widget = cast<pk::widget@>(xbtn.btn);
                    }
                    else
                    {
                        // pk::widget@ w = pub::UI::dlg_create_widget(this.xdlg_main, xw);
                        @xw.widget = this.xdlg_lines.create_widget(xw);
                        xw.id = xw.widget.get_id();
                        // pk::trace("dlg_create_widget: " + xw.id);
                    }

                    if (lineType == X_TABLE_LINE_TYPE_HEADER)
                        _header_widgets.insertLast(xw);
                    else if (lineType == X_TABLE_LINE_TYPE_ROW)
                    {
                        // pk::trace("xw.id: " + xw.id);
                        //_row_widgets[tableParam.rowCount].insertLast(xw);
                        arr_row_widgets.insertLast(xw);
                    }

                    x += colWidth;
                    // XTable风格为"表格"时, x左移1像素，以使下一个单元格的背景左边框可以和前一个单元格的右边框重合
                    if (this.table_param.table_style == X_TABLE_STYLE_GRID)
                        x = x - 1;
                    // pk::trace("lineType: " + lineType + ", widgetType: " + xw.dlg_itm_type + ", texId: " + xw.tex_id
                    //             + ", code: " + xw.code + ", w.name: " + xw.name
                    //             + ", pos (" + xw.pos.x + ", " + xw.pos.y + ")"
                    //             + ", size (" + xw.size.width + ", " + xw.size.height + ")");
                }

                // pk::trace("AAAAAAAAAAAAA");
                if (lineType == X_TABLE_LINE_TYPE_ROW)
                {
                    _row_bg_widgets.insertLast(arr_row_bg_widgets);
                    _row_widgets.insertLast(arr_row_widgets);
                    // pk::trace("_row_bg_widgets.length: " + _row_bg_widgets.length + ", _row_widgets.length: " + _row_widgets.length);
                }

                if (lineType == X_TABLE_LINE_TYPE_HEADER)
                {
                    table_param.header_count++; // header_line
                    table_param.header_height_total += table_param.header_height + table_param.row_space;
                    // tableParam.headerHeightTotal += tableParam.headerHeight;
                }
                else
                {
                    // tableParam.rowCount++;
                    table_param.row_height_total += table_param.row_height;
                    if (this.table_param.table_style == X_TABLE_STYLE_PLAIN)
                        table_param.row_height_total += table_param.row_space;
                    // this.row_data.insertLast(data);
                    this.row_info_data.insertLast(XTRowInfo(false, false));
                    // 计算是否需要垂直滚动条
                    // set_vscrollbar();
                }
            }

        } // method add_line_widgets

        // lineType: 0 = header_line, 1 = row_line
        void add_line(array<string> data, array<XTCellParam@> cellParams = {}, int lineType = X_TABLE_LINE_TYPE_ROW, bool if_req_text_encode = true, bool isDummyLine = false, bool ifDummyLineWithBg = false)
        {
            XWidget@ xw;
            // XTCellParam@ param;
            // XTCellParam@ chParam;
            int widgetType, texId, colWidth, lineHeight, textAlign, lMargin, tMargin;
            int bgWidgetType, bgTexId, bgWidth, bgLMargin, bgTMargin;
            uint bgColor;
            string cellCode;
            uint dataLen = data.length, paramLen = cellParams.length, chParamsLength = this.ch_params.length;
            uint x = 0; //, y = 0;
            // tableParam.headerHeightTotal = 0;      tableParam.rowHeightTotal = 0;
            if (table_param.header_count != 0)
            {
                // tableParam.headerHeightTotal = tableParam.headerCount * (tableParam.headerHeight + tableParam.rowSpace);
                if (lineType == X_TABLE_LINE_TYPE_ROW && table_param.row_count == 0)
                    table_param.header_height_total += 2; // 数据行y多加2，以加大header和row的间距
            }
            if (table_param.has_header && table_param.header_outer_border_tex_id != -1)
            {
                // if (lineType == X_TABLE_LINE_TYPE_ROW)
                //     y += 0; //数据行y再+1
                if (table_param.header_count == 0)
                {
                    table_param.header_height_total += 1; // 有header的外边框, y+1;
                    // 添加header的外边框
                    @xw = XWidget(DLG_ITEM_TYPE_SPRITE9, table_param.header_outer_border_tex_id, "h_out_border");
                    xw.pos = pk::point(0, 0);
                    xw.size = pk::size(this._tbl_size.width - 1, table_param.header_height + 2);
                    if (table_param.header_outer_border_color == -9)
                        xw.color = 0x503E89A0;
                    else if (table_param.header_outer_border_color != -1)
                        xw.color = table_param.header_outer_border_color;
                    if (this.table_param.table_style == X_TABLE_STYLE_GRID)
                        xw.visible = false;
                    // if (widgetType == DLG_ITEM_TYPE_BUTTON1 || widgetType == DLG_ITEM_TYPE_BUTTON3)
                    //     w.z_order = 3000;
                    @_header_outer_border = this.xdlg_main.create_xsprite9(xw).sp9;
                }
            }
            if (table_param.row_count != 0)
            {
                // tableParam.rowHeightTotal += tableParam.rowCount * (tableParam.rowHeight + tableParam.rowSpace);
                // XTable风格为"表格"时, y上移1像素，以使本行单元格的背景上边框可以和上一行单元格的下边框重合
                if (this.table_param.table_style == X_TABLE_STYLE_GRID)
                {
                    table_param.row_height_total = table_param.row_height_total - 1;
                }
            }

            if (lineType == X_TABLE_LINE_TYPE_ROW)
            {
                _row_widgets.resize(table_param.row_count + 1);
                _row_bg_widgets.resize(table_param.row_count + 1);
            }

            // pk::trace("Adding line for xt_code: " + this.xdlg_main.code + ", tableParam.rowCount: " + tableParam.rowCount + ", row: " + (tableParam.rowCount+1));
            for (uint i = 0; i < dataLen; i++)
            {
                XTCellParam@ param;
                if (i < paramLen)
                {
                    @param = cellParams[i];
                    if (param.header_widget_type == -1)
                    {
                        param.header_widget_type = DLG_ITEM_TYPE_BUTTON3;
                        param.header_tex_id = 262;
                    }
                    if (param.col_widget_type == -1)
                    {
                        param.col_widget_type = DLG_ITEM_TYPE_TEXT;
                        param.col_tex_id = -1;
                    }
                }
                else
                {
                    if (i < chParamsLength)
                        @param = this.ch_params[i];
                    else
                    {
                        @param = XTCellParam("", "");
                        param.header_widget_type = DLG_ITEM_TYPE_BUTTON3;
                        param.header_tex_id = 262;
                        param.col_widget_type = DLG_ITEM_TYPE_TEXT;
                        param.col_tex_id = -1;
                        this._init_cell_param_margins(param);
                    }
                }

                if (lineType == X_TABLE_LINE_TYPE_HEADER) // header_line
                {
                    //@to_xdlg = this.xdlg_main;
                    cellCode = "h_" + table_param.header_count + "_" + i;
                    widgetType = param.header_widget_type;
                    texId = param.header_tex_id;
                    colWidth = param.col_width;
                    textAlign = param.header_text_align;
                    lineHeight = table_param.header_height;
                    lMargin = param.header_l_margin;
                    tMargin = param.header_t_margin;
                    bgWidgetType = param.header_bg_widget_type;
                    bgTexId = param.header_bg_tex_id;
                    bgColor = param.header_bg_color;
                    bgWidth = param.header_bg_width;
                    bgLMargin = param.header_bg_l_margin;
                    bgTMargin = param.header_bg_t_margin;
                }
                else
                {
                    //@to_xdlg = this.xdlg_lines;
                    cellCode = "r_" + table_param.row_count + "_" + i;
                    widgetType = param.col_widget_type;
                    texId = param.col_tex_id;
                    colWidth = param.col_width;
                    textAlign = param.col_text_align;
                    lineHeight = table_param.row_height;
                    lMargin = param.col_l_margin;
                    tMargin = param.col_t_margin;
                    bgWidgetType = param.col_bg_widget_type;
                    bgTexId = param.col_bg_tex_id;
                    bgColor = param.col_bg_color;
                    bgWidth = param.col_bg_width;
                    bgLMargin = param.col_bg_l_margin;
                    bgTMargin = param.col_bg_t_margin;
                }
                // int col_bg_widget_type = -1;
                // int col_bg_tex_id = -1;
                // 先添加bg
                if (bgWidgetType != -1)
                {
                    // pk::trace("bg_" + data[i] + ", chParam.col_text_align: " + chParam.col_text_align
                    //                 + ", chParam.col_text_align%7: " + chParam.col_text_align%7
                    //                 + ", chParam.widget_l_margin: " + chParam.widget_l_margin);
                    @xw = XWidget(bgWidgetType, bgTexId, "bg" + cellCode, "bg" + data[i]);
                    // xw.pos = pk::point(x+bgLMargin, tableParam.headerHeightTotal+tableParam.rowHeightTotal+bgTMargin);
                    xw.pos = pk::point(x + bgLMargin, table_param.row_height_total + bgTMargin);
                    xw.size = pk::size(bgWidth == -1 ? (colWidth - 2 * bgLMargin) : bgWidth, param.widget_height == -1 ? (lineHeight - 2 * bgTMargin) : param.widget_height);
                    if (bgColor != 0)
                        xw.color = bgColor;
                    // w.text_align = textAlign;
                    if (this.table_param.table_style == X_TABLE_STYLE_GRID || isDummyLine && !ifDummyLineWithBg)
                        xw.visible = false;

                    // xw.z_order = 2000;  //cell bg的z_order范围2000~12000 (max 1000row x 100 col);
                    @xw.widget = this.xdlg_lines.create_widget(xw);
                    xw.id = xw.widget.get_id();
                    // X_TABLE_STYLE_GRID的widget默认不显示, 需用set_displayed_columns设置
                    if (lineType == X_TABLE_LINE_TYPE_HEADER)
                        _header_bg_widgets.insertLast(xw);
                    else if (lineType == X_TABLE_LINE_TYPE_ROW)
                        _row_bg_widgets[table_param.row_count].insertLast(xw);
                    // if (param.col_text_align == TEXT_ALIGN_LEFT && param.widget_l_margin == 0) {
                    //     param.widget_l_margin = 4;
                    //     // pk::trace("chParam.widget_l_margin = 5");
                    // }
                    // // chParam.widget_l_margin = chParam.widget_l_margin==0 ? 5 : chParam.widget_l_margin;
                    // param.widget_t_margin = param.widget_t_margin==0 ? 2 : param.widget_t_margin;
                    // pk::trace("lineType: " + lineType + ", widgetType: " + xw.dlg_itm_type + ", texId: " + xw.tex_id
                    //         + ", code: " + xw.code + ", w.name: " + xw.name
                    //         + ", pos (" + xw.pos.x + ", " + xw.pos.y + ")"
                    //         + ", size (" + xw.size.width + ", " + xw.size.height + ")");
                }
                // pk::trace("data[" + i + "]: " + data[i] + ", param.widget_width: " + param.widget_width);
                @xw = XWidget(widgetType, texId, cellCode, data[i]);
                // xw.pos = pk::point(x+lMargin
                //                     , tableParam.headerHeightTotal+tableParam.rowHeightTotal+tMargin);
                xw.pos = pk::point(x + lMargin, table_param.row_height_total + tMargin);
                xw.size = pk::size(param.widget_width == -1 ? (colWidth - 2 * lMargin) : param.widget_width, param.widget_height == -1 ? (lineHeight - 2 * tMargin) : param.widget_height);
                xw.text_align = textAlign;
                xw.if_req_text_encode = if_req_text_encode;
                // xw.z_order = 15000;  //cell bg的z_order范围15000~25000 (max 1000row x 100 col);
                //  if (widgetType == DLG_ITEM_TYPE_BUTTON1 || widgetType == DLG_ITEM_TYPE_BUTTON3)
                //      w.z_order = 3000;
                //  X_TABLE_STYLE_GRID的widget默认不显示, 需用set_displayed_columns设置
                if (this.table_param.table_style == X_TABLE_STYLE_GRID || isDummyLine && (widgetType != DLG_ITEM_TYPE_TEXT && widgetType != X_DLG_ITEM_TYPE_DYN_TEXT && widgetType != X_DLG_ITEM_TYPE_SLIDER_TEXT))
                {
                    xw.visible = false;
                }

                if (widgetType == DLG_ITEM_TYPE_BUTTON1 || widgetType == DLG_ITEM_TYPE_BUTTON3 || widgetType == X_DLG_ITEM_TYPE_TRANS_BTN3)
                {
                    XButton@ xbtn = this.xdlg_lines.create_xbutton(xw);
                    pk::detail::funcref func0 = pk::button_on_released_t(_callback_xtable_on_button_released);
                    xbtn.btn.on_button_released(func0);
                    if (widgetType == X_DLG_ITEM_TYPE_TRANS_BTN3)
                    {
                        pk::detail::funcref func1 = pk::button_on_pressed_t(_callback_xtable_on_button_pressed);
                        xbtn.btn.on_button_pressed(func1);
                    }
                    xw.id = xbtn.btn.get_id();
                    @xw.widget = cast<pk::widget@>(xbtn.btn);
                }
                else
                {
                    // pk::widget@ w = pub::UI::dlg_create_widget(this.xdlg_main, xw);
                    @xw.widget = this.xdlg_lines.create_widget(xw);
                    xw.id = xw.widget.get_id();
                    // pk::trace("dlg_create_widget: " + xw.id);
                }

                if (lineType == X_TABLE_LINE_TYPE_HEADER)
                    _header_widgets.insertLast(xw);
                else if (lineType == X_TABLE_LINE_TYPE_ROW)
                {
                    // pk::trace("xw.id: " + xw.id);
                    _row_widgets[table_param.row_count].insertLast(xw);
                }

                x += colWidth;
                // XTable风格为"表格"时, x左移1像素，以使下一个单元格的背景左边框可以和前一个单元格的右边框重合
                if (this.table_param.table_style == X_TABLE_STYLE_GRID)
                    x = x - 1;
                // pk::trace("lineType: " + lineType + ", widgetType: " + xw.dlg_itm_type + ", texId: " + xw.tex_id
                //             + ", code: " + xw.code + ", w.name: " + xw.name
                //             + ", pos (" + xw.pos.x + ", " + xw.pos.y + ")"
                //             + ", size (" + xw.size.width + ", " + xw.size.height + ")");
            }

            if (lineType == X_TABLE_LINE_TYPE_HEADER)
            {
                table_param.header_count++; // header_line
                table_param.header_height_total += table_param.header_height + table_param.row_space;
                // tableParam.headerHeightTotal += tableParam.headerHeight;
            }
            else
            {
                table_param.row_count++;
                table_param.row_height_total += table_param.row_height;
                if (this.table_param.table_style == X_TABLE_STYLE_PLAIN)
                    table_param.row_height_total += table_param.row_space;
                this.row_data.insertLast(data);
                this.row_info_data.insertLast(XTRowInfo(isDummyLine, ifDummyLineWithBg));
                // 计算是否需要垂直滚动条
                // set_vscrollbar2();
            }
            // pk::trace("END Adding line for xt_code: " + this.xdlg_main.code + ", lineType: " + lineType + ", tableParam.rowCount: " + tableParam.rowCount);
        } // method add_line

        void create_dlg_xtable(pk::dialog@ parent_dlg, int vis_row_count = -1)
        {
            this.xdlg_main.create(parent_dlg, _tbl_pos, _tbl_size, false);
            // pub::g_xtable_map.set(this.xdlg_main.code, @this);
            // @this.xdlg_main.dialog = parent_dlg.create_dialog(false);
            // this.xdlg_main.dialog.set_pos(dlg_pos);
            // this.xdlg_main.dialog.set_size(dlg_size);

            if (table_param.bg_widget_type != -1)
            {
                _add_backgroud();
            }
            else
            {
                if (this.table_param.table_style == X_TABLE_STYLE_GRID)
                {
                    this.set_background();
                    _add_backgroud();
                }
            }

            // Add xdlg_lines
            @this.xdlg_lines = XDialog("xdlg_lines", "", true, true);
            this.xdlg_lines.ifAddDynXWidgetIntoInternalArray = false;
            this.xdlg_lines.ifAddAllXWidgetIntoInternalArray = false;

            // this.xdlg_lines.create(this.xdlg_main.dialog, pk::point(25, 25), pk::size(_tbl_size.width-50, _tbl_size.height-50), false);
            this.xdlg_lines.create(this.xdlg_main.dialog, pk::point(0, 0), pk::size(_tbl_size.width, _tbl_size.height), false);
            this.xdlg_lines.dialog.set_z_order(1200);

            // Add header line
            if (table_param.has_header)
            {
                add_line(this.header_data, ch_params, X_TABLE_LINE_TYPE_HEADER);
            }

            _calc_max_vis_rows();
            // pk::trace("11111111111 xt_code: " + this.xdlg_main.code + ", tableParam.rowCount: " + tableParam.rowCount);
            // Add sp9_hovered
            @_sp9_hovered_h = this.xdlg_main.dialog.create_sprite9(402); // 402
            _sp9_hovered_h.set_size(_tbl_size.width, this.table_param.row_height);
            //_sp9_hovered_h.set_color(0x40FFFFFF);     //937 color
            //_sp9_hovered_h.set_color(0x80FFFFFF);   //327 color
            _sp9_hovered_h.set_color(0x9070FFFF); // 402 color
            _sp9_hovered_h.set_z_order(1100);     // z_order在cell bg和cell widget之间
            _sp9_hovered_h.set_visible(false);
            @_sp9_hovered_v = this.xdlg_main.dialog.create_sprite9(402); // 327
            //_sp9_hovered_v.set_size(_dlg_size.width, this.tableParam.rowHeight);
            //_sp9_hovered_v.set_color(0x40FFFFFF);     //937 color
            //_sp9_hovered_h.set_color(0x80FFFFFF);   //327 color
            _sp9_hovered_v.set_color(0x9070FFFF); // 402 color
            _sp9_hovered_v.set_z_order(1100);     // z_order在cell bg和cell widget之间
            _sp9_hovered_v.set_visible(false);

            // if (this.tableParam.tableStyle == X_TABLE_STYLE_GRID) {
            // Add scrollbars
            @_hscroll = this.xdlg_main.dialog.create_scrollbar(SB_STYLE_HORZ);
            _hscroll.set_pos(0, _tbl_size.height - SCROLLBAR_PIXEL);
            _hscroll.set_size(_tbl_size.width, SCROLLBAR_PIXEL);
            // hscroll.set_page(1);
            _hscroll.set_step(1, 1);
            _hscroll.set_z_order(5000);
            _hscroll.set_visible(false);
            pk::detail::funcref func0 = pk::scrollbar_on_value_changed_t(_callback_hscrollbar_on_value_changed);
            _hscroll.on_scrollbar_value_changed(func0);
            @_vscroll = this.xdlg_main.dialog.create_scrollbar(SB_STYLE_VERT);
            _vscroll.set_pos(_tbl_size.width - SCROLLBAR_PIXEL, table_param.header_height_total + table_param.row_space);
            _vscroll.set_size(SCROLLBAR_PIXEL, _tbl_size.height - table_param.header_height_total - table_param.row_space);
            // vscroll.set_page(1);
            _vscroll.set_step(this.table_param.row_height - 1, this.table_param.row_height - 1);
            _vscroll.set_z_order(5000);
            _vscroll.set_visible(false);
            pk::detail::funcref func1 = pk::scrollbar_on_value_changed_t(_callback_vscrollbar_on_value_changed);
            _vscroll.on_scrollbar_value_changed(func1);
            // }

            // Reg widget_on_hover_enter & widget_on_hover_leave events
            if (this.enable_widget_hover_event)
            {
                // 注册callback
                pk::detail::funcref func2 = pk::widget_on_hover_enter_t(_callback_xtable_widget_on_hover_enter);
                pk::detail::funcref func3 = pk::widget_on_hover_leave_t(_callback_xtable_widget_on_hover_leave);
                this.xdlg_main.dialog.on_widget_hover_enter(func2);
                this.xdlg_main.dialog.on_widget_hover_leave(func3);
                // this.xdlg_main.dialog.on_widget_hover_enter(on_xtable_widget_on_hover_enter);
                // this.xdlg_main.dialog.on_widget_hover_leave(on_xtable_widget_on_hover_leave);
            }
            int row_widgets_to_add = 0;
            if (vis_row_count > int(this.max_vis_rows) || this.table_param.table_style == X_TABLE_STYLE_GRID)
            {
                // this._isShowingVScroll = true;
                row_widgets_to_add = this.max_vis_rows;
            }
            else
            {
                row_widgets_to_add = vis_row_count;
            }

            // pk::trace("vis_row_count: " + vis_row_count + ", row_widgets_to_add: " + row_widgets_to_add + ", max_vis_rows: " + this.max_vis_rows);
            if (vis_row_count != -1 && row_widgets_to_add > 0)
                this._add_line_widgets(X_TABLE_LINE_TYPE_ROW, row_widgets_to_add);
        } // method create_dlg_xtable

        void set_background(int widget_type = DLG_ITEM_TYPE_SPRITE9, int tex_id = 70, int color = -1, string pic_name = "")
        {
            table_param.bg_widget_type = widget_type;
            table_param.bg_tex_id = tex_id;
            table_param.bg_color = color;
            table_param.bg_pic_file_name = pic_name;
        } // method set_background

        private void _add_backgroud()
        {
            XWidget@ w = XWidget(table_param.bg_widget_type, table_param.bg_tex_id, "bg0", "");
            w.pos = pk::point(0, 0);
            w.size = _tbl_size;
            this.xdlg_main.create_widget(w);
        } // method _add_backgroud

        private void _calc_max_vis_rows()
        {
            int rowHeight = this.table_param.row_height;
            if (this.table_param.table_style == X_TABLE_STYLE_GRID)
                rowHeight = rowHeight - 1;
            // 下面计算出的是能完整显示的行数
            this.max_vis_rows = uint((this.xdlg_lines.dialog.get_size().height - this.table_param.header_height_total + SCROLLBAR_TOLERANCE) / rowHeight);
            // pk::trace("========= this.max_vis_rows: " + this.max_vis_rows + ", 分母: " + (this.xdlg_lines.dialog.get_size().height - this.tableParam.headerHeightTotal + SCROLLBAR_TOLERANCE));
        } // method _calc_max_vis_rows

        private void _callback_vscrollbar_on_value_changed(pk::scrollbar@ scrollbar, int value)
        {
            /*
            int movedRows = int((value+0.4*this.tableParam.rowHeight)/(this.tableParam.rowHeight-1));
            //rowInfoData.length  //总row数
            if (this._firstVisRow != movedRows) {
                this._firstVisRow = movedRows;
                int offset_y = this._firstVisRow*(this.tableParam.rowHeight-1);
                // pk::trace("this._firstVisRow: " + this._firstVisRow);
                // pk::trace("tableParam.rowHeightTotal: " + tableParam.rowHeightTotal + ", xdlg_lines.dialog.get_size().height: " + xdlg_lines.dialog.get_size().height + ", diff: " + (tableParam.rowHeightTotal - this.xdlg_lines.dialog.get_size().height));
                // pk::trace("on_scrollbar_value_changed: " + value + ", offset_y: " + offset_y);
                //if (value % (this.tableParam.rowHeight - 1) == 0)
                set_displayed_columns(this.displayed_cols, 0, -1, pk::point(0, -1*offset_y));
            }
            */
            this._firstVisRow = value;
            refresh_row_display_value(value, -1);

        } // method _callback_vscrollbar_on_value_changed

        private void _callback_hscrollbar_on_value_changed(pk::scrollbar@ scrollbar, int value)
        {
            /*
            int movedRows = int((value+0.4*this.tableParam.rowHeight)/(this.tableParam.rowHeight-1));
            //rowInfoData.length  //总row数
            if (this._firstVisRow != movedRows) {
                this._firstVisRow = movedRows;
                int offset_y = this._firstVisRow*(this.tableParam.rowHeight-1);
                // pk::trace("this._firstVisRow: " + this._firstVisRow);
                // pk::trace("tableParam.rowHeightTotal: " + tableParam.rowHeightTotal + ", xdlg_lines.dialog.get_size().height: " + xdlg_lines.dialog.get_size().height + ", diff: " + (tableParam.rowHeightTotal - this.xdlg_lines.dialog.get_size().height));
                // pk::trace("on_scrollbar_value_changed: " + value + ", offset_y: " + offset_y);
                //if (value % (this.tableParam.rowHeight - 1) == 0)
                set_displayed_columns(this.displayed_cols, 0, -1, pk::point(0, -1*offset_y));
            }
            */
            set_displayed_columns(this.displayed_cols, -1, -1, pk::point(-1 * value, 0));
            // pk::point curr_pos = this.xdlg_lines.dialog.get_pos();
            // int x = curr_pos.x, y = curr_pos.y;
            // this.xdlg_lines.dialog.set_pos(x-value, y);
        } // method _callback_hscrollbar_on_value_changed

        private void _convert_code_to_cell_location(string code, int& inout lineType, int& inout row, int& inout col)
        {
            array<string> arr = code.split("_");
            if (arr[0] == "h" || arr[0] == "bgh")
                lineType = X_TABLE_LINE_TYPE_HEADER;
            else if (arr[0] == "r" || arr[0] == "bgr")
                lineType = X_TABLE_LINE_TYPE_ROW;
            row = parseInt(arr[1]);
            col = parseInt(arr[2]);
        } // method _convert_code_to_cell_location

        // find_scope: 1 - find in header only; 2 - find in row only; 3 - find in all
        private bool _locate_widget_cell(int to_find_id, int& inout lineType, int& inout row, int& inout col, int find_scope = 3, bool ifIncludeBg = false)
        {
            // int to_find_id = to_find.get_id();
            lineType = -1;
            row = -1;
            col = -1;
            // Find in header widgets
            if (find_scope == 1 || find_scope == 3)
            {
                uint arrLen = this._header_widgets.length;
                for (uint i = 0; i < arrLen; i++)
                {
                    if (this._header_widgets[i].id == to_find_id)
                    {
                        // pk::trace("Found in _header_widgets[" + i + "].id: " + _header_widgets[i].id + ", code: " + _header_widgets[i].code);
                        _convert_code_to_cell_location(this._header_widgets[i].code, lineType, row, col);
                        return true;
                    }
                }
                if (ifIncludeBg)
                {
                    arrLen = this._header_bg_widgets.length;
                    for (uint i = 0; i < arrLen; i++)
                    {
                        if (this._header_bg_widgets[i].id == to_find_id)
                        {
                            _convert_code_to_cell_location(this._header_bg_widgets[i].code, lineType, row, col);
                            return true;
                        }
                    }
                }
            }

            // Find in row widgets
            if (find_scope == 2 || find_scope == 3)
            {
                // 尚不知原因, on_hover时总是pk::text@的背景widget被触发，即使设置了Z_order也不起作用
                // 而pk::button@就不会这样
                // 考虑到table里用pk::text@较多，因此先检查_row_bg_widgets，应该可以提高效率
                uint arrLen = this._row_bg_widgets.length;
                uint arrLen2;
                if (ifIncludeBg)
                {
                    for (uint i = 0; i < arrLen; i++)
                    {
                        arrLen2 = this._row_bg_widgets[i].length;
                        // 首先确定该widget是否在此行
                        if (to_find_id >= this._row_bg_widgets[i][0].id && to_find_id <= this._row_bg_widgets[i][arrLen2 - 1].id)
                        {
                            row = i;
                            // 其次确定该widget在此行的哪一列
                            for (uint j = 0; j < arrLen2; j++)
                            {
                                if (to_find_id == this._row_bg_widgets[i][j].id)
                                {
                                    col = j;
                                    // pk::trace("Found in _row_bg_widgets[" + i + "][" + j + "].id: " + _row_bg_widgets[i][j].id + ", code: " + _row_bg_widgets[i][j].code);
                                    lineType = X_TABLE_LINE_TYPE_ROW;
                                    return true;
                                }
                            }
                        }
                    }
                }
                arrLen = this._row_widgets.length;
                // pk::trace("Finding widget: " + to_find_id + ", _row_widgets.length: " + arrLen + ", _row_widgets[0].length" + _row_widgets[0].length);
                for (uint i = 0; i < arrLen; i++)
                {
                    arrLen2 = this._row_widgets[i].length;
                    // 首先确定该widget是否在此行
                    if (to_find_id >= this._row_widgets[i][0].id && to_find_id <= this._row_widgets[i][arrLen2 - 1].id)
                    {
                        row = i;
                        // pk::trace("found in row: " + row);
                        // 其次确定该widget在此行的哪一列
                        for (uint j = 0; j < arrLen2; j++)
                        {
                            if (to_find_id == this._row_widgets[i][j].id)
                            {
                                col = j;
                                // pk::trace("Found in _row_widgets[" + i + "][" + j + "].id: " + _row_widgets[i][j].id + ", code: " + _row_widgets[i][j].code);
                                lineType = X_TABLE_LINE_TYPE_ROW;
                                return true;
                            }
                        }
                    }
                }
            }

            return false;
        } // method locate_widget_cell

        // void set_columns(const array<XWidget@>&in colParams) {
        //     uint arrLen = colParams.length;

        //     for (uint i=0; i<arrLen; i++) {
        //         XTCellParam@ p = colParams[i];
        //         if (p.col_widget_type == -1)
        //             p.col_widget_type = DLG_ITEM_TYPE_TEXT;
        //         p.widget_height = p.widget_height == -1 ? tableParam.rowHeight : p.widget_height;
        //         this.colParams.insertLast(p);
        //     }
        // }

        void refresh_row_display_value(uint from_row = 0, int to_row = -1)
        {
            uint start_row = (from_row < this._firstVisRow ? this._firstVisRow : from_row);
            start_row = start_row - this._firstVisRow;
            uint end_row = ((to_row == -1 || to_row >= int(this._firstVisRow + this.max_vis_rows)) ? uint(this._firstVisRow + this.max_vis_rows - 1) : uint(to_row));
            end_row = end_row - this._firstVisRow;
            if (end_row >= row_data.length)
                end_row = row_data.length - 1;
            // pk::trace("_firstVisRow: " + _firstVisRow + ", max_vis_rows: " + max_vis_rows + ", start_row: " + start_row + ", end_row: " + end_row + ", row_data.length: " + row_data.length + ", this.ch_params.length: " + this.ch_params.length);
            // 所需设置的row在vis_row范围之外，无需设置
            if (start_row > this._firstVisRow + this.max_vis_rows - 1)
                return;

            for (uint i = start_row; i <= end_row; i++)
            {
                uint arrLen = this.ch_params.length;
                for (uint j = 0; j < arrLen; j++)
                {
                    // pk::trace("setting cell: (" + i + ", " + j + ", text_data: [" + (i+this._firstVisRow) + "][" + j + "]=");
                    // pk::trace("            " + pk::decode(row_data[i+this._firstVisRow][j]));
                    _row_widgets[i][j].set_text(row_data[i + this._firstVisRow][j]);
                }
            }
        } // method refresh_row_display_value

        private void _set_hscrollbar()
        {
            if (this.table_param.table_style != X_TABLE_STYLE_GRID)
                return;
            pk::point curr_pos = xdlg_lines.dialog.get_pos();
            pk::size curr_size = xdlg_lines.dialog.get_size();

            // pk::trace("AAAAAAAA vis_cols_width: " + vis_cols_width + ", displayed_cols_width: " + displayed_cols_width + ", hscroll.pos: (" + hscroll.get_pos().x + ", " + hscroll.get_pos().y + ")");
            if (this.vis_cols_width + SCROLLBAR_TOLERANCE < this.displayed_cols_width)
            {
                this._is_showing_hscroll = true;
                // hscroll.set_page(this.vis_cols_width);
                _hscroll.set_page(this.xdlg_lines.dialog.get_size().width - SCROLLBAR_PIXEL);
                _hscroll.set_min_max(0, this.displayed_cols_width);
                _hscroll.set_step(1, 1);
                _hscroll.set_visible(true);
                _vscroll.set_size(SCROLLBAR_PIXEL, _tbl_size.height - table_param.header_height_total - table_param.row_space - SCROLLBAR_PIXEL);
            }
            else
            {
                this._is_showing_hscroll = false;
                _hscroll.set_visible(false);
                _vscroll.set_size(SCROLLBAR_PIXEL, _tbl_size.height - table_param.header_height_total - table_param.row_space);
            }

        } // method _set_hscrollbar

        private void _set_vscrollbar2()
        {
            pk::point curr_pos = xdlg_lines.dialog.get_pos();
            pk::size curr_size = xdlg_lines.dialog.get_size();

            if (this._is_showing_vscroll)
            {
                // pk::trace("Setting vscroll, tableParam.rowCount: " + tableParam.rowCount + ", max_vis_rows: " + max_vis_rows);
                _vscroll.set_step(1, 1);
                _vscroll.set_page(this.max_vis_rows);
                // vscroll.set_min_max(0, this.tableParam.rowCount - this.max_vis_rows);
                _vscroll.set_min_max(0, this.table_param.row_count);
                _vscroll.set_visible(true);
                // 设置xdlg_lines的宽度
                xdlg_lines.dialog.set_size(pk::size(_tbl_size.width - SCROLLBAR_PIXEL, curr_size.height));
                if (_header_outer_border !is null)
                {
                    // pk::trace("_header_outer_border.size before: (" + _header_outer_border.get_size().width + ", " + _header_outer_border.get_size().height + ")");
                    _header_outer_border.set_size(pk::size(_tbl_size.width - SCROLLBAR_PIXEL - 1, table_param.header_height + 2));
                    // pk::trace("_header_outer_border.size after: (" + _header_outer_border.get_size().width + ", " + _header_outer_border.get_size().height + ")");
                }
                // _header_outer_border.set_visible(true);
                _sp9_hovered_h.set_size(_tbl_size.width - SCROLLBAR_PIXEL - 1, this.table_param.row_height);
            }
            else
            {
                _vscroll.set_visible(false);
                // 恢复xdlg_lines的y位置和宽度
                //  xdlg_lines.dialog.set_pos(pk::point(curr_pos.x, tableParam.headerHeightTotal));
                //  xdlg_lines.dialog.set_size(pk::size(_tbl_size.width, curr_size.height));
                //  xdlg_lines.dialog.set_pos(pk::point(curr_pos.x, 0));
                xdlg_lines.dialog.set_size(pk::size(_tbl_size));
                if (_header_outer_border !is null)
                    _header_outer_border.set_size(pk::size(displayed_cols_width + 1, table_param.header_height + 2));
                _sp9_hovered_h.set_size(displayed_cols_width + 1, this.table_param.row_height);
            }
        } // method _set_vscrollbar2

        // 计算是否需要垂直滚动条
        private void _set_vscrollbar3()
        {
            if (this.table_param.table_style != X_TABLE_STYLE_GRID)
                return;
            pk::point curr_pos = xdlg_lines.dialog.get_pos();
            pk::size curr_size = xdlg_lines.dialog.get_size();

            if (table_param.row_height_total - SCROLLBAR_TOLERANCE > _tbl_size.height - table_param.header_height_total)
            {
                int vscrollMax = table_param.row_height_total - SCROLLBAR_TOLERANCE - (_tbl_size.height - table_param.header_height_total);
                this._is_showing_vscroll = true;
                pk::trace(xdlg_main.code + ", rowHeightTotal: " + table_param.row_height_total + ", _tbl_size.height: " + _tbl_size.height + ", headerHeightTotal: " + table_param.header_height_total + ", vscrollMax: " + vscrollMax);
                _vscroll.set_page(xdlg_lines.dialog.get_size().height);
                _vscroll.set_min_max(0, table_param.row_height_total);
                _vscroll.set_visible(true);
                // 设置xdlg_lines的宽度
                xdlg_lines.dialog.set_size(pk::size(_tbl_size.width - SCROLLBAR_PIXEL, curr_size.height));
                pk::trace("_header_outer_border.size before: (" + _header_outer_border.get_size().width + ", " + _header_outer_border.get_size().height + ")");
                _header_outer_border.set_size(pk::size(_tbl_size.width - SCROLLBAR_PIXEL - 1, table_param.header_height + 2));
                pk::trace("_header_outer_border.size after: (" + _header_outer_border.get_size().width + ", " + _header_outer_border.get_size().height + ")");
                // _header_outer_border.set_visible(true);
                _sp9_hovered_h.set_size(_tbl_size.width - SCROLLBAR_PIXEL - 1, this.table_param.row_height);
            }
            else
            {
                this._is_showing_vscroll = false;
                _vscroll.set_visible(false);
                // 恢复xdlg_lines的y位置和宽度
                //  xdlg_lines.dialog.set_pos(pk::point(curr_pos.x, tableParam.headerHeightTotal));
                //  xdlg_lines.dialog.set_size(pk::size(_tbl_size.width, curr_size.height));
                //  xdlg_lines.dialog.set_pos(pk::point(curr_pos.x, 0));
                xdlg_lines.dialog.set_size(pk::size(_tbl_size));
                _header_outer_border.set_size(pk::size(displayed_cols_width + 1, table_param.header_height + 2));
                _sp9_hovered_h.set_size(displayed_cols_width + 1, this.table_param.row_height);
            }
        } // method _set_vscrollbar3

        void close()
        {
            @cell_on_button_released = null;
            @cell_on_button_pressed = null;
            @cell_widget_on_hover_enter = null;
            @cell_widget_on_hover_leave = null;

            // pub::g_xtable_map.delete(this.xdlg_main.code);
            if (@this.xdlg_lines.dialog != null)
            {
                this.xdlg_lines.dialog.close(1);
                this.xdlg_lines.delete();
            }
            if (@this.xdlg_main.dialog != null)
            {
                this.xdlg_main.dialog.close(1);
                this.xdlg_main.delete();
            }
            this.reset();

            // on_xtable_button_released = null;
            // on_xtable_button_pressed = null;
            // on_xtable_widget_on_hover_enter = null;
            // on_xtable_widget_on_hover_leave = null;
        }

    } // class XDlgTable

    /**
     * @brief 打开自动组队选择列表界面
     * ground_weapon_id: -1 for all weapons
     */
    array<int> selector_auto_army(array<AutoArmyData> arr_army_data, dlg_selector_action_type action_type, int ground_weapon_id = -1, pk::point pos = pk::point(-999, -999))
    {
        DlgSelectorParam param = get_dlg_selector_param_auto_army(arr_army_data, action_type, ground_weapon_id);
        int dlg_w = 920, dlg_h = 644;

        if (action_type == DLG_SELECTOR_ACT_AA_MARCH)
        {
            dlg_w = 780;
            dlg_h = 320;
            param.selector_style = pub::DLG_SELECTOR_STYLE_POPUP;
        }
        else if (action_type == DLG_SELECTOR_ACT_AA_MOVE)
        {
            param.selector_style = pub::DLG_SELECTOR_STYLE_STANDARD;
        }
        else if (action_type == DLG_SELECTOR_ACT_AA_SUMMON)
        {
            dlg_w = 988;
            param.selector_style = pub::DLG_SELECTOR_STYLE_STANDARD;
        }

        pub::DlgSelectorAutoArmy@ dlg_selector = pub::DlgSelectorAutoArmy(param);
        int dlg_x = pos.x, dlg_y = pos.y;

        if (pos.x == -999 && pos.y == -999)
        {
            pk::size resolution = pk::get_resolution();
            dlg_x = int((resolution.width - dlg_w) / 2);
            dlg_y = int((resolution.height - dlg_h) / 2);
        }

        dlg_selector.create(pk::point(dlg_x, dlg_y), pk::size(dlg_w, dlg_h));
        // 排序
        if (action_type == DLG_SELECTOR_ACT_AA_MARCH)
        {
            dlg_selector.sort(11, LV_SORT_DSC); // 按组队频次
            dlg_selector.sort(12, LV_SORT_DSC); // 按部队中的可用将领数
            dlg_selector.sort(6, LV_SORT_DSC);  // 按适性
        }
        else if (action_type == DLG_SELECTOR_ACT_AA_MOVE || action_type == DLG_SELECTOR_ACT_AA_SUMMON)
        {
            dlg_selector.sort(11, LV_SORT_DSC); // 按组队频次
            dlg_selector.sort(5, LV_SORT_DSC);  // 按陆上武器
            dlg_selector.sort(2, LV_SORT_DSC);  // 按主将

            if (action_type == DLG_SELECTOR_ACT_AA_SUMMON)
            {
                dlg_selector.sort(1, LV_SORT_DSC); // 按所属
            }
        }

        dlg_selector.open();
        array<int> select_items = dlg_selector.get_selected_items();
        dlg_selector.delete();
        @dlg_selector = null;

        return select_items;
    }

    /**
     * @brief 获取创建自动组队选择列表UI的param
     * ground_weapon_id: -1 for all weapons
     */
    DlgSelectorParam get_dlg_selector_param_auto_army(array<AutoArmyData> arr_army_data, dlg_selector_action_type action_type, int ground_weapon_id)
    {
        DlgSelectorParam param;
        array<array<string>> line_data;
        array<array<int>> line_int_value;
        for (uint i = 0; i < arr_army_data.length; ++i)
        {
            AutoArmyData@ army = arr_army_data[i];
            array<string> data_item = army.to_selector_line_data();
            // data_item[0] = i + "";
            line_data.insertLast(data_item);

            array<int> line_int = army.to_selector_line_int_value();
            // line_int[0] = i;
            line_int_value.insertLast(line_int);
        }

        array<string> arr_weapon_name = {"剑", "枪", "戟", "弓", "骑", "冲车", "井阑", "投石", "木兽"};
        string ground_weapon_name = pk::encode("适性");
        if (ground_weapon_id != -1)
            ground_weapon_name = pk::encode(arr_weapon_name[ground_weapon_id]);

        param.line_data = line_data;
        param.line_int_value = line_int_value;
        param.cols_header = {"id", pk::encode("所属"), pk::encode("主将"), pk::encode("副将"), pk::encode("副将"), pk::encode("陆上"), ground_weapon_name, pk::encode("水上"), pk::encode("水"), pk::encode("光环"), pk::encode("特技"), pk::encode("频率"), pk::encode("人数"), ""};
        param.cols_width = {30, 70, 70, 70, 70, 40, 40, 40, 30, 40, 360, 40, 50, 28};
        param.cols_align = {LV_ALIGN_CENTER, LV_ALIGN_LEFT, LV_ALIGN_LEFT, LV_ALIGN_LEFT, LV_ALIGN_LEFT, LV_ALIGN_CENTER, LV_ALIGN_CENTER, LV_ALIGN_CENTER, LV_ALIGN_CENTER, LV_ALIGN_CENTER, LV_ALIGN_LEFT, LV_ALIGN_CENTER, LV_ALIGN_CENTER, LV_ALIGN_CENTER};
        param.cols_sort = {LV_SORT_ASC, LV_SORT_ASC, LV_SORT_ASC, LV_SORT_ASC, LV_SORT_ASC, LV_SORT_ASC, LV_SORT_ASC, LV_SORT_ASC, LV_SORT_ASC, LV_SORT_ASC, LV_SORT_ASC, LV_SORT_ASC, LV_SORT_ASC, LV_SORT_ASC};
        param.min_selection = 0;
        if (action_type == pub::DLG_SELECTOR_ACT_AA_MARCH)
        {
            param.vis_cols = {2, 3, 4, 6, 8, 9, 10, 11};
            param.max_selection = 1;
        }
        else if (action_type == pub::DLG_SELECTOR_ACT_AA_MOVE)
        {
            param.dlg_title = "移动组队选择";
            param.vis_cols = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11};
            param.max_selection = 9;
        }
        else if (action_type == pub::DLG_SELECTOR_ACT_AA_SUMMON)
        {
            param.dlg_title = "召唤组队选择";
            param.vis_cols = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11};
            param.max_selection = 9;
        }
        param.listview_style = LV_STYLE_COLUMNHEADER | LV_STYLE_VSCROLL | LV_STYLE_CHECKBOX;

        return param;
    }

    /**
     * @brief 打开武将选择列表界面
     * vis_cols: 自定义'任务'列表所显示的列
     * req_stats: 执行任务所需能力，-1: 全部，length需<=5
     * req_skills: 执行任务所需特技，length需<=3
     */
    array<pk::person@> selector_person(array<pk::person@> src_person_array, dlg_selector_action_type action_type, int min = -1, int max = -1, array<int> existing_person_ids = {}, string title = "", string action_btn_text = "", array<int> vis_cols = {}, array<int> req_stats = {}, array<int> req_skills = {}, int action_base_id = -1)
    {
        // 🟡🟡TODO: 2026.04.28 临时清理自动内政官数据，后面再考虑优雅的实现方法，比如增加onPersonChangeService
        // 但注意，还需要确保cpp里的函数是否标准使用set_service。如果很多地方直接person.service=xx，那加了也没用
        pub::clean_auto_affair_data();

        DlgSelectorParam param = get_dlg_selector_param_person(src_person_array, action_type, min, max, existing_person_ids, title, action_btn_text, vis_cols, req_stats, req_skills, action_base_id);
        int dlg_w = 954, dlg_h = 733;

        pub::DlgSelectorPerson@ dlg_selector = pub::DlgSelectorPerson(param);
        int dlg_x, dlg_y;
        // int dlg_x = pos.x, dlg_y = pos.y;

        // if (pos.x == -999 && pos.y == -999)
        // {
        pk::size resolution = pk::get_resolution();
        dlg_x = int((resolution.width - dlg_w) / 2);
        dlg_y = int((resolution.height - dlg_h) / 2);
        // }

        dlg_selector.create(pk::point(dlg_x, dlg_y), pk::size(dlg_w, dlg_h));
        // 排序
        if (action_type == 武将列表类型_探索)
        {
            dlg_selector.sort(武将列表_STAT_政, LV_SORT_DSC);
            dlg_selector.sort(武将列表_REQ_SKILL, LV_SORT_DSC);
            dlg_selector.sort(武将列表_RECOMMENDED, LV_SORT_DSC);
        }
        else if (action_type == 武将列表类型_移动 || action_type == 武将列表类型_召唤)
        {
            dlg_selector.sort(武将列表_ID, LV_SORT_ASC);

            if (action_type == 武将列表类型_召唤)
            {
                dlg_selector.sort(武将列表_DISTRICT, LV_SORT_DSC);
                dlg_selector.sort(武将列表_REQ_TURNS, LV_SORT_ASC); // 所需日数
            }
        }

        dlg_selector.open();
        array<int> select_items = dlg_selector.get_selected_items();
        dlg_selector.delete();
        @dlg_selector = null;

        array<pk::person@> selected_person;
        for (uint i = 0; i < select_items.length; ++i)
        {
            pk::person@ person = src_person_array[select_items[i]];
            selected_person.insertLast(person);
        }

        return selected_person;
    }

    pk::list<pk::person@> selector_person(pk::list<pk::person@> src_person_list, dlg_selector_action_type action_type, int min = -1, int max = -1, pk::list<pk::person@> existing_person_list = {}, string title = "", string action_btn_text = "", array<int> vis_cols = {}, array<int> req_stats = {}, array<int> req_skills = {}, int action_base_id = -1)
    {
        array<int> existing_person_ids;
        int count = existing_person_list.count;

        for (int i = 0; i < count; ++i)
        {
            existing_person_ids.insertLast(existing_person_list[i].id);
        }

        array<pk::person@> arr_person = selector_person(pk::list_to_array(src_person_list), action_type, min, max, existing_person_ids, title, action_btn_text, vis_cols, req_stats, req_skills, action_base_id);

        pk::list<pk::person@> selected_person_list;
        for (uint i = 0; i < arr_person.length; ++i)
        {
            selected_person_list.add(arr_person[i]);
        }

        return selected_person_list;
    }

    /**
     * @brief 获取创建武将选择列表UI的param
     * ground_weapon_id: -1 for all weapons
     */
    DlgSelectorParam get_dlg_selector_param_person(array<pk::person@> arr_person, dlg_selector_action_type action_type, int min = -1, int max = -1, array<int> selected_person_ids = {}, string title = "", string action_btn_text = "", array<int> vis_cols = {}, array<int> req_stats = {}, array<int> req_skills = {}, int action_base_id = -1)
    {
        DlgSelectorParam param;
        int person_id, tmp_int, tmp_int2;
        // 用于计算action所需回合数
        int prev_person_location_id = -1, person_city_id = -1, req_turns = 0;
        // array<array<string>> line_data;
        // array<array<int>> line_int_value;
        uint arr_len = arr_person.length;
        pk::building@ action_base;
        pk::city@ action_city;
        pk::person@ gunshi;

        // 🔵INFO: 因as-lsp不识别`param.cols_header = array<string>(武将列表_末, "")`
        //          因此用如下两行的写法。as-lsp支持后可恢复
        array<string> tmp(武将列表_末, "");
        param.cols_header = tmp;
        param.cols_width = array<int>(武将列表_末, 45);
        param.cols_align = array<int>(武将列表_末, LV_ALIGN_LEFT);
        param.cols_sort = array<int>(武将列表_末, LV_SORT_ASC);
        param.selected_obj_ids = selected_person_ids;
        param.obj_id_column = 武将列表_ID;

        if (action_type == 武将列表类型_探索)
        {
            param.dlg_title = (title == "" ? "实行武将选择" : title);
            param.action_btn_text = (action_btn_text == "" ? "探索" : action_btn_text);
            param.cols_header[武将列表_REQ_SKILL] = pk::encode("眼力");

            if (arr_len > 0)
            {
                pk::person@ person = arr_person[0];

                if (person !is null)
                {
                    int action_base_id0 = person.service;
                    int force_id = person.force_id;

                    if (pk::is_valid_force_id(force_id) && pk::is_valid_base_id(action_base_id0))
                    {
                        pk::force@ force = pk::get_force(force_id);
                        @action_base = pk::get_building(action_base_id0);
                        @action_city = pk::get_city(pk::get_city_id(action_base.pos));
                        int gunshi_id = force.gunshi;
                        @gunshi = pk::get_person(gunshi_id);

                        // pk::trace("00000000 gunshi: " + pk::decode(pk::get_name(gunshi)) + ", actor: " + pk::decode(pk::get_name(person)) + ", action_base: " + pk::decode(pk::get_name(action_base)));
                    }
                }
            }
        }
        else if (action_type == 武将列表类型_移动)
        {
            param.dlg_title = (title == "" ? "移动武将选择" : title);
            param.action_btn_text = (action_btn_text == "" ? "移动" : action_btn_text);
        }
        else if (action_type == 武将列表类型_召唤)
        {
            param.dlg_title = (title == "" ? "召唤武将选择" : title);
            param.action_btn_text = (action_btn_text == "" ? "召唤" : action_btn_text);

            @action_base = pk::get_building(action_base_id);
            @action_city = pk::get_city(pk::get_city_id(action_base.pos));
        }
        else
        {
            for (uint j = 0; j < req_skills.length; ++j)
            {
                int req_skill = req_skills[j];
                if (req_skill < 0)
                    continue;

                param.cols_header[武将列表_REQ_SKILL + j] = pk::get_name(pk::get_skill(req_skill));
            }
        }

        for (uint i = 0; i < arr_len; ++i)
        {
            pk::person@ person = arr_person[i];
            if (person is null)
                continue;

            person_id = person.id;
            array<int> line_int_value(武将列表_末, -1);
            array<string> line_data(武将列表_末, "");

            line_int_value[武将列表_ID] = person_id;
            line_data[武将列表_ID] = formatInt(person_id);

            tmp_int = person.shoubyou;
            line_int_value[武将列表_SHOUBYOU] = tmp_int;
            line_data[武将列表_SHOUBYOU] = pk::encode(伤病_彩色[tmp_int]);

            line_int_value[武将列表_NAME] = person_id;
            line_data[武将列表_NAME] = 伤病颜色[tmp_int] + pk::get_name(person);

            line_int_value[武将列表_NAME_READ] = 0;
            line_data[武将列表_NAME_READ] = person.name_read;

            line_int_value[武将列表_FORCE] = person.force_id;
            line_data[武将列表_FORCE] = person.query_string(PERSON_PROP_FORCE);

            line_int_value[武将列表_SERVICE] = person.service;
            line_data[武将列表_SERVICE] = person.query_string(PERSON_PROP_SERVICE);

            line_int_value[武将列表_LOCATION] = person.location;
            line_data[武将列表_LOCATION] = person.query_string(PERSON_PROP_LOCATION);

            tmp_int = person.age;
            line_int_value[武将列表_AGE] = tmp_int;
            line_data[武将列表_AGE] = formatInt(tmp_int);

            line_int_value[武将列表_SEX] = person.sex;
            line_data[武将列表_SEX] = person.query_string(PERSON_PROP_SEX);

            line_int_value[武将列表_APPEARANCE] = person.appearance;
            line_data[武将列表_APPEARANCE] = person.query_string(PERSON_PROP_APPEARANCE);

            line_int_value[武将列表_BIRTH] = person.birth;
            line_data[武将列表_BIRTH] = person.query_string(PERSON_PROP_BIRTH);

            line_int_value[武将列表_DEATH] = person.death;
            line_data[武将列表_DEATH] = person.query_string(PERSON_PROP_DEATH);

            line_int_value[武将列表_CASUE_OF_DEATH] = person.cause_of_death;
            line_data[武将列表_CASUE_OF_DEATH] = person.query_string(PERSON_PROP_CASUE_OF_DEATH);

            line_int_value[武将列表_KETSUEN] = person.ketsuen;
            line_data[武将列表_KETSUEN] = person.query_string(PERSON_PROP_KETSUEN);

            line_int_value[武将列表_FATHER] = person.father;
            line_data[武将列表_FATHER] = person.query_string(PERSON_PROP_FATHER);

            line_int_value[武将列表_MOTHER] = person.mother;
            line_data[武将列表_MOTHER] = person.query_string(PERSON_PROP_MOTHER);

            line_int_value[武将列表_GENERATION] = person.generation;
            line_data[武将列表_GENERATION] = person.query_string(PERSON_PROP_GENERATION);

            line_int_value[武将列表_SPOUSE] = person.spouse;
            line_data[武将列表_SPOUSE] = person.query_string(PERSON_PROP_SPOUSE);

            line_int_value[武将列表_GIKYOUDAI] = person.gikyoudai;
            line_data[武将列表_GIKYOUDAI] = person.query_string(PERSON_PROP_GIKYOUDAI);

            line_int_value[武将列表_AISHOU] = person.aishou;
            line_data[武将列表_AISHOU] = person.query_string(PERSON_PROP_AISHOU);

            line_int_value[武将列表_TONE] = person.tone;
            line_data[武将列表_TONE] = person.query_string(PERSON_PROP_TONE);

            line_int_value[武将列表_DISTRICT] = person.district;
            line_data[武将列表_DISTRICT] = person.query_string(PERSON_PROP_DISTRICT);

            line_int_value[武将列表_DISTRICT_NO] = person.district;
            line_data[武将列表_DISTRICT_NO] = person.query_string(PERSON_PROP_DISTRICT_NO);

            tmp_int = person.mibun;
            line_int_value[武将列表_MIBUN] = person.mibun;
            line_data[武将列表_MIBUN] = pk::encode(身份_彩色[tmp_int]);

            line_int_value[武将列表_LOYALTY] = (tmp_int == 身份_君主 ? 255 : person.loyalty);
            line_data[武将列表_LOYALTY] = person.query_string(PERSON_PROP_LOYALTY);

            line_int_value[武将列表_RANK] = person.rank;
            line_data[武将列表_RANK] = person.query_string(PERSON_PROP_RANK);

            line_int_value[武将列表_APPEARING_KUNSHU] = person.appearing_kunshu;
            line_data[武将列表_APPEARING_KUNSHU] = person.query_string(PERSON_PROP_APPEARING_KUNSHU);

            tmp_int = person.stat[武将能力_统率];
            tmp_int2 = tmp_int;
            line_int_value[武将列表_STAT_统] = tmp_int;
            line_data[武将列表_STAT_统] = formatInt(tmp_int);

            tmp_int = person.stat[武将能力_武力];
            tmp_int2 += tmp_int;
            line_int_value[武将列表_STAT_武] = tmp_int;
            line_data[武将列表_STAT_武] = formatInt(tmp_int);

            tmp_int = person.stat[武将能力_智力];
            tmp_int2 += tmp_int;
            line_int_value[武将列表_STAT_智] = tmp_int;
            line_data[武将列表_STAT_智] = formatInt(tmp_int);

            tmp_int = person.stat[武将能力_政治];
            tmp_int2 += tmp_int;
            line_int_value[武将列表_STAT_政] = tmp_int;
            line_data[武将列表_STAT_政] = formatInt(tmp_int);

            tmp_int = person.stat[武将能力_魅力];
            tmp_int2 += tmp_int;
            line_int_value[武将列表_STAT_魅] = tmp_int;
            line_data[武将列表_STAT_魅] = formatInt(tmp_int);

            line_int_value[武将列表_STAT_SUM] = tmp_int2;
            line_data[武将列表_STAT_SUM] = formatInt(tmp_int2);

            tmp_int = person.skill;
            line_int_value[武将列表_SKILL] = (tmp_int >= 0 ? tmp_int : 65535);
            if (tmp_int >= 0)
            {
                pk::skill@ skill = pk::get_skill(tmp_int);
                line_data[武将列表_SKILL] = pk::get_name(skill);
                line_data[武将列表_SKILL_DESC] = skill.desc;
            }

            tmp_int2 = person.kouseki;
            line_int_value[武将列表_KOUSEKI] = tmp_int2;
            line_data[武将列表_KOUSEKI] = person.query_string(PERSON_PROP_KOUSEKI);

            tmp_int = person.skill2;
            line_int_value[武将列表_SKILL2] = (tmp_int >= 0 ? tmp_int : 65535);
            if (tmp_int >= 0)
            {
                pk::skill@ skill = pk::get_skill(tmp_int);
                line_data[武将列表_SKILL2] = pub::person::get_skill_name_kouseki(tmp_int, tmp_int2, pk::get_kouseki_limit(0));
            }

            tmp_int = person.skill3;
            line_int_value[武将列表_SKILL3] = (tmp_int >= 0 ? tmp_int : 65535);
            if (tmp_int >= 0)
            {
                pk::skill@ skill = pk::get_skill(tmp_int);
                line_data[武将列表_SKILL3] = pub::person::get_skill_name_kouseki(tmp_int, tmp_int2, pk::get_kouseki_limit(1));
            }

            // 💡HINT: 2026.05.7 大家认为'下阶'容易引起混淆，不再显示下阶，只显示'需功'
            // tmp_int = pub::person::get_next_skill(person);
            // line_int_value[武将列表_NEXT_SKILL] = (tmp_int >= 0 ? tmp_int : 65535);
            // if (tmp_int >= 0)
            // {
            //     pk::skill@ skill = pk::get_skill(tmp_int);
            //     if (skill !is null)
            //         line_data[武将列表_NEXT_SKILL] = "\x1b[25x" + pub::string::remove_s11_color_code(pk::get_name(skill));
            //     else
            //         pk::trace("invalid get_next_skill: " + tmp_int + ", person: " + pk::decode(line_data[武将列表_NAME]));
            // }

            tmp_int = pub::person::get_next_skill_required_kouseki(person);
            line_int_value[武将列表_NEXT_SKILL_KOUSEKI] = tmp_int;
            line_data[武将列表_NEXT_SKILL_KOUSEKI] = tmp_int == 0 ? "---" : formatInt(tmp_int);

            tmp_int = person.tekisei[兵种_枪兵];
            line_int_value[武将列表_TEKISEI_枪] = tmp_int;
            line_data[武将列表_TEKISEI_枪] = pub::person::get_tekisei_level(tmp_int);

            tmp_int = person.tekisei[兵种_戟兵];
            line_int_value[武将列表_TEKISEI_戟] = tmp_int;
            line_data[武将列表_TEKISEI_戟] = pub::person::get_tekisei_level(tmp_int);

            tmp_int = person.tekisei[兵种_弩兵];
            line_int_value[武将列表_TEKISEI_弩] = tmp_int;
            line_data[武将列表_TEKISEI_弩] = pub::person::get_tekisei_level(tmp_int);

            tmp_int = person.tekisei[兵种_骑兵];
            line_int_value[武将列表_TEKISEI_骑] = tmp_int;
            line_data[武将列表_TEKISEI_骑] = pub::person::get_tekisei_level(tmp_int);

            tmp_int = person.tekisei[兵种_兵器];
            line_int_value[武将列表_TEKISEI_兵器] = tmp_int;
            line_data[武将列表_TEKISEI_兵器] = pub::person::get_tekisei_level(tmp_int);

            tmp_int = person.tekisei[兵种_水军];
            line_int_value[武将列表_TEKISEI_水] = tmp_int;
            line_data[武将列表_TEKISEI_水] = pub::person::get_tekisei_level(tmp_int);

            tmp_int = person.command;
            line_int_value[武将列表_COMMAND] = tmp_int;
            line_data[武将列表_COMMAND] = formatInt(tmp_int);

            tmp_int = person.query_value(PERSON_PROP_ITEM_COUNT);
            line_int_value[武将列表_ITEM_COUNT] = tmp_int;
            line_data[武将列表_ITEM_COUNT] = formatInt(tmp_int);

            tmp_int = person.query_value(PERSON_PROP_PAY);
            line_int_value[武将列表_PAY] = (person.mibun == 身份_君主 ? 255 : tmp_int);
            line_data[武将列表_PAY] = formatInt(tmp_int);

            tmp_int = person.order;
            line_int_value[武将列表_ORDER] = tmp_int;
            line_data[武将列表_ORDER] = person.query_string(PERSON_PROP_ORDER);

            tmp_int = person.target[0];
            line_int_value[武将列表_ORDER_TARGET] = tmp_int;
            line_data[武将列表_ORDER_TARGET] = person.query_string(PERSON_PROP_ORDER_TARGET);

            tmp_int = person.order_timer;
            line_int_value[武将列表_ORDER_TIMER] = tmp_int;
            line_data[武将列表_ORDER_TIMER] = person.query_string(PERSON_PROP_ORDER_TIMER);

            tmp_int = person.action_done ? 1 : 0;
            line_int_value[武将列表_IS_ACTION_DONE] = tmp_int;
            line_data[武将列表_IS_ACTION_DONE] = pk::encode(行动状态_彩色[tmp_int]);

            tmp_int = person.estimated_death ? 1 : 0;
            line_int_value[武将列表_IS_ESTIMATED_DEATH] = tmp_int;
            line_data[武将列表_IS_ESTIMATED_DEATH] = pk::encode(person.estimated_death ? "\x1b[29x○" : "");

            tmp_int = person.giri;
            line_int_value[武将列表_GIRI] = tmp_int;
            line_data[武将列表_GIRI] = person.query_string(PERSON_PROP_GIRI);

            tmp_int = person.ambition;
            line_int_value[武将列表_AMBITION] = tmp_int;
            line_data[武将列表_AMBITION] = person.query_string(PERSON_PROP_AMBITION);

            tmp_int = person.character;
            line_int_value[武将列表_CHARACTER] = tmp_int;
            line_data[武将列表_CHARACTER] = person.query_string(PERSON_PROP_CHARACTER);

            line_data[武将列表_LIKED] = pub::person::get_names({person.liked[0], person.liked[1], person.liked[2], person.liked[3], person.liked[4]});
            line_data[武将列表_DISLIKED] = pub::person::get_names({person.disliked[0], person.disliked[1], person.disliked[2], person.disliked[3], person.disliked[4]});

            if (action_type == 武将列表类型_探索)
            {
                bool has_skill = pk::has_skill(person, 特技_眼力);
                line_int_value[武将列表_REQ_SKILL] = has_skill ? 1 : 0;
                line_data[武将列表_REQ_SKILL] = pk::encode(has_skill ? "\x1b[2x○" : "×");

                param.req_skills[0] = 特技_眼力;
                param.cols_header[武将列表_REQ_SKILL] = pk::encode("眼力");

                bool recommended = false;
                if (gunshi !is null && pk::is_alive(gunshi) && action_city !is null)
                {
                    // pk::trace("gunshi: " + pk::decode(pk::get_name(gunshi)) + ", actor: " + pk::decode(pk::get_name(person)) + ", action_city: " + pk::decode(pk::get_name(action_city)));
                    recommended = pk::search_gunshi_recommended(gunshi, person, action_city);
                }

                line_int_value[武将列表_RECOMMENDED] = recommended ? 1 : 0;
                line_data[武将列表_RECOMMENDED] = pk::encode(recommended ? "\x1b[2x○" : "×");
            }
            else if (action_type == 武将列表类型_召唤)
            {
                int person_location_id = person.location;

                if (person_location_id != prev_person_location_id)
                {
                    prev_person_location_id = person_location_id;

                    pk::building@ person_location = pk::get_building(person_location_id);
                    person_city_id = pk::get_city_id(person_location.pos);
                    req_turns = pk::max(1, pk::get_city_distance(person_city_id, action_city.id));
                }
                // pk::trace("person_city_id: " + pk::decode(pk::get_name(pk::get_city(person_city_id))) + ", action_city: " + pk::decode(pk::get_name(action_city)));
                // int req_turns = pk::get_city_distance(person.location, action_city.id);
                line_int_value[武将列表_REQ_TURNS] = req_turns;
                line_data[武将列表_REQ_TURNS] = formatInt(req_turns * 10);
            }
            else
            {
                for (uint j = 0; j < req_skills.length; ++j)
                {
                    int req_skill = req_skills[j];
                    if (req_skill < 0)
                        continue;

                    param.req_skills[j] = req_skill;
                    bool has_skill = pk::has_skill(person, req_skill);
                    line_int_value[武将列表_REQ_SKILL + j] = has_skill ? 1 : 0;
                    line_data[武将列表_REQ_SKILL + j] = pk::encode(has_skill ? "\x1b[2x○" : "×");
                }
            }

            auto person_p = ch::get_person_p(person_id);
            tmp_int = person_p.spec_id;
            if (ch::is_valid_spec_id(tmp_int))
            {
                line_int_value[武将列表_SPEC] = tmp_int;
                line_data[武将列表_SPEC] = pk::encode(ch::get_spec_name(tmp_int));

                int county_type = COUNTY_LIST[tmp_int][1];
                line_int_value[武将列表_SPEC_TYPE] = county_type;
                line_data[武将列表_SPEC_TYPE] = pk::encode(ch::get_spec_type_name(county_type));
            }

            tmp_int = person_p.auto_affairs_role;
            line_int_value[武将列表_AUTO_AFFAIR] = tmp_int - 1;
            line_data[武将列表_AUTO_AFFAIR] = pk::encode(pub::get_auto_affair_name(tmp_int - 1));

            param.line_int_value.insertLast(line_int_value);
            param.line_data.insertLast(line_data);
        }

        param.selector_style = DLG_SELECTOR_STYLE_STANDARD;
        param.up_area_type = DLG_SELECTOR_AREA_ONE_LINE_BUTTON;
        param.down_area_type = DLG_SELECTOR_AREA_ONE_LINE_BUTTON;
        param.min_selection = 0;

        param.cols_header[武将列表_ID] = "id";

        param.cols_header[武将列表_NAME] = pk::encode("武将");
        param.cols_width[武将列表_NAME] = 75;

        param.cols_header[武将列表_NAME_READ] = pk::encode("读音");
        param.cols_width[武将列表_NAME_READ] = 75;

        param.cols_header[武将列表_FORCE] = pk::encode("势力");
        param.cols_width[武将列表_FORCE] = 75;

        param.cols_header[武将列表_SERVICE] = pk::encode("所属");
        param.cols_width[武将列表_SERVICE] = 75;

        param.cols_header[武将列表_LOCATION] = pk::encode("所在");
        param.cols_width[武将列表_LOCATION] = 75;

        param.cols_header[武将列表_AGE] = pk::encode("年龄");
        param.cols_align[武将列表_AGE] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_AGE] = LV_SORT_DSC;

        param.cols_header[武将列表_SEX] = pk::encode("性别");
        param.cols_align[武将列表_SEX] = LV_ALIGN_CENTER;

        param.cols_header[武将列表_APPEARANCE] = pk::encode("登场");

        param.cols_header[武将列表_BIRTH] = pk::encode("出生");

        param.cols_header[武将列表_DEATH] = pk::encode("死亡");

        param.cols_header[武将列表_CASUE_OF_DEATH] = pk::encode("死因");

        param.cols_header[武将列表_KETSUEN] = pk::encode("血缘");
        param.cols_width[武将列表_KETSUEN] = 70;

        param.cols_header[武将列表_FATHER] = pk::encode("父");
        param.cols_width[武将列表_FATHER] = 70;

        param.cols_header[武将列表_MOTHER] = pk::encode("母");
        param.cols_width[武将列表_MOTHER] = 70;

        param.cols_header[武将列表_GENERATION] = pk::encode("代数");

        param.cols_header[武将列表_SPOUSE] = pk::encode("配偶");
        param.cols_width[武将列表_SPOUSE] = 70;

        param.cols_header[武将列表_GIKYOUDAI] = pk::encode("义兄弟");
        param.cols_width[武将列表_GIKYOUDAI] = 70;

        param.cols_header[武将列表_AISHOU] = pk::encode("相性");
        param.cols_align[武将列表_AISHOU] = LV_ALIGN_CENTER;

        param.cols_header[武将列表_TONE] = "id";

        param.cols_header[武将列表_DISTRICT] = pk::encode("军团");
        param.cols_width[武将列表_DISTRICT] = 90;

        param.cols_header[武将列表_MIBUN] = pk::encode("身份");
        param.cols_width[武将列表_MIBUN] = 55;
        param.cols_align[武将列表_MIBUN] = LV_ALIGN_CENTER;

        param.cols_header[武将列表_RANK] = pk::encode("官职");
        param.cols_width[武将列表_RANK] = 90;

        param.cols_header[武将列表_APPEARING_KUNSHU] = pk::encode("出仕");

        param.cols_header[武将列表_LOYALTY] = pk::encode("忠诚");
        param.cols_align[武将列表_LOYALTY] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_LOYALTY] = LV_SORT_DSC;

        param.cols_header[武将列表_KOUSEKI] = pk::encode("功绩");
        param.cols_width[武将列表_KOUSEKI] = 60;
        param.cols_align[武将列表_KOUSEKI] = LV_ALIGN_RIGHT;
        param.cols_sort[武将列表_KOUSEKI] = LV_SORT_DSC;

        param.cols_header[武将列表_STAT_统] = pk::encode("统率");
        param.cols_align[武将列表_STAT_统] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_STAT_统] = LV_SORT_DSC;

        param.cols_header[武将列表_STAT_武] = pk::encode("武力");
        param.cols_align[武将列表_STAT_武] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_STAT_武] = LV_SORT_DSC;

        param.cols_header[武将列表_STAT_智] = pk::encode("智力");
        param.cols_align[武将列表_STAT_智] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_STAT_智] = LV_SORT_DSC;

        param.cols_header[武将列表_STAT_政] = pk::encode("政治");
        param.cols_align[武将列表_STAT_政] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_STAT_政] = LV_SORT_DSC;

        param.cols_header[武将列表_STAT_魅] = pk::encode("魅力");
        param.cols_align[武将列表_STAT_魅] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_STAT_魅] = LV_SORT_DSC;

        param.cols_header[武将列表_STAT_SUM] = pk::encode("五维");
        param.cols_align[武将列表_STAT_SUM] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_STAT_SUM] = LV_SORT_DSC;

        param.cols_header[武将列表_SKILL] = pk::encode("特技");
        param.cols_align[武将列表_SKILL] = LV_ALIGN_CENTER;

        param.cols_header[武将列表_SKILL_DESC] = pk::encode("特技说明");
        param.cols_width[武将列表_SKILL_DESC] = 480;

        param.cols_header[武将列表_SKILL2] = pk::encode("一阶");
        param.cols_align[武将列表_SKILL2] = LV_ALIGN_CENTER;

        param.cols_header[武将列表_SKILL3] = pk::encode("二阶");
        param.cols_align[武将列表_SKILL3] = LV_ALIGN_CENTER;

        param.cols_header[武将列表_NEXT_SKILL] = pk::encode("下阶");
        param.cols_align[武将列表_NEXT_SKILL] = LV_ALIGN_CENTER;

        param.cols_header[武将列表_NEXT_SKILL_KOUSEKI] = pk::encode("升阶需");
        param.cols_width[武将列表_NEXT_SKILL_KOUSEKI] = 65;
        param.cols_align[武将列表_NEXT_SKILL_KOUSEKI] = LV_ALIGN_RIGHT;

        param.cols_header[武将列表_TEKISEI_枪] = pk::encode("枪兵");
        param.cols_align[武将列表_TEKISEI_枪] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_TEKISEI_枪] = LV_SORT_DSC;

        param.cols_header[武将列表_TEKISEI_戟] = pk::encode("戟兵");
        param.cols_align[武将列表_TEKISEI_戟] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_TEKISEI_戟] = LV_SORT_DSC;

        param.cols_header[武将列表_TEKISEI_弩] = pk::encode("弩兵");
        param.cols_align[武将列表_TEKISEI_弩] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_TEKISEI_弩] = LV_SORT_DSC;

        param.cols_header[武将列表_TEKISEI_骑] = pk::encode("骑兵");
        param.cols_align[武将列表_TEKISEI_骑] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_TEKISEI_骑] = LV_SORT_DSC;

        param.cols_header[武将列表_TEKISEI_兵器] = pk::encode("兵器");
        param.cols_align[武将列表_TEKISEI_兵器] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_TEKISEI_兵器] = LV_SORT_DSC;

        param.cols_header[武将列表_TEKISEI_水] = pk::encode("水军");
        param.cols_align[武将列表_TEKISEI_水] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_TEKISEI_水] = LV_SORT_DSC;

        param.cols_header[武将列表_SHOUBYOU] = pk::encode("伤病");
        param.cols_align[武将列表_SHOUBYOU] = LV_ALIGN_CENTER;

        param.cols_header[武将列表_COMMAND] = pk::encode("指挥");
        param.cols_width[武将列表_COMMAND] = 60;
        param.cols_align[武将列表_COMMAND] = LV_ALIGN_RIGHT;
        param.cols_sort[武将列表_COMMAND] = LV_SORT_DSC;

        param.cols_header[武将列表_ITEM_COUNT] = pk::encode("道具");
        param.cols_align[武将列表_ITEM_COUNT] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_ITEM_COUNT] = LV_SORT_DSC;

        param.cols_header[武将列表_PAY] = pk::encode("俸禄");
        param.cols_align[武将列表_PAY] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_PAY] = LV_SORT_DSC;

        param.cols_header[武将列表_ORDER] = pk::encode("命令");
        param.cols_width[武将列表_ORDER] = 100;

        param.cols_header[武将列表_ORDER_TARGET] = pk::encode("目标");
        param.cols_width[武将列表_ORDER_TARGET] = 90;

        param.cols_header[武将列表_ORDER_TIMER] = pk::encode("期间");
        param.cols_align[武将列表_ORDER_TIMER] = LV_ALIGN_CENTER;
        param.cols_width[武将列表_ORDER_TIMER] = 70;

        param.cols_header[武将列表_IS_ACTION_DONE] = pk::encode("行动");
        param.cols_align[武将列表_IS_ACTION_DONE] = LV_ALIGN_CENTER;

        param.cols_header[武将列表_IS_ESTIMATED_DEATH] = pk::encode("将死");
        param.cols_align[武将列表_IS_ESTIMATED_DEATH] = LV_ALIGN_CENTER;

        param.cols_header[武将列表_GIRI] = pk::encode("义理");
        param.cols_align[武将列表_GIRI] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_GIRI] = LV_SORT_DSC;

        param.cols_header[武将列表_AMBITION] = pk::encode("野心");
        param.cols_align[武将列表_AMBITION] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_AMBITION] = LV_SORT_DSC;

        param.cols_header[武将列表_CHARACTER] = pk::encode("性格");
        param.cols_align[武将列表_CHARACTER] = LV_ALIGN_CENTER;

        param.cols_header[武将列表_KETSUEN] = pk::encode("血缘");
        param.cols_width[武将列表_KETSUEN] = 240;

        param.cols_header[武将列表_LIKED] = pk::encode("喜爱");
        param.cols_width[武将列表_LIKED] = 240;

        param.cols_header[武将列表_DISLIKED] = pk::encode("厌恶");
        param.cols_width[武将列表_DISLIKED] = 240;

        param.cols_header[武将列表_RECOMMENDED] = pk::encode("推荐");
        param.cols_align[武将列表_RECOMMENDED] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_RECOMMENDED] = LV_SORT_DSC;

        param.cols_header[武将列表_REQ_TURNS] = pk::encode("日数");
        param.cols_align[武将列表_REQ_TURNS] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_REQ_TURNS] = LV_SORT_ASC;

        param.cols_align[武将列表_REQ_SKILL] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_REQ_SKILL] = LV_SORT_DSC;

        param.cols_align[武将列表_REQ_SKILL2] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_REQ_SKILL2] = LV_SORT_DSC;

        param.cols_align[武将列表_REQ_SKILL3] = LV_ALIGN_CENTER;
        param.cols_sort[武将列表_REQ_SKILL3] = LV_SORT_DSC;

        param.cols_header[武将列表_SPEC] = pk::encode("县城");
        param.cols_width[武将列表_SPEC] = 80;

        param.cols_header[武将列表_SPEC_TYPE] = pk::encode("类型");
        param.cols_align[武将列表_SPEC_TYPE] = LV_ALIGN_CENTER;
        param.cols_width[武将列表_SPEC_TYPE] = 60;

        param.cols_header[武将列表_AUTO_AFFAIR] = pk::encode("内政官");
        param.cols_align[武将列表_AUTO_AFFAIR] = LV_ALIGN_CENTER;
        param.cols_width[武将列表_AUTO_AFFAIR] = 60;

        if (vis_cols.length != 0)
            param.vis_cols = vis_cols;
        else
        {
            if (action_type == 武将列表类型_探索)
            {
                param.vis_cols = {武将列表_NAME, 武将列表_MIBUN, 武将列表_RECOMMENDED, 武将列表_STAT_统, 武将列表_STAT_武, 武将列表_STAT_智, 武将列表_STAT_政, 武将列表_STAT_魅, 武将列表_REQ_SKILL, 武将列表_AUTO_AFFAIR, 武将列表_KOUSEKI};
            }
            else if (action_type == 武将列表类型_移动 || action_type == 武将列表类型_召唤)
            {
                param.vis_cols = {武将列表_NAME,
                                  武将列表_MIBUN,
                                  武将列表_STAT_统,
                                  武将列表_STAT_武,
                                  武将列表_STAT_智,
                                  武将列表_STAT_政,
                                  武将列表_STAT_魅,
                                  武将列表_SKILL,
                                  武将列表_SKILL2,
                                  武将列表_SKILL3,
                                  武将列表_AUTO_AFFAIR,
                                  武将列表_TEKISEI_枪,
                                  武将列表_TEKISEI_戟,
                                  武将列表_TEKISEI_弩,
                                  武将列表_TEKISEI_骑,
                                  武将列表_TEKISEI_兵器,
                                  武将列表_TEKISEI_水,
                                  武将列表_KOUSEKI};

                if (action_type == 武将列表类型_移动)
                {
                    param.vis_cols.insertAt(2, 武将列表_RANK);
                }
                if (action_type == 武将列表类型_召唤)
                {
                    param.vis_cols.insertAt(1, 武将列表_REQ_TURNS);
                    param.vis_cols.insertAt(1, 武将列表_LOCATION);
                    param.vis_cols.insertAt(1, 武将列表_DISTRICT);
                }
            }
        }

        if (min != -1)
            param.min_selection = min;

        if (max == -1)
            param.max_selection = 9;
        else
            param.max_selection = max;

        param.listview_style = LV_STYLE_COLUMNHEADER | LV_STYLE_VSCROLL | LV_STYLE_HSCROLL | LV_STYLE_CHECKBOX;

        return param;
    }

    // 通用选择菜单配置类
    class DlgSelectorParam
    {
        array<array<string>> line_data;   // 二维数组，对应表格中的[行][列]显示的数据
        array<array<int>> line_int_value; // 二维数组，对应表格中的[行][列]的int数据，用于排序
        array<string> cols_header;        // 每列的标题文本
        array<int> cols_width;            // 每列的列宽
        array<int> cols_align;            // 每列的文本对齐方式
        array<int> cols_sort;             // 每列的默认排序方式
        array<int> vis_cols;              // 显示的列
        array<int> selected_obj_ids;      // 初始化时，Listview选中的obj_id
        uint obj_id_column = 0;           // obj_id所在的列
        array<int> req_skills(3, -1);     // action所需的skill_id
        dlg_selector_style selector_style = DLG_SELECTOR_STYLE_POPUP;
        string dlg_title = "选择武将"; // 当STANDARD时，显示的标题
        string action_btn_text = "任务";
        // dlg_selector_pos_size_type position_type = DLG_SELECTOR_POS_SIZE_AUTO;
        pk::point parent_dlg_pos; // 当position_type为AUTO时，需提供
        pk::size parent_dlg_size; // 当position_type为AUTO时，需提供
        pk::point src_widget_pos; // 打开selector的触发widget的pos，当position_type为AUTO时，需提供
        pk::size src_widget_size; // 打开selector的触发widget的size，当position_type为AUTO时，需提供
        int listview_style = LV_STYLE_VSCROLL;
        uint min_selection = 1; // 最小选择的数量
        uint max_selection = 1; // 最大选择的数量
        dlg_selector_area_type up_area_type = DLG_SELECTOR_AREA_NONE;
        dlg_selector_area_type down_area_type = DLG_SELECTOR_AREA_NONE;

        void reset()
        {
            line_data.resize(0);
            cols_header.resize(0);
            cols_width.resize(0);
            cols_align.resize(0);
            cols_sort.resize(0);
            vis_cols.resize(0);
            selected_obj_ids.resize(0);
            obj_id_column = 0; // obj_id所在的列
            req_skills[0] = -1;
            req_skills[1] = -1;
            req_skills[2] = -1;
            selector_style = DLG_SELECTOR_STYLE_POPUP;
            dlg_title = "请选择";
            // position_type = DLG_SELECTOR_POS_SIZE_AUTO;
            parent_dlg_pos = pk::point(0, 0);
            parent_dlg_size = pk::size(0, 0);
            src_widget_pos = pk::point(0, 0);
        }
    } // class DlgSelectorParam

    // 通用选择菜单--用listview实现
    class DlgSelector
    {
        // pub::XBaseModel lv_menu_item_selected;
        protected DlgSelectorParam@ _param;
        private array<int> _selected_items;
        protected XDialog@ _xdlg_main;
        protected pk::listview@ _lv;
        protected pk::button@ _btn_main_ok;
        private pk::text@ _txt_bottom_desc;

        // 输入的line_data中的字符需已做过encode
        // line_data[0].length必须等于cols_header.length也必须等于cols_width.length, 即使有的column不需显示
        DlgSelector(DlgSelectorParam@ param)
        {
            @_param = param;
        }

        pk::dialog@ get_main_dlg()
        {
            return _xdlg_main.dialog;
        }

        pk::listview@ get_listview()
        {
            return _lv;
        }

        array<int> get_selected_items()
        {
            return _selected_items;
        }

        // 创建DlgSelector，指定大小与位置
        void create(pk::point pos, pk::size size)
        {
            _init_UI(pos.x, pos.y, size.width, size.height);
            _set_lv_display();
            _set_btn_main_ok_display();
        }

        // 创建DlgSelector，自动计算大小与位置
        void create(pk::point parent_dlg_pos, pk::size parent_dlg_size, pk::point parent_btn_pos, pk::size parent_btn_size)
        {
            // Calc y, width & height
            int x = 0, y = 0, width = 0, height = 0;

            for (uint i = 0; i < _param.vis_cols.length; i++)
            {
                width += _param.cols_width[_param.vis_cols[i]];
            }
            width = width + 10; // 10为listview的两边边框宽度

            int max_line = 0;
            if (parent_dlg_size.height < 100) // 如果parent_dlg的高度较小(<100p), 则不再按照parent_dlg的高度设置max_line
                max_line = 30;
            else
                max_line = pk::min((parent_dlg_size.height / 20), 30);     // 根据parent dlg高度设置最大行数，最多30行
            height = 10 + pk::min(_param.line_data.length, max_line) * 20; // 最大显示30行

            if ((_param.listview_style & LV_STYLE_COLUMNHEADER) != 0)
            {
                // 已设置 LV_STYLE_COLUMNHEADER
                height += 32;
            }

            // 如需垂直滚动条，则加上垂直滚动条的宽度
            if (_param.line_data.length > 30)
                width += 30; // 留出垂直滚动条的宽度

            // 默认listview_menu的x为按钮右侧
            int base_pos_x = parent_dlg_pos.x + parent_btn_pos.x + parent_btn_size.width;
            if (base_pos_x + width > parent_dlg_size.width) // 超出parent dlg宽度，改为在按钮左侧显示
            {
                base_pos_x = parent_dlg_pos.x + parent_btn_pos.x - width;
            }
            // 默认listview_menu的纵向中心点对齐按钮y的中心点
            int base_pos_y = parent_dlg_pos.y + parent_btn_pos.y + int(parent_btn_size.height / 2) - int(height / 2);

            // 如果listview_menu的顶边超出了parent_dlg的顶边，则base_pos_y为"parent_dlg的顶边 - height"
            if (base_pos_y < parent_dlg_pos.y)
                base_pos_y = parent_dlg_pos.y;
            // 如果listview_menu的底边超出了parent_dlg的底边，则base_pos_y为"parent_dlg的底边 - height"
            if (base_pos_y + height > parent_dlg_pos.y + parent_dlg_size.height)
                base_pos_y = parent_dlg_pos.y + parent_dlg_size.height - height;

            // if (int(height/2) < base_pos_y+12)
            //     base_pos_y = base_pos_y + 12 - int(height/2);

            _init_UI(base_pos_x, base_pos_y, width, height);
            _set_lv_display();
            _set_btn_main_ok_display();
        }

        void delete ()
        {
            _xdlg_main.delete();
            _reset();
        }

        void delete_line_data(int line_index)
        {
            pk::listview_sorter sorter = _lv.get_sorter();
            _param.line_data.removeAt(line_index);
            _param.line_int_value.removeAt(line_index);
            _lv.set_item_count(_param.line_data.length);
            _lv.set_sorter(sorter);
            _lv.sort();
        }

        void open()
        {
            _xdlg_main.open();
        }

        void set_bottom_desc(string desc)
        {
            if (_txt_bottom_desc !is null)
            {
                _txt_bottom_desc.set_text(desc);
            }
        }

        void set_selected_items(array<int> selected_obj_ids, uint obj_id_col)
        {
            uint arr_len = selected_obj_ids.length;

            for (uint i = 0; i < arr_len; ++i)
            {
                int index = _find_data_index(selected_obj_ids[i], obj_id_col);

                if (index >= 0)
                {
                    _lv.set_item_selected(index, true);
                }
            }
        }

        void sort(int col_index, int sort_type)
        {
            _lv.add_sorter(col_index, sort_type);
            _lv.sort();
        }

        protected void _reset()
        {
            if (_param !is null)
            {
                _param.reset();
                @_param = null;
            }

            if (_xdlg_main !is null)
            {
                _xdlg_main.reset();
                @_xdlg_main = null;
            }

            if (_lv !is null)
                @_lv = null;

            if (_btn_main_ok !is null)
                @_btn_main_ok = null;

            if (_txt_bottom_desc !is null)
                @_txt_bottom_desc = null;

            _selected_items.resize(0);
        }

        // Set lisview display
        private void _set_lv_display()
        {
            _lv.set_column(_param.vis_cols);
            _lv.set_item_count(_param.line_data.length);
            this.set_selected_items(_param.selected_obj_ids, _param.obj_id_column);
        }

        protected void _set_btn_main_ok_display()
        {
            if (_param.selector_style == DLG_SELECTOR_STYLE_STANDARD)
            {
                array<int> selected_items = _lv.get_selected_items();
                if (selected_items.length < _param.min_selection && _btn_main_ok !is null)
                {
                    _btn_main_ok.set_enabled(false);
                }
                else
                {
                    _btn_main_ok.set_enabled(true);
                }
            }
        }

        protected int _find_data_index(int obj_id, uint obj_id_col = 0)
        {
            uint arr_len = _param.line_int_value.length;

            for (uint i = 0; i < arr_len; ++i)
            {
                if (_param.line_int_value[i][obj_id_col] == obj_id)
                    return i;
            }

            return -1;
        }

        private void _init_UI(int x, int y, int width, int height)
        {
            string key = "xdlg_selector";
            int lv_x = 0, lv_y = 0, lv_w = width, lv_h = height;
            int up_area_h = 0, up_area_y = 60, down_area_h = 0;
            pk::button@ btn;
            pub::XWidget@ xw;
            pk::detail::funcref func;

            if (_param.selector_style == DLG_SELECTOR_STYLE_STANDARD)
            {
                @_xdlg_main = pub::UI::create_basic_dlg(pk::point(x, y), pk::size(width, height), key, _param.dlg_title);
                lv_x = 20;
                lv_w = width - 32;

                if (_param.up_area_type == DLG_SELECTOR_AREA_ONE_LINE_BUTTON)
                {
                    up_area_h = 50;

                    @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE_H, 426, "bg_up_area");
                    xw.pos = pk::point(lv_x + 3, up_area_y + 4);
                    xw.size = pk::size(lv_w - 6, up_area_h - 8);
                    _xdlg_main.create_xsprite0(xw);

                    @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE_H, 428, "up_area_line_top");
                    xw.pos = pk::point(lv_x + 1, up_area_y);
                    xw.size = pk::size(lv_w - 1, 8);
                    _xdlg_main.create_xsprite0(xw);

                    @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE_H, 428, "up_area_line_bottom");
                    xw.pos = pk::point(lv_x, up_area_y + up_area_h - 10);
                    xw.size = pk::size(lv_w, 8);
                    _xdlg_main.create_xsprite0(xw);

                    @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE_H, 435, "up_area_line_left");
                    xw.pos = pk::point(lv_x - 3, up_area_y + 2);
                    xw.size = pk::size(8, up_area_h - 10);
                    _xdlg_main.create_xsprite0(xw);

                    @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE_H, 435, "up_area_line_right");
                    xw.pos = pk::point(lv_x + lv_w - 6, up_area_y + 2);
                    xw.size = pk::size(8, up_area_h - 10);
                    _xdlg_main.create_xsprite0(xw);
                }

                if (_param.down_area_type == DLG_SELECTOR_AREA_ONE_LINE_BUTTON)
                {
                    down_area_h = 40;

                    @xw = pub::XWidget(DLG_ITEM_TYPE_BUTTON3, 190, "btn_select_all", "一并选择");
                    xw.pos = pk::point(lv_x - 1, height - 47 - down_area_h - 7);
                    xw.size = pk::size(84, 36);
                    @btn = _xdlg_main.create_xbutton(xw).btn;
                    func = pk::button_on_released_t(_on_btn_released_select_all);
                    btn.on_button_released(func);

                    @xw = pub::XWidget(DLG_ITEM_TYPE_BUTTON3, 190, "btn_deselect_all", "一并解除");
                    xw.pos = pk::point(lv_x - 1 + 90, height - 47 - down_area_h - 7);
                    xw.size = pk::size(84, 36);
                    @btn = _xdlg_main.create_xbutton(xw).btn;
                    func = pk::button_on_released_t(_on_btn_released_deselect_all);
                    btn.on_button_released(func);
                }

                lv_h = height - 120 - up_area_h - down_area_h;
                lv_y = up_area_y + up_area_h;

                // 决定按钮
                @xw = pub::XWidget(DLG_ITEM_TYPE_BUTTON3, 172, "btn_main_ok", "决定");
                xw.pos = pk::point(25, height - 47);
                xw.size = pk::size(90, 44);
                xw.text_font = FONT_BIG;
                @_btn_main_ok = _xdlg_main.create_xbutton(xw).btn;
                func = pk::button_on_released_t(_on_btn_released_main_ok);
                _btn_main_ok.on_button_released(func);

                // 关闭按钮
                @xw = pub::XWidget(DLG_ITEM_TYPE_BUTTON3, 180, "btn_main_esc", "返回");
                xw.pos = pk::point(115, height - 47);
                xw.size = pk::size(96, 44);
                xw.text_font = FONT_BIG;
                @btn = _xdlg_main.create_xbutton(xw).btn;
                func = pk::button_on_released_t(_on_btn_released_main_esc);
                btn.on_button_released(func);

                // 底部描述文本
                @xw = pub::XWidget(DLG_ITEM_TYPE_BUTTON3, -1, "txt_bottom_desc", "");
                xw.pos = pk::point(240, height - 47);
                xw.size = pk::size(680, 20);
                @_txt_bottom_desc = _xdlg_main.create_xtext(xw).text;
            }
            else
            {
                @_xdlg_main = XDialog(key, "");
                _xdlg_main.create(null, pk::point(x, y), pk::size(width, height), false, false);
            }

            // @_dlg_main = @_xdlg_main.dialog;
            // _xdlg_main.dialog.set_pos(pk::point(x, y));
            // _xdlg_main.dialog.set_size(pk::size(width, height));

            // dialog销毁时手工置空引用
            func = pk::widget_on_destroy_t(_on_destroy_dlg_selector);
            _xdlg_main.dialog.on_widget_destroy(func);

            @_lv = _xdlg_main.dialog.create_listview(_param.cols_header.length, _param.min_selection, _param.max_selection, _param.listview_style);
            _lv.set_pos(lv_x, lv_y);
            _lv.set_size(pk::size(lv_w, lv_h));

            pk::detail::funcref func0 = pk::get_column_data_t(_on_lv_get_column_data);
            _lv.get_column_data(func0);

            func0 = pk::get_item_data_t(_on_lv_get_item_data);
            _lv.get_item_data(func0);

            if (_param.line_int_value.length > 0)
            {
                func0 = pk::get_comparison_value_t(_on_lv_get_comparison_value);
                _lv.get_comparison_value(func0);
            }

            func0 = pk::listview_on_item_clicked_t(_on_lv_item_clicked);
            _lv.on_item_clicked(func0);
        }

        private void _on_btn_released_select_all(pk::button@ btn)
        {
            array<int> selected = _lv.get_selected_items();
            uint arr_len = selected.length;

            if (arr_len == _param.max_selection)
                return;

            uint selected_count = arr_len;
            uint max_selection = _param.max_selection;

            for (int i = 0; i < _lv.item_count; ++i)
            {
                if (selected_count == max_selection)
                    break;

                // 当前行已被选择
                if (selected.find(_lv.get_row(i)) >= 0)
                    continue;

                _lv.set_item_selected(i, true);
                selected_count++;
            }

            _set_btn_main_ok_display();
        }

        private void _on_btn_released_deselect_all(pk::button@ btn)
        {
            array<int> selected = _lv.get_selected_items();
            int item_count = _lv.item_count;
            uint max_selection = _param.max_selection;
            uint deselected_count = 0;

            for (int i = 0; i < item_count; ++i)
            {
                if (deselected_count == max_selection)
                    break;

                // 当前行未被选择
                if (selected.find(_lv.get_row(i)) < 0)
                    continue;

                _lv.set_item_selected(i, false);
                deselected_count++;
            }

            _set_btn_main_ok_display();
        }

        private void _on_btn_released_main_ok(pk::button@ btn)
        {
            _selected_items = _lv.get_selected_items();
            _xdlg_main.dialog.close(1);
        }

        private void _on_btn_released_main_esc(pk::button@ btn)
        {
            _selected_items.resize(0);
            _xdlg_main.dialog.close(1);
        }

        private pk::listview_column _on_lv_get_column_data(pk::listview@ listview, int column)
        {
            if (column > int(_param.cols_header.length))
                return pk::listview_column("");

            return pk::listview_column(_param.cols_header[column], _param.cols_width[column], _param.cols_align[column], _param.cols_sort[column]);
        }

        private pk::listview_item _on_lv_get_item_data(pk::listview@ listview, int column, int row)
        {
            if (row + 1 > int(_param.line_data.length) || column >= int(_param.line_data[row].length))
                return pk::listview_item("");

            return pk::listview_item(_param.line_data[row][column]);
        }

        private int _on_lv_get_comparison_value(pk::listview@ listview, int column, int row, bool asc)
        {
            if (row + 1 > int(_param.line_int_value.length) || column >= int(_param.line_int_value[row].length))
                return 0;

            return _param.line_int_value[row][column];
        }

        private void _on_lv_item_clicked(pk::abstract_listview@ listview, int index, bool selected)
        {
            pk::event::play_se(15); // 15 - tick/untick
            if (selected && _param.selector_style == DLG_SELECTOR_STYLE_POPUP)
            {
                _selected_items = _lv.get_selected_items();
                _xdlg_main.dialog.close(1);
            }

            if (_param.selector_style == DLG_SELECTOR_STYLE_STANDARD)
            {
                _set_btn_main_ok_display();
            }
        }

        private void _on_destroy_dlg_selector(pk::widget@ widget)
        {
            _reset();
            // pk::trace("DlgSelector destroyed, widget_id: " + widget.id);
        }
    } // class DlgSelector

    class DlgSelectorAutoArmy : DlgSelector
    {
        private pk::button@ _btn_line_delete;
        private int _lv_old_index = -1;

        DlgSelectorAutoArmy(DlgSelectorParam@ param)
        {
            super(param);
        }

        // 创建DlgSelector，指定大小与位置
        void create(pk::point pos, pk::size size) override
        {
            DlgSelector::create(pos, size);
            XWidget@ xw;
            pk::detail::funcref func;

            // dialog销毁时手工置空引用，替换dlg_selector的dlg_on_destroy
            func = pk::widget_on_destroy_t(_on_destroy_dlg_selector_auto_army);
            _xdlg_main.dialog.on_widget_destroy(func);

            // 增加行上的删除按钮
            @xw = XWidget(DLG_ITEM_TYPE_BUTTON1, 18, "btn_line_delete", "");
            xw.size = pk::size(24, 16);
            @_btn_line_delete = _xdlg_main.create_xbutton(xw).btn;
            _btn_line_delete.set_visible(false);

            func = pk::button_on_released_t(_on_btn_released_delete_lv_item);
            _btn_line_delete.on_button_released(func);
            int player_id = ch::get_default_player();
            if (player_id < 0)
                _btn_line_delete.set_enabled(false);

            func = pk::listview_on_item_hovered_t(_on_lv_item_hovered);
            _lv.on_item_hovered(func);
        }

        void delete () override
        {
            _xdlg_main.delete();
            _reset();
        }

        private void _reset()
        {
            @_btn_line_delete = null;
            _lv_old_index = -1;
            DlgSelector::_reset();
        }

        private void _on_btn_released_delete_lv_item(pk::button@ btn)
        {
            if (_lv_old_index < 0)
                return;

            int player_id = ch::get_default_player();
            if (player_id < 0)
                return;

            int data_index = _lv.get_row(_lv_old_index);
            int army_idx = _param.line_int_value[data_index][0];
            string army_name = _param.line_data[data_index][2] + ", " + _param.line_data[data_index][3] + ", " + _param.line_data[data_index][4];

            // autoarmyinfo @army = ch::get_autoarmy_p(army_idx);
            // pk::message_box("Delete data: old_index: " + _lv_old_index + ", army: " + army_idx + ", " + army_name);
            ch::remove_autoarmy_p(army_idx, player_id);
            // print_auto_army_ex();

            // 数据行里存储的army_idx，大于data_index的，需要减1
            for (uint i = 0; i < _param.line_data.length; ++i)
            {
                int army_idx2 = _param.line_int_value[i][0];
                if (army_idx2 <= army_idx)
                    continue;

                _param.line_int_value[i][0] = army_idx2 - 1;
                _param.line_data[i][0] = (army_idx2 - 1) + "";
            }
            DlgSelector::delete_line_data(data_index);
            _lv_old_index = -1;
            btn.set_visible(false);
        }

        private void _on_lv_item_hovered(pk::abstract_listview@ lv, int new_index, int old_index)
        {
            // 这里记录的实际是移出lv_item的index，因为是从lv_item移出到delete btn
            if (old_index >= 0)
            {
                _lv_old_index = old_index;
            }

            if (_btn_line_delete is null)
                return;

            if (new_index < 0)
                return;

            pk::point pos = lv.get_pos();
            pk::size size = lv.get_size();
            // _btn_line_delete.set_pos(pos.x + 73, pos.y + 40 + new_index * 20);
            _btn_line_delete.set_pos(pos.x + size.width - 51, pos.y + 40 + (new_index - lv.top_index) * 20);
            _btn_line_delete.set_visible(true);
        }

        private void _on_destroy_dlg_selector_auto_army(pk::widget@ widget)
        {
            _reset();
            // pk::trace("DlgSelectorAutoArmy destroyed, widget_id: " + widget.id);
        }
    }

    class DlgSelectorPerson : DlgSelector
    {
        array<pk::button@> _up_btns;
        array<array<int>> _up_btn_vis_cols;
        private int _up_btns_curr_idx = -1;
        pk::dialog@ _dlg_face;
        pk::face@ face;

        DlgSelectorPerson(DlgSelectorParam@ param)
        {
            super(param);
        }

        // 创建DlgSelectorPerson，指定大小与位置
        void create(pk::point pos, pk::size size) override
        {
            DlgSelector::create(pos, size);
            pk::button@ btn;
            XWidget@ xw;
            pk::detail::funcref func;

            // dialog销毁时手工置空引用，替换dlg_selector的dlg_on_destroy
            func = pk::widget_on_destroy_t(_on_destroy_dlg_selector_person);
            _xdlg_main.dialog.on_widget_destroy(func);

            // 鼠标hover显示武将头像
            func = pk::listview_on_item_hovered_t(_on_lv_item_hovered);
            _lv.on_item_hovered(func);

            pk::detail::funcref func_on_mouse_move = pk::widget_on_mouse_move_t(_on_mouse_move_lv);
            _lv.on_widget_mouse_move(func_on_mouse_move);

            // 初始化vis_cols
            _init_vis_cols();

            int x = 30, y = 72;
            array<string> btn_texts = {_param.action_btn_text, "所属", "能力", "特技", "适性", "命令", "个人", "血缘"};
            array<int> btn_ids;

            func = pk::button_on_pressed_t(_on_btn_pressed_set_columns);

            for (uint i = 0; i < 8; ++i)
            {
                @xw = pub::XWidget(DLG_ITEM_TYPE_BUTTON3, 238, "btn_set_cols_" + i, btn_texts[i]);
                xw.pos = pk::point(x + i * 76, y);
                xw.size = pk::size(66, 24);
                @btn = _xdlg_main.create_xbutton(xw).btn;
                btn.on_button_pressed(func);

                _up_btns.insertLast(btn);
                btn_ids.insertLast(btn.id);
            }

            _xdlg_main.dialog.add_button_group(btn_ids);

            // 增加person face组件
            @_dlg_face = _xdlg_main.dialog.create_dialog(false);
            _dlg_face.set_size(72, 88);
            _dlg_face.set_visible(false);

            pk::sprite9@ sp9 = _dlg_face.create_sprite9(70);
            sp9.set_size(72, 88);

            @face = _dlg_face.create_face();
            face.set_pos(pk::point(4, 4));
            face.set_face_size(pk::size(64, 80));
            face.set_face_type(1, 0); // 1: 肖像脸(64x80); 0: 右侧(肖像脸)

            // 增加底部按钮'一并选择(排除自动内政官)'
            pub::XButton@ xbtn = _xdlg_main.get_xbutton("btn_deselect_all");

            if (xbtn !is null)
            {
                pk::point pos0 = xbtn.pos;
                @xw = pub::XWidget(DLG_ITEM_TYPE_BUTTON3, 214, "btn_select_all_excl_auto_affair_charger", "一并选择(排除自动内政官)");
                xw.pos = pk::point(pos0.x + 90, pos0.y);
                xw.size = pk::size(220, 36);
                @btn = _xdlg_main.create_xbutton(xw).btn;
                func = pk::button_on_released_t(_on_btn_released_select_all_excl_auto_affair_charger);
                btn.on_button_released(func);
            }
        }

        void delete () override
        {
            _xdlg_main.delete();
            _reset();
        }

        private void _init_vis_cols()
        {
            _up_btn_vis_cols.insertLast(_param.vis_cols);
            // 所属
            _up_btn_vis_cols.insertLast({武将列表_NAME, 武将列表_FORCE, 武将列表_DISTRICT, 武将列表_SERVICE, 武将列表_LOCATION, 武将列表_MIBUN, 武将列表_LOYALTY, 武将列表_RANK, 武将列表_KOUSEKI, 武将列表_AUTO_AFFAIR, 武将列表_SPEC, 武将列表_SPEC_TYPE});
            // 能力
            _up_btn_vis_cols.insertLast({武将列表_NAME, 武将列表_SERVICE, 武将列表_MIBUN, 武将列表_COMMAND, 武将列表_STAT_统, 武将列表_STAT_武, 武将列表_STAT_智, 武将列表_STAT_政, 武将列表_STAT_魅, 武将列表_STAT_SUM, 武将列表_SKILL, 武将列表_SKILL2, 武将列表_SKILL3, 武将列表_KOUSEKI, 武将列表_SHOUBYOU, 武将列表_ITEM_COUNT});
            // 特技
            _up_btn_vis_cols.insertLast({武将列表_NAME, 武将列表_SKILL, 武将列表_SKILL_DESC, 武将列表_SKILL2, 武将列表_SKILL3, 武将列表_KOUSEKI, 武将列表_NEXT_SKILL_KOUSEKI});
            // 适性
            _up_btn_vis_cols.insertLast({武将列表_NAME, 武将列表_SERVICE, 武将列表_TEKISEI_枪, 武将列表_TEKISEI_戟, 武将列表_TEKISEI_弩, 武将列表_TEKISEI_骑, 武将列表_TEKISEI_兵器, 武将列表_TEKISEI_水, 武将列表_SKILL, 武将列表_SKILL2, 武将列表_SKILL3});
            // 命令
            _up_btn_vis_cols.insertLast({武将列表_NAME, 武将列表_SERVICE, 武将列表_MIBUN, 武将列表_ORDER, 武将列表_ORDER_TARGET, 武将列表_ORDER_TIMER, 武将列表_IS_ACTION_DONE, 武将列表_AUTO_AFFAIR, 武将列表_SPEC, 武将列表_SPEC_TYPE});
            // 个人
            _up_btn_vis_cols.insertLast({武将列表_NAME, 武将列表_RANK, 武将列表_COMMAND, 武将列表_PAY, 武将列表_AGE, 武将列表_SEX, 武将列表_CHARACTER, 武将列表_AISHOU, 武将列表_KOUSEKI, 武将列表_LIKED, 武将列表_DISLIKED});
            // 血缘
            _up_btn_vis_cols.insertLast({武将列表_NAME, 武将列表_FATHER, 武将列表_MOTHER, 武将列表_SPOUSE, 武将列表_GIKYOUDAI});
        }

        private void _show_req_skill_desc(uint req_skill_idx)
        {
            int skill_id = _param.req_skills[req_skill_idx];
            if (skill_id >= 0)
            {
                pk::skill@ skill = pk::get_skill(skill_id);
                if (skill !is null)
                {
                    this.set_bottom_desc(pk::format("{}: {}", skill.name, skill.desc));
                }
                else
                {
                    this.set_bottom_desc("");
                }
            }
            else
            {
                this.set_bottom_desc("");
            }
        }

        private void _reset()
        {
            DlgSelector::_reset();
            _up_btns.resize(0);
            _up_btn_vis_cols.resize(0);
            _up_btns_curr_idx = -1;
            @_dlg_face = null;
            @face = null;
        }

        private void _on_btn_pressed_set_columns(pk::button@ btn)
        {
            int btn_id = btn.id;
            _up_btns_curr_idx = _up_btns.findByRef(btn);
            if (_up_btns_curr_idx < 0)
                return;

            _lv.set_column(_up_btn_vis_cols[_up_btns_curr_idx]);
        }

        private void _on_btn_released_select_all_excl_auto_affair_charger(pk::button@ btn)
        {
            array<int> selected = _lv.get_selected_items();
            uint arr_len = selected.length;

            if (arr_len == _param.max_selection)
                return;

            uint selected_count = arr_len;
            uint max_selection = _param.max_selection;

            for (int i = 0; i < _lv.item_count; ++i)
            {
                if (selected_count == max_selection)
                    break;

                // 当前行已被选择
                int data_index = _lv.get_row(i);
                if (selected.find(data_index) >= 0)
                    continue;

                // if (_param.line_int_value[data_index][武将列表_AUTO_AFFAIR] != 254)
                if (ch::is_auto_affairs_role(_param.line_int_value[data_index][武将列表_AUTO_AFFAIR] + 1))
                    continue;

                _lv.set_item_selected(i, true);
                selected_count++;
            }

            _set_btn_main_ok_display();
        }

        private void _on_lv_item_hovered(pk::abstract_listview@ lv, int new_index, int old_index)
        {
            if (new_index < 0)
            {
                _dlg_face.set_visible(false);
                this.set_bottom_desc("");
                // this.set_bottom_desc(pk::format("cur: {}, hovered_column: {}, focused_column: {}, items_per_page: {}", lv.cur, lv.hovered_column, lv.focused_column, lv.items_per_page));
                return;
            }

            int data_index = lv.get_row(new_index);
            int person_id = _param.line_int_value[data_index][武将列表_ID];
            if (pk::is_valid_person_id(person_id))
            {
                pk::person@ person = pk::get_person(person_id);
                face.set_face(pk::get_face_id_ex(person));

                // this.set_bottom_desc(pk::format("Person: {}, cur: {}, hovered_column: {}, focused_column: {}, items_per_page: {}", _param.line_int_value[data_index][武将列表_NAME], lv.cur, lv.hovered_column, lv.focused_column, lv.items_per_page));
                // this.set_bottom_desc(pk::format("Person: {}, line: {}, pos: {}, {}", _param.line_int_value[data_index][武将列表_NAME], new_index - lv.top_index, pos.x, pos.y));
            }

            // _dlg_face.set_pos(pos.x - 72, pos.y + 36 + (new_index - lv.top_index) * 20);
            pk::point lv_pos = lv.get_pos();
            pk::point pos = lv.get_item_pos(new_index);
            _dlg_face.set_pos(lv_pos.x + pos.x - 72, lv_pos.y + pos.y);
            _dlg_face.set_visible(true);
        }

        private void _on_mouse_move_lv(pk::widget@ self, pk::widget@ target, int flags, pk::point mouse_pos)
        {
            if (self.id == _lv.id && _up_btns_curr_idx == 0)
            {
                int _lv_hovered_col = _lv.hovered_column;
                // 当允许多选时，会多一列checkbox列，因此列索引要减去1
                uint col_offset = _param.max_selection > 1 ? 1 : 0;

                if (_lv_hovered_col < 0 || _lv_hovered_col - col_offset < 0)
                {
                    this.set_bottom_desc("");
                    return;
                }

                int hovered_col_value = _up_btn_vis_cols[0][_lv_hovered_col - col_offset];
                if (hovered_col_value == int(武将列表_REQ_SKILL) || hovered_col_value == int(武将列表_REQ_SKILL2) || hovered_col_value == int(武将列表_REQ_SKILL3))
                {
                    _show_req_skill_desc(hovered_col_value - 武将列表_REQ_SKILL);
                }
                else
                {
                    this.set_bottom_desc("");
                }
                // this.set_bottom_desc(pk::format("hovered_column: {}, focused_column: {}, mouse: {}, {}, flags: {}", _lv.hovered_column, _lv.focused_column, mouse_pos.x, mouse_pos.y, flags));
            }
            else
            {
                this.set_bottom_desc("");
            }
            // pk::trace("DlgSelectorPerson _on_mouse_move_lv, mouse_pos: " + mouse_pos.x + ", " + mouse_pos.y);
        }

        private void _on_destroy_dlg_selector_person(pk::widget@ widget)
        {
            _reset();
            // pk::trace("DlgSelectorPerson destroyed, widget_id: " + widget.id);
        }
    }

    // endregion
    // end of region =====================================================================

} // namespace pub