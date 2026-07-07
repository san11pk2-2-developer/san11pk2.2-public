
// @@ 2024/04/16 @ 江东新风 @@

namespace 额外信息显示
{
    const bool 显示难度 = true;

    class Main
    {

        Main()
        {
            pk::bind(120, pk::trigger120_t(func_信息显示_额外信息));
        }

        void func_信息显示_额外信息()
        {
            if (pk::is_campaign())
                return;

            if (显示难度)
            {
                string difficulty_name = get_difficulty_name();
                auto text_size = pk::get_text_size(FONT_SMALL, difficulty_name);
                pk::point pos = pk::point(pk::get_resolution().width - text_size.width - 2, 10);
                pk::draw_text(pk::encode(difficulty_name), pos, 0xffffffff, FONT_SMALL, 0xff000000);
            }
        }

        string get_difficulty_name()
        {
            int difficulty = pk::get_scenario().difficulty;
            string s = "";
            switch (difficulty)
            {
                case 难易度_初级:
                    s += "初级";
                    break;
                case 难易度_上级:
                    s += "上级";
                    break;
                case 难易度_超级:
                    s += "超级";
                    break;
                default:
                    break;
            }
            s += "|";

            s += get_real_difficulty_desc();

            return s;
        }

        // 数字表示难度，bool表示是否更改
        string get_real_difficulty_desc()
        {
            // const int 玩家金收入倍率 = 100; // 新手 120，爽玩120，平衡100，挑战95，噩梦90
            // const int 电脑金收入倍率 = 100; // 新手 80，爽玩120，平衡100，挑战120，噩梦150
            // const int 玩家粮收入倍率 = 100; // 新手 120，爽玩120，平衡100，挑战95，噩梦90
            // const int 电脑粮收入倍率 = 100; // 新手 80，爽玩120，平衡100，挑战120，噩梦150
            // const int 玩家征兵倍率 = 100; // 新手 120，爽玩120，平衡100，挑战95，噩梦90
            // const int 电脑征兵倍率 = 100; // 新手 80，爽玩120，平衡100，挑战120，噩梦150
            // const int 玩家生产倍率 = 100; // 新手 120，爽玩120，平衡100，挑战95，噩梦90
            // const int 电脑生产倍率 = 100; // 新手 80，爽玩120，平衡100，挑战120，噩梦150

            // 特殊情况0，玩家自己资源特别高或ai资源特别低，无需计算，认定新手
            if (玩家金收入倍率 > 130 or 玩家粮收入倍率 > 130 or 电脑金收入倍率 < 80 or 电脑粮收入倍率 < 80)
                return "新手改-"; // 新手

            array<int> 玩家资源收入倍率难度 = {120, 120, 100, 95, 90};  //-1,-1,0,1,2
            array<int> 电脑资源收入倍率难度 = {80, 120, 100, 120, 150}; //-1，1，0，1，2

            array<int> 当前玩家资源收入倍率 = {玩家金收入倍率, 玩家粮收入倍率, 玩家征兵倍率, 玩家生产倍率};
            array<int> 当前电脑资源收入倍率 = {电脑金收入倍率, 电脑粮收入倍率, 电脑征兵倍率, 电脑生产倍率};

            // 特殊情况1，没有任何更改，按原始难度给出
            bool same = true;
            int difficulty = -1;
            string desc = "";

            for (int i = 0; i < 5; ++i)
            {
                // 需要确保难度设置的每个数据都没被改过
                for (int j = 0; j < 4; ++j)
                {
                    if (当前玩家资源收入倍率[j] != 玩家资源收入倍率难度[i] or 当前电脑资源收入倍率[j] != 电脑资源收入倍率难度[i])
                    {
                        same = false;
                        break; // 任意数值被改，都任务不符合当前原始难度
                    }
                }
                if (same)
                {
                    difficulty = i; // 如果当前难度完全符合，则确认难度未更改，退出循环
                    break;
                }
                else
                    same = true; // 如果当前难度不符合，重置，循环下一个
            }

            if (difficulty != -1)
            {
                desc = get_real_difficulty_name(difficulty);
                return desc; // 返回未更改的pkhh难度
            }

            //////////////待铃神完善///////////////////////
            // 根据难度系数计算当前配置所在的大致难度层级

            // a=(普通难度的倍率-玩家现收入)/5*当前项目的权重
            // b=(普通难度的倍率-电脑现收入)/10*当前项目的权重
            array<int> 项目权重 = {40, 20, 20, 20}; // 权重确保加起来等于100吧
            float all_score = 0;
            for (int i = 0; i < 3; ++i)
            {
                int a = (玩家资源收入倍率难度[2] - 当前玩家资源收入倍率[i]) / 5 * 项目权重[i];
                int b = -(电脑资源收入倍率难度[2] - 当前电脑资源收入倍率[i]) / 10 * 项目权重[i];
                all_score += float(a + b);
            }
            int score = int(all_score / 100.f);

            pk::int_int result = score_to_difficulty(score);

            string sign = result.first == COMPARE_GT ? "+" : (result.first == COMPARE_GT ? "-" : "");
            desc += get_real_difficulty_name(result.first) + "改" + sign;

            return desc;
        }

        pk::int_int score_to_difficulty(int score)
        {
            array<int> 难度分 = {-6, -2, 0, 3, 7};
            int difficulty = 0;
            int compare = COMPARE_LT;
            // 还得获取比较符号。=，>,<
            for (int i = 0; i < 5; ++i)
            {
                if (score == 难度分[i])
                {
                    difficulty = i;
                    compare = COMPARE_EQ;
                    break; // 如果得分等于当前难度，则停止比较，返回难度
                }
                else if (score > 难度分[i])
                {
                    difficulty = i;
                    compare = COMPARE_GT;
                    continue; // 如果得分高于当前难度，则设置难度为当前难度，且继续下个比较
                }
                else
                {
                    break; // 如果得分低于当前难度，则停止比较
                }
            }
            return pk::int_int(difficulty, compare);
        }

        string get_real_difficulty_name(int difficulty)
        {
            // auto result = get_real_difficulty();
            // int difficulty = result.first;
            string s = "";
            switch (difficulty)
            {
                case 0:
                    s += "新手";
                    break;
                case 1:
                    s += "爽玩";
                    break;
                case 2:
                    s += "平衡";
                    break;
                case 3:
                    s += "挑战";
                    break;
                case 4:
                    s += "噩梦";
                    break;
                default:
                    break;
            }
            // if (result.second)
            //{
            //     s += "改";
            // }
            return s;
        }

    } Main main;
} // namespace 额外信息显示
