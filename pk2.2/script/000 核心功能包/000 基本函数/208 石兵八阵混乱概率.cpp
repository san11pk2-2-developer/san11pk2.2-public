// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2020/07/26 ##
namespace HACHIJIN_CHANCE
{
    class Main
    {
        Main()
        {
            pk::set_func(208, pk::func208_t(callback));
        }

        int callback(pk::unit @unit)
        {
            pk::person @leader = pk::get_person(unit.leader);
            int n = unit.attr.stat[部队能力_智力] * 100 / pk::get_stat_param().max_stat;
            return (10000 - n * n) / 100 + hachijin_character_bonus(leader.character) + 15; // 额外添加15基础概率
        }

        /** 849770 성격에 따른 확률 보너스 */
        int hachijin_character_bonus(int character)
        {
            switch (character)
            {
            case 性格_小心:
                return 20;
            case 性格_冷静:
                return 10;
            case 性格_刚胆:
                return 5;
            case 性格_莽撞:
                return 0;
            }
            return 0;
        }
    }

    Main main;
} // namespace HACHIJIN_CHANCE