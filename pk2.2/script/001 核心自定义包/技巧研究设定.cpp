/*{
author=pk2.2（기마책사、江东新风）
date=2021/12/05
}*/
// ## 2026/02/02 # 星辰刻岁 # 适配新科技，并添加对discounting_tech_id, discounting_tech_cost_type的更新 ##
// ## 2024/03/08 # 黑店小小二# 修复优惠不存档读档后仍有效问题 ##
// ## 2022/11/05 # 铃# 完全汉化,优化语句 ##
// ## 2021/12/05 # 江东新风 # 技巧不足时不出现 ##
// ## 2021/09/26 # 江东新风 # 语句优化2 ##
// ## 2021/02/17 # 江东新风 # 语句优化 ##
// ## 2020/11/17 # 江东新风 # trace 信息乱码修复 ##
// ## 2020/10/30 # 江东新风 # 同步马术书大神的更新 ##
// ## 2020/07/26 ##
/*
※ 주의사항 : 본 스크립트의 기본 COST 更改 적용 시 SCENARIO 파일에 설정된 값을 무시하고 설정됩니다.

@만든이: 기마책사
@Update: '19.1.10  / 최초적용: 技巧연구 필요값 설정更改 기능 추가,   매턴 技巧연구 우대기능 추가

*/
// #include "../000 核心功能包/000 基本函数/000 结构体及信息储存读取.cpp"
// #include "../000 核心功能包/000 基本函数/010 S11中文常量.cpp"
// #include "../000 核心功能包/000 基本函数/012 全局函数.cpp"
// #include "../000 核心功能包/800 核心特性/819 科技设定.cpp"

namespace 技巧研究设定
{
    //---------------------------------------------------------------------------------------
    // 用户设置（true = 开启，false = 关闭）
    // 更改默认的技巧研究设置（※ 使用前请注意确认！！）
    const bool 调试模式 = false; // 是否在启动器日志窗口中显示更改信息
    //---------------------------------------------------------------------------------------
    // 在每个回合中以一定概率应用技巧研究优惠
    const bool 技巧_COST_优先设置 = true;
    const int 技巧消耗_优惠几率 = 30; // 0~100之间的值---由于加入了各种不出现的情况，稍微提高触发率
    //---------------------------------------------------------------------------------------
    class Main
    {
        // 技巧数值备份
        array<uint16> tech_cost_gold(科技_末, 0);
        array<uint16> tech_cost_tp(科技_末, 0);
        array<uint16> tech_cost_time(科技_末, 0);
        Main()
        {
            pk::bind(102, pk::trigger102_t(onGameInit));
            pk::bind(111, pk::trigger111_t(onTurnStart));
            pk::bind(112, pk::trigger112_t(onTurnEnd));
            pk::bind(100, pk::trigger100_t(onGameTitle));
        }
        //---------------------------------------------------------------------------------------
        // 标题界面
        void onGameTitle()
        {
            backup_tech_cost();
        }
        // 游戏初始化时应用用户设置值
        void onGameInit()
        {
            if (pk::get_scenario().loaded)
            {
                reset_tech_cost(null);
                auto force_id = pk::get_current_turn_force_id();
                auto force = pk::get_force(force_id);
                if (pk::is_alive(force))
                    change_tech_cost(force);
            }
        }
        //---------------------------------------------------------------------------------------
        // 回合结束时恢复技巧设置值
        void onTurnEnd(pk::force@ force)
        {
            if (pk::is_campaign())
                return;
            reset_tech_cost(force);
        }
        // 回合开始时随机应用技巧优惠,读档时不会触发
        void onTurnStart(pk::force@ force)
        {
            if (pk::is_campaign())
                return;
            if (!pk::is_alive(force))
                return;
            if (!pk::is_normal_force(force))
                return;
            if (pk::get_elapsed_days() == 0)
                return;
            if (!技巧_COST_优先设置)
                return;

            // 检查是否有正在研究的技巧
            int tech_rnd = force.researching_tech;
            if (pk::is_valid_tech_id(tech_rnd)) // 如果已经在研究，则不触发
                return;
            reset_tech_cost(force);
            // 应用技巧优惠
            if (!pk::rand_bool(技巧消耗_优惠几率))
                return;

            int tech_type = pk::rand(科技分类_末);            // 从9个领域中随机选择
            int tech_id = get_next_tech_id(force, tech_type); // 返回选择领域中未研究阶段的技巧ID
            // pk::trace("33333333 force: " + pk::decode(pk::get_name(force)) + ", tech_type: " + tech_type + ", next_tech_id: " + tech_id);
            int adv_type = pk::rand(tech::科技优惠类别_末); // 随机选择优化金币/技巧点/时间的优惠方式
            if (!pk::is_valid_tech_id(tech_id))             // 该领域已研究完毕，不触发
                return;

            // 当技巧明显不足时，不触发
            uint16 cost = pk::get_tech(tech_id).tp_cost;
            if (force.tp < (cost - 50 - ((adv_type == tech::科技优惠类别_技巧点) ? cost / 2 : 0)))
                return;

            if (调试模式)
                pk::trace("Discount tech: " + tech_id + ", cost: " + cost + ", force: " + pk::decode(pk::get_name(force)) + "tp: " + force.tp);
            // ch::get_set_p(0).set_eve_happened(事件_司马徽研究, true);
            int force_id = force.get_id();
            if (pk::is_valid_force_id(force_id))
            {
                auto force_p = ch::get_force_p(force_id);
                force_p.set_discount_tech_id(tech_id);
                force_p.set_discount_cost_type(adv_type);
                change_tech_cost(force); // 应用科技消耗修改
            }

            if (force.is_player())
            {
                string tech_name = pk::decode(pk::get_name(pk::get_tech(tech_id)));
                string adv_name;
                switch (adv_type)
                {
                    case tech::科技优惠类别_金:
                        adv_name = "资金";
                        break;
                    case tech::科技优惠类别_技巧点:
                        adv_name = "技巧点";
                        break;
                    case tech::科技优惠类别_时间:
                        adv_name = "时间";
                        break;
                }
                pk::message_box(pk::encode(pk::format("今天专程来帮你研究\x1b[1x{}\x1b[0x。这次就花费一半\x1b["
                                                      "1x{}\x1b[0x吧。\n要现在就开始研究哦，不然我可就不在了。",
                                                      tech_name,
                                                      adv_name)),
                                pk::get_person(武将_司马徽));
            }

            if (调试模式)
            {
                pk::trace(pk::format("当前回合{}, 当前势力{}-{}({})", pk::get_year() + "-" + pk::get_month() + "-" + pk::get_day(), force.get_id(), pk::decode(pk::get_name(force)), force.is_player() ? "玩家" : "电脑"));
                pk::list<pk::force@> force_list = pk::get_force_list();
                for (int i = 0; i < force_list.count; ++i)
                {
                    pk::force@ force2 = force_list[i];
                    int force_id2 = force2.get_id();
                    if (!pk::is_valid_force_id(force_id2))
                        continue;

                    forceinfo force_p = ch::get_force_p(force_id2);
                    int tech_id2 = force_p.get_discount_tech_id();

                    pk::trace(pk::format("        Force {}-{}({}), 折扣科技: {}", force_id2, pk::decode(pk::get_name(force2)), force2.is_player() ? "玩家" : "电脑", tech_id2));
                }
            }
        }
        //---------------------------------------------------------------------------------------
        void change_tech_gold(int tech_id, uint16 gold_cost, bool advantage)
        {
            pk::tech@ tech = pk::get_tech(tech_id);
            uint16 cost = tech.gold_cost;
            tech.gold_cost = gold_cost / (advantage ? 2 : 1);
            if (调试模式)
                pk::info(pk::format("技巧{} 需要资金:{}{}", pk::decode(pk::get_name(tech)), cost, gold_cost));
        }
        void change_tech_tp(int tech_id, uint16 tp_cost, bool advantage)
        {
            pk::tech@ tech = pk::get_tech(tech_id);
            uint16 cost = tech.tp_cost;
            tech.tp_cost = tp_cost / (advantage ? 2 : 1);
            if (调试模式)
                pk::info(pk::format("技巧{} 需要技巧点:{}{}", pk::decode(pk::get_name(tech)), cost, tp_cost));
        }
        void change_tech_time(int tech_id, uint16 time_cost, bool advantage)
        {
            pk::tech@ tech = pk::get_tech(tech_id);
            uint16 cost = tech.time_cost;
            if (advantage)
            {
                if (cost % 2 == 0)
                    cost = cost / 2;
                else
                    cost = (cost + 1) / 2;
            }
            tech.time_cost = cost; // time_cost / (advantage ? 2 : 1) + (((time_cost % (advantage ? 2 : 1)) == 0) ? 0 : 1);
            if (调试模式)
                pk::info(pk::format("技巧{} 需要时间:{}{}", pk::decode(pk::get_name(tech)), cost, time_cost));
        }
        //---------------------------------------------------------------------------------------
        int get_next_tech_id(pk::force@ force, int tech_type)
        {
            int tech_id = -1;
            // array<pk::tech@> arr_tech = tech::get_tech_list(tech_group);

            for (uint i = 0; i < 科技_末; ++i)
            {
                pk::tech@ tech = pk::get_tech(i);
                if (tech.type != tech_type)
                    continue;

                int tech_id_tmp = tech.id;
                if (!pk::has_tech(force, tech_id_tmp))
                {
                    tech_id = tech_id_tmp;
                    return tech_id_tmp;
                }
            }

            // for (int tech_lv = 0; tech_lv < 科技等级_末; tech_lv++)
            // {
            //     int tech_temp = 4 * tech_group + tech_lv;
            //     if (!pk::has_tech(force, tech_temp))
            //     {
            //         tech_id = tech_temp;
            //         return tech_id;
            //     }
            // }
            return tech_id;
        }
        void backup_tech_cost()
        {
            for (int tech_id = 0; tech_id < 科技_末; tech_id++)
            {
                pk::tech@ tech = pk::get_tech(tech_id);
                tech_cost_gold[tech_id] = tech.gold_cost;
                tech_cost_tp[tech_id] = tech.tp_cost;
                tech_cost_time[tech_id] = tech.time_cost;
            }
        }
        void reset_tech_cost(pk::force@ force)
        {
            for (int tech_id = 0; tech_id < 科技_末; tech_id++)
            {
                pk::tech@ tech = pk::get_tech(tech_id);
                tech.gold_cost = tech_cost_gold[tech_id];
                tech.tp_cost = tech_cost_tp[tech_id];
                tech.time_cost = tech_cost_time[tech_id];
            }
            if (!pk::is_alive(force))
                return;
            int force_id = force.get_id();
            if (pk::is_valid_force_id(force_id))
            {
                auto force_p = ch::get_force_p(force_id);
                force_p.set_discount_tech_id(-1);
                force_p.set_discount_cost_type(-1);
            }
        }

        void change_tech_cost(pk::force@ force)
        {
            int force_id = force.get_id();
            if (!pk::is_valid_force_id(force_id))
                return;

            auto force_p = ch::get_force_p(force_id);
            int tech_id = force_p.get_discount_tech_id();
            if (!pk::is_valid_tech_id(tech_id))
                return;
            int adv_type = force_p.get_discount_cost_type();
            switch (adv_type)
            {
                case tech::科技优惠类别_金:
                    change_tech_gold(tech_id, tech_cost_gold[tech_id], true);
                    break;
                case tech::科技优惠类别_技巧点:
                    change_tech_tp(tech_id, tech_cost_tp[tech_id], true);
                    break;
                case tech::科技优惠类别_时间:
                    change_tech_time(tech_id, tech_cost_time[tech_id], true);
                    break;
                default:
                    break;
            }
        }
        //---------------------------------------------------------------------------------------
    } Main main;
} // namespace 技巧研究设定
