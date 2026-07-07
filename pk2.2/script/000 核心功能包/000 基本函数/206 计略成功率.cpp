// ## 2021/11/15 # 江东新风 # 改造函数以适应妙计计算 ##
// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2020/12/24 # 江东新风 # 因倾国改为奇谋，所以取消性别判断 ##
// ## 2020/12/12 # 江东新风 # 修复trace参数报错 ##
// ## 2020/08/19 # 江东新风 # 原版特技has_skill设定 ##
// ## 2020/08/16 #江东新风#has_skill函数替換##
// ## 2020/08/14 #江东新风#将光环系统的计略成功&识破光环放入此处，新特技??料敌##
// ## 2020/07/26 ##
namespace STRATEGY_CHANCE
{
    //---------------------------------------------------------------------------------------
    const int 计略成功率下限 = 1;
    const int 计略成功率上限 = 99;
    // const bool 傾国无性別限制 = false;
    const int 混乱状态成功率增加 = 10;
    bool 扰乱调试 = false;
    bool 伪报调试 = false;

    //---------------------------------------------------------------------------------------

    // 该函数超高频调用，需谨慎
    class Main
    {
        Main()
        {
            pk::set_func(206, pk::func206_t(callback));
        }

        pk::int_bool callback(pk::unit@ src, const pk::point& in src_pos, const pk::point& in dst_pos, int strategy_id)
        {
            pk::list<pk::person@> member_list;
            for (int i = 0; i < 3; i++)
            {
                if (pk::is_valid_person_id(src.member[i]))
                {
                    pk::person@ person = pk::get_person(src.member[i]);
                    if (pk::is_alive(person))
                        member_list.add(person);
                }
            }
            return cal_strategy_chance(src, member_list, dst_pos, strategy_id);
        }

        bool is_miaoji(int strategy_id)
        {
            if (strategy_id > 19 and strategy_id < 30)
                return true;
            return false;
        }

        int facility_impact(int facility_id)
        {
            switch (facility_id)
            {
                case 设施_都市:
                case 设施_关隘:
                case 设施_城塞:
                case 设施_石壁:
                case 设施_石兵八阵:
                case 设施_铜雀台:
                    return 10;

                case 设施_港口:
                case 设施_连弩橹:
                case 设施_投石台:
                case 设施_太鼓台:
                case 设施_军乐台:
                case 设施_根据地1:
                case 设施_遗迹:
                case 设施_庙:
                case 设施_农场:
                case 设施_工房:
                case 设施_造船:
                case 设施_造币:
                case 设施_谷仓:
                case 设施_黑市:
                case 设施_军屯农:
                case 设施_农场2级:
                case 设施_农场3级:
                    return 20;

                case 设施_阵:
                    return 10;

                case 设施_砦:
                    return 10;

                case 设施_弓橹:
                case 设施_根据地2:
                case 设施_市场:
                case 设施_兵营:
                case 设施_锻冶1级:
                case 设施_厩舍1级:
                case 设施_符节台:
                case 设施_军事府:
                case 设施_人材府:
                case 设施_外交府:
                case 设施_计略府:
                case 设施_练兵所:
                case 设施_大市场:
                case 设施_渔市:
                case 设施_市场2级:
                case 设施_市场3级:
                case 设施_兵舍2级:
                case 设施_兵舍3级:
                case 设施_锻冶2级:
                case 设施_锻冶3级:
                case 设施_厩舍2级:
                case 设施_厩舍3级:
                    return 10;

                case 设施_土垒:
                case 设施_堤防:
                    return 0;

                case 设施_火种:
                case 设施_业火种:
                case 设施_火球:
                case 设施_业火球:
                case 设施_火船:
                case 设施_火焰球:
                case 设施_火焰种:
                    return 100;

                case 设施_落石:
                case 设施_浅滩:
                case 设施_山岳:
                case 设施_长城:
                    return 0;
            }
            return 0;
        }

        int terrain_impact(int terrain_id)
        {
            switch (terrain_id)
            {
                case 地形_草地:
                    return 20;
                case 地形_土:
                    return 0;
                case 地形_砂地:
                    return -20;
                case 地形_湿地:
                    return -20;
                case 地形_毒泉:
                    return -20;
                case 地形_森:
                    return 30;
                case 地形_川:
                    return 0;
                case 地形_河:
                    return 0;
                case 地形_海:
                    return 0;
                case 地形_荒地:
                    return 0;
                case 地形_官道:
                    return 10;
                case 地形_栈道:
                    return 0;
                case 地形_渡:
                    return 10;
                case 地形_浅滩:
                    return 0;
                case 地形_岸:
                    return 0;
                case 地形_崖:
                    return 0;
                case 地形_都市:
                    return 0;
                case 地形_关所:
                    return 0;
                case 地形_港:
                    return 0;
                case 地形_间道:
                    return 0;
            }
            return 0;
        }

        int terrain_impact_扰乱(int terrain_id)
        {
            switch (terrain_id)
            {
                case 地形_草地:
                    return 0;
                case 地形_土:
                    return 0;
                case 地形_砂地:
                    return 0;
                case 地形_湿地:
                    return 0;
                case 地形_毒泉:
                    return 0;
                case 地形_森:
                    return 20;
                case 地形_川:
                    return 0;
                case 地形_河:
                    return 0;
                case 地形_海:
                    return 0;
                case 地形_荒地:
                    return 0;
                case 地形_官道:
                    return 10;
                case 地形_栈道:
                    return 0;
                case 地形_渡:
                    return 0;
                case 地形_浅滩:
                    return 0;
                case 地形_岸:
                    return 0;
                case 地形_崖:
                    return 10;
                case 地形_都市:
                    return 0;
                case 地形_关所:
                    return 0;
                case 地形_港:
                    return 0;
                case 地形_间道:
                    return 0;
            }
            return 0;
        }

        int dst_character(int character)
        {
            switch (character)
            {
                case 性格_小心:
                    return -2;
                case 性格_冷静:
                    return 0;
                case 性格_刚胆:
                    return 1;
                case 性格_莽撞:
                    return 3;
            }
            return 0;
        }

    }

    Main main;

    //=================================================================================
    // 公共智力差计算函数 - 统一使用S曲线
    // 公式: 上限 * 智力差 / (智力差 + 半衰点) + 偏移量
    // 参数:
    //   src_int - 施法者智力
    //   dst_int - 目标智力
    //   max_val - 上限值
    //   half_point - 半衰点
    //   offset - 基础偏移量（如-20）
    //=================================================================================
    int calc_intelligence_bonus(int src_int, int dst_int, int max_val, int half_point, int offset = 0)
    {
        int 智力差 = pk::max(0, src_int - dst_int);
        int n = offset; // 从偏移量开始

        if (智力差 > 0)
        {
            // 防止除零
            int 分母 = pk::max(1, 智力差 + half_point);
            n += max_val * 智力差 / 分母;
        }

        return n;
    }

    int get_best_member_stat(pk::list<pk::person@> member, int skill_id, int stat_type, bool check_special_skill = false)
    {
        int infact_stat_type = stat_type;
        if (stat_type == 武将能力_智力 and check_special_skill)
        {
            infact_stat_type = 部队能力_魅力;
        }
        return ch::get_best_member_stat(member, skill_id, infact_stat_type);
    }

    pk::int_bool cal_strategy_chance(pk::hex_object@ src, pk::list<pk::person@> member, const pk::point& in dst_pos, int strategy_id)
    {
        if (!pk::is_alive(src))
            return pk::int_bool(0, false);
        pk::building@ src_building = src.get_type_id() == pk::building::type_id ? src : null;
        pk::unit@ src_unit = src.get_type_id() == pk::unit::type_id ? src : null;

        int 施法者智力 = 1;
        if (src_unit !is null)
            施法者智力 = src_unit.attr.stat[部队能力_智力];
        else if (src_building !is null)
            施法者智力 = member[0].stat[武将能力_智力];

        int 目标智力 = 0;
        int 目标气力 = 0;
        int 施法者气力 = src_unit is null ? 0 : src_unit.energy;
        pk::unit@ dst = pk::get_unit(dst_pos);
        int 混乱动摇加成 = 0;
        int 光环效果影响 = 0;
        int n = 0;
        int 防御修正;
        int 地形修正;
        int 士气修正;
        int 兵力修正;
        int max_chance = 100;
        bool check_special_skill = false;
        if (dst !is null)
        {
            max_chance = ch::has_skill(dst, 特技_料敌) ? pk::core::skill_constant_value(特技_料敌) : 100;
            if (pk::is_male(pk::get_person(dst.leader)) and ch::has_skill(src_unit, 特技_倾城))
            {
                check_special_skill = true;
                施法者智力 = src_unit.attr.stat[部队能力_魅力];
            }
            目标气力 = dst.energy;
        }
        if (dst !is null)
        {
            if (strategy_id != 计略_落雷 and pk::is_enemy(src, dst) and ch::has_skill(dst, 特技_洞察))
                return pk::int_bool(0, true);

            if (strategy_id != 计略_落雷 and pk::is_enemy(src, dst) and ch::has_skill(dst, 特技_智迟) and (dst.status != 部队状态_通常))
                return pk::int_bool(0, true);

            目标智力 = dst.attr.stat[部队能力_智力];
            if (dst.status == 部队状态_混乱 or dst.status == 部队状态_动摇)
                混乱动摇加成 = 混乱状态成功率增加;

            // 计策成功率光环，计策识破率光环
            if ((基础光环) and (计策成功率光环))
            {
                int 成功率光环值 = 0;
                int 识破光环值 = 0;
                if (src_unit !is null) // 只有部队才适用光环
                {
                    int dst_id = halo::func_get_highest_halo(src, 3); // 计策成功率光环
                    if (dst_id != -1)
                    {
                        auto dst1 = pk::get_unit(dst_id);
                        成功率光环值 = halo::func_光环效果(dst1, 3);
                    }
                }
                int dst2_id = halo::func_get_highest_halo(pk::get_unit(dst_pos), 4); // 计策率识破光环
                if (dst2_id != -1)
                {
                    auto dst2 = pk::get_unit(dst2_id);
                    识破光环值 = halo::func_光环效果(dst2, 4);
                }
                光环效果影响 += 成功率光环值;
                光环效果影响 -= 识破光环值;
            }
        }

        switch (strategy_id)
        {
                // 火计
            case 计略_火计:
            case 据点计略_火攻: {
                // 火计成功率计算
                int 火计_地形设施影响 = pk::get_building(dst_pos) !is null ? main.facility_impact(pk::get_building(dst_pos).facility) : main.terrain_impact(pk::get_hex(dst_pos).terrain);
                if (火计_地形设施影响 == 100)
                    return pk::int_bool(100, false);

                // 火计算法：使用公共S曲线函数
                // - 上限120，半衰点30，偏移量-20
                int 火计_基础成功率 = calc_intelligence_bonus(施法者智力, 目标智力, 120, 30, -20);

                // 高智力额外补正
                if (施法者智力 > 80 and 施法者智力 > 目标智力)
                {
                    火计_基础成功率 += int((施法者智力 - 80) * 0.5f);
                }

                int 火计_成功率 = 火计_基础成功率;

                // 地形修正
                火计_成功率 += 火计_地形设施影响;

                // 混乱/动摇 + 光环效果
                火计_成功率 += 混乱动摇加成 + 光环效果影响;

                // 限制范围 1%-99%
                n = pk::max(1, pk::min(99, 火计_成功率));

                // 类湿地地形不能使用火计
                if (pk::get_hex(dst_pos).terrain == 地形_湿地 or pk::get_hex(dst_pos).terrain == 地形_毒泉 or pk::get_hex(dst_pos).terrain == 地形_浅滩 or pk::get_hex(dst_pos).terrain == 地形_渡)
                    n /= 10;

                // 火计加成功率 (科技效果_火计加成功率 = 300, 新科技_纵火要诀 = 53)
                if (src_unit !is null)
                {
                    pk::force@ attacker_force = pk::get_force(src_unit.get_force_id());

                    auto tech_effect = pk::get_tech_effect(科技效果_火计加成功率);
                    n += tech_effect.param[0]; // +20%
                }

                if (dst !is null)
                {
                    if (ch::has_skill(dst, 特技_火神))
                        return pk::int_bool(0, true);

                    if (get_best_member_stat(member, 特技_火攻, 武将能力_智力, check_special_skill) > 目标智力)
                    {
                        return pk::int_bool(max_chance, false); // 前方已判断料敌
                    }
                    if (get_best_member_stat(member, 特技_火神, 武将能力_智力, check_special_skill) > 目标智力)
                    {
                        return pk::int_bool(max_chance, false); // 前方已判断料敌
                    }
                    if (get_best_member_stat(member, 特技_虚实, 武将能力_智力, check_special_skill) > 目标智力)
                    {
                        return pk::int_bool(max_chance, false); // 前方已判断料敌;
                    }
                    if (get_best_member_stat(member, 特技_神算, 武将能力_智力, check_special_skill) > 目标智力)
                    {
                        return pk::int_bool(max_chance, false); // 前方已判断料敌
                    }
                    if (ch::has_skill(member, 特技_玄策) and 施法者气力 > 目标气力)
                    {
                        return pk::int_bool(max_chance, false); // 前方已判断料敌
                    }
                }
                break;
            }

            case 计略_灭火: {
                if (get_best_member_stat(member, 特技_火攻, 武将能力_智力, check_special_skill) > 目标智力)
                    return pk::int_bool(100, false);
                if (get_best_member_stat(member, 特技_虚实, 武将能力_智力, check_special_skill) > 目标智力)
                    return pk::int_bool(100, false);
                if (get_best_member_stat(member, 特技_火神, 武将能力_智力, check_special_skill) > 目标智力)
                    return pk::int_bool(100, false);
                if (get_best_member_stat(member, 特技_神算, 武将能力_智力, check_special_skill) > 目标智力)
                    return pk::int_bool(100, false);
                if (ch::has_skill(member, 特技_玄策) and 施法者气力 > 目标气力)
                    return pk::int_bool(100, false); // 前方已判断料敌

                // 灭火算法：使用公共S曲线函数，上限100，半衰点40
                int 灭火_基础成功率 = calc_intelligence_bonus(施法者智力, 0, 150, 30, 0);

                n = pk::max(1, pk::min(99, 灭火_基础成功率));
                break;
            }

                // 伪报
            case 计略_毒烟:
            case 计略_止步:
            case 计略_伪报:
            case 妙计_大伪报:
            case 据点计略_伪报: {
                if (dst is null)
                    return pk::int_bool(0, false);

                if (ch::has_skill(dst, 特技_规律))
                    return pk::int_bool(0, true);
                if (ch::has_skill(dst, 特技_明镜))
                    return pk::int_bool(0, true);

                if (get_best_member_stat(member, 特技_言毒, 武将能力_智力, check_special_skill) > 目标智力)
                {
                    return pk::int_bool(max_chance, false); // 前方已判断料敌
                }
                if (get_best_member_stat(member, 特技_虚实, 武将能力_智力, check_special_skill) > 目标智力)
                {
                    return pk::int_bool(max_chance, false); // 前方已判断料敌
                }
                if (get_best_member_stat(member, 特技_神算, 武将能力_智力, check_special_skill) > 目标智力)
                {
                    return pk::int_bool(max_chance, false); // 前方已判断料敌
                }
                if (ch::has_skill(member, 特技_玄策) and 施法者气力 > 目标气力)
                    return pk::int_bool(max_chance, false); // 前方已判断料敌

                if (ch::get_best_member_stat(dst, 特技_看破, 武将能力_智力) > 施法者智力)
                    return pk::int_bool(0, true);
                if (ch::get_best_member_stat(dst, 特技_神算, 武将能力_智力) > 施法者智力)
                    return pk::int_bool(0, true);

                // 伪报算法：使用公共S曲线函数，上限120，半衰点30
                int 伪报_基础成功率 = calc_intelligence_bonus(施法者智力, 目标智力, 120, 30);

                // 特色修正
                int 伪报_性格修正 = main.dst_character(pk::get_person(dst.leader).character);
                int 伪报_防御修正 = dst.attr.stat[部队能力_防御] / 20;
                int 伪报_地形修正 = main.terrain_impact_扰乱(pk::get_hex(dst.pos).terrain);
                int 伪报_士气修正 = -dst.energy / 30;
                int 伪报_兵力修正 = pk::max(9000, src.troops) / 3000;

                伪报_基础成功率 += 混乱动摇加成 + 光环效果影响;
                伪报_基础成功率 += 伪报_性格修正;
                伪报_基础成功率 -= 伪报_防御修正;
                伪报_基础成功率 += 伪报_地形修正;
                伪报_基础成功率 += 伪报_士气修正 + 伪报_兵力修正;

                n = pk::max(1, pk::min(99, 伪报_基础成功率));
                break;
            }

            case 计略_扰乱:
            case 妙计_大混乱:
            case 据点计略_扰乱: {
                if (dst is null)
                    return pk::int_bool(0, false);

                if (ch::has_skill(dst, 特技_沉着))
                    return pk::int_bool(0, true);
                if (ch::has_skill(dst, 特技_明镜))
                    return pk::int_bool(0, true);

                if (get_best_member_stat(member, 特技_机略, 武将能力_智力, check_special_skill) > 目标智力)
                {
                    return pk::int_bool(max_chance, false); // 前方已判断料敌
                }
                if (get_best_member_stat(member, 特技_虚实, 武将能力_智力, check_special_skill) > 目标智力)
                {
                    return pk::int_bool(max_chance, false); // 前方已判断料敌
                }
                if (get_best_member_stat(member, 特技_神算, 武将能力_智力, check_special_skill) > 目标智力)
                {
                    return pk::int_bool(max_chance, false); // 前方已判断料敌
                }
                if (ch::has_skill(member, 特技_玄策) and 施法者气力 > 目标气力)
                    return pk::int_bool(max_chance, false); // 前方已判断料敌

                if (ch::get_best_member_stat(dst, 特技_看破, 武将能力_智力) > 施法者智力)
                    return pk::int_bool(0, true);
                if (ch::get_best_member_stat(dst, 特技_神算, 武将能力_智力) > 施法者智力)
                    return pk::int_bool(0, true);

                // 扰乱算法：使用公共S曲线函数，上限120，半衰点30
                int 扰乱_基础成功率 = calc_intelligence_bonus(施法者智力, 目标智力, 120, 30);

                // 特色修正
                int 扰乱_性格修正 = main.dst_character(pk::get_person(dst.leader).character);
                int 扰乱_防御修正 = pk::min(dst.attr.stat[部队能力_防御] / 30, 5);
                int 扰乱_地形修正 = main.terrain_impact_扰乱(pk::get_hex(dst.pos).terrain);
                int 扰乱_士气修正 = -dst.energy / 30;
                int 扰乱_兵力修正 = pk::max(9000, src.troops) / 3000;

                扰乱_基础成功率 += 混乱动摇加成 + 光环效果影响;
                扰乱_基础成功率 += 扰乱_性格修正 - 5; // 扰乱的性格修正略有不同
                扰乱_基础成功率 -= 扰乱_防御修正;
                扰乱_基础成功率 += 扰乱_地形修正;
                扰乱_基础成功率 += 扰乱_士气修正 + 扰乱_兵力修正;

                n = pk::max(1, pk::min(99, 扰乱_基础成功率));
                break;
            }

                // 镇静
            case 计略_镇静:
            case 据点计略_镇静:
            case 据点计略_鼓舞:
            case 据点计略_援军: {
                if (dst is null)
                    return pk::int_bool(0, false);

                if (get_best_member_stat(member, 特技_虚实, 武将能力_智力, check_special_skill) > 目标智力)
                    return pk::int_bool(100, false);
                if (get_best_member_stat(member, 特技_神算, 武将能力_智力, check_special_skill) > 目标智力)
                    return pk::int_bool(100, false);
                if (ch::has_skill(member, 特技_玄策) and 施法者气力 > 目标气力)
                    return pk::int_bool(100, false); // 前方已判断料敌

                // 镇静算法：使用公共S曲线函数，上限100，半衰点30
                int 镇静_基础成功率 = calc_intelligence_bonus(施法者智力, 0, 100, 50); // 镇静对自己施法，目标智力视为0

                // 特色修正
                int 镇静_性格修正 = -1 * main.dst_character(pk::get_person(dst.leader).character) * 3;
                int 镇静_兵力修正 = -1 * int(sqrt(dst.troops) / 10);

                // 异常状态越深,恢复越难
                int 镇静_状态修正 = 0;
                if (dst.status == 部队状态_动摇 or dst.status == 部队状态_止行 or dst.status == 部队状态_混乱 or dst.status == 部队状态_伪报)
                {
                    int status_timer = dst.status_timer;
                    if (status_timer > 3)
                        镇静_状态修正 = -50;
                    else if (status_timer > 2)
                        镇静_状态修正 = -20;
                    else if (status_timer > 1)
                        镇静_状态修正 = -10;
                }

                镇静_基础成功率 += 镇静_性格修正 + 镇静_兵力修正 + 镇静_状态修正;

                n = pk::max(1, pk::min(99, 镇静_基础成功率));
                break;
            }

                // 伏兵
            case 计略_伏兵:
            case 据点计略_奇袭攻具: {
                if (dst is null)
                    return pk::int_bool(0, false);

                if (get_best_member_stat(member, 特技_虚实, 武将能力_智力, check_special_skill) > 目标智力)
                {
                    return pk::int_bool(max_chance, false); // 前方已判断料敌
                }
                if (get_best_member_stat(member, 特技_神算, 武将能力_智力, check_special_skill) > 目标智力)
                {
                    return pk::int_bool(max_chance, false); // 前方已判断料敌
                }
                if (ch::has_skill(member, 特技_玄策) and 施法者气力 > 目标气力)
                    return pk::int_bool(max_chance, false); // 前方已判断料敌

                if (ch::get_best_member_stat(dst, 特技_看破, 武将能力_智力) > 施法者智力)
                    return pk::int_bool(0, true);
                if (ch::get_best_member_stat(dst, 特技_神算, 武将能力_智力) > 施法者智力)
                    return pk::int_bool(0, true);

                // 伏兵算法：使用公共S曲线函数，上限120，半衰点35
                int 伏兵_基础成功率 = calc_intelligence_bonus(施法者智力, 目标智力, 120, 35);

                // 特色修正
                int 伏兵_性格修正 = main.dst_character(pk::get_person(dst.leader).character);
                int 伏兵_攻防差修正 = 0;
                if (src_unit !is null)
                    伏兵_攻防差修正 = int(src_unit.attr.stat[部队能力_攻击] - dst.attr.stat[部队能力_防御]) / 10;

                伏兵_基础成功率 += 混乱动摇加成 + 光环效果影响;
                伏兵_基础成功率 += 伏兵_性格修正;
                伏兵_基础成功率 += 伏兵_攻防差修正;

                // 奇袭攻具特技加成
                if (strategy_id == 据点计略_奇袭攻具)
                {
                    if (!pk::is_in_water(dst) and ch::has_skill(member, 特技_突袭))
                        伏兵_基础成功率 += 20;
                    if (pk::is_in_water(dst) and ch::has_skill(member, 特技_强袭))
                        伏兵_基础成功率 += 20;
                }

                n = pk::max(1, pk::min(99, 伏兵_基础成功率));
                break;
            }

                // 内讧
            case 计略_内讧:
            case 据点计略_攻心:
            case 据点计略_待劳: {
                if (dst is null)
                    return pk::int_bool(0, false);

                if (get_best_member_stat(member, 特技_诡计, 武将能力_智力, check_special_skill) > 目标智力)
                {
                    return pk::int_bool(max_chance, false); // 前方已判断料敌
                }
                if (get_best_member_stat(member, 特技_虚实, 武将能力_智力, check_special_skill) > 目标智力)
                {
                    return pk::int_bool(max_chance, false); // 前方已判断料敌
                }
                if (get_best_member_stat(member, 特技_神算, 武将能力_智力, check_special_skill) > 目标智力)
                {
                    return pk::int_bool(max_chance, false); // 前方已判断料敌
                }
                if (ch::has_skill(member, 特技_玄策) and 施法者气力 > 目标气力)
                    return pk::int_bool(max_chance, false); // 前方已判断料敌

                if (ch::get_best_member_stat(dst, 特技_看破, 武将能力_智力) > 施法者智力)
                    return pk::int_bool(0, true);
                if (ch::get_best_member_stat(dst, 特技_神算, 武将能力_智力) > 施法者智力)
                    return pk::int_bool(0, true);

                // 内讧算法：使用公共S曲线函数，上限120，半衰点35
                int 内讧_基础成功率 = calc_intelligence_bonus(施法者智力, 目标智力, 120, 35);

                // 特色修正
                int 内讧_性格修正 = main.dst_character(pk::get_person(dst.leader).character);

                内讧_基础成功率 += 混乱动摇加成 + 光环效果影响;
                内讧_基础成功率 += 内讧_性格修正;

                n = pk::max(1, pk::min(99, 内讧_基础成功率));
                break;
            }

                // 妖术
            case 计略_妖术: {
                if (dst is null)
                    return pk::int_bool(0, false);

                // 妖术算法：使用公共S曲线函数，上限110，半衰点25
                int 妖术_基础成功率 = calc_intelligence_bonus(施法者智力, 目标智力, 110, 25);

                // 特色修正
                int 妖术_性格修正 = main.dst_character(pk::get_person(dst.leader).character);

                妖术_基础成功率 += 混乱动摇加成 + 光环效果影响;
                妖术_基础成功率 += 妖术_性格修正;

                // 智力劣势时的惩罚
                if (目标智力 > 施法者智力)
                {
                    妖术_基础成功率 = 妖术_基础成功率 / 2 - 5;
                }

                n = pk::max(1, pk::min(99, 妖术_基础成功率));
                n = int((n + pk::core::strategy_chance(member[0].get_id())) * max_chance / 100);

                return pk::int_bool(n, false);
            }

                // 落雷
            case 计略_落雷:
            case 妙计_神火计:
            case 妙计_八阵图:
            case 妙计_虚虚实实:
            case 妙计_速战固守: {
                // 落雷算法：使用公共S曲线函数，上限100，半衰点40（目标智力视为0，因为落雷是范围攻击）
                int 落雷_基础成功率 = calc_intelligence_bonus(施法者智力, 0, 100, 40);

                落雷_基础成功率 += 混乱动摇加成 + 光环效果影响 + 15;

                n = pk::max(1, pk::min(99, 落雷_基础成功率));
                n = int((n + pk::core::strategy_chance(member[0].get_id())) * max_chance / 100);
                return pk::int_bool(n, false);
            }
        }

        if (ch::has_skill(member, 特技_奇谋) and dst !is null) // 奇谋
            n = n * pk::core::skill_constant_value(特技_奇谋) / 100;

        if (member.count > 1 and pk::is_valid_person_id(member[1].get_id()))
        {
            if (ch::has_skill(member[1], 特技_参谋)) n += pk::core::skill_constant_value(特技_参谋, 1);
        }

        if (member.count > 2 and pk::is_valid_person_id(member[2].get_id()))
        {
            if (ch::has_skill(member[2], 特技_参谋)) n += pk::core::skill_constant_value(特技_参谋, 1);
        }

        if (src_unit !is null and !src_unit.is_player())
        {
            n += batt::tactics_strategy_global_rate() + (AI战斗增强开关 ? 15 : 0);
        }

        if (city_tech::has_city_tech_with_province(src_unit, 铃据点_陈留, array<int> = {州_青兖, 州_司豫}))
            n += 15;
        // n = pk::min(100, n + 15);

        int n_ = n + (pk::is_valid_person_id(member[0].get_id()) ? pk::core::strategy_chance(member[0].get_id()) : 0);

        if (main.is_miaoji(strategy_id))
        {
            n_ = int(n * 0.8f); // 妙计成功率正常情况下为普通计略的0.8
            if (ch::has_skill(member, 特技_谋略))
                n_ += pk::core::skill_constant_value(特技_谋略);
        }

        // 戟兵高智减负面概率 (科技效果_戟兵高智减负面概率 = 66, 新科技 14-识破)
        // 对负面状态计略(扰乱、伪报、止步、毒烟)减少成功率
        array<int> negative_strategies = {计略_伪报, 计略_扰乱, 计略_毒烟, 计略_止步, 据点计略_伪报, 据点计略_扰乱, 妙计_大混乱, 妙计_大伪报};
        if (dst !is null and negative_strategies.find(strategy_id) >= 0 and dst.weapon == 兵器_戟)
        {
            pk::force@ defender_force = pk::get_force(dst.get_force_id());
            auto tech_effect = pk::get_tech_effect(科技效果_戟兵高智减负面概率);
            if (pk::has_tech(defender_force, tech_effect.tech_id))
            {
                int int_threshold = tech_effect.param[0]; // 70
                // 目标智力 已在函数开头定义
                if (目标智力 > int_threshold)
                {
                    int reduction = int(pk::sqrt(float(目标智力 - int_threshold)) * 2);
                    n_ = n_ - reduction;
                }
            }
        }

        n_ = pk::min(n_, 100);

        // 料敌对最终成功率的影响
        if (dst !is null)
        {
            if (dst.get_force_id() != src.get_force_id() and ch::has_skill(dst, 特技_料敌))
            {
                n_ = n_ * pk::core::skill_constant_value(特技_料敌) / 100;
            }
        }

        n_ = pk::max(计略成功率下限, pk::min(计略成功率上限, n_)); // 自定义计略成功率上下限
        return pk::int_bool(n_, false);
    }
} // namespace STRATEGY_CHANCE