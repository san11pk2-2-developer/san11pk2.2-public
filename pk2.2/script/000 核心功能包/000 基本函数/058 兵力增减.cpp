// ## 2023/04/08 # 铃 # 由于全地图的人口资源吃紧,因此把伤兵比例从10%上调到30%.减少人口资源的快速消耗.. ##
// ## 2021/10/29 # 江东新风 # 结构体存储调用方式改进 ##
// ## 2021/10/29 # 江东新风 # 为兵力增减伤兵系统新增 ##
namespace unit_add_troops_cal
{

    const int 死亡信息月数 = 12*45; // 45年，相当于一局统一了
    class TroopsStats
    {

        int total_died = 0;                                                         // 全局部队死亡数（不衰减）
        array<int> month_died(死亡信息月数, 0);                                     // 月死亡数（可衰减）,包括据点和部队，按月记录，1年一个循环
        array<array<int>> month_died_perbase(据点_末, array<int>(死亡信息月数, 0)); // 对单一据点的月部队死亡数（可衰减）
        array<uint16> last_bucket_month(死亡信息月数, 0);

        int add_total_died(int value)
        {
            int max = INT32_MAX;
            int n = total_died;
            int diff = pk::clamp(n + value, 0, max) - n;
            total_died = n + diff;
            //pk::trace(pk::format("value:{}, total_died:{}, diff:{}", value, total_died, diff));
            return diff;
        }

        int add_died_by_month(int value, int base_id = -1)
        {
            uint total_month = pk::get_elapsed_months();
            int bucket = total_month % 死亡信息月数;
            bool is_base = pk::is_valid_base_id(base_id);

            // 季度轮转，清零
            if (last_bucket_month[bucket] != total_month)
            {
                if (is_base)
                    month_died_perbase[base_id][bucket] = 0;
                month_died[bucket] = 0;
                last_bucket_month[bucket] = total_month;
            }

            int max = INT32_MAX;
            int n = month_died[bucket];
            int diff = pk::clamp(n + value, 0, max) - n;
            month_died[bucket] = n + diff;

            if (is_base)
            {
                n = month_died_perbase[base_id][bucket];
                diff = pk::clamp(n + value, 0, max) - n;
                month_died_perbase[base_id][bucket] = n + diff;
            }

            //pk::trace(pk::format("base_id:{}, month_died_perbase:{}, month_died:{}", base_id, month_died_perbase[base_id][bucket], month_died[bucket]));
            return diff;
        }
    };

    class Main
    {
        pk::c_bool 调试模式 = pk::c_bool(false);
        pk::c_bool 详细日志 = pk::c_bool(false);
        pk::c_bool 统计信息 = pk::c_bool(false);
        TroopsStats troops_stats_;
        Main()
        {
            pk::set_func(58, pk::func58_t(callback0));
            pk::set_func(59, pk::func59_t(callback1));
            pk::set_func(60, pk::func60_t(callback2));

            pk::bind(260, pk::trigger260_t(兵力增减追踪));
            pk::bind(261, pk::trigger261_t(IMGUI_DIED_DATA));
        }

        // 对应4aed10，jump模式，直接替换
        int callback0(pk::unit@ src, int value, int rettype)
        {

            if (!pk::is_alive(src))
                return 0;
            int n = src.troops;
            int max = pk::get_max_troops(src);
            int diff = pk::clamp(n + value, 0, max) - n;
            pk::set_troops(src, n + diff);

            if (diff < 0)
            {
                auto rate = get_loss_rate(rettype, 0, src);
                int province_id = pk::get_province_id(src.pos);
                // 添加伤兵
                ch::add_wounded(src, -diff * rate.first / 100);

                // 添加逃兵到州流民系统
                ch::add_province_deserter(province_id, uint32(-diff * rate.second / 100));

                if (调试模式.v)
                {
                    pk::trace(pk::format("value:{}, wounded:{}, deserter:{}", diff, uint16(-diff * rate.first / 100), uint32(-diff * rate.second / 100)));
                    pk::trace(pk::format("province_id:{}, deserter_total:{}", province_id, ch::get_set_p(0).province_deserter[province_id]));
                }
                if (统计信息.v)
                {
                    int died_num = 0;
                    if (rate.third != 0 and rate.third != 100) // 注意，全死默认是特殊情况，不计入统计，为0不需要统计
                        died_num = -diff * rate.third / 100;
                    //pk::trace(pk::format("0 rettype:{}, died_num:{}, diff:{}, rate:{},{}", rettype, died_num, diff, rate.first, rate.second));
                    troops_stats_.add_total_died(died_num);
                    troops_stats_.add_died_by_month(died_num,src.get_service_id());
                }
            }

            return diff;
        }

        int callback1(pk::city@ src, int value, int rettype)
        {
            if (!pk::is_alive(src))
                return 0;
            int n = src.troops;
            int max = pk::get_max_troops(src);
            int diff = pk::clamp(n + value, 0, max) - n;
            pk::set_troops(src, n + diff);
            if (n + diff == 0)
                pk::set_energy(src, 0);

            if (diff < 0)
            {
                auto rate = get_loss_rate(rettype, 1);
                int province_id = pk::get_province_id(src.pos);
                // 添加伤兵
                ch::add_wounded(src, -diff * rate.first / 100);

                // 添加逃兵到州流民系统
                ch::add_province_deserter(province_id, uint32(-diff * rate.second / 100));

                if (调试模式.v)
                {
                    pk::trace(pk::format("value:{}, wounded:{}, deserter:{}", diff, uint16(-diff * rate.first / 100), uint32(-diff * rate.second / 100)));
                    pk::trace(pk::format("province_id:{}, deserter_total:{}", province_id, ch::get_set_p(0).province_deserter[province_id]));
                }
                if (统计信息.v)
                {
                    int died_num = 0;
                    if (rate.third != 0 and rate.third != 100) // 注意，全死默认是特殊情况，不计入统计，为0不需要统计
                        died_num = -diff * rate.third / 100;
                    //pk::trace(pk::format("1 rettype:{}, died_num:{}, diff:{}, rate:{},{}", rettype, died_num, diff, rate.first, rate.second));
                    troops_stats_.add_total_died(died_num); // 城池死亡按伤兵比例计算
                    troops_stats_.add_died_by_month(died_num, src.get_id());
                }
            }

            return diff;
        }

        int callback2(pk::building@ src, int value, int rettype)
        {
            if (!pk::is_alive(src))
                return 0;
            int n = src.troops;
            int max = pk::get_max_troops(src);
            int diff = pk::clamp(n + value, 0, max) - n;
            pk::set_troops(src, n + diff);
            if (n + diff == 0)
                pk::set_energy(src, 0);

            if (diff < 0)
            {
                auto rate = get_loss_rate(rettype, 2);
                int province_id = pk::get_province_id(src.pos);
                // 添加伤兵
                ch::add_wounded(src, -diff * rate.first / 100);

                // 添加逃兵到州流民系统
                ch::add_province_deserter(province_id, uint32(-diff * rate.second / 100));

                if (调试模式.v)
                {

                    pk::trace(pk::format("value:{}, wounded:{}, deserter:{}", diff, uint16(-diff * rate.first / 100), uint32(-diff * rate.second / 100)));
                    pk::trace(pk::format("province_id:{}, deserter_total:{}", province_id, ch::get_set_p(0).province_deserter[province_id]));
                }
                if (统计信息.v)
                {
                    int died_num = 0;
                    if (rate.third != 0 and rate.third != 100) // 注意，全死默认是特殊情况，不计入统计，为0不需要统计
                        died_num = -diff * rate.third / 100;
                    //pk::trace(pk::format("2 rettype:{}, died_num:{}, diff:{}, rate:{},{}", rettype, died_num, diff, rate.first, rate.second));
                    troops_stats_.add_total_died(died_num);
                    troops_stats_.add_died_by_month(died_num, src.get_id());
                }
            }

            return diff;
        }

        // 根据 rettype 获取对应的倍率配置
        pk::int_int_int get_loss_rate(int rettype, int func_type, pk::hex_object@ src = @null)
        {
            pk::int_int_int rate = pk::int_int_int(0, 0, 0);

            if (func_type == 0) // 部队兵力增减
            {
                pk::unit@ unit = @src;
                // #铃#
                // 为了减少全地图人口/兵力的损失速度,把伤兵比例从0.1提高到0.3,0.3提高到0.5,逃兵会进入州流民系统,进入流民分配体系
                if (rettype == 14 or rettype == 100) // 默认 0.2死 0.3伤 0.5逃 (戟兵和兵器是 0.1死 0.4伤 0.5逃)
                {
                    if (unit.weapon == 兵器_戟 or unit.weapon == 兵器_冲车 or unit.weapon == 兵器_井阑 or unit.weapon == 兵器_木兽 or unit.weapon == 兵器_投石)
                        rate.first = 40; // 0.4伤兵
                    else
                        rate.first = 30; // 0.3伤兵
                    rate.second = 50;    // 0.5逃兵
                }
                else if (rettype == 3 or rettype == 5 or rettype == 6 or rettype == 9 or rettype == 11 or rettype == 12) // 火伤害，地形伤害等 0.1死 0.6伤 0.3逃
                {
                    rate.first = 60;  // 0.6伤兵
                    rate.second = 30; // 0.3逃兵
                }
                else if (rettype == 2 or rettype == 10 or rettype == 13 or rettype == 102) // 单挑兵力损失,缺粮减兵等 0.05死 0.95逃
                {
                    rate.first = (rettype == 13) ? 100 : 5; // 缺粮减兵时全部为伤兵
                    rate.second = (rettype == 13) ? 0 : 95; // 0.95逃兵
                }
            }
            else if (func_type == 1) // 城池兵力增减
            {
                if (rettype == 0 or rettype == 100) // rettype == 0 兵舍被打破后的兵力变化
                {
                    rate.first = 30;  // 0.3伤兵
                    rate.second = 50; // 0.5逃兵
                }
                else if (rettype == 101) // 火，水，瘟疫等 0.4死 0.3伤 0.3逃
                {
                    rate.first = 20;  // 0.3伤兵
                    rate.second = 20; // 0.3逃兵
                }
                else if (rettype == 102) // 102 0.05死 0.00伤 0.95逃
                {
                    rate.first = 0;   // 0.00伤兵
                    rate.second = 95; // 0.95逃兵
                }
            }
            else if (func_type == 2) // 建筑兵力增减
            {
                if (rettype == 11 or rettype == 8 or rettype == 100) // rettype == 11 攻击建筑伤害 209伤害函数的后续处理
                {
                    rate.first = 30;  // 0.3伤兵
                    rate.second = 60; // 0.6逃兵
                }
                else if (rettype == 5 or rettype == 6 or rettype == 9 or rettype == 101) // 火，水，瘟疫等 0.5死 0.2伤 0.3逃
                {
                    rate.first = 20;  // 0.2伤兵
                    rate.second = 20; // 0.2逃兵
                }
                else if (rettype == 7 or rettype == 102) // 102:0.05死,0.00伤 0.95逃
                {
                    rate.first = 0;   // 0.00伤兵
                    rate.second = 95; // 0.95逃兵
                }
            }
            rate.third = 100 - rate.first - rate.second; // 死兵比例

            return rate;
        }

        void 兵力增减追踪()
        {
            ImGui::Checkbox("调试模式", 调试模式);
            ImGui::Checkbox("详细日志", 详细日志);
            ImGui::Checkbox("统计信息", 统计信息);
            // ImGui::Combo("伤害类型", 伤害类型, {"部队-部队", "部队-守军", "部队-建筑", "据点-部队", "建筑-部队"});
            if (ImGui::Button("输出死亡数据"))
            {
                export_matrix("died_data.csv");
            }
        }

        void IMGUI_DIED_DATA()
        {
            if (ImGui::BeginTabItem("died_data"))
            {
                if (ImGui::BeginTable("##died_data", 2 + 死亡信息月数, ImGuiTableFlags_RowBg | ImGuiTableFlags_Borders | ImGuiTableFlags_ScrollX | ImGuiTableFlags_ScrollY))
                {

                    ImGui::TableSetupScrollFreeze(1, 1);
                    ImGui::TableSetupColumn("id");
                    ImGui::TableSetupColumn("据点名");
                    for (int i = 0; i < 死亡信息月数; i++)
                        ImGui::TableSetupColumn(pk::format("{}月", i + 1));
                    // ImGui::TableSetupColumn("总杀人数");

                    ImGui::TableHeadersRow();

                    for (int i = 0; i < 据点_末; i++)
                    {

                        ImGui::PushID(i);
                        ImGui::TableNextRow();
                        ImGui::TableNextColumn();
                        ImGui::Text(pk::format("{}", i));

                        ImGui::TableNextColumn();
                        ImGui::Text(pk::format("{}", ch::get_base_name(i, true)));

                        for (int j = 0; j < 死亡信息月数; j++)
                        {
                            ImGui::TableNextColumn();
                            ImGui::Text(pk::format("{}", troops_stats_.month_died_perbase[i][j]));
                        }

                        ImGui::PopID();
                    }
                    ImGui::TableNextRow();
                    ImGui::TableNextColumn();
                    ImGui::TableNextColumn();
                    ImGui::Text("月死亡");
                    for (int i = 0; i < 死亡信息月数; i++)
                    {
                        ImGui::TableNextColumn();
                        ImGui::Text(pk::format("{}", troops_stats_.month_died[i]));
                    }
                    ImGui::TableNextRow();
                    ImGui::TableNextColumn();
                    ImGui::TableNextColumn();
                    ImGui::Text("总死亡");
                    ImGui::TableNextColumn();
                    ImGui::Text(pk::format("{}", troops_stats_.total_died));

                    ImGui::EndTable();
                }
                ImGui::EndTabItem();
            }
        }

        void export_matrix(string filename)
        {
            file f;
            if (f.open(filename, "w") < 0)
                return;

            int total_bases = 据点_末;

            // 1. 确定最大月份（找到所有据点中最长的记录长度）
            int max_months = 死亡信息月数;

            // 2. 写入表头 (BaseID, Month 0, Month 1, ...)
            string header = "BaseID";
            for (int m = 0; m < max_months; m++)
            {
                header += ",Month_" + m;
            }
            f.writeString(header + "\n");

            // 3. 逐行写入据点数据
            for (int b = 0; b < total_bases; b++)
            {
                string row = "" + b; // 第一列是据点ID

                for (int m = 0; m < max_months; m++)
                {
                    int val = 0;
                    val = troops_stats_.month_died_perbase[b][m];
                    row += "," + val;
                }
                f.writeString(row + "\n");
            }

            f.writeString("total," + troops_stats_.total_died + "\n");

            f.close();
            pk::trace("已导出矩阵表格: " + filename);
        }

    }

    Main main;
} // namespace unit_add_troops_cal