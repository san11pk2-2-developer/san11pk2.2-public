// ## 2023/04/26 # 江东新风 # 取消特技转特效 ##
// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2020/08/19 # 江东新风 # 原版特技has_skill设定 ##
// ## 2020/08/16 #江东新风#has_skill函数替換##
// ## 2020/07/26 ##
namespace STRATEGY_CRITICAL_CHANCE
{
    //---------------------------------------------------------------------------------------
    const int 计略暴击率下限 = 3;
    //---------------------------------------------------------------------------------------

    class Main
    {
        Main()
        {
            pk::set_func(207, pk::func207_t(callback));
        }

        int callback(pk::unit@ src, const pk::point& in src_pos, const pk::point& in dst_pos, int strategy_id)
        {
            if (!pk::is_alive(src) or !pk::is_valid_pos(src_pos) or !pk::is_valid_pos(dst_pos))
                return 0;

            int src_int = src.attr.stat[部队能力_智力];
            int dst_int = 0;

            pk::unit@ dst = pk::get_unit(dst_pos);
            if (dst !is null)
            {
                // 智迟不被暴击判断
                if (ch::has_skill(dst, 特技_智迟))
                    return 0;

                dst_int = dst.attr.stat[部队能力_智力];
                if (pk::is_male(pk::get_person(dst.leader)) and ch::has_skill(src, 特技_倾城))
                    src_int = src.attr.stat[部队能力_魅力];
            }

            if ((strategy_id >= 0 and strategy_id <= 计略_内讧 and strategy_id != 计略_灭火) || strategy_id == 计略_止步 || strategy_id == 计略_毒烟)
            {
                if (ch::has_skill(src, 特技_神算))
                    return 100;
                if (ch::has_skill(src, 特技_深谋))
                    return 100;
                // 모계 특기 보유자 지력이 목표 부대 지력보다 높음
                if (ch::get_best_member_stat(src, 特技_妙计, 武将能力_智力) > dst_int)
                    return 100;
                // 비책 특기 보유자 지력이 목표 부대 지력보다 낮음
                int n = ch::get_best_member_stat(src, 特技_秘计, 武将能力_智力);
                if (n > -1 and n < dst_int)
                    return 100;
            }

            // if (strategy_id == 计略_火计 and ch::has_skill(src,特效_火计必暴)) return 100;
            // if (strategy_id == 计略_伪报 and ch::has_skill(src,特效_伪报必暴)) return 100;
            // if (strategy_id == 计略_扰乱 and ch::has_skill(src,特效_扰乱必暴)) return 100;
            // if (strategy_id == 计略_伏兵 and ch::has_skill(src,特效_伏兵必暴)) return 100;
            // if (strategy_id == 计略_内讧 and ch::has_skill(src,特效_内讧必暴)) return 100;

            int n = 0;
            switch (strategy_id)
            {
                case 计略_火计:
                    n = pk::max(计略暴击率下限, (src_int - dst_int / 2) / 10);
                    break;
                case 计略_灭火:
                    n = 0;
                    break;
                case 计略_伪报:
                    n = pk::max(计略暴击率下限, (src_int - dst_int / 2 + data_849b58(pk::get_person(src.leader).character)) / 10);
                    break;
                case 计略_扰乱:
                    n = pk::max(计略暴击率下限, (src_int - dst_int / 2 + data_849b48(pk::get_person(src.leader).character)) / 10);
                    break;
                case 计略_镇静:
                    n = pk::max(计略暴击率下限, (src_int) / 10);
                    break;
                case 计略_伏兵:
                    if (ch::has_skill(src, 特技_待伏))
                        return 100;
                    n = pk::max(计略暴击率下限, (src_int - dst_int / 2 + fukuhei_crit_weapon_factor(pk::get_weapon_id(src, src_pos))) / 10);
                    break;
                case 计略_内讧:
                    n = pk::max(计略暴击率下限, (src_int - dst_int / 2 + data_849b34(pk::get_person(src.leader).giri)) / 10);
                    break;
                case 计略_妖术:
                case 计略_落雷:
                    n = pk::max(计略暴击率下限, (src_int) / 12);
                    break;
                case 计略_止步:
                case 计略_毒烟:
                    // 目前暂时复用扰乱的暴击率算法
                    n = pk::max(计略暴击率下限, (src_int - dst_int / 2 + data_849b48(pk::get_person(src.leader).character)) / 10);
                    break;
            }

            return n;
        }

        /** 의리에 따른 동토 상수 根据义理的暴击常数*/
        int data_849b34(int giri)
        {
            switch (giri)
            {
                case 义理_低:
                    return 10;
                case 义理_稍低:
                    return 5;
                case 义理_普通:
                    return 0;
                case 义理_稍高:
                    return -5;
                case 义理_高:
                    return -10;
            }
            return 0;
        }

        /** 병기에 따른 복병 상수 伏兵暴击常数，根据兵装*/
        int fukuhei_crit_weapon_factor(int weapon_id)
        {
            switch (weapon_id)
            {
                case 兵器_剑:
                    return 5;
                case 兵器_枪:
                    return 10;
                case 兵器_戟:
                    return 10;
                case 兵器_弩:
                    return 5;
            }
            return 0;
        }

        /** 성격에 따른 교란 상수 扰乱暴击常数，基于性格*/
        int data_849b48(int character)
        {
            switch (character)
            {
                case 性格_小心:
                    return -5;
                case 性格_冷静:
                    return 0;
                case 性格_刚胆:
                    return 5;
                case 性格_莽撞:
                    return 10;
            }
            return 0;
        }

        /** 성격에 따른 위보 상수 伪报暴击常数，基于性格*/
        int data_849b58(int character)
        {
            switch (character)
            {
                case 性格_小心:
                    return 10;
                case 性格_冷静:
                    return 5;
                case 性格_刚胆:
                    return 0;
                case 性格_莽撞:
                    return -5;
            }
            return 0;
        }
    }

    Main main;
} // namespace STRATEGY_CRITICAL_CHANCE