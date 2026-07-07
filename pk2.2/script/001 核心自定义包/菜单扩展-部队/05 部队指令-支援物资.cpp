// ## 2022/04/04 # 江东新风 # 排除己方部队 ##
// ## 2022/03/27 # 江东新风 # 开启无限行动力后，部队行动不结束 ##
// ## 2021/04/11 # 白马叔叔 # 调整行动结束判定规则、农民兵削弱 ##
// ## 2021/03/22 # 白马叔叔 # 修正不补给和取消补给时不判定是否行动结束、新增补给损失设定 ##
// ## 2020/11/27 # messi # 搬运NAVER论坛masterpiecek的支援物资功能 ##

/*
        @作者 : masterpiecek
        @请求者 : 埃克西翁
        @内容 : 部队通过执行部队菜单向相邻部队支援物资
*/

namespace 部队_物资支援
{
    // ============================== 用户设置 ==============================
    
    // 菜单设置：物资支援（上级菜单） - 资金支援，兵粮支援（下级菜单）
    const string 物资支援_菜单_名称 = "物资支援";
    const string 物资支援_菜单_快捷键 = "H";
    const string 资金支援_菜单_名称 = "资金支援";
    const string 资金支援_菜单_快捷键 = "1";
    const string 兵粮支援_菜单_名称 = "兵粮支援";
    const string 兵粮支援_菜单_快捷键 = "2";

    // 是否限制只支援己方势力部队
    const bool 物资支援_目标部队_仅限己方 = false; // 设置为false时，可向同盟势力部队支援物资
    // 支援后部队是否结束行动
    const bool 物资支援_执行部队_行动结束 = true; // 设置为false时，支援后部队仍可行动
    // 支援消耗的士气值
    const int 物资支援_消耗值_士气 = 0; // 设置为0时，无需消耗士气即可执行
    // 资金支援最大值
    const int 物资支援_资金支援_最大值 = 5000; // 参考：部队可拥有的最大资金为10000
    // 兵粮支援最大值
    const int 物资支援_兵粮支援_最大值 = 20000; // 参考：部队可拥有的最大兵粮为50000

    // 是否启用物资支援损失
    const bool 物资支援_损失 = true; // 物资支援是否会有损失，相比运输部队支援效果略差
    // 物资支援实际所得百分比
    const int 物资支援_所得百分比 = 90; // 设置为90时，实际所得为90%

    // =======================================================================

    const int 支援项目_资金 = 0, 支援项目_兵粮 = 1;

    class Main
    {
        // <<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<

        pk::unit @src_unit; // 发起支援的部队
        pk::point src_pos_; // 发起支援部队的初始位置
        pk::point pos_0; // 部队初始位置
        // 支援消耗士气的提示信息
        string menu_cost_info = (物资支援_消耗值_士气 > 0) ? "\x1b[1x" + 物资支援_消耗值_士气 + "\x1b[0x士气值" : "无需\x1b[1x士气值\x1b[0x";
        // 目标部队的势力限制提示
        string target_setting = 物资支援_目标部队_仅限己方 ? "" : "\x1b[1x同盟势力部队\x1b[0x";

        // <<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<

        Main()
        {
            // 设置物资支援菜单
            pk::menu_item 物资支援;
            物资支援.menu = 菜单_部队;
            物资支援.shortcut = 物资支援_菜单_快捷键;
            物资支援.init = cast<pk::unit_menu_item_init_t @>(function(pk::unit @unit, src_pos) {
                @main.src_unit = @unit;
                main.src_pos_ = src_pos;
            });
            物资支援.is_visible = cast<pk::menu_item_is_visible_t @>(function() 
            { if (pk::is_campaign() or pk::is_mission_running()) 
                return false;
            return (main.src_unit).type == 部队类型_战斗; });
            物资支援.get_text = cast<pk::menu_item_get_text_t @>(function() { return pk::encode(物资支援_菜单_名称); });
            物资支援.get_desc = cast<pk::menu_item_get_desc_t @>(function() {
                return pk::encode("向相邻的\x1b[1x己方部队\x1b[0x或" + main.target_setting + "提供物资支援.");
            });
            int 上级菜单 = pk::add_menu_item(物资支援);

            // 设置资金支援子菜单
            pk::menu_item 资金支援;
            资金支援.menu = 上级菜单;
            资金支援.shortcut = 资金支援_菜单_快捷键;
            资金支援.is_enabled = cast<pk::menu_item_is_enabled_t @>(function() { return main.isEnabled(支援项目_资金); });
            资金支援.get_text = cast<pk::menu_item_get_text_t @>(function() { return pk::encode(资金支援_菜单_名称); });
            资金支援.get_desc = cast<pk::menu_item_get_desc_t @>(function() { return main.getDesc(支援项目_资金); });
            资金支援.get_targets = cast<pk::unit_menu_item_get_targets_t @>(function() { return main.get_targets_arr(支援项目_资金); });
            资金支援.handler = cast<pk::unit_menu_item_handler_t @>(function(dst_pos) { return main.handler(支援项目_资金, dst_pos); });
            pk::add_menu_item(资金支援);

            // 设置兵粮支援子菜单
            pk::menu_item 兵粮支援;
            兵粮支援.menu = 上级菜单;
            兵粮支援.shortcut = 兵粮支援_菜单_快捷键;
            兵粮支援.is_enabled = cast<pk::menu_item_is_enabled_t @>(function() { return main.isEnabled(支援项目_兵粮); });
            兵粮支援.get_text = cast<pk::menu_item_get_text_t @>(function() { return pk::encode(兵粮支援_菜单_名称); });
            兵粮支援.get_desc = cast<pk::menu_item_get_desc_t @>(function() { return main.getDesc(支援项目_兵粮); });
            兵粮支援.get_targets = cast<pk::unit_menu_item_get_targets_t @>(function() { return main.get_targets_arr(支援项目_兵粮); });
            兵粮支援.handler = cast<pk::unit_menu_item_handler_t @>(function(dst_pos) { return main.handler(支援项目_兵粮, dst_pos); });
            pk::add_menu_item(兵粮支援);
        }

        // <<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<

        // 检查菜单是否可用
        bool isEnabled(int menu_index)
        {
            if (ch::is_临时武将(src_unit.leader))
                return false;

            if (get_src_supplies(menu_index) == 0)
                return false;

            if (int(get_targets_arr(支援项目_资金).length) == 0)
                return false;

            if (物资支援_消耗值_士气 > 0 and int(src_unit.energy) < 物资支援_消耗值_士气)
                return false;

            return true;
        }

        // 获取菜单描述
        string getDesc(int menu_index)
        {
            if (ch::is_临时武将(src_unit.leader))
                return pk::encode("此类部队无法提供物资支援.");

            if (get_src_supplies(menu_index) == 0)
                return pk::encode("部队中没有" + get_support_item(menu_index) + ".(" + menu_cost_info + ")");

            if (int(get_targets_arr(支援项目_兵粮).length) == 0)
                return pk::encode("没有" + target_setting + "在\x1b[1x己方部队\x1b[0x周围可提供" +
                                  get_support_item(menu_index) + "\x1b[0x.(" + menu_cost_info + ")");

            if (物资支援_消耗值_士气 > 0 and int(src_unit.energy) < 物资支援_消耗值_士气)
                return pk::encode("士气不足.(" + menu_cost_info + ")");

            return pk::encode("向相邻的\x1b[1x己方部队\x1b[0x或" + target_setting + "提供" +
                              get_support_item(menu_index) + "物资支援.(" + menu_cost_info + ")");
        }

        // 获取支援目标部队列表
        pk::array<pk::point_int> get_targets_arr(int menu_index)
        {
            pos_0 = src_unit.pos;
            int point_type = (menu_index == 支援项目_资金) ? /*绿色箭头*/ 3 : /*橙色箭头*/ 4;
            pk::array<pk::point_int> targets;
            array<pk::point> rings = pk::ring(src_pos_, 1);
            for (int pos_index = 0; pos_index < int(rings.length); pos_index++)
            {
                pk::point dst_pos = rings[pos_index];
                pk::unit @dst_unit = pk::get_unit(dst_pos);
                if (!pk::is_alive(dst_unit))
                    continue;
                if (src_unit.get_id() == dst_unit.get_id())
                    continue;
                if ((menu_index == 支援项目_资金) ? (dst_unit.gold == 10000) : (dst_unit.food == 50000))
                    continue;
                if (物资支援_目标部队_仅限己方 ? (src_unit.get_force_id() != dst_unit.get_force_id())
                                                 : pk::is_enemy(src_unit, dst_unit))
                    continue;

                targets.insertLast(pk::point_int(dst_pos, point_type));
            }

            return targets;
        }

        // 处理物资支援逻辑
        bool handler(int menu_index, pk::point dst_pos)
        {
            pk::unit @dst_unit = pk::get_unit(dst_pos);
            string menu_desc = "请决定为" + get_name(dst_unit) + "支援" + get_support_item(menu_index) + "的物资数量.";
            menu_desc += "\n(支援最大物资值:\x1b[1x" + get_supply_max(menu_index) + "\x1b[0x" +
                         (物资支援_损失 ? ", 实际所得稍有减少)" : ")");
            pk::message_box(pk::encode(menu_desc));

            string numberpad_title = pk::encode("支援数量");
            int support_limit = pk::min(get_src_supplies(menu_index), get_supply_max(menu_index));
            pk::int_bool numberpad_value = pk::dialog::numberpad(
                numberpad_title, 1, support_limit, 1,
                cast<pk::dialog::numberpad_t @>(function(line, original_value, current_value) { return ""; }));
            if (!numberpad_value.second)
            {
                if (物资支援_执行部队_行动结束 and (pos_0.x != src_pos_.x or pos_0.y != src_pos_.y))
                {
                    //pk::set_action_done(src_unit);
                    //pk::trace(pk::format("支援取消，部队位置变化，行动结束 {},{}->{},{}，action_done{}", pos_0.x, pos_0.y, src_pos_.x, src_pos_.y,src_unit.action_done ));
                    return true;
                }
                //pk::trace(pk::format("支援取消，部队位置未变化，行动结束 {},{}->{},{}", pos_0.x, pos_0.y, src_pos_.x, src_pos_.y  ));
                return false;
            }

            pk::person @src_leader = pk::get_person(src_unit.leader);
            pk::person @dst_leader = pk::get_person(dst_unit.leader);
            int support_amount = numberpad_value.first;
            int get_amout = 物资支援_损失 ? (numberpad_value.first *
                                 (物资支援_所得百分比 + int((pk::get_best_member_stat(src_unit, 2) - 100) / 5)) / 100)
                              : numberpad_value.first;
            string confirm_desc = "是否确定为" + get_name(dst_unit) + "提供\x1b[1x" + support_amount +
                                  get_support_item(menu_index) + "\x1b[0x吗?";
            confirm_desc += "\n(" + menu_cost_info + (物资支援_消耗值_士气 > 0 ? "消耗" : "") +
                            (物资支援_损失 ? ", 实际所得稍有减少)" : ")");
            int confirm_value = pk::choose(pk::encode(confirm_desc), {pk::encode("确定"), pk::encode("取消")});
            if (confirm_value == 1)
            {
                if (物资支援_执行部队_行动结束 and !pos_0.equal(src_pos_))
                {
                    //pk::set_action_done(src_unit);
                    return true;
                }
                //pk::trace(pk::format("支最终取消，部队位置未变化，行动结束 {},{}->{},{}", pos_0.x, pos_0.y, src_pos_.x, src_pos_.y  ));
                return false;
            }

            if (物资支援_消耗值_士气 > 0)
                pk::add_energy(src_unit, -物资支援_消耗值_士气, true);

            array<string> thanks_msg_arr = {get_name(src_leader) + "多亏您的支援，我们勉强活下来了.",
                                            "万分感谢，" + get_name(src_leader) + "！",
                                            get_name(src_leader) + "真是雪中送炭！", "真是解了燃眉之急！"};
            string thanks_msg = thanks_msg_arr[pk::rand(int(thanks_msg_arr.length))];
            if (pk::is_in_screen(dst_unit.pos))
                pk::say(pk::encode(thanks_msg), dst_leader, dst_unit);
            if (pk::is_in_screen(src_unit.pos))
                pk::say(pk::encode("事态紧急，不必在意损失！快！"), src_leader, src_unit);
            if (menu_index == 支援项目_资金)
            {
                pk::add_gold(src_unit, -support_amount, true);
                pk::add_gold(dst_unit, get_amout, true);
            }
            else if (menu_index == 支援项目_兵粮)
            {
                pk::add_food(src_unit, -support_amount, true);
                pk::add_food(dst_unit, get_amout, true);
            }

            if (物资支援_执行部队_行动结束)
                src_unit.action_done = true;
            if (int(pk::option["San11Option.EnableInfiniteAction"]) != 0)
                src_unit.action_done = false;
            return true;
        }

        // <<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<

        // 获取部队名称
        string get_name(pk::unit @unit)
        {
            return "\x1b[1x" + pk::decode(pk::get_name(unit)) + "\x1b[0x";
        }
        // 获取武将名称
        string get_name(pk::person @person)
        {
            return "\x1b[1x" + pk::decode(pk::get_name(person)) + "\x1b[0x";
        }
        // 获取发起部队的物资数量
        int get_src_supplies(int menu_index)
        {
            return (menu_index == 支援项目_资金) ? src_unit.gold : src_unit.food;
        }
        // 获取支援物资类型名称
        string get_support_item(int menu_index)
        {
            return (menu_index == 支援项目_资金) ? "\x1b[1x资金\x1b[0x" : "\x1b[1x兵粮\x1b[0x";
        }
        // 获取支援物资最大值
        int get_supply_max(int menu_index)
        {
            return (menu_index == 支援项目_资金) ? 物资支援_资金支援_最大值 : 物资支援_兵粮支援_最大值;
        }

        // <<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<
    }

    Main main;
} // namespace 部队_物资支援