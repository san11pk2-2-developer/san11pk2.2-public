// ## 2023/09/25 # 氕氘氚 # 重构 ##

namespace UNIT_ATTR
{
    const int 仲介修正比率 = 25;
    const int 血缘修正比率 = 20;
    const int 亲爱修正比率 = 15;
    const int 正常修正比率 = 10;

    const int 攻统占比 = 70;
    const int 攻武占比 = 30;
    const int 防统占比 = 70;
    const int 防智占比 = 30;
    const int 建设政治占比 = 70;
    const int 建设修正参数 = 30;
    const int 锻炼兵攻防倍率 = 110;
    const int 精锐兵攻防倍率 = 110;
    const int 剑兵攻防倍率 = 80;
    const int 走舸攻防倍率 = 90;
    const int 运输攻防倍率 = 30;
    const int 运输建设倍率 = 30;
    const int 混乱攻防倍率 = 100;
    const int 动摇削弱倍率 = 30;
    const int 止行固定移动 = 1; // 0会导致某些除法被0除bug，设为1

    const bool 部队气力修正 = true;
    const int 基准气力 = 150; // 一方面由于县城不能自动攻击,一方面防御力由于和耐久挂钩也很低,因此士气的加成保持满比例状态更平衡
    const float 气力修正系数 = 0.20;
    const bool 兵种地形修正 = true;

    const bool 建筑光环修正 = true;
    const int 城市防御光环 = 30; //
    const int 港关防御光环 = 30; //
    const int 郡县防御光环 = 30;
    const int 阵防御光环 = 25;   // 20点防御力大约是12%的伤害减免,  双倍的50点防御力大约是21%的伤害减免,
    const int 砦防御光环 = 25;   // 25点防御力大约是16%的伤害减免,  双倍的50点防御力大约是27%的伤害减免,
    const int 城塞防御光环 = 30; // 30点防御力大约是19%的伤害减免,  双倍的60点防御力大约是35%的伤害减免,
    const int 县城防御光环 = 30; // 30点防御力大约是19%的伤害减免,  双倍的60点防御力大约是35%的伤害减免,

    const int 精锐步兵加移 = 3;
    const int 良马产出加移 = 3;
    const int 精锐骑兵加移 = 3;
    const int 車轴强化加移 = 6;
    const int 木牛流马加移 = 8;
    const int 运输队加移 = 8;

    const int 初级电脑建设倍率 = 100;
    const int 上级电脑建设倍率 = 100;
    const int 超级电脑建设倍率 = 110;

    class Main
    {
        Main()
        {
            pk::set_func(163, pk::func163_t(callback));
        }

        void callback(pk::unit_attr& attr, const pk::detail::arrayptr<pk::person@>& in member, int weapon_id, uint troops, int type, int status, bool navy, bool shoubyou)
        {
            pk::list<pk::person@> member_list;
            for (int i = 0; i < member.length; i++)
            {
                member_list.add(member[i]);
            }
            cal_unit_attr_t(attr, member_list, weapon_id, troops, type, status, navy, shoubyou);
        }

        void cal_unit_attr_t(pk::unit_attr& attr, pk::list<pk::person@> member, int weapon_id, uint troops, int type, int status, bool navy, bool shoubyou)
        {
            if (!pk::is_valid_equipment_id(weapon_id) or !pk::is_valid_unit_type(type) or !pk::is_valid_unit_status(status))
                return;

            pk::person@ leader = member[0];
            if (!pk::is_alive(leader))
                return;

            pk::force@ force = pk::get_force(leader.get_force_id());
            if (!pk::is_alive(force))
                return;

            // 部队指针和部队气力
            pk::unit@ unit;
            bool is_unit_alive = false;
            int unit_energy = 0;
            pk::building@ building = pk::hex_object_to_building(pk::get_hex_object(leader.location));
            if (pk::is_alive(building)) // 主将如果所属在某一建筑，则出征时使用建筑物的气力
            {
                unit_energy = pk::get_energy(building);
            }
            else
            {
                @unit = pk::get_unit(pk::get_unit_id(leader));
                is_unit_alive = pk::is_alive(unit);
                if (is_unit_alive)
                    unit_energy = unit.energy;
            }

            // 如果沒有副将
            if ((member[1] is null) and (member[2] is null))
            {
                for (int i = 0; i < 武将能力_末; i++) // 只发揮其主将能力
                    attr.stat[i] = shoubyou ? leader.stat[i] : leader.max_stat[i];
            }
            // 有副将
            else
            {
                // 如果有厌恶关系则不进行修正
                if (is_dislike(leader, member[1]) or is_dislike(leader, member[2]) or is_dislike(member[1], member[2]))
                {
                    for (int i = 0; i < 武将能力_末; i++)
                    {
                        attr.stat[i] = shoubyou ? leader.stat[i] : leader.max_stat[i];
                    }
                }
                // 无厌恶关系时进行能力修正
                else
                {
                    for (int i = 0; i < 武将能力_末; i++)
                    {
                        int a = 0, b = 0;
                        int leader_stat = shoubyou ? leader.stat[i] : leader.max_stat[i];

                        // 统率武力按武将关系修正
                        if (i <= 武将能力_武力)
                        {
                            // 新的修飾方式：主将+副将1修正+副将2修正
                            if (member[1] !is null)
                                a = func_sub_stat(leader, member[1], (shoubyou ? member[1].stat[i] : member[1].max_stat[i]));
                            if (member[2] !is null)
                                b = func_sub_stat(leader, member[2], (shoubyou ? member[2].stat[i] : member[2].max_stat[i]));
                            attr.stat[i] = pk::min(255, (leader_stat + a + b));
                        }

                        // 智力政治魅力取最大值
                        else
                        {
                            int max_value = leader_stat;
                            if (member[1] !is null)
                                max_value = pk::max(max_value, shoubyou ? member[1].stat[i] : member[1].max_stat[i]);
                            if (member[2] !is null)
                                max_value = pk::max(max_value, shoubyou ? member[2].stat[i] : member[2].max_stat[i]);
                            attr.stat[i] = max_value;
                        }
                    }
                }
            }

            if (ch::has_skill(leader, 特技_参谋))
                attr.stat[武将能力_智力] = attr.stat[武将能力_智力] + pk::core::skill_constant_value(特技_参谋);

            // 适性取最大值
            for (int i = 0; i < 兵种_末; i++)
            {
                int max_value = 0;
                for (int j = 0; j < member.count; j++)
                {
                    if (member[j] !is null)
                        max_value = pk::max(max_value, member[j].tekisei[i]);
                }
                attr.tekisei[i] = max_value;
            }

            // 攻防建
            // ==========================================================================================================

            // 兵器能力
            pk::equipment@ equipment = pk::get_equipment(weapon_id);

            float atk;
            float def;
            float con = 0.f;                                                                                                               // 建设
            float co_tekisei = weapon_id == 兵器_剑 ? 0.6f : pk::get_tekisei_ex(attr.tekisei[pk::equipment_id_to_heishu(weapon_id)]).stat; // 能力倍率
            float co_ad = 1.f;                                                                                                             // 攻防系数
            float co_con = 1.f;                                                                                                            // 建造系数

            if (weapon_id == 兵器_剑)
                co_ad = 剑兵攻防倍率 / 100.f;

            // 由于走舸已经给了很低基础攻防,不需要再给系数了.会导致剧本的攻防值产生困惑.
            //  if (weapon_id == 兵器_走舸)
            //  	co_ad = 走舸攻防倍率 / 100.f;

            if (type == 部队类型_运输)
            {
                co_ad = 运输攻防倍率 / 100.f;
                co_con = 运输建设倍率 / 100.f;
            }

            // 攻防保底(基础值)的意义是为了伤害的指数函数计算的时候,避免数字太小而导致极端值.
            // 基础攻防值是为了在武将属性低的时候增强兵种特性.(由于大部分武将属性偏差,因此乘法系数太小几乎无影响,因此增加了兵种保底来优化曲线)
            int basic_atk = (equipment.stat[兵器能力_攻击]);
            int basic_def = (equipment.stat[兵器能力_防御]);
            int 适性加成 = int((co_tekisei - 0.6) * 100);
            // if (navy) 适性加成 = 适性加成 + 10;  //水军C实在太多,水战也比较频繁,因此略微提高下限
            int 水军保底修正 = 20;

            float person_atk = (攻武占比 / 100.f * attr.stat[部队能力_武力] + 攻统占比 / 100.f * attr.stat[部队能力_统率] + 适性加成);
            float person_def = (防智占比 / 100.f * attr.stat[部队能力_智力] + 防统占比 / 100.f * attr.stat[部队能力_统率] + 适性加成);

            atk = (person_atk * basic_atk * 0.8 + (basic_atk - 50) * 0.2) / 100;
            def = (person_def * basic_def * 0.8 + (basic_def - 50) * 0.2) / 100;

            // 由于本作水系较多,水军走舸系数又太低,因此为了适配高统帅低适性的武将,用不同算法(避免曹操下水只有30防御的情况)
            // 同时也减少了水军的方差,提高了水军下限.
            if (unit !is null and navy)
            {
                atk = atk * 0.9 + 水军保底修正;
                def = def * 0.9 + 水军保底修正;

                if (pk::has_tech(unit, pk::get_tech_effect(科技效果_水军加攻1).tech_id))
                    atk = atk + pk::get_tech_effect(科技效果_水军加攻1).param[0]; // +10

                if (pk::has_tech(unit, pk::get_tech_effect(科技效果_水军加防1).tech_id))
                    def = def + pk::get_tech_effect(科技效果_水军加防1).param[0]; // +10

                if (pk::has_tech(unit, pk::get_tech_effect(科技效果_水军加攻2).tech_id))
                    atk = atk + pk::get_tech_effect(科技效果_水军加攻2).param[0]; // +10

                if (pk::has_tech(unit, pk::get_tech_effect(科技效果_水军加防2).tech_id))
                    def = def + pk::get_tech_effect(科技效果_水军加防2).param[0]; // +10
            }

            atk = atk * co_ad;
            def = def * co_ad;

            // 智力占100-建设
            int 建设科技 = 0;
            // if (pk::has_tech(force, 技巧_工兵育成) and !ch::has_skill(member, 特技_筑城)) // 科技和筑城不再同时叠加
            //     建设科技 += 10;
            // if (pk::has_tech(force, 技巧_城壁强化) and !ch::has_skill(member, 特技_筑城)) // 科技和筑城不再同时叠加
            //     建设科技 += 10;
            // if (pk::has_tech(force, 技巧_防卫强化) and !ch::has_skill(member, 特技_筑城)) // 科技和筑城不再同时叠加
            //     建设科技 += 10;

            if (pk::has_tech(force, pk::get_tech_effect(科技效果_部队加建设属性).tech_id) and !ch::has_skill(member, 特技_筑城)) // 科技和筑城不再同时叠加
                建设科技 += 10;

            con = (建设政治占比 / 100.f * attr.stat[部队能力_政治] + int(100 - 建设政治占比) / 100.f * attr.stat[部队能力_智力] + 建设修正参数 + 建设科技) * co_con;

            con *= (leader.is_player() ? 100 : con_difficulty_impact()) / 100.f;

            // 骑兵气力影响攻防 (科技效果_骑兵气力影响攻防 = 159, 新科技 27-一鼓作气)
            if (weapon_id == 兵器_战马)
            {
                auto tech_effect = pk::get_tech_effect(科技效果_骑兵气力影响攻防);
                if (pk::has_tech(force, tech_effect.tech_id))
                {
                    int max_energy = 150;
                    atk += energy_impact_ratio(pk::min(150, unit_energy), max_energy);     //-25到+35
                    def += energy_impact_ratio(pk::min(150, unit_energy), max_energy) / 2; //-12 到+20
                }
            }

            // 骑兵气力增强
            // if (weapon_id == 兵器_战马 and 骑兵攻击气力修正)
            //     atk *= pk::clamp(1.0 + float((unit_energy - 80) / 100), 1.0f, 1.7f);

            // 特技加成
            if (weapon_id == 兵器_戟 && ch::has_skill(member, 特技_重甲))
            {
                def = def + pk::core::skill_constant_value(特技_重甲, 0);
            }
            if (weapon_id >= 兵器_冲车 && weapon_id <= 兵器_木兽 && ch::has_skill(member, 特技_重器))
            {
                def = int(def * (100 + pk::core::skill_constant_value(特技_重器)) / 100.f);
            }

            // 冲车木兽加防 (科技效果_冲车木兽加防 = 215, 新科技 50-冲车硬化)
            if (weapon_id == 兵器_冲车 || weapon_id == 兵器_木兽)
            {
                auto tech_effect = pk::get_tech_effect(科技效果_冲车木兽加防);
                if (pk::has_tech(force, tech_effect.tech_id))
                    def = def + tech_effect.param[0]; // +10
            }

            // 移动力
            // ==========================================================================================================
            int mov = equipment.stat[兵器能力_移动];
            float mov_var = mov;

            if (weapon_id <= 兵器_弩 and city_tech::has_city_tech_with_city(unit, 铃据点_宛, array<int> = {州_青兖, 州_司豫}))
            {
                mov_var = mov_var * 1.1f;
            }
            // 兵力影响

            if (type == 部队类型_运输)
                mov_var = mov_var + 1 - pk::min(5, (troops / 6000));
            else
                mov_var = mov_var + 1 - pk::min(10, (troops / 3000));

            // 适性影响

            if (type == 部队类型_战斗)
                mov_var = mov_var * (1.05f + 0.02f * pk::min(2, (attr.tekisei[pk::equipment_id_to_heishu(weapon_id)] - 适性_A)));

            // 统率影响

            mov_var = mov_var * (0.95f + 0.05f * (leader.stat[武将能力_统率] / 100.f));

            // 季节影响
            if (!navy) // 改成只影响陆军好了，否则对水军影响过大
            {
                switch (pk::get_season())
                {
                    case 季节_春:
                        mov_var += 2;
                        break;
                    case 季节_秋:
                        mov_var += 2;
                        break;
                    case 季节_夏:
                        mov_var -= 0;
                        break;
                    case 季节_冬:
                        mov_var -= 2;
                        break;
                }
            }
            else
            {

                if (pk::has_tech(leader, pk::get_tech_effect(科技效果_水军加移1).tech_id))
                    mov = mov + pk::get_tech_effect(科技效果_水军加移1).param[0]; // +10
            }
            // 领土影响
            if (is_unit_alive)
            {
                pk::building@ area_building = pk::get_building(pk::get_building_id(unit.pos));
                if (pk::is_alive(area_building))
                {
                    if (unit.get_force_id() == area_building.get_force_id())
                        mov_var = mov_var * 1.1f; // 友军领土
                    else if (pk::is_enemy(unit, area_building))
                        mov_var = mov_var * 0.9f; // 敌军领土
                }
            }

            mov = int(mov_var);

            // 技巧加成
            int dst_province_id = -1;
            if (is_unit_alive)
                dst_province_id = pk::get_province_id(unit.pos);
            switch (weapon_id)
            {
                case 兵器_枪:
                    // 枪兵加移1 (科技效果_步兵加移 = 266, 新科技 2-疾行操练)
                    {
                        auto tech_effect = pk::get_tech_effect(科技效果_步兵加移);
                        if (pk::has_tech(force, tech_effect.tech_id))
                            mov = mov + tech_effect.param[0]; // +3
                    }
                    break;
                case 兵器_戟:
                    // 戟兵加移1 (科技效果_步兵加移 = 266, 新科技 2-疾行操练)
                    {
                        auto tech_effect = pk::get_tech_effect(科技效果_步兵加移);
                        if (pk::has_tech(force, tech_effect.tech_id))
                            mov = mov + tech_effect.param[0]; // +3
                    }

                    // 守土拱卫 - 戟兵领地内加移 (科技效果_戟兵领地内加移 = 62, 新科技 11-守土拱卫)
                    // 守土拱卫 - 戟兵领地内加防 (科技效果_戟兵领地内加防 = 63, 新科技 11-守土拱卫)
                    if (is_unit_alive)
                    {
                        pk::building@ area_building = pk::get_building(pk::get_building_id(unit.pos));
                        if (pk::is_alive(area_building) and unit.get_force_id() == area_building.get_force_id())
                        {
                            // 领地内加移
                            auto tech_effect_mov = pk::get_tech_effect(科技效果_戟兵领地内加移);
                            if (pk::has_tech(force, tech_effect_mov.tech_id))
                                mov = mov + tech_effect_mov.param[0]; // +3

                            // 领地内加防
                            auto tech_effect_def = pk::get_tech_effect(科技效果_戟兵领地内加防);
                            if (pk::has_tech(force, tech_effect_def.tech_id))
                                def = def + tech_effect_def.param[0]; // +10
                        }
                    }

                    // 戟兵按周围部队数加防御 (科技效果_戟兵按周围敌队数加伤害 = 65, 新科技 13-中心开花)
                    if (is_unit_alive)
                    {
                        auto tech_effect = pk::get_tech_effect(科技效果_戟兵按周围敌队数加伤害);
                        if (pk::has_tech(force, tech_effect.tech_id))
                        {
                            int threshold = tech_effect.param[0];      // 周围部队阈值
                            int bonus_per_unit = tech_effect.param[1]; // 每个部队提供的防御加成

                            // 统计戟兵自身周围敌军数量（自己被包围时加防御）
                            int nearby_enemy_count = 0;
                            for (int dir = 0; dir < 6; dir++)
                            {
                                pk::point neighbor_pos = pk::get_neighbor_pos(unit.pos, dir, 1);
                                if (!pk::is_valid_pos(neighbor_pos))
                                    continue;
                                pk::unit@ neighbor_unit = pk::get_unit(neighbor_pos);
                                if (pk::is_alive(neighbor_unit) and neighbor_unit.get_force_id() != unit.get_force_id())
                                    nearby_enemy_count++;
                            }

                            // 周围敌军数量达到阈值时，增加防御
                            if (nearby_enemy_count >= threshold)
                            {
                                int def_bonus = (nearby_enemy_count - (threshold - 1)) * bonus_per_unit;
                                def = def + def_bonus;
                            }
                        }
                    }

                    break;
                case 兵器_弩:
                    // 弩兵加移1 (科技效果_步兵加移 = 266, 新科技 2-疾行操练)
                    {
                        auto tech_effect = pk::get_tech_effect(科技效果_步兵加移);
                        if (pk::has_tech(force, tech_effect.tech_id))
                            mov = mov + tech_effect.param[0]; // +3
                    }

                    // 弩兵加移1 (科技效果_弩兵加移1 = 104, 新科技 19-轻足)
                    {
                        auto tech_effect = pk::get_tech_effect(科技效果_弩兵加移1);
                        if (pk::has_tech(force, tech_effect.tech_id))
                            mov = mov + tech_effect.param[0]; // +3
                    }

                    break;
                case 兵器_战马:
                    // 骑兵加防1 (科技效果_骑兵加防1 = 152, 新科技 28-马铠强化)
                    {
                        auto tech_effect = pk::get_tech_effect(科技效果_骑兵加防1);
                        if (pk::has_tech(force, tech_effect.tech_id))
                            def = def + tech_effect.param[0]; // +10
                    }

                    // 骑兵加移2 (科技效果_骑兵加移2 = 155, 新科技 30-袭扰)
                    {
                        auto tech_effect = pk::get_tech_effect(科技效果_骑兵加移1);
                        if (pk::has_tech(force, tech_effect.tech_id))
                            mov = mov + tech_effect.param[0];
                    }

                    // 骑兵加移2 (科技效果_骑兵加移2 = 155, 新科技 30-袭扰)
                    {
                        auto tech_effect = pk::get_tech_effect(科技效果_骑兵加移2);
                        if (pk::has_tech(force, tech_effect.tech_id))
                            mov = mov + tech_effect.param[0];
                    }

                    if (city_tech::has_city_tech_with_province(unit, 铃据点_朔方, array<int> = {州_并州, 州_幽州}))
                        mov = mov + 3;

                    if (city_tech::has_city_tech_with_province(unit, 铃据点_辽东, array<int> = {州_并州, 州_幽州, 州_冀州}))
                        def = def * 1.3;

                    if (unit !is null and city_tech::has_city_tech_with_province(unit, 铃据点_北平, array<int> = {州_幽州, 州_冀州, 州_并州}))
                    {
                        atk += mov;
                    }

                    break;

                case 兵器_冲车:
                case 兵器_井阑:
                case 兵器_投石:
                case 兵器_木兽:
                    // 兵器加移1 (科技效果_兵器加移1 = 204, 新科技 46-车轴强化)
                    {
                        auto tech_effect = pk::get_tech_effect(科技效果_兵器加移1);
                        if (pk::has_tech(force, tech_effect.tech_id))
                            mov = mov + tech_effect.param[0]; // +5
                    }

                    break;
            }

            // 特技加成
            if (weapon_id <= 兵器_弩)
            {
                mov = mov + (ch::has_skill(member, 特技_强行) ? pk::core::skill_constant_value(特技_强行) : 0);
            }
            else if (weapon_id == 兵器_战马)
            {
                int a_强行 = ch::has_skill(member, 特技_强行) ? pk::core::skill_constant_value(特技_强行) : 0;
                int a_长驱 = ch::has_skill(member, 特技_长驱) ? pk::core::skill_constant_value(特技_长驱) : 0;
                mov = mov + pk::max(a_长驱, a_强行);
                if (ch::has_skill(member, 特技_铁骑))
                {
                    float buff = (100 + pk::core::skill_constant_value(特技_铁骑)) / 100.f;
                    atk = atk * buff;
                    def = def * buff;
                }
            }
            if (weapon_id == 兵器_枪)
            {
                if (ch::has_skill(member, 特技_枪锋))
                {
                    float buff = (100 + pk::core::skill_constant_value(特技_枪锋)) / 100.f;
                    atk = atk * buff;
                    def = def * buff;
                }
                if (ch::has_skill(member, 特技_枪速))
                {
                    float buff = (100 + pk::core::skill_constant_value(特技_枪速)) / 100.f;
                    mov = int(mov * buff);
                }

                if (unit !is null and city_tech::has_city_tech_with_province(unit, 铃据点_建安, array<int> = {州_扬州}))
                    atk = atk * 1.1f;
            }

            if (weapon_id == 兵器_戟)
            {
                if (ch::has_skill(member, 特技_戟刃))
                {
                    float buff = (100 + pk::core::skill_constant_value(特技_戟刃)) / 100.f;
                    atk = atk * buff;
                    def = def * buff;
                }
                if (ch::has_skill(member, 特技_戟舞))
                {
                    float buff = (100 + pk::core::skill_constant_value(特技_戟舞)) / 100.f;
                    mov = int(mov * buff);
                }
                if (ch::has_skill(member, 特技_重甲))
                {
                    mov = mov - pk::core::skill_constant_value(特技_重甲, 2);
                }

                if (city_tech::has_city_tech_with_province(unit, 铃据点_渤海, array<int> = {州_冀州}))
                    def = def * 1.2f;
            }
            if (weapon_id == 兵器_弩)
            {
                if (ch::has_skill(member, 特技_箭芒))
                {
                    float buff = (100 + pk::core::skill_constant_value(特技_箭芒)) / 100.f;
                    atk = atk * buff;
                    def = def * buff;
                }
                if (ch::has_skill(member, 特技_箭痕))
                {
                    float buff = (100 + pk::core::skill_constant_value(特技_箭痕)) / 100.f;
                    mov = int(mov * buff);
                }

                if (ch::has_skill(member, 特技_重弩))
                {
                    mov = mov - pk::core::skill_constant_value(特技_重弩);
                }

                if (city_tech::has_city_tech_with_province(unit, 铃据点_庐江, array<int> = {州_扬州, 州_徐淮}))
                    atk = atk * 1.1f;
            }
            if (weapon_id >= 兵器_冲车 and weapon_id <= 兵器_木兽)
            {
                if (ch::has_skill(member, 特技_能工))
                {
                    float buff = (100 + pk::core::skill_constant_value(特技_能工)) / 100.f;
                    atk = atk * buff;
                    def = def * buff;
                }
            }

            // 水军
            if (navy)
            {
                if (ch::has_skill(member, 特技_操舵))
                    mov = mov + pk::core::skill_constant_value(特技_操舵);

                if (city_tech::has_city_tech_with_province(unit, 铃据点_吴, array<int> = {州_扬州}))
                    atk = atk * 1.2f;

                if (city_tech::has_city_tech_with_province(unit, 铃据点_江夏, array<int> = {州_荆州, 州_扬州, 州_徐淮}))
                    def = def * 1.3f;

                if (city_tech::has_city_tech_with_province(unit, 铃据点_长沙, array<int> = {州_荆州, 州_扬州, 州_徐淮}))
                    mov = mov + 6;
            }

            if (unit !is null)
            {
                int 相邻部队 = 0;

                array<pk::point> rings = pk::range(unit.get_pos(), 1, 1);
                for (int i = 0; i < int(rings.length); i++)
                {
                    pk::unit@ dst = pk::get_unit(rings[i]);
                    if (dst !is null and pk::is_alive(dst) and dst.get_force_id() == unit.get_force_id())
                    {
                        相邻部队 += 1;
                    }
                }

                if (相邻部队 > 0 and ch::has_skill(unit, 特技_阵势))
                    atk = atk + (pk::core::skill_constant_value(特技_阵势) * 相邻部队);
                if (相邻部队 > 0 and ch::has_skill(unit, 特技_幕帘))
                    def = def + (pk::core::skill_constant_value(特技_幕帘) * 相邻部队);
                if (相邻部队 > 0 and ch::has_skill(unit, 特技_护驾))
                    def -= int(def * (pk::core::skill_constant_value(特技_护驾) / 100.f));
            }

            if (ch::has_skill(leader, 特技_良将))
            {
                int buff = pk::core::skill_constant_value(特技_良将);
                atk += buff;
                def += buff;
            }

            if (member[1] !is null and ch::has_skill(member, 特技_良将))
            {
                int buff = pk::core::skill_constant_value(特技_良将, 1);
                atk += buff;
                def += buff;
            }

            if (member[2] !is null and ch::has_skill(member, 特技_良将))
            {
                int buff = pk::core::skill_constant_value(特技_良将, 1);
                atk += buff;
                def += buff;
            }

            if (ch::has_skill(member, 特技_轻狂))
            {
                if (unit_energy >= int(pk::core::skill_constant_value(特技_轻狂)))
                    atk += pk::core::skill_constant_value(特技_轻狂, 1);
                else
                    atk -= pk::core::skill_constant_value(特技_轻狂, 2);
            }

            if (is_unit_alive and ch::has_skill(unit, 特技_客逆))
            {
                pk::building@ area_building = pk::get_building(pk::get_building_id(unit.pos));
                if (pk::is_alive(area_building))
                {
                    int buff = area_building.get_force_id() != unit.get_force_id() ? pk::core::skill_constant_value(特技_客逆) : (-1 * pk::core::skill_constant_value(特技_客逆, 1));
                    atk = atk * ((buff + 100) / 100.f);
                    def = def * ((buff + 100) / 100.f);
                }
            }

            if (unit !is null and weapon_id <= 兵器_战马 and ch::has_skill(unit, 特技_轻辎) and int(unit.food) < int(unit.troops))
            {
                mov += pk::core::skill_constant_value(特技_轻辎, 0);
            }

            if (unit !is null and ch::has_skill(unit, 特技_军威) and type != 部队类型_运输)
            {
                int buff = int(unit.troops / 5000) * pk::core::skill_constant_value(特技_军威);
                atk = atk * ((buff + 100) / 100.f);
                def = def * ((buff + 100) / 100.f);
            }

            // 运输队加成
            if (type == 部队类型_运输)
            {
                mov = mov + 运输队加移;
                if (unit !is null and !unit.is_player())
                    mov = mov + 运输队加移;
                if (pk::has_tech(force, pk::get_tech_effect(科技效果_运输队加移).tech_id))
                    // mov = mov + 木牛流马加移;
                    mov = mov + pk::get_tech_effect(科技效果_运输队加移).param[0];
                if (ch::has_skill(member, 特技_搬运))
                    mov = mov + pk::core::skill_constant_value(特技_搬运);
            }

            // 限制AI骑兵无敌军且任务为攻击.征服时的行军移动能力
            if (unit !is null and !unit.is_player() and weapon_id == 兵器_战马 and range_units3(unit) == 0 and (unit.order == 部队任务_征服 or unit.order == 部队任务_攻击))
                mov = pk::min(20, mov);

            // 限制AI骑兵无敌军且任务为攻击.征服时的行军移动能力
            if (unit !is null and !unit.is_player() and weapon_id < 兵器_战马 and range_units3(unit) == 0 and (unit.order == 部队任务_征服 or unit.order == 部队任务_攻击))
                mov = pk::min(22, mov);

            if (unit !is null and unit.troops > 0)
            {
                auto unit_t = ch::get_unit_p(unit.get_id());
                weapon_id = unit.weapon;
                if (unit_t.wounded > 500 and !ch::has_skill(unit, 特技_奋战))
                {
                    float 兵种修正 = 0;
                    if (weapon_id == 兵器_枪)
                        兵种修正 = 0.2;
                    else if (weapon_id == 兵器_戟)
                        兵种修正 = 0.1;
                    else if (weapon_id == 兵器_弩)
                        兵种修正 = 0.15;
                    else if (weapon_id == 兵器_战马)
                        兵种修正 = 0.25;
                    else
                        兵种修正 = 0.20;

                    // 对AI的影响未知,似乎AI通常不怎么有很多伤兵,因此先降低对AI的影响(包括玩家军团AI),后面再观察
                    if (!pk::is_player_controlled(unit))
                        兵种修正 /= 2;

                    if (unit.type == 部队类型_运输)
                        兵种修正 /= 2;

                    float rate = float(unit_t.wounded) / float(pk::max(3000, unit.troops)); // 伤兵和兵力的比例
                    float final_rate = pk::min(0.5, rate * 兵种修正);

                    // pk::trace(pk::format("func163:{}部队撤退,rate{},final_rate{},mov {}",
                    // pk::decode(pk::get_name(unit)), rate,final_rate,mov));

                    mov = int(mov * (1 - final_rate));

                    // pk::trace(pk::format("func163:{}部队撤退,rate{},final_rate{},mov {}",
                    // pk::decode(pk::get_name(unit)), rate,final_rate,mov));

                    // mov -= pk::min(5, int(unit_t.wounded / 1000.f)); // 大幅度降低移动  移动力常规为15-30,
                    // 1万伤兵再降低5左右
                }
            }

            // 保存
            // ==========================================================================================================
            attr.stat[部队能力_攻击] = pk::min(255, pk::max(1, int(atk)));
            attr.stat[部队能力_防御] = pk::min(255, pk::max(1, int(def)));
            attr.stat[部队能力_建设] = pk::min(255, pk::max(1, int(con)));
            attr.stat[部队能力_移动] = pk::min(50, pk::max(5, int(mov)));

            // 本应在最开始时跳过所有移动计算，返回0，这样性能最佳，但当前写法不支持，只能最后限定
            if (status == 部队状态_止行)
                attr.stat[部队能力_移动] = 止行固定移动;
        }

        bool is_in_province(pk::unit@ unit, int province_id)
        {
            if (unit is null)
                return false;
            if (pk::get_province_id(unit.pos) == province_id)
                return true;
            return false;
        }

        pk::int_int get_unit_additional_atk_def_t(pk::unit@ unit)
        {
            if (unit is null)
                return pk::int_int(0, 0);
            float atk = 0.f, def = 0.f;

            // 地形修正
            if (兵种地形修正 and pk::is_valid_pos(unit.pos))
            {
                pk::int_int tuple = terrain_impact(unit, unit.pos);
                bool 善兵特技 = ch::has_skill(unit, 特技_善兵);
                if (tuple.first > 0)
                    atk += pk::max(tuple.first, unit.attr.stat[部队能力_攻击] * (tuple.first) / 100.f);
                else if (!善兵特技)
                {
                    atk += unit.attr.stat[部队能力_攻击] * (tuple.first) / 100.f;
                }

                if (tuple.second > 0)
                    def += pk::max(tuple.second, unit.attr.stat[部队能力_防御] * (tuple.second) / 100.f);
                else if (!善兵特技)
                    def += unit.attr.stat[部队能力_防御] * (tuple.second) / 100.f;
            }

            if (unit !is null and unit.status == 部队状态_动摇)
            {
                atk -= int(unit.attr.stat[部队能力_攻击] * 动摇削弱倍率 / 100);
                def -= int(unit.attr.stat[部队能力_防御] * 动摇削弱倍率 / 100);
            }

            if (unit !is null and unit.status == 部队状态_中毒)
            {
                atk -= int(unit.attr.stat[部队能力_攻击] * 10 / 100);
                def -= int(unit.attr.stat[部队能力_防御] * 10 / 100);
            }
            // 建筑光环加成
            if (建筑光环修正)
            {
                int building_buff = defence_building_impact(unit);
                if (unit.weapon == 兵器_戟 and pk::has_tech(unit, pk::get_tech_effect(科技效果_据点防御工事防御光环).tech_id))
                    def += int(building_buff * 2.0);
                else
                    def += int(building_buff * 1.0);
                if (building_buff > 0 && city_tech::has_city_tech_with_city(unit, 铃据点_巴东, array<int> = {铃据点_巴东}))
                    def += 50;
                if (building_buff > 0 && ch::has_skill(unit, 特技_据守))
                    def += pk::core::skill_constant_value(特技_据守);
            }

            int weapon_id = unit.weapon;
            if (weapon_id == 兵器_枪)
            {
            }
            else if (weapon_id == 兵器_戟)
            {
                if (unit !is null and city_tech::has_city_tech_with_city(unit, 铃据点_云南, array<int> = {铃据点_云南}) and pk::get_hex(unit.get_pos()).terrain == 地形_森)
                {
                    def = def + 100;
                }
            }
            else if (weapon_id == 兵器_弩)
            {
            }
            else if (weapon_id >= 兵器_冲车 and weapon_id <= 兵器_木兽)
            {
            }

            // 友军光环加成
            int halo_buff = halo_impact(unit);
            atk += halo_buff;
            def += halo_buff;

            if (has_atk_buff_building(unit.pos, unit.get_force_id()))
            {
                atk += unit.attr.stat[部队能力_攻击] * 0.1f;
            }

            if (!ch::has_skill(unit, 特技_护驾))
            {
                int 护驾特技部队防御力 = 0;
                array<pk::point> rings = pk::range(unit.get_pos(), 1, 1);
                for (int i = 0; i < int(rings.length); i++)
                {
                    pk::unit@ dst = pk::get_unit(rings[i]);
                    if (dst !is null and pk::is_alive(dst) and dst.get_force_id() == unit.get_force_id())
                    {

                        if (ch::has_skill(dst, 特技_护驾) and int(dst.attr.stat[部队能力_防御]) > int(护驾特技部队防御力))
                        {
                            护驾特技部队防御力 = dst.attr.stat[部队能力_防御];
                        }
                    }
                }
                def += int(护驾特技部队防御力 * (pk::core::skill_constant_value(特技_护驾) / 100.f));
            }

            if (unit.troops > 0)
            {
                auto unit_t = ch::get_unit_p(unit.get_id());
                // int  weapon_id = unit.weapon;
                if (unit_t.wounded > 500 and !ch::has_skill(unit, 特技_奋战))
                {
                    float 兵种修正 = 0;
                    if (weapon_id == 兵器_枪)
                        兵种修正 = 0.2;
                    else if (weapon_id == 兵器_戟)
                        兵种修正 = 0.1;
                    else if (weapon_id == 兵器_弩)
                        兵种修正 = 0.15;
                    else if (weapon_id == 兵器_战马)
                        兵种修正 = 0.25;
                    else
                        兵种修正 = 0.10;

                    // 对AI的影响未知,似乎AI通常不怎么有很多伤兵,因此先降低对AI的影响(包括玩家军团AI),后面再观察
                    if (!pk::is_player_controlled(unit))
                        兵种修正 /= 2;
                    if (unit.type == 部队类型_运输)
                        兵种修正 /= 2;

                    float rata = float(unit_t.wounded) / float(pk::max(3000, unit.troops)); // 伤兵和兵力的比例
                    float final_rate = pk::min(0.5, rata * 兵种修正);

                    def -= unit.attr.stat[部队能力_防御] * (final_rate);
                    atk -= unit.attr.stat[部队能力_攻击] * (final_rate);

                    // def -= int(unit_t.wounded / 1000.f); // 中幅度降低防御   防御力常规为50-150 ,1万伤兵再降低33左右
                    // atk -= int(unit_t.wounded / 1000.f); // 小幅度幅度攻击  防御力常规为50-150 ,1万伤兵再降低20左右

                    // atk = pk::max(atk, unit.attr.stat[部队能力_攻击] * 0.5);
                    // def = pk::max(def, unit.attr.stat[部队能力_防御] * 0.5);
                }
            }

            return pk::int_int(int(atk), int(def));
        }

        bool is_dislike(pk::person@ a, pk::person@ b)
        {
            if (a !is null and b !is null)
                return pk::is_dislike(a, b.get_id()) or pk::is_dislike(b, a.get_id());
            return false;
        }

        // 副将能力修正 关系
        int func_sub_stat(pk::person@ leader, pk::person@ deputy, int deputy_stat)
        {
            int leader_id = leader.get_id();
            int deputy_id = deputy.get_id();

            int stat_add = 0;

            // 厌恶
            if (pk::is_dislike(leader, deputy_id) or pk::is_dislike(deputy, leader_id))
                stat_add = 0;
            // 仲介
            else if (pk::is_gikyoudai(leader, deputy_id) or pk::is_fuufu(leader, deputy_id))
                stat_add = int(仲介修正比率 / 100.f * deputy_stat);
            // 血缘，添加父母子女关系
            else if (pk::is_ketsuen(leader, deputy_id) or pk::is_oyako(leader, deputy_id))
                stat_add = int(血缘修正比率 / 100.f * deputy_stat);
            // 亲爱
            else if (pk::is_like(leader, deputy_id) or pk::is_like(deputy, leader_id))
                stat_add = int(亲爱修正比率 / 100.f * deputy_stat);
            // 其他
            else
                stat_add = int(正常修正比率 / 100.f * deputy_stat);

            return stat_add;
        }
        // --------------------------------------------------------------------------------------

        // 修正：地形
        pk::int_int terrain_impact(pk::unit@ unit, pk::point pos)
        {
            if (!pk::is_alive(unit))
                return pk::int_int(0, 0);
            int weapon_id = unit.weapon;
            pk::hex@ unit_hex = pk::get_hex(pos);
            if (unit_hex is null)
                return pk::int_int(0, 0);

            if (unit_hex.terrain == 地形_草地 or unit_hex.terrain == 地形_荒地 or unit_hex.terrain == 地形_土)
            {
                if (weapon_id == 兵器_战马)
                    return pk::int_int(10, 0);
            }
            if (unit_hex.terrain == 地形_砂地)
            {
                if (weapon_id == 兵器_枪)
                    return pk::int_int(-5, 0);
                else if (weapon_id == 兵器_战马)
                    return pk::int_int(10, 0);
            }

            if (unit_hex.terrain == 地形_湿地 or unit_hex.terrain == 地形_浅滩 or unit_hex.terrain == 地形_毒泉)
            {
                if (weapon_id == 兵器_枪)
                    return pk::int_int(-5, -5);
                else if (weapon_id == 兵器_戟)
                    return pk::int_int(-10, -10);
                else if (weapon_id == 兵器_弩)
                    return pk::int_int(0, 0);
                else if (weapon_id == 兵器_战马)
                    return pk::int_int(-30, -30);
            }
            if (unit_hex.terrain == 地形_渡)
            {
                if (weapon_id == 兵器_枪)
                    return pk::int_int(0, 0);
                else if (weapon_id == 兵器_戟)
                    return pk::int_int(0, 10);
                else if (weapon_id == 兵器_弩)
                    return pk::int_int(0, 0);
                else if (weapon_id == 兵器_战马)
                    return pk::int_int(-10, -10);
            }
            if (unit_hex.terrain == 地形_森)
            {
                if (weapon_id == 兵器_枪)
                    return pk::int_int(20, 10);
                else if (weapon_id == 兵器_戟)
                    return pk::int_int(0, 10);
                else if (weapon_id == 兵器_弩)
                    return pk::int_int(0, 10);
                else if (weapon_id == 兵器_战马)
                    return pk::int_int(-50, 0);
            }

            // 尽管这些部队不会出现在河和海,但是因为有目标地形的计算,统一放在这里
            if (unit_hex.terrain == 地形_河 or unit_hex.terrain == 地形_海)
            {
                if (weapon_id == 兵器_枪)
                    return pk::int_int(-10, 0);
                else if (weapon_id == 兵器_战马)
                    return pk::int_int(-30, 0);
                if (weapon_id == 兵器_戟)
                    return pk::int_int(10, 0);
                else if (weapon_id == 兵器_弩)
                    return pk::int_int(0, 0);
            }

            // 尽管骑兵不会出现在河和海,但是因为有目标地形的计算,统一放在这里
            if (unit_hex.terrain == 地形_栈道)
            {
                if (weapon_id == 兵器_枪)
                    return pk::int_int(-10, 0);
                else if (weapon_id == 兵器_戟)
                    return pk::int_int(-10, 0);
                else if (weapon_id == 兵器_弩)
                    return pk::int_int(0, 0);
                else if (weapon_id == 兵器_战马)
                    return pk::int_int(-30, 0);
            }

            if (unit_hex.terrain == 地形_山)
            {
                if (weapon_id == 兵器_枪)
                    return pk::int_int(-10, 0);
                else if (weapon_id == 兵器_戟)
                    return pk::int_int(-10, 0);
                else if (weapon_id == 兵器_弩)
                    return pk::int_int(10, 0);
                else if (weapon_id == 兵器_战马)
                    return pk::int_int(-30, -30);
            }

            return pk::int_int(0, 0);
        }

        // 防御修正：防御设施
        int defence_building_impact(pk::unit@ unit)
        {
            int best_buff = get_best_def_buff(unit.get_pos(), unit.get_force_id());
            int dst_province_id = pk::get_province_id(unit.pos);

            return best_buff;
        }

        // 筛选范围内最佳防御建筑 （代替func_5aedc0）
        int get_best_def_buff(const pk::point& in pos, int force_id)
        {
            // 遍历2格内建筑(23.9.29起防御光环全部定为2格)，分别确认是否生效，获取最强buff，如果确认已找到最强，直接break
            array<pk::point> range = pk::range(pos, 1, 2);
            int buff, best_buff = 0;
            for (int i = 0; i < int(range.length); i++)
            {
                pk::building@ building = pk::get_building(range[i]);
                if (pk::is_alive(building) && building.completed && building.get_force_id() == force_id)
                {
                    switch (building.facility)
                    {
                        case 设施_城市:
                            buff = 城市防御光环;
                            break;
                        case 设施_关卡:
                        case 设施_港口:
                            buff = 港关防御光环;
                            break;
                        case 设施_阵:
                            buff = 阵防御光环;
                            break;
                        case 设施_砦:
                            buff = 砦防御光环;
                            break;
                        case 设施_城塞:
                            buff = 城塞防御光环;
                            break;
                        case 设施_县城:
                            buff = 县城防御光环;
                            break;
                        case 设施_特殊港:
                            buff = 县城防御光环;
                            break;
                        default:
                            buff = 0;
                            break;
                    }
                    if (buff > best_buff)
                    {
                        best_buff = buff;
                    }
                }
            }
            return best_buff;
        }

        // 攻防修正：友军光环
        int halo_impact(pk::unit@ unit)
        {
            if (基础光环)
            {
                int halo_unit_id = halo::func_get_highest_halo(unit, 0);
                if (halo_unit_id != -1)
                {
                    pk::unit@ halo_unit = pk::get_unit(halo_unit_id);
                    if (halo_unit_id != unit.get_id())
                        return halo::func_光环效果(halo_unit, 0);
                }
            }
            return 0;
        }

        // 修正范围是-25到35点攻击力
        int energy_impact_ratio(int energy, int max)
        {
            // 特技影响
            return int((float(energy) / float(max)) * 60.0 - 25.0);
        }

    }

    Main main;

    // 计算守军属性
    void get_base_unit_attr(pk::building@ building, int& out base_atk, int& out base_def, int& out base_troops)
    {
        pk::person@ leader;
        int building_energy;
        float atk, def, troops;
        float basic_atk, basic_def;
        int max_energy = 100;

        specialinfo@ spec_t = ch::get_spec_info(building);
        if (spec_t is null) // 城港关
        {
            pk::person@ taishu = pk::get_person(pk::get_taishu_id(building));
            if (pk::is_alive(taishu))
                @leader = @taishu;
            troops = pk::get_troops(building);
            building_energy = pk::get_energy(building);
            max_energy = ch::get_max_energy(pk::has_tech(building, pk::get_tech_effect(科技效果_加气力上限).tech_id));
        }
        else // 府
        {
            if (spec_t.person >= 0)
                @leader = pk::get_person(spec_t.person);
            troops = spec_t.troops;
            building_energy = 基准气力;
            max_energy = 基准气力;
        }

        if (leader !is null)
        {
            // 不再调用剑兵数值,避免那天修改剑兵属性的时候把城市的属性也改了,到时候也很难找到
            // pk::equipment@ equipment = pk::get_equipment(兵器_剑);
            // atk = equipment.stat[兵器能力_攻击];
            // def = equipment.stat[兵器能力_防御];

            // 由于太守无法指定,AI的太守往往又是文官.因此城市攻防要尽量让太守占比足够低.
            basic_atk = (攻武占比 / 100.f * leader.stat[武将能力_武力] + 攻统占比 / 100.f * leader.stat[武将能力_统率]) * 0.5 + 80;
            basic_def = (防智占比 / 100.f * leader.stat[武将能力_智力] + 防统占比 / 100.f * leader.stat[武将能力_统率]) * 0.5 + 80;
        }
        else
        {
            basic_atk = 80.f;
            basic_def = 80.f;
        }

        // 城防修正
        int base_id = building.get_id();
        int city_defense = 0;
        if (pk::is_valid_base_id(base_id))
        {
            auto building_p = ch::get_baseIA(base_id);
            city_defense = building_p.city_defense;
        }

        // 城防最多可以提供100点防御,增加3000打底值
        int total_defense = (pk::min(building.hp, 10000) + 2000) / 100;

        // 此处用120而不是max,是为了提高士气特别高的时候城市的攻击曲线
        atk = (basic_atk) * (0.3 + (pk::min(building_energy / 120.0, 1.0) * 0.7));

        // 此处用120而不是max,是为了不让初期面对150士气的时候,玩家感受到城市太难打,后期由于士气都满了,城防也会相对高一点
        def = (basic_def + total_defense) * (0.5 + (pk::min(building_energy / 120.0, 1.0) * 0.5));

        // 由于关隘耐久极高,而且具有最高的高度,因此具有很高的攻击防御,而且关隘不会被合围,因此关隘的自动攻击伤害威胁巨大,因此大幅削减关隘攻击力
        if (ch::is_gate(building.get_id()))
            atk /= 3;

        base_atk = pk::max(1, int(atk));
        base_def = pk::max(1, int(def));
        base_troops = int(troops);
    }

    void cal_unit_attr(pk::unit_attr& attr, pk::list<pk::person@> member, int weapon_id, uint troops, int type, int status, bool navy, bool shoubyou)
    {
        main.cal_unit_attr_t(attr, member, weapon_id, troops, type, status, navy, shoubyou);
    }

    void cal_unit_attr(pk::unit_attr& attr, pk::unit@ unit)
    {
        pk::list<pk::person@> member_list;
        for (int i = 0; i < 3; i++)
        {
            int person_id = unit.member[i];
            if (pk::is_valid_person_id(person_id))
            {
                pk::person@ person = pk::get_person(person_id);
                member_list.add(person);
            }
            else
                member_list.add(null);
        }
        bool navy = pk::is_in_water(unit);
        main.cal_unit_attr_t(attr, member_list, unit.weapon, unit.troops, unit.type, unit.status, navy, false);
    }

    // 太鼓台buff
    bool has_atk_buff_building(const pk::point& in pos, int force_id)
    {
        array<pk::point> range = pk::range(pos, 1, 3);
        for (int i = 0; i < int(range.length); i++)
        {
            pk::building@ building = pk::get_building(range[i]);
            if (pk::is_alive(building) and building.completed and building.get_force_id() == force_id and building.facility == 设施_太鼓台)
            {
                return true;
            }
        }
        return false;
    }

    // 3格内敌部队数
    int range_units3(pk::unit@ unit)
    {
        int enemy_units = 0;

        auto range = pk::range(unit.get_pos(), 1, 3);

        for (int i = 0; i < int(range.length); i++)
        {
            auto unit0 = pk::get_unit(range[i]);
            if (pk::is_alive(unit0) and pk::is_enemy(unit, unit0))
            {
                enemy_units++;
            }
        }
        // pk::trace(pk::format("self_units2:{}",self_units2));
        // pk::trace(pk::format("enemy_units2:{}",enemy_units2));
        return enemy_units;
    }

    // 难度的伤害倍率加成
    int con_difficulty_impact()
    {
        int 难度加成 = 0;
        switch (pk::get_scenario().difficulty)
        {
            case 难易度_初级:

                难度加成 = 初级电脑建设倍率;
                break;
            case 难易度_上级:

                难度加成 = 上级电脑建设倍率;
                break;

            case 难易度_超级:

                难度加成 = 超级电脑建设倍率;
                break;
        }
        return 难度加成;
    }

    pk::int_int get_unit_additional_atk_def(pk::unit@ unit)
    {
        return main.get_unit_additional_atk_def_t(unit);
    }
} // namespace UNIT_ATTR
