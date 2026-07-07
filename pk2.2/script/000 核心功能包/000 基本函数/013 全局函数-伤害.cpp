// ## 2023/09/25 # 氕氘氚 # 重构 ##

/**
架构：
1. callback_209~211
    三大伤害函数cpp全部调用这里的函数

2. 伤害计算模式分为【部队-部队】、【部队-守军】、【部队-建筑】、【守军-部队】、【建筑-部队】五类
    对应函数命名为：func_攻击方_防守方

3. core开头的函数为核心伤害算法，为不考虑任何影响因素、单纯由攻防数值和战法伤害等计算出的伤害值

4. 修正因素分为以下几类
    综合部队攻击修正 float get_atk_skill_rate 在所有部队作为进攻方的地方调用
    综合部队防御修正 float get_def_skill_rate 在所有部队作为防守方的地方调用
    其他修正（包括对攻防类型有特异性的修正因素）：
        兵种克制、交战朝向等（攻守都为部队）
        特技效果（不同特技的触发要求不同）
        等等

*/

namespace batt
{
    const float e = 2.718281828459; // 定义 e 的值

    const int rettype_玩家普攻 = 0;
    const int rettype_玩家齐攻 = 1;
    const int rettype_玩家战法对部队 = 2;
    const int rettype_玩家战法对建筑 = 3;
    const int rettype_受到反击 = 4;
    const int rettype_触发连击 = 5;
    const int rettype_内讧 = 6;
    const int rettype_横扫波及 = 7;
    const int rettype_旋风波及 = 8;
    const int rettype_贯射据点波及 = 9;
    const int rettype_贯射部队波及 = 10;
    const int rettype_乱射据点波及 = 11;
    const int rettype_乱射部队波及 = 12;
    const int rettype_投石据点波及 = 13;
    const int rettype_投石部队波及 = 14;
    const int rettype_ai伤害估算 = 15;
    const int rettype_ai普攻战法 = 16;
    const int rettype_ai齐攻 = 17;
    const int rettype_伏兵 = 18;
    const int rettype_玩家伤害估算 = 19;

    const int type_非反击 = 0;
    const int type_普攻反击 = 1;
    const int type_战法反击 = 2;
    // const int type_援助攻击 = 3;

    const float 部队基础伤害_铃神系数 = 0.76f;
    const float 暴击伤害系数 = 1.2;
    const int 玩家基础伤害倍率 = 100;
    const int 电脑基础伤害倍率 = 100;

    const int 基础伤害_自动攻击 = 200;
    const int 基础伤害_阵 = 100;
    const int 基础伤害_砦 = 150;
    const int 基础伤害_城塞 = 200;
    const int 基础伤害_箭楼 = 200;
    const int 基础伤害_连弩楼 = 230; // 连弩楼的升级优势在于提高射程,作为2级技巧,射程提升优势足够大,不提升攻击力(通过高度提升5)
    const int 基础伤害_投石台 = 300; // 投石台因为牺牲了一格射程,且作为3级科技投石的副产物,伤害提高30%比较合理.
    const int 基础伤害_特殊港 = 150;
    const int 基础伤害_县城 = 150;

    const int 基础防御力_城市 = 120;
    const int 基础防御力_关 = 130;
    const int 基础防御力_小城 = 110;
    const int 基础防御力_县城 = 110;
    const int 基础防御力_阵 = 35;
    const int 基础防御力_砦 = 35;
    const int 基础防御力_城塞 = 50;
    const int 基础防御力_箭楼 = 25;
    const int 基础防御力_连弩楼 = 25;
    const int 基础防御力_投石台 = 30;
    const int 基础防御力_特殊港 = 100;
    const int 基础防御力_土垒 = 30;
    const int 基础防御力_石墙 = 30;
    const int 基础防御力_太鼓台 = 20;
    const int 基础防御力_军乐台 = 20;
    const int 基础防御力_石兵八阵 = 30;
    const int 基础防御力_根据地 = 60;
    const int 基础防御力_陷阱 = 10;
    const int 基础防御力_内政 = 10;
    const int 基础防御力_提防 = 120;
    const int 基础防御力_默认 = 10;

    const int 默认高度_城市 = 30;
    const int 每级城市增高 = 5;
    const int 默认高度_关 = 30;
    const int 默认高度_小城 = 30;
    const int 默认高度_县城 = 30;
    const int 默认高度_阵 = 20;
    const int 默认高度_砦 = 20;
    const int 默认高度_城塞 = 20;
    const int 默认高度_箭楼 = 30;
    const int 默认高度_连弩楼 = 35;
    const int 默认高度_投石台 = 35;
    const int 默认高度_土垒 = 0;
    const int 默认高度_石墙 = 0;
    const int 默认高度_太鼓台 = 0;
    const int 默认高度_军乐台 = 0;
    const int 默认高度_石兵八阵 = 20;
    const int 默认高度_根据地 = 20;
    const int 默认高度_陷阱 = 0;
    const int 默认高度_内政 = 0;
    const int 默认高度_提防 = 30;
    const int 默认高度_默认 = 0;

    const int 云梯步兵攻城高度加成 = 30; //  剑枪戟弩
    const int 云梯其他攻城高度加成 = 15; //  其他
    const int 强化防卫_高度加成 = 20;

    const int 距离衰减比例 = 20;
    const bool 气力增减设定 = true;

    const int 骑兵攻击建筑耐久 = 30;
    const int 骑兵攻击据点兵力 = 30;

    const float 方位伤害修正_正前 = 0.90;
    const float 方位伤害修正_侧前 = 1.0;
    const float 方位伤害修正_侧后 = 1.05;
    const float 方位伤害修正_正后 = 1.10;

    /*  克制倍率 = 兵种克制关系[攻击方][防守方]   */
    const array<array<float>> 兵种克制关系 = {
        /*        枪     戟     弩     马     車    井     石     船*/
        /*枪*/ {1.00f, 0.90f, 1.00f, 1.10f, 1.00f, 1.00f, 1.00f, 0.90f},
        /*戟*/ {1.10f, 1.00f, 1.00f, 0.90f, 1.00f, 1.00f, 1.00f, 0.80f},
        /*弩*/ {1.00f, 0.80f, 1.00f, 1.00f, 1.00f, 1.00f, 1.00f, 1.00f},
        /*马*/ {0.95f, 1.20f, 1.10f, 1.00f, 1.00f, 0.95f, 0.95f, 1.00f},
        /*車*/ {1.00f, 1.00f, 1.00f, 1.00f, 1.00f, 1.00f, 1.00f, 1.00f},
        /*井*/ {1.00f, 0.80f, 1.00f, 1.10f, 1.00f, 1.00f, 1.00f, 1.00f},
        /*石*/ {0.90f, 0.90f, 0.90f, 0.90f, 1.20f, 1.00f, 1.00f, 1.10f},
        /*船*/ {1.00f, 1.00f, 1.00f, 1.00f, 1.00f, 1.00f, 1.00f, 1.00f}};

    // 对话显示
    const bool 显示对话框 = true;
    pk::unit@ msg_unit;
    pk::person@ msg_person;
    string msg_string = "";

    enum damage_info_type
    {
        info_type_none = -1,
        info_type_郡县兵力伤害 = 0,
        info_type_额外城防 = 1,
        info_type_劫财 = 2,
        info_type_替伤 = 3,
        info_type_攻击被挡 = 4,

    }
    // 扩充的damage_info结构，用于记录更多伤害相关信息
    class damage_info_ex
    {
        int info_type; // 信息类型
        array<pk::unit@> units(3);
        array<pk::building@> buildings(3);
        array<string> msg_string(3);
        array<int> value_changes(3);

        damage_info_ex()
        {
            init();
        }

        void init()
        {
            info_type = -1;
            for (int i = 0; i < 3; i++)
            {
                @units[i] = null;
                @buildings[i] = null;
                msg_string[i] = "";
                value_changes[i] = 0;
            }
        }
    };
    const int 伤害信息记录数 = 19;
    array<damage_info_ex> info_ex_(伤害信息记录数); // 预设5条扩充信息记录
    int info_ex_index_ = 0;                         // 当前info_ex_索引
    void init_damage_info_ex()
    {
        // pk::trace("init_damage_info_ex");
        for (int i = 0; i < 伤害信息记录数; ++i)
            info_ex_[i].init();
        info_ex_index_ = 0;
    }

    const int 伤害上限计算兵力 = 8000;

    class Main
    {
        pk::c_bool 调试模式 = pk::c_bool(false);
        pk::c_bool 详细日志 = pk::c_bool(false);
        pk::c_int 伤害类型 = pk::c_int(0);

        Main()
        {
            pk::bind(260, pk::trigger260_t(伤害函数追踪));
            init_damage_info_ex();
        }

        void 伤害函数追踪()
        {
            ImGui::Checkbox("调试模式", 调试模式);
            ImGui::Checkbox("详细日志", 详细日志);
            ImGui::Combo("伤害类型", 伤害类型, {"部队-部队", "部队-守军", "部队-建筑", "据点-部队", "建筑-部队"});
        }
    } Main main;

    // 统一定义乘区类型
    enum DAMAGE_ZONE
    {
        ZONE_ADD = 0,      // 属性/特技加法池 (1 + a + b + ...)
        ZONE_REDUCE = 1,   // 防护 / 减免(坚城、军镇、拱卫、水下减伤)
        ZONE_CRITICAL = 2, // 暴击
        ZONE_COUNTER = 3,  // 兵种克制(枪 / 骑 / 戟)、兵种对建筑克制(骑兵攻城减益、港口对陆减益)。
        ZONE_GLOBAL = 4,   // 全局/难度 (难度修正、系统倍率)
        ZONE_FLAT = 5,     // 伤害加成(固定值加成)
        ZONE_END = 6
    };

    class DamageModifier
    {
        float rate;  // 伤害倍率，百分比
        string desc; // 伤害倍率描述
        int zone;
        DamageModifier(float rate, string desc, int zone)
        {
            this.rate = rate;
            this.desc = desc; // 只有开启调试模式时，才进行昂贵的字符串拷贝
            this.zone = zone;
        }
        DamageModifier()
        {
            this.rate = 0.f;
            this.desc = "";
            this.zone = ZONE_ADD;
        }
    };
    class DamageZoneSummary
    {
        float total_mul = 1.0f;
        float total_add = 0.0f;
        // array<DamageModifier> details;
    };

    array<DamageModifier> modifier_list_(64); // 伤害倍率信息数组（扩充到64）
    array<DamageZoneSummary> zone_summary_(ZONE_END + 1);

    int modifier_count_ = 0; // 当前rate_arr_索引

    // 只需要记录 rate 和描述，不再在这里即时乘除伤害
    void add_damage_rate(float rate, const string& in desc, int zone = ZONE_ADD)
    {
        if (modifier_count_ >= 64)
            return; // 防止越界
        modifier_list_[modifier_count_++] = DamageModifier(rate, desc, zone);
    }

    // 重置rate记录（在每次伤害计算前调用）
    void reset_damage_rates()
    {
        modifier_count_ = 0;
        for (uint i = 0; i < modifier_list_.length; ++i)
            modifier_list_[i] = DamageModifier();
        for (uint i = 0; i < zone_summary_.length; ++i)
        {
            zone_summary_[i].total_mul = 1.0;
            zone_summary_[i].total_add = 0.0;
        }
    }

    // 0 部队打部队 1 部队打守军 2 部队打耐久 3 据点打部队 4 建筑打部队
    int calculate_unified_damage(float base_damage, int type = 0)
    {

        float additive_sum = 0.0f;
        float counter_mul = 1.0f;
        float critical_mul = 1.0f;
        float reduce_mul = 1.0f;
        float flat_add = 0.0f;
        float global_mul = 1.0f;

        for (int i = 0; i < modifier_count_; i++)
        {
            float f_rate = modifier_list_[i].rate / 100.0f;
            switch (modifier_list_[i].zone)
            {
                case ZONE_ADD:
                    additive_sum += f_rate;
                    zone_summary_[ZONE_ADD].total_mul += f_rate;
                    break;

                case ZONE_COUNTER:
                    counter_mul *= (1.0f + f_rate);
                    zone_summary_[ZONE_COUNTER].total_mul *= (1.0f + f_rate);
                    break;

                case ZONE_CRITICAL:
                    critical_mul *= (1.0f + f_rate);
                    zone_summary_[ZONE_CRITICAL].total_mul *= (1.0f + f_rate);
                    break;

                case ZONE_REDUCE:
                    reduce_mul *= (1.0f + f_rate);
                    zone_summary_[ZONE_REDUCE].total_mul *= (1.0f + f_rate);
                    break;

                case ZONE_GLOBAL:
                    global_mul *= (1.0f + f_rate);
                    zone_summary_[ZONE_GLOBAL].total_mul *= (1.0f + f_rate);
                    break;

                case ZONE_FLAT:
                    flat_add += f_rate * 100;
                    zone_summary_[ZONE_FLAT].total_add += f_rate * 100;
                    break;
                default:
                    break;
            }
        }

        int final_damage = int(base_damage * (1.0f + additive_sum) * counter_mul * critical_mul * reduce_mul * global_mul + flat_add);
        if (main.调试模式.v and main.伤害类型.v == type)
        {
            string trace_msg = "";
            if (main.详细日志.v)
            {
                trace_msg = "伤害倍率记录：";
                for (int i = 0; i < modifier_count_; ++i)
                {
                    trace_msg += "\n - " + modifier_list_[i].desc + ": " + modifier_list_[i].rate + (modifier_list_[i].zone == ZONE_FLAT ? " (固定值)" : "%");
                }
            }
            trace_msg += "\n 加成类: " + (additive_sum * 100 + 100) + "%;" + "减益类: " + (reduce_mul * 100) + "%;" + "暴击类: " + (critical_mul * 100) + "%;" + "克制类: " + (counter_mul * 100) + "%;" + "全局类: " + (global_mul * 100) + "%;" + "固定加成: " + flat_add;
            trace_msg += "\n 基础伤害: " + base_damage + "*mul(" + ((1.0f + additive_sum) * counter_mul * critical_mul * reduce_mul * global_mul) + ") + " + flat_add + "=" + " 最终伤害: " + final_damage;
            pk::trace(trace_msg);
        }
        zone_summary_[ZONE_END].total_add = final_damage;

        // 最终公式
        return final_damage;
    }

    bool is_伤害估算(int type)
    {
        return type == rettype_ai伤害估算 or type == rettype_玩家伤害估算;
    }
    // 部队进攻后触发
    /**
    @param timming
        值|描述
        -|-
        0|攻心执行前，部队打部队，第一次战法(战法连战第一段)
        1|攻心执行前，部队打部队，第二次战法(战法连战第二段)
        2|攻心执行前，部队打部队，普攻连战第一段
        3|攻心执行前，部队打部队，普攻或 普攻连战第二段
        4|经验结算前，部队打建筑，普攻
        5|经验结算前，部队打建筑，战法
    */
    void afterUnitAttack(pk::damage_info& info2, pk::unit@ attacker, int tactic_id, const pk::point& in target_pos, int timing)
    {
        pk::trace("afterUnitAttack");
        damage_anim(info2);
    }

    void damage_anim(pk::damage_info& damage)
    {
        // pk::trace("damage_anim");
        auto hex = pk::get_hex(damage.src_pos);
        auto src = pk::get_unit(hex.object_id);
        auto dst_hex = pk::get_hex(damage.dst_pos);
        auto target = dst_hex.get_hex_object();
        if (not pk::is_alive(src) or not pk::is_alive(target))
            return;
        bool off_screen = pk::is_off_screen(damage.src_pos, damage.dst_pos);
        // 追加劫财等部队信息
        for (int i = 0; i < 伤害信息记录数; i++)
        {
            auto info = info_ex_[i];
            // pk::trace("damage_anim: " + info.info_type);
            if (info.info_type == info_type_none)
                continue;

            if (info.info_type == info_type_替伤)
            {
                if (!off_screen and pk::is_alive(info.units[0]))
                    pk::create_effect(83, info.units[0].pos);
            }
            if (显示对话框) // 按顺序显示对话
            {
                for (int j = 0; j < 3; j++)
                {
                    if (info.msg_string[j] == "" or !pk::is_alive(info.units[j]) or off_screen)
                        continue;
                    auto leader = info.units[j].get_leader();
                    pk::say(pk::encode(info.msg_string[j]), leader);
                }
            }

            // 特殊处理
            if (info.info_type == info_type_劫财) // 劫财
            {
                if (info.value_changes[0] != 0 and pk::is_alive(info.units[0]))
                    pk::add_gold(info.units[0], info.value_changes[0], !off_screen);
                if (info.value_changes[1] != 0 and pk::is_alive(info.units[1]))
                    pk::add_gold(info.units[1], info.value_changes[1], !off_screen);
            }

            if (info.info_type == info_type_替伤) // 替伤
            {
                pk::unit@ target_unit = info.units[0];

                if (info.value_changes[0] != 0 and pk::is_alive(target_unit))
                    ch::add_troops(target_unit, info.value_changes[0], 14, src);
            }
            if (info.info_type == info_type_郡县兵力伤害)
            {
                pk::building@ target_building = info.buildings[0];
                auto spec_t = ch::get_spec_p(ch::to_spec_id(target_building.get_id()));
                int diff = spec_t.add_troops(-info.value_changes[0]);
                if (!off_screen and info.value_changes[0] != 0 and pk::is_alive(target_building))
                    pk::combat_text(diff, 1, target_building.get_pos());
                // pk::trace(pk::format("unit_building :target_building:{},damage: {}", target_building.get_id(), info.value_changes[0]));
            }
            if (info.info_type == info_type_额外城防)
            {
                pk::building@ target_building = info.buildings[0];
                if (info.value_changes[0] != 0 and pk::is_alive(target_building))
                {
                    int value = ch::add_base_defense(target_building, info.value_changes[0], !off_screen, 0);
                }
            }
        }

        init_damage_info_ex(); // 重置info_ex
    }
    /*----------------------------------------
        部队攻击伤害.
        @param[out] damage	 伤害结构体
        @param unit			 攻击方
        @param tactics_id	 战术Id
        @param target_pos	 目标坐标
        @param counter_type	 0 非反击, 1 普攻反击, 2 战法反击
        @param critical		 0 计算暴击率, 1 确定暴击, 2 确定不暴击
        @param ambush		 是否伏兵
        @param rettype
    ----------------------------------------*/
    void callback_209(pk::damage_info& info, pk::unit@ attacker, int tactics_id, const pk::point& in target_pos, int counter_type, int critical, bool ambush, int rettype)
    {
        // 不重置，放在执行完之后重置，因为可能走多次209再计算一次
        //  if (type == type_非反击)
        //      init_damage_info_ex(); // 计算前重置数据
        if (attacker is null)
            return;

        int food_heal = 0;   // 兵粮回复值
        int food_damage = 0; // 兵粮伤害值
        int force_id = attacker.get_force_id();
        pk::force@ attacker_force = pk::get_force(force_id);

        pk::unit@ target_unit = pk::get_unit(target_pos);
        pk::building@ target_building = pk::get_building(target_pos);
        // 战法成功与否
        if (pk::is_valid_tactics_id(tactics_id))
        {
            info.tactics_hit = pk::rand_bool(cast<pk::func202_t>(pk::get_func(202))(attacker, attacker.get_pos(), pk::get_hex_object(target_pos), tactics_id));
        }
        // pk::info("callback_209:" + info.tactics_hit + "," + info.type + ",x:" + target_pos.x + ",y:" + target_pos.y);
        //  是否暴击
        if (critical == CriticalType_Auto)
        {
            if (pk::is_valid_tactics_id(tactics_id) and not info.tactics_hit) // 战法失败一定不暴击
                info.critical = false;
            else if (counter_type == type_非反击)
                info.critical = cast<pk::func201_t@>(pk::get_func(201))(attacker, pk::get_hex_object(target_pos), tactics_id, !pk::is_neighbor_pos(attacker.get_pos(), target_pos));
        }
        else if (critical == CriticalType_Hit)
        {
            info.critical = true;
        }
        else
            info.critical = false;
        if (has_atk_buff_building(attacker.get_pos(), force_id))
        {
            info.buffed = true;
        }
        // ***核心部分：综合伤害计算***
        // 部队打部队
        if (target_unit !is null) // 部队
        {
            // pk::trace(pk::format("攻击的部队{},受到攻击的部队{},rettype{},", pk::decode(pk::get_name(attacker)),
            // pk::decode(pk::get_name(target_unit)),rettype));

            // 防御建筑减免伤害，但实际已经写到部队能力，所以只需动画
            int debuffer = get_def_buff_building_id(target_unit);
            if (debuffer >= 0)
                info.debuffer = debuffer;

            func_unit_unit(info, attacker, target_unit, tactics_id, counter_type, rettype);
            // pk::trace(pk::format("unit_unit :src:{},dst:{}, damage: {}", attacker.get_id(), target_unit.get_id(), info.troops_damage));
            if (counter_type == type_非反击) // 主动攻击
            {
                bool has_city_tech = city_tech::has_city_tech_with_city(attacker, 铃据点_汝南, array<int> = {铃据点_汝南}) and pk::is_neighbor_pos(attacker.pos, target_pos);
                // 兵粮夺取 (传入实际伤害值用于按伤害比例劫粮)
                food_damage += has_city_tech ? pk::min(target_unit.food * 10 / 100, 2000) : 0;
                food_damage += get_food_captured(attacker, target_unit, info.troops_damage);
                // 金钱夺取-劫财
                if (!is_伤害估算(rettype))
                {
                    int gold_heal = has_city_tech ? pk::min(target_unit.gold * 10 / 100, 200) : get_gold_captured(attacker, target_unit); // 函数内部判断劫财
                    if (gold_heal != 0)                                                                                                   // 不为0就是有特技触发了
                    {
                        // info_ex_[info_ex_index_].init(); // 初始化当前info_ex_条目
                        info_ex_[info_ex_index_].info_type = info_type_劫财;
                        @info_ex_[info_ex_index_].units[0] = @attacker;
                        @info_ex_[info_ex_index_].units[1] = @target_unit;
                        info_ex_[info_ex_index_].value_changes[0] = gold_heal;
                        info_ex_[info_ex_index_].value_changes[1] = -gold_heal;
                        info_ex_index_++; // 循环使用info_ex_数组索引
                        pk::trace("index: " + info_ex_index_);
                    }
                }
            }
            else // 反击
            {
                // 全部移入func_unit_unit
            }

            // 旧强弩科技加成已删除，使用新科技系统
            float 上限比例 = 0.5;
            // 取消常规状态下的骑兵伤害上限,只保留要击等特技加成
            auto tech_effect = pk::get_tech_effect(科技效果_骑兵去除伤害上限);
            if (attacker.weapon == 兵器_战马 and pk::has_tech(attacker, tech_effect.tech_id) and attacker.energy >= 80)
            {
                info.troops_damage = pk::min(info.troops_damage, attacker.troops);
            }
            else
            {
                if (ch::has_skill(attacker, 特技_要击))
                    上限比例 += (pk::core::skill_constant_value(特技_要击)) / 1000.f;
                if (ch::has_skill(attacker, 特技_战神))
                    上限比例 += pk::core::skill_constant_value(特技_战神) / 1000.f;

                info.troops_damage = pk::min(info.troops_damage, int(pk::min(attacker.troops, 伤害上限计算兵力) * pk::min(1.0f, 上限比例)));
            }

            // 攻击被抵挡时的对话
            if (!is_伤害估算(rettype) and counter_type == type_非反击 and info.troops_damage == 0 and !pk::is_campaign())
            {
                info_ex_[info_ex_index_].info_type = info_type_攻击被挡;
                @info_ex_[info_ex_index_].units[0] = @attacker;
                info_ex_[info_ex_index_].msg_string[0] = "攻击行不通嘛";
                info_ex_index_++; // 循环使用info_ex_数组索引
            }
        }
        // 部队打建筑
        if (target_building !is null)
        {
            // 固定设施，或郡县设施--包含兵力伤害的计算
            if (pk::is_general_type(target_building) || ch::is_府(target_building))
            {
                // pk::trace(pk::format("攻击的部队{},rettype{},", pk::decode(pk::get_name(attacker)), rettype));
                //  对据点、府的守军伤害
                if (!is_伤害估算(rettype))
                    func_unit_base_troops(info, attacker, target_building, tactics_id, rettype);
            }

            // 建筑耐久伤害
            func_unit_building(info, attacker, target_building, tactics_id, rettype);

            // 额外城防代替城市本体受到耐久伤害
            if (!is_伤害估算(rettype) and target_building.is_general_type()) // 只计算主攻击点
            {
                auto building_p = ch::get_baseIA(target_building.get_id());

                if (building_p.city_defense > 0)
                {
                    int diff = ch::get_defence_diff(target_building, -info.hp_damage);

                    info_ex_[info_ex_index_].info_type = info_type_额外城防;
                    @info_ex_[info_ex_index_].buildings[0] = @target_building;
                    info_ex_[info_ex_index_].value_changes[0] = diff;
                    info_ex_index_++; // 循环使用info_ex_数组索引

                    // int value = ch::add_base_defense(target_building, -int(info.hp_damage), true, 0);
                    info.hp_damage += diff;
                }
            }
            // 府的伤害执行放最后
            if (!is_伤害估算(rettype) && ch::is_府(target_building))
            {
                info_ex_[info_ex_index_].info_type = info_type_郡县兵力伤害;
                @info_ex_[info_ex_index_].buildings[0] = @target_building;
                info_ex_[info_ex_index_].value_changes[0] = info.troops_damage;
                info_ex_index_++; // 循环使用info_ex_数组索引
                // pk::trace(pk::format("unit_building :target_building:{},damage: {}", target_building.get_id(), info.troops_damage));
            }
        }
        // 由于不一定自己回复的粮食不一定是扣减对方的，所以这里要处理，返回正确的
        food_heal += get_food_heal(food_damage, attacker, target_unit, counter_type, info, tactics_id);
        // pk::trace(pk::format("unit_unit :src:{},damage: {}", attacker.get_id(), info.troops_damage));
        info.food_damage = food_damage;
        info.food_heal = food_heal;
        info.tactics = tactics_id;
        info.src_pos = attacker.get_pos();
        info.dst_pos = target_pos;
    }

    /*----------------------------------------
        部队援助攻击伤害.
        @param[out] damage	伤害结构体
        @param unit			攻击方
        @param tactics_id	战术Id
        @param target_pos	目标坐标
    ----------------------------------------*/
    void callback_210(pk::damage_info& info, pk::unit@ attacker, const pk::point& in target_pos)
    {
        if (attacker is null)
            return;
        int force_id = attacker.get_force_id();
        pk::unit@ target_unit = pk::get_unit(target_pos);

        // 设施攻击加成
        if (has_atk_buff_building(attacker.get_pos(), force_id))
        {
            info.buffed = true;
        }

        // ***核心部分：综合伤害计算***
        if (target_unit !is null) // 部队
        {

            // 防御建筑减免伤害，但实际已经写到部队能力，所以只需动画
            int debuffer = get_def_buff_building_id(target_unit);
            if (debuffer >= 0)
                info.debuffer = debuffer;
            info.type = AttackDamageType_Assist; //
            func_unit_unit(info, attacker, target_unit, -1, type_非反击, 0);
        }

        info.src_pos = attacker.get_pos();
        info.dst_pos = target_pos;
    }

    /*----------------------------------------
        建筑攻击伤害.
        @param[out] damage	伤害结构体
        @param building		建筑
        @param target		目标
        @param rettype		0自动攻击1反击
    ----------------------------------------*/
    void callback_211(pk::damage_info& info, pk::building@ attacker, pk::hex_object@ target, int rettype)
    {
        pk::unit@ target_unit = pk::hex_object_to_unit(target);
        if (target_unit is null)
            pk::assert(false);
        // pk::trace(pk::format("1受攻击的部队{},类型{}", pk::decode(pk::get_name(target_unit)), pk::is_general_type(attacker)));

        if (pk::is_general_type(attacker)) // 县城和特殊港应该不走守军的概念
        {
            func_base_unit(info, attacker, target_unit);
        }
        else
        {
            func_building_unit(info, attacker, target_unit);
        }

        info.src_pos = attacker.get_pos();
        info.dst_pos = target.get_pos();
    }

    // 部队打部队 type: 0-主动攻击 1,2-反击 3-援助
    void func_unit_unit(pk::damage_info& info, pk::unit@ attacker, pk::unit@ target, int tactics_id, int counter_type, int rettype)
    {
        // 无条件免伤
        if (counter_type == type_普攻反击 or counter_type == type_战法反击) // 反击
        {
            if (ch::has_skill(target, 特技_强袭) && pk::is_in_water(target) && pk::rand_bool(pk::core::skill_constant_value(特技_强袭)))
            {
                info.troops_damage = 0;
                info.def_skill = 特技_强袭;
                return;
            }
            else if (ch::has_skill(target, 特技_急袭) && !pk::is_in_water(target) && pk::rand_bool(pk::core::skill_constant_value(特技_急袭)))
            {
                info.troops_damage = 0;
                info.def_skill = 特技_急袭;
                return;
            }
        }

        // 免伤效果
        if (damage_avoided(info, attacker, target, tactics_id, 0))
        {
            info.troops_damage = 0;
            return;
        }

        reset_damage_rates(); // 重置伤害倍率记录

        // 战法基础攻击倍率、战法成功与否
        int troops_atk; // 伤害倍率
        if (pk::is_valid_tactics_id(tactics_id) and info.tactics_hit)
            troops_atk = pk::get_tactics(tactics_id).troops_atk;
        else
            troops_atk = 10;

        // 基本伤害计算
        pk::int_int attacker_add_stat = UNIT_ATTR::get_unit_additional_atk_def(attacker);
        pk::int_int target_add_stat = UNIT_ATTR::get_unit_additional_atk_def(target);
        int atk = pk::max(attacker.attr.stat[部队能力_攻击] + attacker_add_stat.first, 1);
        int def = target.attr.stat[部队能力_防御] + target_add_stat.second;
        int mov = target.attr.stat[部队能力_移动];
        int max_mov = target.max_attr.stat[部队能力_移动];

        int distance = pk::get_distance(attacker.pos, target.pos);

        // 特技攻防修正
        //

        if (ch::has_skill(attacker, 特技_摧锋) && attacker.weapon == 兵器_枪 && distance == 1)
            def = int(def * (100 - pk::core::skill_constant_value(特技_摧锋)) / 100.f);
        if (ch::has_skill(attacker, 特技_破军))
            def = int(def * (100 - pk::core::skill_constant_value(特技_破军)) / 100.f);
        if (ch::has_skill(attacker, 特技_轻甲) && attacker.weapon == 兵器_弩 && distance == 1)
            atk = int(atk * (100 + pk::core::skill_constant_value(特技_轻甲)) / 100.f);
        if (ch::has_skill(target, 特技_轻甲) && target.weapon == 兵器_弩 && distance == 1)
            def = int(def * (100 + pk::core::skill_constant_value(特技_轻甲)) / 100.f);

        // 骑兵对戟无视防 (科技效果_骑兵对戟无视防 = 164, 新科技 32-铁蹄破盾)
        if (attacker.weapon == 兵器_战马 && target.weapon == 兵器_戟)
        {
            pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
            auto tech_effect = pk::get_tech_effect(科技效果_骑兵对戟无视防);
            if (pk::has_tech(attacker_force, tech_effect.tech_id))
            {
                int ignore_def = tech_effect.param[0]; // 30%
                def = int(def * (100 - ignore_def) / 100.f);
            }
        }

        if (def <= 0)
            pk::trace(pk::format("受攻击的部队{},兵装{},", pk::decode(pk::get_name(target)), target.weapon));

        float 基础伤害 = core_unit_troops_damage(attacker.troops, atk, troops_atk, def);

        float troops_damage = 基础伤害;

        // 齐攻效果
        //  原始的齐攻倍率,齐攻虽然受到反击少,但是浪费部队行动,机制上太吃亏,因此把齐攻修正到大于等于1的数字
        //  k2=0.775
        //  k3=0.808
        //  k4=0.968
        //  k5=1.136
        //  k6=1.256
        //  齐攻的实际伤害调整在209之外公式如下：
        /**
            * 齐攻
            部队原damage.troops_damage = static_cast<int>(damage.troops_damage * (((35 + n * 5) * 2 + rand_int(n * 5)) * 0.008f)); // 0.72 .. 1.992
            建筑原damage.troops_damage = static_cast<int>(damage.troops_damage * (((35 + n * 5) * 2 + rand_int(n * 5)) * 0.006f)); //
            所有现damage.troops_damage = static_cast<int>(damage.troops_damage * (((12 + n * 2) * 2 + rand_int(n * 2)) * 0.033f)); // 2人1.22 ~1.37 12人2.74..3.65
        */
        // if (rettype == rettype_玩家齐攻 or rettype == rettype_ai齐攻)
        //     add_damage_rate(60, "齐攻加成", ZONE_ADD);

        if (counter_type == type_非反击 and (attacker.weapon == 兵器_战马 or attacker.weapon == 兵器_枪 or attacker.weapon == 兵器_戟))
        {
            float terrain_ratio = get_terrain_damage_ratio(attacker, target);
            if (terrain_ratio < 0)
                add_damage_rate(terrain_ratio, "地形修正", ZONE_ADD);
        }

        // 兵种克制
        {
            float weapon_ratio = get_weapon_restriction_ratio(attacker, target);
            if (weapon_ratio != 1.0)
                add_damage_rate((weapon_ratio - 1.0) * 100, "兵种克制修正", ZONE_COUNTER);
        }
        // pk::trace(pk::format("兵种克制后:troops_damage:{},被攻击者地形修正:{}", troops_damage,
        // get_terrain_damage_ratio(attacker, target)));

        // 交战朝向
        int direction = get_unit_direction(attacker, target);

        float direction_ratio = get_direction_damage_ratio(direction);
        if (direction_ratio != 1.0)
            add_damage_rate((direction_ratio - 1.0) * 100, "交战朝向修正", ZONE_ADD);

        if ((direction == 0 or direction == 1) and target.weapon == 兵器_戟)
            add_damage_rate(-5, "戟兵正面/侧前减伤", ZONE_REDUCE);

        //  pk::trace(pk::format("朝向修正后:troops_damage:{},被攻击者地形修正:{}", troops_damage,
        //  get_terrain_damage_ratio(attacker, target)));

        // 暴击伤害
        if (info.critical)
            add_damage_rate(get_critical_damage_ratio(attacker), "暴击伤害加成", ZONE_CRITICAL); // // troops_damage += (get_critical_damage_ratio(attacker) - 1.0) * 基础伤害;

        // 枪兵科技效果汇总
        if (attacker.weapon == 兵器_枪)
        {
            pk::force@ attacker_force = pk::get_force(attacker.get_force_id());

            // 枪兵合围(科技效果_按己方围敌枪兵数增伤 =, 新科技 x - 枪兵合围)
            auto tech_effect = pk::get_tech_effect(科技效果_按己方围敌枪兵数增伤);
            if (pk::has_tech(attacker_force, tech_effect.tech_id))
            {
                int bonus_count = 0; // 10%
                for (int dir = 0; dir < Direction_Max; ++dir)
                {
                    pk::point neighbor_pos = pk::get_neighbor_pos(target.pos, dir, 1);

                    // 如果位置无效，则跳过
                    if (!pk::is_valid_pos(neighbor_pos))
                        continue;

                    pk::unit@ neighbor_unit = pk::get_unit(neighbor_pos);
                    if (!pk::is_alive(neighbor_unit))
                        continue; //
                    if (neighbor_unit.weapon != 兵器_枪)
                        continue;
                    if (neighbor_unit.get_force_id() != attacker.get_force_id())
                        continue; //
                    bonus_count++;
                }

                if (bonus_count > 1)
                    add_damage_rate((bonus_count - 1) * tech_effect.param[0], "科技_枪兵围敌部队加成", ZONE_ADD);

                // pk::trace(pk::format("我队: {}, 敌队: {}, 我方围敌枪队: {}, 总加成: {}", pk::decode(pk::get_name(attacker)), pk::decode(pk::get_name(target)), bonus_count, (bonus_count - 1) * tech_effect.param[0]));
            }

            // 枪兵对骑加普攻战法伤害 (科技效果_枪兵对骑加普攻战法伤害 = 13, 新科技 1-骑兵克制)
            if (target.weapon == 兵器_战马)
            {
                @tech_effect = pk::get_tech_effect(科技效果_枪兵对骑加普攻战法伤害);
                if (pk::has_tech(attacker_force, tech_effect.tech_id))
                {
                    int bonus = tech_effect.param[0]; // 15%
                    add_damage_rate(bonus, "枪兵对骑加成", ZONE_COUNTER);
                }
            }

            // 枪兵对动摇止步部队加伤害 (科技效果_枪兵对动摇止步部队加伤害 = 16, 新科技 4-枪阵突击)
            if (target.status == 部队状态_动摇 or target.status == 部队状态_止步)
            {
                @tech_effect = pk::get_tech_effect(科技效果_枪兵对动摇止步部队加伤害);
                if (pk::has_tech(attacker_force, tech_effect.tech_id))
                {
                    int bonus = tech_effect.param[0]; // 30%
                    add_damage_rate(bonus, "科技_枪兵对动摇止步加成", ZONE_ADD);
                }
            }

            // 枪兵攻击后方后侧方加伤害 (科技效果_枪兵攻击后方后侧方加伤害 = 19, 新科技 7-绕后作战)
            if (direction == Direction_UpRight or direction == Direction_DownLeft)
            {
                @tech_effect = pk::get_tech_effect(科技效果_枪兵攻击后方后侧方加伤害);
                if (pk::has_tech(attacker_force, tech_effect.tech_id))
                {
                    int bonus = tech_effect.param[0];                                  // 15%
                    add_damage_rate(bonus, "科技_枪兵攻击后方后侧方加伤害", ZONE_ADD); // troops_damage = troops_damage * (100 + bonus) / 100;
                }
            }

            // 枪兵森战加战法伤害 (科技效果_枪兵森战加战法伤害 = 9)
            if (pk::get_hex(attacker.get_pos()).terrain == 地形_森)
            {
                @tech_effect = pk::get_tech_effect(科技效果_枪兵森战加战法伤害);
                if (pk::has_tech(attacker_force, tech_effect.tech_id))
                {
                    int bonus = tech_effect.param[0]; // 15%
                    add_damage_rate(bonus, "科技_枪兵森战加战法伤害", ZONE_ADD);
                }
            }
        }

        // 戟兵科技效果汇总
        if (attacker.weapon == 兵器_戟)
        {
            if (pk::is_valid_tactics_id(tactics_id))
            {
                // pk::force@ attacker_force = pk::get_force(attacker.get_force_id());

                // 戟兵战法按周围部队数加伤害 (科技效果_戟兵按周围敌队数加伤害 = 65, 新科技 13-中心开花)
                auto tech_effect = pk::get_tech_effect(科技效果_戟兵按周围敌队数加伤害);
                if (pk::has_tech(attacker, tech_effect.tech_id))
                {
                    int threshold = tech_effect.param[0];      // 3
                    int bonus_per_unit = tech_effect.param[1]; // 10%

                    // 统计戟兵自身周围敌军数量（自己被包围时加伤害）
                    int nearby_enemy_count = 0;
                    for (int dir = 0; dir < Direction_Max; dir++)
                    {
                        pk::point neighbor_pos = pk::get_neighbor_pos(attacker.pos, dir, 1);
                        if (!pk::is_valid_pos(neighbor_pos))
                            continue;
                        pk::unit@ nearby_unit = pk::get_unit(neighbor_pos);
                        if (pk::is_alive(nearby_unit) and pk::is_enemy(attacker, nearby_unit))
                            nearby_enemy_count++;
                    }

                    if (nearby_enemy_count >= threshold)
                    {
                        int bonus = (nearby_enemy_count - (threshold - 1)) * bonus_per_unit;
                        add_damage_rate(bonus, "科技_戟兵周围部队战法加成", ZONE_ADD);
                    }
                }
            }
        }

        if (target.weapon == 兵器_戟)
        {
            // 戟兵减所受远程伤害 (科技效果_戟兵减所受远程伤害 = 60, 新科技 10-箭盾拒矢)
            // pk::trace("distance" + pk::get_distance(attacker.pos, target.pos));
            if (counter_type == type_非反击 and pk::get_distance(attacker.pos, target.pos) > 1 and (attacker.weapon == 兵器_走舸 or attacker.weapon == 兵器_弩 or attacker.weapon == 兵器_井阑))
            {
                // pk::force@ defender_force = pk::get_force(target.get_force_id());
                auto tech_effect = pk::get_tech_effect(科技效果_戟兵减所受远程伤害);
                if (pk::has_tech(target, tech_effect.tech_id))
                {
                    int reduction = tech_effect.param[0];                                // 25%
                    add_damage_rate(-reduction, "科技_戟兵减所受远程伤害", ZONE_REDUCE); // troops_damage = troops_damage * (100 - reduction) / 100;
                    // info.def_tech = 技巧_矢盾; // 动画需要用旧的技巧常量
                }
            }
        }

        // 骑兵科技效果汇总
        if (attacker.weapon == 兵器_战马)
        {
            // // 骑兵暴击后方后侧方概率动摇 (科技效果_骑兵暴击后方后侧方概率动摇 = 167, 新科技 35-包抄掠阵)
            // // 骑兵对后侧、后方的敌军暴击时，10%概率触发动摇状态
            pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
            // if (info.critical and counter_type == type_非反击)
            // {
            //     if (direction == 2 or direction == 3)
            //     { // 后侧或后方
            //         auto tech_effect = pk::get_tech_effect(科技效果_骑兵暴击后方后侧方概率动摇);
            //         if (pk::has_tech(attacker_force, tech_effect.tech_id))
            //         {
            //             int chance = tech_effect.param[0]; // 10%
            //             if (pk::rand_bool(chance))
            //             {
            //                 pk::set_status(target, attacker, 部队状态_动摇, 2); // 动摇2回合
            //             }
            //         }
            //     }
            // }

            // 骑兵草地土增伤 (科技效果_骑兵平地增伤 = 168, 新科技 34-破阵猛进/旷野冲锋)
            // 当骑兵和敌军都处于草地或者土(主径)时,伤害增加
            pk::hex@ attacker_hex = pk::get_hex(attacker.pos);
            pk::hex@ target_hex = pk::get_hex(target.pos);
            if (attacker_hex !is null and target_hex !is null)
            {
                // 检查双方是否都在草地(0)或土/主径(1)
                bool attacker_on_grass_or_dirt = (attacker_hex.terrain == 地形_草地 or attacker_hex.terrain == 地形_官道);
                bool target_on_grass_or_dirt = (target_hex.terrain == 地形_草地 or target_hex.terrain == 地形_官道);
                if (attacker_on_grass_or_dirt and target_on_grass_or_dirt)
                {
                    auto tech_effect = pk::get_tech_effect(科技效果_骑兵平地增伤);
                    if (pk::has_tech(attacker_force, tech_effect.tech_id))
                    {
                        int bonus = tech_effect.param[0]; // 20%
                        add_damage_rate(bonus, "科技_骑兵草地土增益", ZONE_ADD);
                    }
                }
            }

            // 冲锋伤害
            if (pk::has_tech(attacker_force, pk::get_tech_effect(科技效果_骑兵位移增伤).tech_id))
            {
                int move_rate = pk::get_tech_effect(科技效果_骑兵位移增伤).param[0];
                move_rate = move_rate == 0 ? 2 : move_rate; // 默认2%
                int distance0 = get_move_hex_count(attacker.get_pos());
                // pk::trace(pk::format("乘势而击伤害修正,距离{},增伤比例{}%", distance, move_rate));
                add_damage_rate(int(sqrt(float(distance0)) * move_rate), "科技_骑兵位移增伤", ZONE_ADD);
            }
        }

        // 弩兵科技效果汇总
        if (attacker.weapon == 兵器_弩)
        {
            pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
            // 弩兵对低防部队加伤害 (科技效果_弩兵对低防部队加伤害 = 111, 新科技 20-弱点打击)
            // 防御力<80,额外造成(Sqrt(80-防御力)*3)%伤害
            auto tech_effect = pk::get_tech_effect(科技效果_弩兵对低防部队加伤害);
            if (pk::has_tech(attacker_force, tech_effect.tech_id))
            {
                int def_threshold = tech_effect.param[0]; // 80
                int target_def = def;                     // 目标总防御力 (def中已包含附加防御力target_add_stat.second)
                // pk::trace("def: " + def + ", target_def: " + target_def);
                if (target_def < def_threshold)
                {
                    int bonus = int(pk::sqrt(float(def_threshold - target_def)) * 3);
                    add_damage_rate(bonus, "科技_弩兵对低防部队加伤害", ZONE_ADD);
                }
            }

            // 弩兵对低移部队加伤害 (科技效果_弩兵对无法移动部队加伤害 = 112, 新科技 21-定点狙击)
            // 移动力<25,额外造成((25-移动)*2)%伤害
            @tech_effect = pk::get_tech_effect(科技效果_弩兵对无法移动部队加伤害);
            if (pk::has_tech(attacker_force, tech_effect.tech_id))
            {
                bool cant_move = false;
                if (target.status == 部队状态_混乱 or target.status == 部队状态_止步)
                    cant_move = true;
                else
                {
                    // 2. 默认假设被包围 (只要有一个口子能走，下面就会把它改成 false)
                    cant_move = true;
                    for (int dir = 0; dir < Direction_Max; ++dir)
                    {
                        pk::point neighbor_pos = pk::get_neighbor_pos(target.pos, dir, 1);

                        // 如果位置无效，视为不可走，检查下一个
                        if (!pk::is_valid_pos(neighbor_pos))
                            continue;
                        pk::unit@ neighbor_unit = pk::get_unit(neighbor_pos);
                        // 情况 A: 空地 (无单位 或 单位已死) -> 可以走，未被包围
                        if (!pk::is_alive(neighbor_unit))
                        {
                            cant_move = false;
                            break;
                        }
                        // 情况 B: 友军 -> 可以走，未被包围
                        if (neighbor_unit.get_force_id() == target.get_force_id())
                        {
                            cant_move = false;
                            break;
                        }
                        // 情况 C: 敌人
                        // 这个方向堵住了，不能说明任何问题，继续检查下一个方向 (continue)
                    }
                }
                if (cant_move)
                    add_damage_rate(tech_effect.param[0], "科技_弩兵对低移部队加伤害", ZONE_ADD);
            }
        }

        // 位移战法改变地形的时候伤害加成
        if (tactics_id == 战法_突刺 or tactics_id == 战法_二段突 or tactics_id == 战法_突击 or tactics_id == 战法_突破 or tactics_id == 战法_突进)
        {
            int pos_dir = pk::get_direction(attacker.pos, target.pos);
            pk::point may_move_pos = pk::get_neighbor_pos(target.pos, pos_dir, 1);
            if (pk::is_valid_pos(may_move_pos))
            {
                pk::hex@ hex = pk::get_hex(may_move_pos);
                array<int> debuff_terrain = {地形_川, 地形_岸, 地形_未定};
                if (debuff_terrain.find(hex.terrain) >= 0)
                {
                    add_damage_rate(20, "突刺地形加成1倍率", ZONE_ADD);     // 按照撞击伤害的加成来计算,相当于把被撞击单位的造成伤害,削减部分加到这里
                    add_damage_rate(200, "突刺地形加成1固定值", ZONE_FLAT); // 直接加固定伤害,避免基础伤害过低导致加成过少
                }
                else if (hex.has_building or hex.has_unit)          // 无人可撞击的时候,伤害略微提高
                    add_damage_rate(10, "突刺地形加成2", ZONE_ADD); // troops_damage = troops_damage * 1.1;
            }
        }

        // 水上对水下攻击伤害降低到50%,避免小船受到的攻击过高
        if (pk::is_in_water(target) and !pk::is_in_water(attacker))
            add_damage_rate(-50, "水上打水下减益", ZONE_REDUCE); // troops_damage *= 0.5;

        // 进一步削减井阑陆地攻击的威力
        if (attacker.weapon == 兵器_井阑)
            add_damage_rate(-15, "井阑对部队攻击减益", ZONE_REDUCE); // troops_damage *= 0.85;

        // 枪兵获得横扫之后,由于枪兵本身攻防超模,大AOE会导致平衡性崩掉,因此按照戟兵的攻击力削弱枪兵横扫
        // 这二者修改的目的是为了不让一种兵器有着完全替代另一种兵器的效果.
        // 已废弃设定
        // if (attacker.weapon == 兵器_枪 and tactics_id == 战法_横扫)
        //     troops_damage = troops_damage * pk::get_equipment(兵器_戟).stat[兵器能力_攻击] / pk::get_equipment(兵器_枪).stat[兵器能力_攻击];

        // pk::trace(pk::format("特技之前:troops_damage:{},被攻击者地形修正:{}", troops_damage, get_terrain_damage_ratio(attacker, target)));

        // 特技和科技在表述上就是比例伤害,不便修正为加法伤害,暂时不动
        //  攻击特技修正
        float atk_rate = get_atk_skill_rate(attacker, tactics_id, target);
        add_damage_rate(atk_rate, "特技_攻击修正", ZONE_ADD);
        // 防御特技修正
        float def_rate = get_def_skill_rate(target, attacker);
        add_damage_rate(-def_rate, "特技_防御修正", ZONE_REDUCE);

        // pk::trace(pk::format("特技之后:troops_damage:{},被攻击者地形修正:{}", troops_damage, get_terrain_damage_ratio(attacker, target)));

        // 城市特性,科技修正
        if (pk::get_hex(attacker.pos).terrain == 地形_山 and city_tech::has_city_tech_with_province(attacker, 铃据点_武陵, array<int> = {州_荆州}))
            add_damage_rate(30, "城市科技_武陵", ZONE_ADD); // troops_damage *= 1.3f;

        if (counter_type == type_普攻反击 and attacker.weapon <= 兵器_弩 and distance == 1 and city_tech::has_city_tech_with_province(attacker, 铃据点_下邳, array<int> = {州_徐淮}))
            add_damage_rate(20, "城市科技_下邳", ZONE_ADD); // troops_damage += 基础伤害 * 0.2f;

        if (counter_type == type_普攻反击 || counter_type == type_战法反击) // 反击
        {
            // 反击伤害修正--原版设定
            if (counter_type == type_普攻反击)
                add_damage_rate(-10, "普攻反伤削弱", ZONE_REDUCE); // troops_damage *= 0.9f;
            else if (counter_type == type_战法反击)
                add_damage_rate(-30, "战法反击伤害削弱", ZONE_REDUCE); // troops_damage *= 0.4f;

            // 濮阳科技
            if (city_tech::has_city_tech_with_city(attacker, 铃据点_濮阳, array<int> = {铃据点_濮阳}))
                add_damage_rate(50, "城市科技_濮阳", ZONE_ADD);

            // 戟兵减所受反击伤害 (科技效果_戟兵减所受反击伤害 = 59, 新科技 9-持盾攻击)
            if (target.weapon == 兵器_戟)
            {
                pk::force@ defender_force = pk::get_force(target.get_force_id());
                auto tech_effect = pk::get_tech_effect(科技效果_戟兵减所受反击伤害);
                if (pk::has_tech(defender_force, tech_effect.tech_id))
                {
                    int reduction = tech_effect.param[0]; // 50%
                    add_damage_rate(-reduction, "科技_戟兵减所受反击伤害", ZONE_REDUCE);
                }
                else
                {
                    add_damage_rate(-10, "戟兵减所受反击伤害", ZONE_REDUCE);
                }
            }
            // else
            //     add_damage_rate(-10, "非戟兵减所受反击伤害", ZONE_REDUCE);
            // // 增加连突的反伤--无效，反击时不会传入攻击方的战法id
            // if (tactics_id == 战法_连突)
            //     add_damage_rate(50, "连突反伤", ZONE_ADD);
            // 反击特技修正
            if (ch::has_skill(attacker, 特技_陷阵))
                add_damage_rate(pk::core::skill_constant_value(特技_陷阵), "特技_陷阵", ZONE_ADD);
        }
        else if (info.type == AttackDamageType_Assist) // 是否援助攻击用这个判断260421
        {
            // 援助伤害修正
            add_damage_rate(-50, "援助伤害减益", ZONE_REDUCE); // 援助伤害削弱50%

            // 弩兵辅助进攻时加伤害 (科技效果_弩兵辅助进攻时加伤害 = 115, 新科技 23-协助)
            if (attacker.weapon == 兵器_弩)
            {
                pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
                auto tech_effect = pk::get_tech_effect(科技效果_弩兵辅助进攻时加伤害);
                if (pk::has_tech(attacker_force, tech_effect.tech_id))
                {
                    int bonus = tech_effect.param[0];                            // 15%
                    add_damage_rate(bonus, "科技_弩兵辅助进攻加伤害", ZONE_ADD); //
                }
            }
        }

        // 旋风,横扫的波及伤害都削弱20%-- --取消在209的计算，统一移到原版乱射投石波及伤害修正处计算2026.04.16
        // 乱射.投石波及伤害都削弱15%----取消在209的计算，统一移到原版乱射投石波及伤害修正处计算2026.04.16
        // // 贯射的波及伤害提升10%(贯射的波及伤害是第一级伤害,因此此设置用于抵消距离衰减,同时也增强贯射的出场率)--鉴于不符合直觉，暂时关掉26.04.02
        // if (rettype == rettype_贯射部队波及)
        //     add_damage_rate(30, "贯射波及伤害加成", ZONE_ADD);

        // 止步状态挨打更疼
        if (target.status == 部队状态_止步)
        {
            int distance0 = pk::get_distance(attacker.pos, target.pos);
            if (distance0 >= 2)
            {
                int rate = target.weapon == 兵器_战马 ? 30 : 20;
                add_damage_rate(rate, "止步状态远程伤害加成", ZONE_ADD);
            }
        }

        // 武将武力和附加兵力伤害,放在最后
        float flat_damage = core_unit_members_troops_damage(attacker, def, 1);
        add_damage_rate(flat_damage, "武力和附加伤害", ZONE_FLAT); // 待定
                                                                   // pk::trace(pk::format("武将附加伤害后:troops_damage:{},被攻击者地形修正:{}", troops_damage,
        // 高差修正
        // info.troops_damage = int(info.troops_damage * get_height_diff_damage_ratio(attacker, target.pos));
        add_damage_rate((get_height_diff_damage_ratio(attacker, target.pos) - 1.0) * 100, "高差修正", ZONE_GLOBAL);
        // 距离修正
        // info.troops_damage = int(info.troops_damage * get_distance_diff_damage_ratio(attacker, target.pos));
        add_damage_rate((get_distance_diff_damage_ratio(attacker, target.pos) - 1.0) * 100, "距离修正", ZONE_GLOBAL);

        // 难度修正
        add_damage_rate((attacker.is_player() ? 0 : damage_difficulty_impact() - 100), "难度修正", ZONE_GLOBAL);

        // 最终修正
        add_damage_rate((attacker.is_player() ? 玩家基础伤害倍率 - 100 : 电脑基础伤害倍率 - 100), "最终修正", ZONE_GLOBAL);
        // add_damage_rate(部队基础伤害_铃神系数 * 100 - 100, "铃神系数", ZONE_GLOBAL);

        info.troops_damage = calculate_unified_damage(基础伤害, 0);

        // 免伤效果
        if (damage_avoided(info, attacker, target, tactics_id, 1))
        {
            info.troops_damage = 0;
            return;
        }

        // 援护防御 (科技效果_戟兵替伤概率 = 68, 新科技 17-援护防御)
        // 50%概率替相邻友军承受20%伤害，转移的伤害要再计算一次简单的防御
        if (counter_type == type_非反击 and info.type != AttackDamageType_Assist and !is_伤害估算(rettype) and target.weapon != 兵器_戟) // 只有非戟兵单位被攻击时才可能触发援护
        {
            // pk::force@ target_force = pk::get_force(target.get_force_id());
            auto tech_effect_援护 = pk::get_tech_effect(科技效果_戟兵替伤概率);
            if (pk::has_tech(target, tech_effect_援护.tech_id))
            {
                int 援护概率 = tech_effect_援护.param[0]; // 50%（根据文档）
                // 援护概率 = 100;

                // 查找相邻的友方戟兵
                for (int dir = 0; dir < Direction_Max; dir++)
                {
                    pk::point neighbor_pos = pk::get_neighbor_pos(target.pos, dir, 1);

                    // 如果位置无效，则跳过
                    if (!pk::is_valid_pos(neighbor_pos))
                        continue;
                    pk::unit@ neighbor_unit = pk::get_unit(neighbor_pos);

                    // 如果邻居单位不存在、死亡、不是戟兵或不属于同一势力，则跳过
                    if (!pk::is_alive(neighbor_unit) || neighbor_unit.weapon != 兵器_戟 || neighbor_unit.get_force_id() != target.get_force_id() || neighbor_unit.get_id() == target.get_id())
                        continue;
                    // 如果邻居单位兵力小于500，则跳过，省得援护把自己整死了
                    if (neighbor_unit.troops <= 500)
                        continue;
                    // pk::info("援护防御 0");
                    //   概率判定
                    if (!pk::rand_bool(援护概率))
                        continue;
                    // 计算援护伤害（20%的原始伤害）
                    float 援护伤害比例 = 0.20f;
                    int 援护伤害 = int(info.troops_damage * 援护伤害比例);

                    // 如果援护伤害为0，则跳过
                    if (援护伤害 <= 0)
                        continue;
                    // 如果承伤单位的血量小于援护伤害，则将援护伤害设置为承伤单位的血量的一半
                    if (neighbor_unit.troops <= uint(援护伤害))
                        援护伤害 = neighbor_unit.troops / 2;
                    // 转移的伤害要再计算一次简单的防御
                    pk::int_int 援护单位属性 = UNIT_ATTR::get_unit_additional_atk_def(neighbor_unit);
                    int 援护单位防御 = neighbor_unit.attr.stat[部队能力_防御] + 援护单位属性.second;

                    // 简单的防御计算：防御力越高，承担的伤害越低
                    float 防御减伤比例 = 100.0f / (100.0f + 援护单位防御 / 10.0f);
                    int 实际援护伤害 = int(援护伤害 * 防御减伤比例 * 0.8);

                    // 如果实际援护伤害为0，则跳过
                    if (实际援护伤害 <= 0)
                        continue;
                    // pk::info("援护防御 1：" + 实际援护伤害);
                    //  应用伤害到援护单位,但延迟执行，虽然这样动画顺序可能有些异常，比起在伤害计算时加动画要好些
                    @info_ex_[info_ex_index_].units[0] = @neighbor_unit;
                    info_ex_[info_ex_index_].value_changes[0] = -实际援护伤害; // pk::add_troops(neighbor_unit, -实际援护伤害, true);
                    info_ex_[info_ex_index_].msg_string[0] = "援助防御!";
                    info_ex_[info_ex_index_].info_type = info_type_替伤;
                    info_ex_index_++;

                    // 减少目标受到的伤害
                    // add_damage_rate(-援护伤害, "科技效果_戟兵替伤概率", ZONE_FLAT); // info.troops_damage -= 援护伤害;
                    info.troops_damage -= 援护伤害;
                    // pk::info("援护防御 3：" + 援护伤害);
                    //  // 输出日志
                    // pk::trace(pk::format("援护防御触发：{} 替 {} 承受 {} 伤害（原始{}，防御减免后{}）", pk::decode(pk::get_name(neighbor_unit)), pk::decode(pk::get_name(target)), 实际援护伤害, 援护伤害, 实际援护伤害));

                    // 每个被攻击单位只触发一次援护
                    break;
                }
            }
        }

        // 气力增减
        info.energy_heal = get_energy_heal(troops_damage, attacker, target, counter_type, info, tactics_id);
        info.energy_damage = get_energy_damage(troops_damage, attacker, target, counter_type, info, tactics_id);

        info.dst_troops = target.troops;
    }

    // 部队打守军（兵力伤害）
    void func_unit_base_troops(pk::damage_info& info, pk::unit@ attacker, pk::building@ target, int tactics_id, int rettype)
    {
        reset_damage_rates(); // 重置伤害倍率记录
        // 战法基础攻击倍率、战法成功与否
        int troops_atk; // 伤害倍率
        if (pk::is_valid_tactics_id(tactics_id))
            troops_atk = pk::get_tactics(tactics_id).troops_atk;
        else
            troops_atk = 10;

        pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
        // 基本伤害计算
        pk::int_int attacker_add_stat = UNIT_ATTR::get_unit_additional_atk_def(attacker);
        int atk = pk::max(attacker.attr.stat[部队能力_攻击] + attacker_add_stat.first, 1);
        int base_atk = 0, base_def = 0, base_troops = 0;
        UNIT_ATTR::get_base_unit_attr(target, base_atk, base_def, base_troops);

        if (base_def <= 0)
            pk::trace(pk::format("受攻击的异常建筑{},id{},", target.get_id()));

        float 基础伤害 = core_unit_troops_damage(attacker.troops, atk, troops_atk, base_def);
        float troops_damage = 基础伤害;

        if (基础伤害 == 0.f)
        {
            if (tactics_id != 战法_攻城破碎)
            {
                pk::trace("部队打守军 基础伤害为0");
                pk::trace(pk::format("攻击者部队数:{},攻击力:{},战法:{}，战法倍率:{},防御力:{}", attacker.troops, atk, tactics_id, troops_atk, base_def));
            }
            info.troops_damage = 0;
            return;
        }
        // pk::trace(pk::format("伤害{},攻击{},防御{}", troops_damage, atk,base_def));

        // 暴击伤害
        if (info.critical)
            add_damage_rate(get_critical_damage_ratio(attacker), "暴击伤害加成", ZONE_CRITICAL); //

        // 府拱卫效果
        if (target.get_id() < 据点_末)
        {
            int spec_count = pk::min(ch::count_spec_of_city(target), 2);
            if (spec_count != 0)
                add_damage_rate((-spec_count / 6.f) * 100.f, "府效果_拱卫", ZONE_REDUCE); // 每个府减少1/6的伤害,最多2个府
        }

        // 府相关设定
        if (ch::is_府(target))
        {
            // 许多玩家建议下,增加AI一点点的补偿,AI攻击玩家的府时,府会稍微脆弱一些
            if (AI战斗增强开关)
            {
                if (target.is_player() and !attacker.is_player())
                    add_damage_rate(30, "AI府进攻加成", ZONE_ADD); // AI攻击玩家的府时, 府会稍微脆弱一些

                if (!target.is_player() and attacker.is_player())
                    add_damage_rate(-20, "玩家打AI府减益", ZONE_REDUCE);
            }

            int county_type = COUNTY_LIST[ch::get_spec_id(target)][1]; // 获取县城类型
            if (county_type == 县城类型_军镇)
            {
                // 要塞类型受到伤害减半
                add_damage_rate(-50, "府效果_军镇", ZONE_REDUCE);
            }

            // 府修正,对攻城兵器的防御力略微提高
            if (attacker.weapon >= 兵器_井阑)
                add_damage_rate(-20, "攻城兵器打府减益", ZONE_REDUCE); // hp_damage *= 0.8;
        }

        // 骑兵攻城伤害修正
        if (attacker.weapon == 兵器_战马)
            add_damage_rate(-(100 - 骑兵攻击据点兵力), "骑兵攻城伤害减益", ZONE_REDUCE); // troops_damage *= 骑兵攻击据点兵力 / 100.f;

        // 井阑.投石伤害修正
        if (attacker.weapon == 兵器_井阑 or attacker.weapon == 兵器_投石)
            add_damage_rate(10, "井阑投石伤害修正", ZONE_ADD);

        //  攻击特技修正
        float atk_rate = get_atk_skill_rate(attacker, tactics_id);
        if (atk_rate != 0)
            add_damage_rate(atk_rate, "特技_攻击修正", ZONE_ADD);
        // 防御特技修正
        float def_rate = get_base_def_impacts(target);
        if (def_rate != 0)
            add_damage_rate(-def_rate, "特技_防御修正", ZONE_REDUCE);

        // 太原的科技,不能和特技叠加,不然就太强了,def_rate>0就说明上面的判断有对应特技，避免重复判断
        if (def_rate > 0)
        {
            int dst_province_id = pk::get_province_id(target.pos);
            array<int> city_type = {设施_都市, 设施_关卡, 设施_港口};
            if (city_tech::has_city_tech_with_city(target, 铃据点_太原, array<int> = {铃据点_太原}) and city_type.find(target.facility) >= 0)
                add_damage_rate(-50, "城市科技_太原", ZONE_REDUCE); // troops_damage *= 0.5f;
        }

        if (tactics_id == 战法_攻城火矢)
        {
            // 井阑火箭对据点守军加伤害 (科技效果_井阑火箭对据点守军加伤害 = 213)
            if (attacker.weapon == 兵器_井阑)
            {
                auto tech_effect = pk::get_tech_effect(科技效果_井阑火箭对据点守军加伤害);
                if (pk::has_tech(attacker_force, tech_effect.tech_id))
                {
                    int bonus = tech_effect.param[0]; // 10%
                    add_damage_rate(bonus, "井阑火箭对据点守军加伤害", ZONE_ADD);
                }
            }
            // 投石火箭对据点守军加伤害 (科技效果_投石火箭对据点守军加伤害 = 214)
            if (attacker.weapon == 兵器_投石)
            {
                auto tech_effect = pk::get_tech_effect(科技效果_投石火箭对据点守军加伤害);
                if (pk::has_tech(attacker_force, tech_effect.tech_id))
                {
                    int bonus = tech_effect.param[0]; // 10%
                    add_damage_rate(bonus, "投石火箭对据点守军加伤害", ZONE_ADD);
                }
            }
        }

        // 霹雳伤害修正 (新科技_霹雳投石 = 49)
        // 由于霹雳溅射的存在,导致大城市受到的伤害比小城市还要高1.7倍,显得有些不合理,大城市反而成为缺点,缩减到1.2倍左右.
        // 霹雳波及的实际调整在伤害函数外，原来是1 + 0.1x波及目标数。现在改成1 + 0.05x波及目标数---20260415
        // 乱射波及的实际调整在伤害函数外，原来是1 + 0.1x波及目标数。现在改成1 + 0.08x波及目标数---20260415
        // 贯射波及的实际调整在伤害函数外，原来是1 + 0.1x波及目标数。现在改成1 + 0.08x波及目标数 -- -20260415

        // 齐攻效果
        /**
        * 齐攻
        部队原damage.troops_damage = static_cast<int>(damage.troops_damage * (((35 + n * 5) * 2 + rand_int(n * 5)) * 0.008f)); // 0.72 .. 1.992
        建筑原damage.troops_damage = static_cast<int>(damage.troops_damage * (((35 + n * 5) * 2 + rand_int(n * 5)) * 0.006f)); //
        所有现damage.troops_damage = static_cast<int>(damage.troops_damage * (((12 + n * 2) * 2 + rand_int(n * 2)) * 0.033f)); // 2人1.22 ~1.37 12人2.74..3.65
        */
        // if (rettype == rettype_玩家齐攻 or rettype == rettype_ai齐攻)
        //     add_damage_rate(60, "齐攻加成", ZONE_ADD); // troops_damage *= 1.6;

        // 合围伤害:城市下部队数越多,对守军伤害越高
        float enemy_rate = pk::min(1.0, enemy_around_diff2(target) - 1.0) * 100.f;
        if (enemy_rate != 0)
            add_damage_rate(enemy_rate, "合围伤害加成", ZONE_ADD); // troops_damage = int(troops_damage * pk::min(2.0, enemy_around_diff2(target)));

        // 高差修正
        add_damage_rate((get_height_diff_damage_ratio(attacker, target.pos) - 1.0) * 100, "高差修正", ZONE_GLOBAL);

        // 距离修正
        add_damage_rate((get_distance_diff_damage_ratio(attacker, target.pos) - 1.0) * 100, "距离修正", ZONE_GLOBAL);

        // 难度修正
        add_damage_rate((attacker.is_player() ? 0 : damage_difficulty_impact() - 100), "难度修正", ZONE_GLOBAL);

        // 最终修正
        add_damage_rate((attacker.is_player() ? 玩家基础伤害倍率 - 100 : 电脑基础伤害倍率 - 100), "最终修正", ZONE_GLOBAL);
        // add_damage_rate(部队基础伤害_铃神系数 * 100 - 100, "铃神系数", ZONE_GLOBAL);

        info.troops_damage = calculate_unified_damage(基础伤害, 1);

        // 气力增减

        info.energy_damage = pk::min(int(sqrt(info.troops_damage) * 0.1), 2);
        // pk::trace(pk::format("info.energy_damage:{}", info.energy_damage));
        info.dst_troops = base_troops;
    }

    // 部队打建筑（耐久伤害）
    int func_unit_building(pk::damage_info& info, pk::unit@ attacker, pk::building@ target, int tactics_id, int rettype)
    {

        if (target.facility == 设施_堤防 and not target.completed)
        {
            return 0;
        }

        reset_damage_rates(); // 重置伤害倍率记录
        pk::force@ attacker_force = pk::get_force(attacker.get_force_id());

        // 战法基础攻击倍率
        int hp_atk; // 伤害倍率
        if (pk::is_valid_tactics_id(tactics_id))
            hp_atk = pk::get_tactics(tactics_id).hp_atk;
        else
            hp_atk = 10;

        // 基本伤害计算
        pk::int_int attacker_add_stat = UNIT_ATTR::get_unit_additional_atk_def(attacker);
        int atk = attacker.attr.stat[部队能力_攻击] + attacker_add_stat.first;

        int def = get_building_def(target);

        float 基础伤害 = core_unit_hp_damage(attacker.troops, atk, hp_atk, def);
        float hp_damage = 基础伤害;
        // 暴击伤害
        if (info.critical)
            add_damage_rate(get_critical_damage_ratio(attacker), "暴击伤害加成", ZONE_CRITICAL); // hp_damage += (get_critical_damage_ratio(attacker) - 1) * 基础伤害;

        if (target.get_id() < 据点_末)
        {
            int spec_count = pk::min(ch::count_spec_of_city(target), 2);
            if (spec_count != 0)
                add_damage_rate((-spec_count / 6.f) * 100.f, "府效果_拱卫"); // hp_damage = hp_damage * (6.0 - spec_count) / 6;
        }

        // 府相关设定
        if (ch::is_府(target))
        {
            // 许多玩家建议下,增加AI一点点的补偿,AI攻击玩家的府时,府会稍微脆弱一些
            if (AI战斗增强开关)
            {
                if (target.is_player() and !attacker.is_player())
                    add_damage_rate(30, "AI府进攻加成", ZONE_ADD); // AI攻击玩家的府时, 府会稍微脆弱一些

                if (!target.is_player() and attacker.is_player())
                    add_damage_rate(-20, "玩家打AI府减益", ZONE_REDUCE);
            }

            int county_type = COUNTY_LIST[ch::get_spec_id(target)][1]; // 获取县城类型
            if (county_type == 县城类型_军镇)
            {
                // 要塞类型受到伤害减半
                add_damage_rate(-50, "府效果_军镇", ZONE_REDUCE);
            }

            // 府修正,对攻城兵器的防御力略微提高
            if (attacker.weapon >= 兵器_井阑)
                add_damage_rate(-20, "攻城兵器打府减益", ZONE_REDUCE); // hp_damage *= 0.8;
        }

        // 枪兵对建筑加耐久伤害 (科技效果_枪兵对建筑加耐久伤害 = 15, 新科技 3-摧壁裂垣)
        if (attacker.weapon == 兵器_枪)
        {
            auto tech_effect = pk::get_tech_effect(科技效果_枪兵对建筑加耐久伤害);
            if (pk::has_tech(attacker_force, tech_effect.tech_id))
            {
                int bonus = tech_effect.param[0];                          // 20%
                add_damage_rate(bonus, "科技_枪兵耐久伤害加成", ZONE_ADD); // hp_damage = hp_damage * (100 + bonus) / 100;
            }
        }

        // 戟兵略微增加耐久伤害,不然攻击力太低,无法攻城,还不如骑兵
        if (attacker.weapon == 兵器_戟)
            add_damage_rate(20, "戟兵耐久伤害加成", ZONE_ADD); // hp_damage *= 1.2f;

        // 削弱弩兵耐久伤害
        if (attacker.weapon == 兵器_弩)
            add_damage_rate(-20, "弩兵耐久伤害减益", ZONE_REDUCE); // hp_damage *= 0.8f;

        // 削弱骑兵耐久伤害
        if (attacker.weapon == 兵器_战马)
        {
            int rate = attacker.is_player() ? -70 : -20;
            add_damage_rate(rate, "骑兵耐久伤害减益", ZONE_REDUCE);
        }

        if (AI建设增强开关)
        {
            if (!target.is_player() and attacker.is_player())
                add_damage_rate(-10, "AI建设增强_减耐久伤害", ZONE_ADD); // 降低玩家对AI建筑的耐久伤害
        }

        // 特技攻击修正
        float atk_rate = get_atk_skill_rate(attacker, tactics_id);
        add_damage_rate(atk_rate, "特技_攻击修正", ZONE_ADD);

        // 特技防御修正
        if (ch::has_skill(target, 特技_坚城))
            add_damage_rate(-pk::core::skill_constant_value(特技_坚城), "特技_防御修正", ZONE_REDUCE); // hp_damage *= (100 - pk::core::skill_constant_value(特技_坚城)) / 100.f;
        // 城市效果和坚城不叠加
        else
        {
            // 城池效果
            // 长安
            array<int> city_type = {设施_都市, 设施_关卡, 设施_港口};
            if (city_tech::has_city_tech_with_city(target, 铃据点_长安, array<int> = {铃据点_长安}) and city_type.find(target.facility) >= 0)
                add_damage_rate(-50, "城市科技_长安", ZONE_REDUCE); // hp_damage *= 0.5f;
        }

        // 建业
        if (city_tech::has_city_tech_with_province(target, 铃据点_建业, array<int> = {州_扬州}) and target.facility >= 设施_阵 and target.facility <= 设施_石兵八阵)
            add_damage_rate(-30, "城市科技_建业", ZONE_REDUCE); // hp_damage *= 0.7f;

        if (target.has_tech(pk::get_tech_effect(科技效果_减工事所受伤害).tech_id))
            add_damage_rate(-pk::get_tech_effect(科技效果_减工事所受伤害).param[0], "科技_减工事所受伤害", ZONE_REDUCE); // hp_damage *= (100 - pk::get_tech_effect(科技效果_减工事所受伤害).param[0]) / 100.0f;

        // 霹雳伤害修正 (新科技_霹雳投石 = 49)
        // 由于霹雳溅射的存在,导致大城市受到的伤害比小城市还要高1.7倍,显得有些不合理,大城市反而成为缺点,缩减到1.2倍左右.
        // 霹雳波及的实际调整在伤害函数外，原来是1 + 0.1x波及目标数。现在改成1 + 0.05x波及目标数---20260415
        // 乱射波及的实际调整在伤害函数外，原来是1 + 0.1x波及目标数。现在改成1 + 0.08x波及目标数---20260415
        // 贯射波及的实际调整在伤害函数外，原来是1 + 0.1x波及目标数。现在改成1 + 0.08x波及目标数 -- -20260415

        // 非攻城兵种获得破碎特技后的削弱
        if (attacker.weapon <= 兵器_战马 and tactics_id == 战法_攻城破碎)
            add_damage_rate(-65, "科技破碎减益", ZONE_REDUCE); // hp_damage *= 0.35f;

        // 府兵为0时耐久伤害增加
        if (!is_伤害估算(rettype) && ch::is_府(target))
        {
            auto spec_t = ch::get_spec_p(ch::to_spec_id(target.get_id()));
            if (spec_t.troops == 0)
            {
                int rate = 200; // 加200就是3倍
                if (attacker.weapon == 兵器_井阑 or attacker.weapon == 兵器_走舸 or attacker.weapon == 兵器_弩 or attacker.weapon == 兵器_战马)
                    rate = 400; // 加400就是5倍
                add_damage_rate(rate, "府0耐久伤害加成", ZONE_GLOBAL);
            }
        }

        // 难度修正
        add_damage_rate((attacker.is_player() ? 0 : damage_difficulty_impact() - 100), "难度修正", ZONE_GLOBAL);

        // 最终修正
        add_damage_rate((attacker.is_player() ? 玩家基础伤害倍率 - 100 : 电脑基础伤害倍率 - 100), "最终修正", ZONE_GLOBAL);

        info.hp_damage = calculate_unified_damage(基础伤害, 2);

        // 气力增减
        // 城防气力杀伤是线性和指数的综合,为了实现耐久伤害特别高的时候的高伤害
        // 600耐久伤害达到上限3点
        info.energy_damage += pk::min(int(sqrt(info.hp_damage) * 0.1 + info.hp_damage * 0.003), 3);
        return int(hp_damage);
    }

    // 据点打部队
    void func_base_unit(pk::damage_info& info, pk::building@ attacker, pk::unit@ target)
    {
        reset_damage_rates(); // 重置伤害倍率记录
        // 基本伤害计算
        int base_atk = 0, base_def = 0, base_troops = 0;
        UNIT_ATTR::get_base_unit_attr(attacker, base_atk, base_def, base_troops);
        pk::int_int target_add_stat = UNIT_ATTR::get_unit_additional_atk_def(target);
        int def = target.attr.stat[部队能力_防御] + target_add_stat.second;
        if (def <= 0)
            pk::trace(pk::format("防御小于等于0：受攻击的部队{},兵装{},", pk::decode(pk::get_name(target), target.weapon)), true);

        float 基础伤害 = core_unit_troops_damage((pk::min(base_troops / 20, 20000)), base_atk, 10, def);
        float troops_damage = 基础伤害;

        // 部队数衰减
        add_damage_rate((enemy_around_diff1(attacker) - 1) * 100.f, "部队数衰减", ZONE_REDUCE); // troops_damage = int(troops_damage * enemy_around_diff1(attacker));

        // 综合部队防御特技修正
        // 防御特技修正
        float def_rate = get_def_skill_rate(target);
        add_damage_rate(-def_rate, "特技_防御修正", ZONE_REDUCE);

        // 由于戟兵受到的建筑伤害不是反击就是弓箭,均为特性,所以直接写在这里(同样是由于攻击太低,显得反击伤害过高.)
        if (target.weapon == 兵器_戟)
            add_damage_rate(-50, "戟兵减建筑伤害", ZONE_REDUCE); // troops_damage = int(troops_damage * 50 / 100.f);

        if (city_tech::has_city_tech_with_city(attacker, 铃据点_梓潼, array<int> = {铃据点_梓潼}) and attacker.is_general_type())
            add_damage_rate(100, "城市科技_梓潼", ZONE_ADD); // troops_damage *= 2.0f;

        // 旧技巧_防卫强化已删除，使用新科技系统
        if (attacker.has_tech(pk::get_tech_effect(科技效果_据点加伤害).tech_id))
            add_damage_rate(30, "据点伤害加成"); // troops_damage *= 1.3f;

        // 高差修正
        add_damage_rate((get_building_height_diff_damage_ratio(attacker, target.get_pos()) - 1.0) * 100, "高差修正", ZONE_GLOBAL);

        // 距离修正
        add_damage_rate((get_building_distance_diff_damage_ratio(attacker, target.get_pos()) - 1.0) * 100, "距离修正", ZONE_GLOBAL);

        // 难度修正
        add_damage_rate((attacker.is_player() ? 0 : damage_difficulty_impact() - 100), "难度修正", ZONE_GLOBAL);

        // 最终修正
        add_damage_rate((attacker.is_player() ? 玩家基础伤害倍率 - 100 : 电脑基础伤害倍率 - 100), "最终修正", ZONE_GLOBAL);
        // add_damage_rate(部队基础伤害_铃神系数 * 100 - 100, "铃神系数", ZONE_GLOBAL);

        troops_damage = calculate_unified_damage(基础伤害, 3);

        info.troops_damage = pk::max(ch::randint(1, 10), int(troops_damage)); // 据点打部队伤害过低时,至少造成1点伤害,避免出现完全无伤害的情况

        // 气力增减
        info.energy_damage = 0;
        info.energy_heal = 0;

        info.dst_troops = target.troops;
    }

    // 建筑打部队
    void func_building_unit(pk::damage_info& info, pk::building@ attacker, pk::unit@ target)
    {
        reset_damage_rates(); // 重置伤害倍率记录
        // 基本伤害计算
        pk::int_int target_add_stat = UNIT_ATTR::get_unit_additional_atk_def(target);
        int def = target.attr.stat[部队能力_防御] + target_add_stat.second;
        int final_atk = get_building_damage(attacker);
        float 基础伤害 = core_building_troops_damage(final_atk, def);
        float troops_damage = 基础伤害;

        // 部队数衰减
        add_damage_rate((enemy_around_diff1(attacker) - 1) * 100.f, "部队数衰减", ZONE_REDUCE); // troops_damage = int(troops_damage * enemy_around_diff1(attacker));

        // 防御特技修正
        float def_rate = get_def_skill_rate(target);
        add_damage_rate(-def_rate, "特技_防御修正", ZONE_REDUCE);

        // 特技效果
        // 由于戟兵受到的建筑伤害不是反击就是弓箭,均为特性,所以直接写在这里(同样是由于攻击太低,显得反击伤害过高.)
        if (target.weapon == 兵器_戟)
            add_damage_rate(-20, "戟兵减建筑伤害", ZONE_REDUCE); // troops_damage = int(troops_damage * 80 / 100.f);

        int dst_province_id = pk::get_province_id(attacker.pos);
        if (city_tech::has_city_tech_with_city(attacker, 铃据点_巴郡, array<int> = {铃据点_巴郡}) and attacker.is_military_type())
            add_damage_rate(-20, "城市科技_巴郡", ZONE_REDUCE); // troops_damage *= 2.0f;

        // 旧技巧_防卫强化已删除，使用新科技系统
        if (attacker.has_tech(pk::get_tech_effect(科技效果_工事加伤害).tech_id))
            add_damage_rate(30, "科技_工事加伤害", ZONE_ADD); // troops_damage *= 1.3f;

        // 府修正
        if (ch::is_府(attacker))
        {
            int spec_id = ch::to_spec_id(attacker.get_id());
            auto spec_t = ch::get_spec_p(spec_id);
            if (spec_t.troops > 0)
            {
                add_damage_rate(sqrt(pk::min((spec_t.troops), 2000)) * 10, "府兵力伤害加成", ZONE_FLAT); // troops_damage += sqrt(pk::min((spec_t.troops), 2000)) * 10;
            }

            int county_type = COUNTY_LIST[spec_id][1]; // 获取县城类型
            if (county_type == 县城类型_军镇)
            {
                // 要塞类型伤害增加50%
                add_damage_rate(50, "府效果_军镇", ZONE_ADD); // troops_damage = troops_damage * 3 / 2;
            }
        }

        // 港口对陆地杀伤大减,意味着港口一旦被登陆就会大幅弱化
        if (!pk::is_in_water(target))
        {
            if (attacker.facility == 设施_特殊港)
                add_damage_rate(-80, "港口对陆伤害减益", ZONE_REDUCE); // troops_damage *= 0.2;
        }

        // 水上的建筑对水下攻击伤害降低到65%,避免小船受到的攻击过高
        if (pk::is_in_water(target))
        {
            if (attacker.facility == 设施_特殊港)
                add_damage_rate(50, "港口对水伤害加成", ZONE_ADD); // troops_damage *= 1.5;
            else
                add_damage_rate(-50, "非港对水伤害减益", ZONE_REDUCE); // troops_damage *= 0.5;
        }

        // 高差修正
        add_damage_rate((get_building_height_diff_damage_ratio(attacker, target.get_pos()) - 1.0) * 100, "高差修正", ZONE_GLOBAL);

        // 距离修正
        add_damage_rate((get_building_distance_diff_damage_ratio(attacker, target.get_pos()) - 1.0) * 100, "距离修正", ZONE_GLOBAL);

        // 难度修正
        add_damage_rate((attacker.is_player() ? 0 : pk::max(damage_difficulty_impact() - 100, 0) + 10), "难度修正", ZONE_GLOBAL);

        // 最终修正
        add_damage_rate((attacker.is_player() ? 玩家基础伤害倍率 - 100 : 电脑基础伤害倍率 - 100), "最终修正", ZONE_GLOBAL);
        // add_damage_rate(部队基础伤害_铃神系数 * 100 - 100, "铃神系数", ZONE_GLOBAL);

        info.troops_damage = calculate_unified_damage(基础伤害, 4);
        info.dst_troops = target.troops;
    }

    // 军队攻击-兵力伤害
    // 注:5000兵力,100攻击对100防御.伤害是1000点
    // 为t新增一个def线性关系,增加高防御的作用,使得255防的时候,伤害比例从原先的60%下降到38%
    // 由于防御力斜率依然不如攻击力曲线陡峭.因此把防御力做了线性修正
    float core_unit_troops_damage(int src_troops, int src_atk, int tactics_atk, int dst_def)
    {
        float n = 0;
        float t1 = sqrt(float(src_atk)) / sqrt(float(dst_def == 0 ? 1 : dst_def));
        float t2 = 5 / (1 + pow(e, -t1 * 0.85)) - 2.5; // 通过Logistic函数变体压平极值的曲线

        t2 = pk::max(t2, 0.2);

        n = (sqrt(pk::min(1000 + src_troops, 伤害上限计算兵力)) * 10.f);
        n = n * t2;
        n *= tactics_atk / 10.f;
        n *= 部队基础伤害_铃神系数; // 将铃神系数对伤害的调整直接移入基础伤害计算里
        // pk::trace(pk::format("src_atk:{},dst_def:{},t1:{},t2:{},src_troops:{},tactics_atk:{},n:{},", src_atk,
        // dst_def, t1, t2, src_troops, tactics_atk, n));
        return n;
    }

    // 军队攻击-耐久伤害
    // 注:5000兵力,100攻击对100防御.伤害是100点
    // 为t新增一个def线性关系,增加高防御的作用,使得255防的时候,伤害比例从原先的60%下降到38%
    // 由于防御力斜率依然不如攻击力曲线陡峭.因此把防御力线性斜率从0.001提高到0.0012
    float core_unit_hp_damage(int src_troops, int src_atk, int tactics_atk, int dst_def)
    {
        float n = 0;
        int k = 10;
        float atk = sqrt(float(k + src_atk));
        float def = sqrt(float(k + dst_def));
        float t = atk / def - dst_def * 0.0005f + src_atk * 0.001f + 0.1;
        t = pk::max(t, 0.2);

        n = sqrt(pk::min(1000 + src_troops, 伤害上限计算兵力)) * 2.0f * t;
        n *= tactics_atk / 10.f;

        // pk::trace(pk::format("src_atk:{},dst_def:{},t:{},tactics_atk:{},n:{},", src_atk,dst_def,t,tactics_atk,n));

        return n;
    }

    // 建筑攻击-兵力伤害
    // 注:建筑基础伤害100时,对100防御部队.伤害是100点
    // 为t新增一个def线性关系,增加高防御的作用,使得255防的时候,伤害比例从原先的60%下降到38%
    // 由于防御力斜率依然不如攻击力曲线陡峭.因此把防御力线性斜率从0.001提高到0.0015
    float core_building_troops_damage(int building_damage, int dst_def)
    {
        float n = 0;
        float atk = sqrt(float(100));
        float def = sqrt(float(dst_def));
        float t = atk / def - dst_def * 0.0005;
        t = pk::max(t, 0.2);

        n = building_damage * 2.0f * t;

        return n;
    }

    // 武将武力和附加兵力伤害
    int core_unit_members_troops_damage(pk::unit@ attacker, int dst_def, int type = 0 /*计算城市特性*/)
    {
        float stat_force = 0.f; // 武将武力和
        for (int m = 0; m < 3; m++)
        {
            if (pk::is_valid_person_id(attacker.member[m]))
            {
                pk::person@ member_t = pk::get_person(attacker.member[m]);
                stat_force += member_t.stat[武将能力_武力];
            }
        }
        // 城市科技 尚武精神
        if (type == 1 and city_tech::has_city_tech_with_province(attacker, 铃据点_天水, array<int> = {州_雍凉}))
            stat_force = stat_force * 2.0f;
        return int(stat_force / (sqrt(float(dst_def))) * 10.f);
    }

    // 建筑基础伤害
    int get_building_damage(pk::building@ building)
    {

        switch (building.facility)
        {
            case 设施_阵:
                return 基础伤害_阵;
            case 设施_砦:
                return 基础伤害_砦;
            case 设施_城塞:
                return 基础伤害_城塞;
            case 设施_箭楼:
                return 基础伤害_箭楼;
            case 设施_连弩楼:
                return 基础伤害_连弩楼;
            case 设施_投石台:
                return 基础伤害_投石台;
            case 设施_特殊港:
                return 基础伤害_特殊港;
            case 设施_县城:
                return 基础伤害_县城;
        }

        return 基础伤害_自动攻击;
    }

    // 建筑防御力
    int get_building_def(pk::building@ building)
    {
        int facility_id = building.facility;
        // 县城和港口放在一起
        if (ch::is_府(building))
            return 基础防御力_县城;
        else if (facility_id >= 设施_火种 and facility_id <= 设施_落石)
            return 基础防御力_陷阱;
        else if (facility_id >= 设施_市场1级 and facility_id <= 设施_厩舍3级)
            return 基础防御力_内政;
        else
        {
            switch (facility_id)
            {
                case 设施_城市:
                    return 基础防御力_城市;
                case 设施_关卡:
                    return 基础防御力_关;
                case 设施_港口:
                    return 基础防御力_小城;
                case 设施_阵:
                    return 基础防御力_阵;
                case 设施_砦:
                    return 基础防御力_砦;
                case 设施_城塞:
                    return 基础防御力_城塞;
                case 设施_箭楼:
                    return 基础防御力_箭楼;
                case 设施_连弩楼:
                    return 基础防御力_连弩楼;
                case 设施_土垒:
                    return 基础防御力_土垒;
                case 设施_石壁:
                    return 基础防御力_石墙;
                case 设施_投石台:
                    return 基础防御力_投石台;
                case 设施_特殊港:
                    return 基础防御力_特殊港;
                case 设施_太鼓台:
                    return 基础防御力_太鼓台;
                case 设施_军乐台:
                    return 基础防御力_军乐台;
                case 设施_石兵八阵:
                    return 基础防御力_石兵八阵;
                case 设施_根据地1:
                case 设施_根据地2:
                    return 基础防御力_根据地;
            }
        }
        return 基础防御力_默认;
    }

    // 建筑高度
    int get_building_height(pk::building@ building)
    {
        int facility_id = building.facility;
        int level = 0;
        int base_id = building.get_id();
        if (pk::is_valid_base_id(base_id))
            level = ch::get_base_p(base_id).city_level;
        if (ch::is_府(building))
            return 默认高度_县城;
        else if (facility_id >= 设施_火种 and facility_id <= 设施_落石)
            return 默认高度_陷阱;
        else if (facility_id >= 设施_市场1级 and facility_id <= 设施_厩舍3级)
            return 默认高度_内政;
        else
        {
            switch (facility_id)
            {
                case 设施_城市:
                    return 默认高度_城市 + level * 每级城市增高;
                case 设施_关卡:
                    return 默认高度_关;
                case 设施_港口:
                    return 默认高度_小城;
                case 设施_阵:
                    return 默认高度_阵;
                case 设施_砦:
                    return 默认高度_砦;
                case 设施_城塞:
                    return 默认高度_城塞;
                case 设施_箭楼:
                    return 默认高度_箭楼;
                case 设施_连弩楼:
                    return 默认高度_连弩楼;
                case 设施_土垒:
                    return 默认高度_土垒;
                case 设施_石壁:
                    return 默认高度_石墙;
                case 设施_投石台:
                    return 默认高度_投石台;
                case 设施_太鼓台:
                    return 默认高度_太鼓台;
                case 设施_军乐台:
                    return 默认高度_军乐台;
                case 设施_石兵八阵:
                    return 默认高度_石兵八阵;
                case 设施_根据地1:
                case 设施_根据地2:
                    return 默认高度_根据地;
            }
        }
        return 默认高度_默认;
    }

    // 部队战斗朝向判断（返回0正，1正侧，2后侧，3后）
    int get_unit_direction(pk::unit@ attacker, pk::unit@ target_unit)
    {
        int dir_unit = target_unit.direction;
        int dir_atk = pk::get_direction(target_unit.pos, attacker.pos);

        int damage_dir = -1;

        if (ch::has_skill(target_unit, 特技_列阵))
            return 0;

        if (ch::has_skill(attacker, 特技_破阵))
            return 3;

        switch (dir_unit)
        {
            case 方向_西北:
                if (dir_atk == 方向_西北)
                    damage_dir = 0; // 正前方
                else if (dir_atk == 方向_北 or dir_atk == 方向_西南)
                    damage_dir = 1; // 侧前方
                else if (dir_atk == 方向_东北 or dir_atk == 方向_南)
                    damage_dir = 2; // 侧后方
                else if (dir_atk == 方向_东南)
                    damage_dir = 3; // 正后方
                break;

            case 方向_北:
                if (dir_atk == 方向_北)
                    damage_dir = 0; // 正前方
                else if (dir_atk == 方向_西北 or dir_atk == 方向_东北)
                    damage_dir = 1; // 侧前方
                else if (dir_atk == 方向_西南 or dir_atk == 方向_东南)
                    damage_dir = 2; // 侧后方
                else if (dir_atk == 方向_南)
                    damage_dir = 3; // 正后方
                break;

            case 方向_东北:
                if (dir_atk == 方向_东北)
                    damage_dir = 0; // 正前方
                else if (dir_atk == 方向_北 or dir_atk == 方向_东南)
                    damage_dir = 1; // 侧前方
                else if (dir_atk == 方向_西北 or dir_atk == 方向_南)
                    damage_dir = 2; // 侧后方
                else if (dir_atk == 方向_西南)
                    damage_dir = 3; // 正后方
                break;

            case 方向_西南:
                if (dir_atk == 方向_西南)
                    damage_dir = 0; // 正前方
                else if (dir_atk == 方向_西北 or dir_atk == 方向_南)
                    damage_dir = 1; // 侧前方
                else if (dir_atk == 方向_北 or dir_atk == 方向_东南)
                    damage_dir = 2; // 侧后方
                else if (dir_atk == 方向_东北)
                    damage_dir = 3; // 正后方
                break;

            case 方向_南:
                if (dir_atk == 方向_南)
                    damage_dir = 0; // 正前方
                else if (dir_atk == 方向_西南 or dir_atk == 方向_东南)
                    damage_dir = 1; // 侧前方
                else if (dir_atk == 方向_西北 or dir_atk == 方向_东北)
                    damage_dir = 2; // 侧后方
                else if (dir_atk == 方向_北)
                    damage_dir = 3; // 正后方
                break;

            case 方向_东南:
                if (dir_atk == 方向_东南)
                    damage_dir = 0; // 正前方
                else if (dir_atk == 方向_南 or dir_atk == 方向_东北)
                    damage_dir = 1; // 侧前方
                else if (dir_atk == 方向_西南 or dir_atk == 方向_北)
                    damage_dir = 2; // 侧后方
                else if (dir_atk == 方向_西北)
                    damage_dir = 3; // 正后方
                break;
        }

        return damage_dir;
    }

    // 朝向伤害修正
    float get_direction_damage_ratio(int damage_dir)
    {

        switch (damage_dir)
        {
            case 0:
                return 方位伤害修正_正前;
            case 1:
                return 方位伤害修正_侧前;
            case 2:
                return 方位伤害修正_侧后;
            case 3:
                return 方位伤害修正_正后;
        }

        return 1.f;
    }

    // 建筑攻击距离修正
    float get_building_distance_diff_damage_ratio(pk::building@ attacker, pk::point& in target_pos)
    {
        float distance_dif = 1.0;
        int distance = pk::get_distance(target_pos, attacker.pos);

        // 更换函数为乘法,每一级距离衰减25%,
        // for (int m = 1; m < distance; m++)
        // {
        //     distance_dif = distance_dif * 0.75;
        // }

        // pk::trace(pk::format(" distance_dif:{}:{}",  distance, pow(0.75, distance - 1)));
        return pow(0.8, distance - 1);
    }

    // 建筑攻击地势高低修正
    float get_building_height_diff_damage_ratio(pk::building@ attacker, pk::point& in target_pos)
    {

        float base1 = 0.02f;
        float base2 = 0.01f;
        float max = 2.0f;
        float ratio;
        float ex_height = 0;
        float skill_height = 0; // 初始化，旧技巧_防卫强化已删除

        if (attacker.get_id() < 据点_末)
            ex_height = pk::min(ch::get_baseIA(attacker.get_id()).city_defense, 3000);

        // 旧技巧_防卫强化已删除，使用新科技系统
        if (attacker.has_tech(pk::get_tech_effect(科技效果_据点加伤害).tech_id) && attacker.facility <= 设施_港口)
            skill_height = 强化防卫_高度加成;

        ratio = 1 + (get_height_diff(attacker.get_pos(), target_pos) * base1 + get_building_height(attacker) * base2 + ex_height / 100 * base2 + skill_height * base2);

        // pk::trace(pk::format("建筑攻击ratio:{},et_building_height(attacker):{}",
        // ratio,get_building_height(attacker)));
        return pk::max(0.3f, pk::min(max, ratio));
    }

    // 距离修正
    float get_distance_diff_damage_ratio(pk::unit@ attacker, pk::point& in target_pos)
    {
        float distance_dif = 1.0;
        int distance = pk::get_distance(target_pos, attacker.pos);
        pk::building@ target_building = pk::get_building(target_pos);

        // 弩兵降距离衰减 (科技效果_弩兵降距离衰减 = 114, 新科技 22-强弩远射)
        // 距离衰减从20%/格降低为15%/格
        int attenuation = 距离衰减比例; // 默认20%
        if (attacker.weapon == 兵器_弩)
        {
            pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
            auto tech_effect = pk::get_tech_effect(科技效果_弩兵降距离衰减);
            if (pk::has_tech(attacker_force, tech_effect.tech_id))
                attenuation = tech_effect.param[0]; // 15%
            if (ch::has_skill(attacker, 特技_重弩))
                attenuation = 0;
        }

        // // 对投石来说,会出现打中心和打城墙的距离不同伤害不同的问题,考虑用中心distance-1来解决)
        // if (target_building !is null and (attacker.weapon == 兵器_投石 or attacker.weapon == 兵器_井阑))
        // {
        //     int facility_id = target_building.facility;
        //     if (facility_id == 设施_都市 and target_building.pos == target_pos)
        //         distance -= 1;
        // }

        // 投石和井栏本为远程兵器,不应该存在距离衰减
        // 弩兵本就存在攻城衰减,不需要距离再衰减一次
        if (target_building !is null and (attacker.weapon == 兵器_投石 or attacker.weapon == 兵器_井阑 or attacker.weapon == 兵器_弩))
            return 1.0;

        // 由于反馈弩兵近战伤害偏高不合理,因此把弩兵伤害机制改为近战也视为2格
        if (attacker.weapon == 兵器_弩)
        {
            distance = pk::max(distance, 2);
        }
        // pk::trace(pk::format("攻城distance :{}", distance));

        // 更换函数为乘法,每一级距离衰减,
        return pow((100.0 - attenuation) / 100.0, pk::max(distance - 1, 0));
    }

    // 地势高低修正
    float get_height_diff_damage_ratio(pk::unit@ attacker, pk::point& in target_pos)
    {
        pk::unit@ target_unit = pk::get_unit(target_pos);
        pk::building@ target_building = pk::get_building(target_pos);
        int distance = pk::get_distance(target_pos, attacker.pos);

        float base = 0;
        float max = 1;
        float ratio;
        int height = 0;

        int atk_ex_height = 0;

        if (target_unit !is null) // 部队
        {
            height = get_height_diff(attacker.get_pos(), target_pos) + atk_ex_height;
            // 弩兵加高度差加成 (科技效果_弩兵加高度差加成 = 109, 新科技 18-居高临下)
            bool has_height_bonus = false;
            if (attacker.weapon == 兵器_弩)
            {
                pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
                auto tech_effect = pk::get_tech_effect(科技效果_弩兵加高度差加成);
                if (pk::has_tech(attacker_force, tech_effect.tech_id))
                    has_height_bonus = true;
            }
            base = ((distance > 1 and height > 0 and attacker.weapon == 兵器_弩 and has_height_bonus) ? 0.036f : 0.012f);
            max = ((distance > 1 and height > 0 and attacker.weapon == 兵器_弩 and has_height_bonus) ? 3.0f : 2.0f);
            ratio = 1.f + base * height;

            // 添加打印信息用于debug
            // pk::trace(pk::format("部队攻击ratio:{},height:{},distance:{},has_height_bonus:{}", ratio, height, distance, has_height_bonus));
            return pk::max(0.2f, pk::min(max, ratio));
        }

        if (target_building !is null) // 建筑
        {
            int building_ex_height = 0;
            if (target_building.get_id() < 据点_末)
                building_ex_height = get_building_height(target_building) + pk::min(ch::get_baseIA(target_building.get_id()).city_defense, 3000) / 100;
            else
                building_ex_height = get_building_height(target_building);

            // 逻辑上不依赖高度差异的兵器,都可以无视城市高度.且本身具有高度伤害加成
            if (attacker.weapon == 兵器_井阑 or attacker.weapon == 兵器_投石 or attacker.weapon == 兵器_斗舰 or attacker.weapon == 兵器_楼船)
            {
                building_ex_height = 0;
                height += 20;
            }

            height += get_height_diff(attacker.get_pos(), target_pos) - building_ex_height;

            // 步兵可使用破碎 (科技效果_步兵加对据点耐久伤害 = 264, 新科技 40-云梯攻城)
            auto tech_effect_yunti = pk::get_tech_effect(科技效果_步兵加对据点耐久伤害);
            if (pk::has_tech(attacker, tech_effect_yunti.tech_id))
            {
                if (attacker.weapon >= 兵器_剑 and attacker.weapon < 兵器_战马)
                    height += 云梯步兵攻城高度加成;
            }

            // 旧技巧_防卫强化已删除，使用新科技系统
            if (target_building.has_tech(pk::get_tech_effect(科技效果_减工事所受伤害).tech_id) && target_building.facility <= 设施_港口)
                height -= 强化防卫_高度加成;

            // 弩兵加高度差加成 (科技效果_弩兵加高度差加成 = 109, 新科技 18-居高临下)
            bool has_height_bonus = false;
            if (attacker.weapon == 兵器_弩)
            {
                pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
                auto tech_effect = pk::get_tech_effect(科技效果_弩兵加高度差加成);
                if (pk::has_tech(attacker_force, tech_effect.tech_id))
                    has_height_bonus = true;
            }
            base = ((attacker.weapon == 兵器_弩 and height > 0) ? (has_height_bonus ? 0.09f : 0.03f) : 0.015f);
            max = ((attacker.weapon == 兵器_弩 and height > 0) ? (has_height_bonus ? 15.0f : 5.0f) : 2.0f);

            ratio = 1.f + base * height;
            //  pk::trace(pk::format("攻城ratio :{}", ratio));
            return pk::max(0.3f, pk::min(max, ratio));
        }
        return 1.f;
    }

    // 地势高差计算
    int get_height_diff(const pk::point& in src, const pk::point& in dst)
    {
        return pk::get_terrain_vertex(pk::hex_to_terrain_vertex_pos(src) + 2).height - pk::get_terrain_vertex(pk::hex_to_terrain_vertex_pos(dst) + 2).height;
    }

    // 目标地形的影响
    float get_terrain_damage_ratio(pk::unit@ attacker, pk::unit@ target_unit)
    {
        pk::hex@ attack_hex = pk::get_hex(attacker.get_pos());
        pk::hex@ target_hex = pk::get_hex(target_unit.get_pos());

        int terrain_score_data = UNIT_ATTR::main.terrain_impact(attacker, target_unit.get_pos()).first;

        return terrain_score_data;
    }

    // 暴击系数加成
    float get_critical_damage_ratio(pk::unit@ unit)
    {
        float ratio = (暴击伤害系数 - 1) * 100.f;
        int 战神_buff = 0;
        int weapon_buff = 0;
        if (ch::has_skill(unit, 特技_战神))
        {
            战神_buff = pk::core::skill_constant_value(特技_战神);
        }
        if (ch::has_skill(unit, 特技_强击))
        {
            weapon_buff = pk::core::skill_constant_value(特技_强击);
        }
        if (unit.weapon == 兵器_枪 && ch::has_skill(unit, 特技_利刃))
        {
            weapon_buff = pk::core::skill_constant_value(特技_利刃);
        }
        if (unit.weapon == 兵器_戟 && ch::has_skill(unit, 特技_勾镰))
        {
            weapon_buff = pk::core::skill_constant_value(特技_勾镰);
        }
        if (unit.weapon == 兵器_弩 && ch::has_skill(unit, 特技_强弓))
        {
            weapon_buff = pk::core::skill_constant_value(特技_强弓);
        }
        if (unit.weapon == 兵器_战马 && ch::has_skill(unit, 特技_精骑))
        {
            weapon_buff = pk::core::skill_constant_value(特技_精骑);
        }
        if (unit.weapon >= 兵器_冲车 and unit.weapon <= 兵器_木兽 && ch::has_skill(unit, 特技_匠魂))
        {
            weapon_buff = pk::core::skill_constant_value(特技_匠魂);
        }
        if (pk::is_in_water(unit) && ch::has_skill(unit, 特技_撞角))
        {
            weapon_buff = pk::core::skill_constant_value(特技_撞角);
        }

        auto tech_effect = pk::get_tech_effect(科技效果_骑兵加暴击伤害);
        if (pk::has_tech(unit, tech_effect.tech_id))
        {
            if (unit.weapon == 兵器_战马)
                ratio += tech_effect.param[0];
        }

        ratio += pk::max(战神_buff, weapon_buff);

        // 光环系统-暴击伤害光环
        if (基础光环 && 暴击伤害光环)
        {
            int dst_id = halo::func_get_highest_halo(unit, 2);
            if (dst_id != -1)
            {
                int percent = 0;
                auto dst = pk::get_unit(dst_id);
                percent += halo::func_光环效果(dst, 2);
                ratio += percent;
            }
        }
        return ratio;
    }

    // 兵种克制
    float get_weapon_restriction_ratio(pk::unit@ attacker, pk::unit@ target_unit)
    {
        int atk_index = weapon_to_index(attacker.weapon);
        int tar_index = weapon_to_index(target_unit.weapon);
        if (atk_index == -1 || tar_index == -1)
            return 1.f;
        float res = 兵种克制关系[atk_index][tar_index];
        if (res < 1.f && ch::has_skill(attacker, 特技_布阵) || res > 1.f && ch::has_skill(target_unit, 特技_布阵))
            res = 1.f;
        return res;
    }
    // 兵种索引
    int weapon_to_index(int weapon)
    {
        if (weapon >= 兵器_枪 && weapon <= 兵器_冲车)
            return weapon - 1;
        else if (weapon == 兵器_木兽)
            return 4;
        else if (weapon == 兵器_井阑 || weapon == 兵器_投石)
            return weapon - 1;
        else if (weapon >= 兵器_走舸 && weapon <= 兵器_斗舰)
            return 7;
        else
            return -1;
    }

    // 部队攻击特技修正
    float get_atk_skill_rate(pk::unit@ attacker, int tactics_id, pk::unit@ target = null)
    {
        float skill_rate = 1.0f;
        // 蓄势
        if (pk::is_valid_tactics_id(tactics_id) && ch::has_skill(attacker, 特技_蓄势))
            skill_rate *= (100 + pk::core::skill_constant_value(特技_蓄势, 1)) / 100.f;
        // 拱戍
        if (ch::has_skill(attacker, 特技_拱戍))
        {
            pk::building@ area_building = pk::get_building(pk::get_building_id(attacker.pos));
            if (pk::is_alive(area_building) && attacker.get_force_id() == area_building.get_force_id())
            {
                skill_rate *= (100 + pk::core::skill_constant_value(特技_拱戍, 0)) / 100.f;
            }
        }
        if (ch::has_skill(attacker, 特技_飨军))
        {
            bool has_skill_effect = attacker.food >= int(cast<pk::func165_t>(pk::get_func(165))(attacker)) * pk::core::skill_constant_value(特技_飨军);
            if (has_skill_effect)
                skill_rate *= (100 + pk::core::skill_constant_value(特技_飨军, 1)) / 100.f;
        }

        if (target !is null)
        {
            if (ch::has_skill(attacker, 特技_伏骑))
            {
                int range = pk::get_halo_range(attacker, 0);
                if (range >= 1)
                {
                    int distance = pk::get_distance(attacker.pos, target.pos);
                    if (distance <= range)
                    {
                        int target_mov = target.attr.stat[部队能力_移动];
                        int add_damage = int(target_mov - pk::core::skill_constant_value(特技_伏骑));
                        // pk::trace(pk::format("伏骑增伤{}%为{}",pk::core::skill_constant_value(特技_伏骑,1)*add_damage,
                        // (skill_rate *(100 + pk::core::skill_constant_value(特技_伏骑,1)*add_damage) / 100.f) -
                        // troops_damage));
                        if (add_damage > 0)
                            skill_rate *= (100 + pk::core::skill_constant_value(特技_伏骑, 1) * add_damage) / 100.f;
                    }
                }
            }
            // 要击
            if (ch::has_skill(attacker, 特技_要击) && target.status != 部队状态_通常)
                skill_rate *= (100 + pk::core::skill_constant_value(特技_要击)) / 100.f;

            // 骄姿
            int src_troops = attacker.troops;
            int dst_troops = target.troops;

            if (src_troops > dst_troops and ch::has_skill(attacker, 特技_骄恣))
                skill_rate *= (100 + pk::core::skill_constant_value(特技_骄恣)) / 100.f;

            if (dst_troops > src_troops and ch::has_skill(target, 特技_骄恣))
                skill_rate *= (100 + pk::core::skill_constant_value(特技_骄恣)) / 100.f;
        }

        return (skill_rate - 1.0f) * 100.0f;
    }

    // 部队防御特技修正
    float get_def_skill_rate(pk::unit@ defender, pk::unit@ attacker = null)
    {
        float skill_rate = 1.0f;
        int 藤甲系数 = ch::has_skill(defender, 特技_藤甲) ? pk::core::skill_constant_value(特技_藤甲) : 100;
        int 兵圣系数 = ch::has_skill(defender, 特技_兵圣) ? pk::core::skill_constant_value(特技_兵圣) : 100;
        int 硬甲系数 = ch::has_skill(defender, 特技_硬甲) ? pk::core::skill_constant_value(特技_硬甲) : 100;

        // 兵圣，硬甲， 藤甲
        skill_rate *= pk::min(兵圣系数, 硬甲系数, 藤甲系数) / 100.f;

        // 拱戍
        if (ch::has_skill(defender, 特技_拱戍))
        {
            pk::building@ area_building = pk::get_building(pk::get_building_id(defender.pos));
            if (pk::is_alive(area_building) && defender.get_force_id() == area_building.get_force_id())
            {
                skill_rate *= (100 - pk::core::skill_constant_value(特技_拱戍, 1)) / 100.f;
            }
        }
        // 水师
        if (ch::has_skill(defender, 特技_水师) && pk::is_in_water(defender))
        {
            skill_rate *= (100 - pk::core::skill_constant_value(特技_水师)) / 100.f;
        }

        return (1.0f - skill_rate) * 100.0f;
    }

    float get_base_def_impacts(pk::building@ building)
    {

        int 坚城系数 = ch::has_skill(building, 特技_坚城) ? pk::core::skill_constant_value(特技_坚城) : 0;
        int 严防系数 = ch::has_skill(building, 特技_严防) ? pk::core::skill_constant_value(特技_严防) : 0;
        int result = pk::max(坚城系数, 严防系数);
        float def_rate = result; // 伤害降低的量
        return def_rate;
    }

    /**
    免伤特技 / 技巧效果，返回是否免伤
    phase_type  0伤害开始阶段 1伤害结束阶段
    能在伤害开始阶段用的，尽量在开始用，减少多余计算
    */
    bool damage_avoided(pk::damage_info& info, pk::unit@ attacker, pk::unit@ target, int tactics_id, int phase_type = 0 /* 0伤害开始阶段 1伤害结束阶段 */)
    {
        if (phase_type == 0)
        {
            // 伤害开始阶段
            // 只和兵力相关，一开始就可以判断？
            if (ch::has_skill(target, 特技_不屈))
            {
                if (int(target.troops) < pk::core::skill_constant_value(特技_不屈) and pk::rand_bool(pk::core::skill_constant_value(特技_不屈, 1)))
                {
                    info.def_skill = 特技_不屈;
                    if (pk::is_valid_tactics_id(tactics_id))
                        info.tactics_hit = false;
                    return true;
                }
            }

            // 无条件，可以在一开始判断
            if (ch::has_skill(target, 特技_八卦))
            {
                if (pk::is_valid_tactics_id(tactics_id) and pk::rand_bool(pk::core::skill_constant_value(特技_八卦)))
                {
                    info.def_skill = 特技_铁壁;
                    info.tactics_hit = false;
                    return true;
                }
            }

            // 只和位置相关，可以在一开始判断
            if (attacker.weapon == 兵器_弩 and tactics_id == -1)
            {
                // 重甲{1} % 概率抵挡弩兵普攻
                if (!pk::is_neighbor_pos(attacker.pos, target.pos) and ch::has_skill(target, 特技_重甲))
                {
                    if (pk::rand_bool(pk::core::skill_constant_value(特技_重甲, 1)))
                    {
                        info.def_tech = 新科技_坚盾格挡; // 重甲按坚盾格挡的防御动画处理
                        return true;
                    }
                }
            }

            pk::point attacker_pos = attacker.get_pos();
            pk::point target_pos = target.get_pos();
            int direction = get_unit_direction(attacker, target);

            // 戟兵正侧免伤 (科技效果_戟兵正侧免伤 = 67, 新科技 16-坚盾格挡)
            if (target.weapon == 兵器_戟 and pk::is_neighbor_pos(attacker_pos, target_pos))
            {
                // pk::force@ defender_force = pk::get_force(target.get_force_id());
                auto tech_effect = pk::get_tech_effect(科技效果_戟兵正侧免伤);
                if (pk::has_tech(target, tech_effect.tech_id))
                {
                    int front_rate = tech_effect.param[0]; // 20% 正面
                    int fside_rate = tech_effect.param[1]; // 15% 正侧面

                    bool blocked = false;
                    if (direction == 0 and pk::rand_bool(front_rate)) // 正面
                        blocked = true;
                    else if (direction == 1 and pk::rand_bool(fside_rate)) // 正侧面
                        blocked = true;
                    if (blocked)
                    {
                        if (pk::is_valid_tactics_id(tactics_id))
                            info.tactics_hit = false;
                        info.def_tech = tech_effect.tech_id;
                        return true;
                    }
                }
            }

            // 戟兵加免疫远攻概率 (科技效果_戟兵加免疫远攻概率 = 61, 新科技 无；旧科技为矢盾)
            if (!pk::is_valid_tactics_id(tactics_id))
            {
                if (target.weapon == 兵器_戟)
                {
                    auto tech_effect = pk::get_tech_effect(科技效果_戟兵加免疫远攻概率);
                    if (target.has_tech(tech_effect.tech_id))
                    {
                        if (!pk::is_neighbor_pos(attacker_pos, target_pos) and pk::rand_bool(tech_effect.param[0]))
                        {
                            info.def_tech = tech_effect.tech_id;
                            return true;
                        }
                    }
                }
            }
        }
        else if (phase_type == 1)
        {

            // 和伤害相关，需要在最后判断
            if (ch::has_skill(target, 特技_金刚))
            {
                if (info.troops_damage < (pk::core::skill_constant_value(特技_金刚)) and pk::rand_bool(pk::core::skill_constant_value(特技_金刚, 1)))
                {
                    info.def_skill = 特技_金刚;
                    if (pk::is_valid_tactics_id(tactics_id))
                        info.tactics_hit = false;
                    return true;
                }
            }
        }

        return false;
    }

    // 兵粮袭击效果 + 截粮效果
    // damage: 实际造成的伤害，用于按伤害比例劫粮
    int get_food_captured(pk::unit@ attacker, pk::unit@ target, int damage)
    {
        int a = 0;
        if (pk::is_alive(attacker) and pk::is_alive(target))
        {
            // 枪兵按伤害劫粮 (科技效果_枪兵按伤害劫粮 = 17, 新科技 5-兵粮袭击)
            if (attacker.weapon == 兵器_枪 and damage > 0)
            {
                auto tech_effect = pk::get_tech_effect(科技效果_枪兵按伤害劫粮);
                if (pk::has_tech(attacker, tech_effect.tech_id))
                {
                    int bonus = tech_effect.param[0]; // 5%
                    a += 200 + damage * bonus / 100;
                }
            }
            if (ch::has_skill(attacker, 特技_截粮))
                a += int(pk::core::skill_constant_value(特技_截粮) * target.food / 100.f);
            if (a != 0)
            {
                int b = pk::max(attacker.troops / 2, 1);
                int c = target.food;
                int d = pk::get_max_food(attacker) - attacker.food;
                return pk::min(a, b, c, d);
            }
            return 0;
        }
        return 0;
    }

    // 劫财效果
    int get_gold_captured(pk::unit@ attacker, pk::unit@ target)
    {
        int a = 0;
        if (pk::is_alive(attacker) and pk::is_alive(target))
        {
            if (ch::has_skill(attacker, 特技_劫财))
            {
                a += int(pk::core::skill_constant_value(特技_劫财) * target.gold / 100.f);
                int b = pk::max(attacker.troops / 2, 1);
                int c = target.gold;
                int d = pk::get_max_gold(attacker) - attacker.gold;
                return pk::min(a, b, c, d);
            }
            return 0;
        }
        return 0;
    }

    // 气力增加效果
    int get_energy_heal(float troops_damage, pk::unit@ attacker, pk::unit@ target, int counter_type, pk::damage_info& info, int tactics_id)
    {
        int energy_heal = 0;

        // 注：戟兵被攻击时加气力的逻辑已移至 func_unit_unit 中直接给 target 加
        // 避免通过 energy_heal 加到 attacker 上

        return energy_heal;
    }

    // 气力减少效果
    int get_energy_damage(float troops_damage, pk::unit@ attacker, pk::unit@ target, int counter_type, pk::damage_info& info, int tactics_id)
    {
        // 返回正数则减少，返回负数则增加
        //
        /*减气力计算*/
        int energy_damage = 0;
        // 有军心特技跳过减少计算
        if (ch::has_skill(target, 特技_军心) and target.get_force_id() != pk::get_current_turn_force_id())
            energy_damage = 0;
        else
        {
            if (counter_type == type_非反击) // 主动攻击, 援助攻击
            {
                if (ch::has_skill(attacker, 特技_扫荡))
                    energy_damage = pk::max(energy_damage, pk::core::skill_constant_value(特技_扫荡));
                if (ch::has_skill(attacker, 特技_威风))
                    energy_damage = pk::max(energy_damage, pk::core::skill_constant_value(特技_威风));
            }

            array<int> tactics_list = {战法_突击, 战法_突破, 战法_突进};
            if (attacker.weapon == 兵器_战马)
            {
                if (counter_type == type_非反击)
                {
                    pk::hex@ hex = pk::get_hex(attacker.get_pos());
                    pk::hex@ hex2 = pk::get_hex(target.get_pos());

                    bool attack_plain = (hex.terrain == 地形_土 or hex.terrain == 地形_草地 or hex.terrain == 地形_砂地 or hex.terrain == 地形_荒地 or hex.terrain == 地形_官道);
                    bool target_plain = (hex2.terrain == 地形_土 or hex2.terrain == 地形_草地 or hex2.terrain == 地形_砂地 or hex2.terrain == 地形_荒地 or hex2.terrain == 地形_官道);

                    if (city_tech::has_city_tech_with_province(attacker, 铃据点_安定, array<int> = {州_雍凉}) and (attack_plain or target_plain))
                        energy_damage += 10;
                }

                // 骑兵战法成功降敌气力 (科技效果_骑兵战法成功时降低敌方士气 = 161, 新科技 30-袭扰)
                // 骑兵战法攻击成功时降低敌方气力
                if (pk::is_valid_tactics_id(tactics_id) and info.tactics_hit and attacker.weapon == 兵器_战马)
                {
                    pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
                    auto tech_effect = pk::get_tech_effect(科技效果_骑兵战法成功时降低敌方士气);
                    if (pk::has_tech(attacker_force, tech_effect.tech_id))
                    {
                        energy_damage += tech_effect.param[0]; // 降低敌方气力百分比
                    }
                }
            }
        }

        /*加气力计算（即减去（需要减的值）*/
        // 戟兵被攻击时自己加气力,所以这里扣减气力-加的气力。负数则会加气力
        if (target.weapon == 兵器_戟 and counter_type == type_非反击)
        {
            auto tech_effect = pk::get_tech_effect(科技效果_戟兵被部队攻击时加气力);
            // pk::info(pk::format("tect_id:{}; has: {}", tech_effect.tech_id, pk::has_tech(target, tech_effect.tech_id)));
            if (pk::has_tech(target, tech_effect.tech_id))
            {
                // 按伤害400-1，900-2 1600-3 2500-4 3600-5
                int energy_gain = int(pk::sqrt(float(int(troops_damage))) / 10);
                energy_damage -= energy_gain;
            }
        }
        // pk::info("energy_damage:" + energy_damage);
        return energy_damage;
    }

    // 粮食回复效果
    int get_food_heal(int food_damage, pk::unit@ attacker, pk::unit@ target, int type, pk::damage_info& info, int tactics_id)
    {
        int food_heal = 0;
        if (ch::has_skill(attacker, 特技_飨军)) // 这个特技是减少自身粮食，放回复里有动画
        {
            int calc_food = int(cast<pk::func165_t>(pk::get_func(165))(attacker)) * pk::core::skill_constant_value(特技_飨军);
            if (attacker.food > calc_food)
                food_heal -= int(cast<pk::func165_t>(pk::get_func(165))(attacker)) * pk::core::skill_constant_value(特技_飨军);
        }

        return food_damage + food_heal;
    }

    int get_move_hex_count(pk::point src_pos)
    {
        // 冲锋格计数，从当前hex->prev_pos往前追溯，直到追溯到hex->prev_pos = hex->pos或者追溯超过25格;
        if (!pk::is_valid_pos(src_pos))
            return 0;
        auto src_hex = pk::get_hex(src_pos);
        int mov_count = 0; // 40上限， 因为往前最多追踪40格
        while (src_hex.prev_pos != src_hex.pos and pk::is_valid_pos(src_hex.prev_pos) and mov_count < 40)
        {
            // pk::trace(pk::format("chongfeng mov_count:{}, src_hex {},{}", mov_count, src_hex.pos.x, src_hex.pos.y));
            auto next_hex = pk::get_hex(src_hex.prev_pos);
            if (next_hex is null)
            {
                break;
            }
            @src_hex = @next_hex;
            mov_count++;
        }
        //pk::trace(pk::format("chongfeng mov_count:{}", mov_count));
        return mov_count;
    }

    // 2格内敌部队数
    pk::int_int base_range_units2(pk::building@ base)
    {
        int enemy_units2 = 0;
        int self_units2 = 0;

        auto range = pk::range(base.get_pos(), 1, 2 + (base.facility == 设施_都市 ? 1 : 0));
        int unit_distance = ((base.facility == 设施_都市 or base.facility == 设施_连弩楼 or base.facility == 设施_投石台) ? 3 : 2);
        for (int i = 0; i < int(range.length); i++)
        {
            auto unit = pk::get_unit(range[i]);
            if (pk::is_alive(unit))
            {
                int distance = pk::get_distance(base.get_pos(), range[i]);
                if (distance <= unit_distance)
                {
                    if (pk::is_enemy(base, unit))

                        enemy_units2++;
                    else
                        self_units2++;
                }
            }
        }
        // pk::trace(pk::format("self_units2:{}",self_units2));
        // pk::trace(pk::format("enemy_units2:{}",enemy_units2));
        return pk::int_int(self_units2, enemy_units2);
    }

    // 建筑反击范围内,敌方部队越多,建筑伤害越低,每支部队减少12%
    // 0.85和0.88的问题,在于部队数>7之后会出现逻辑悖论,
    float enemy_around_diff1(pk::building@ base)
    {
        int enemy_units = base_range_units2(base).second;
        float diff = 1.0;
        // pk::trace(pk::format("enemy_units:{}",enemy_units));
        for (int i = 1; i < enemy_units; i++)
        {
            diff = diff * 0.88;
        }
        return diff;
    }

    // // 建筑反击范围内,敌方部队越多,建筑受到的伤害越高,每支部队提高15%
    float enemy_around_diff2(pk::building@ base)
    {
        float diff = 1.0;
        int unit_diff = pk::max(0, base_range_units2(base).second - base_range_units2(base).first - 1);

        diff = diff * (1.0 + unit_diff * 0.15);

        // pk::trace(pk::format("diff:{},unit_diff:{}",diff,unit_diff));

        return diff;
    }

    const int 初级电脑伤害倍率 = 70;
    const int 上级电脑伤害倍率 = 100;
    const int 超级电脑伤害倍率 = 110;
    // 难度的伤害倍率加成
    int damage_difficulty_impact()
    {
        int 难度加成 = 0;
        switch (pk::get_scenario().difficulty)
        {
            case 难易度_初级:

                难度加成 = 初级电脑伤害倍率;
                break;
            case 难易度_上级:

                难度加成 = 上级电脑伤害倍率;
                break;

            case 难易度_超级:

                难度加成 = 超级电脑伤害倍率;
                break;
        }
        return 难度加成;
    }

    int tactics_strategy_global_rate()
    {
        int rate = pk::get_scenario().difficulty;
        return rate + 3 + pk::rand(rate * 5);
    }

    // 是否存在增加攻击的建筑（先直接写死太鼓台）
    bool has_atk_buff_building(const pk::point& in pos, int force_id)
    {
        array<pk::point> range = pk::range(pos, 1, 3);

        for (int i = 0; i < int(range.length); i++)
        {
            pk::building@ building = pk::get_building(range[i]);
            auto hex = pk::get_hex(range[i]);
            // pk::trace(pk::format("has_atk_buff_building:{},{},{},{}",range[i].x,range[i].y,hex.has_building,hex.object_id));
            if (pk::is_alive(building) and building.completed and building.get_force_id() == force_id)
            {
                if (pk::get_facility_ex(building.facility).damage_buff and uint(pk::get_distance(pos, range[i])) <= pk::get_facility(building.facility).max_range)
                    return true;
            }
        }
        return false;
    }

    // 防御建筑类型
    int get_def_buff_building_id(pk::unit@ target_unit)
    {
        if (target_unit !is null)
        {
            pk::force@ target_force = pk::get_force(target_unit.get_force_id());
            int facility_id = 设施_阵;
            if (pk::has_tech(target_force, pk::get_tech_effect(科技效果_解锁工事砦).tech_id))
                facility_id = 设施_砦;
            if (pk::has_tech(target_force, pk::get_tech_effect(科技效果_解锁工事城塞).tech_id))
                facility_id = 设施_城塞;
            if (has_def_buff_building(target_unit.get_pos(), 1, pk::get_facility(facility_id).max_range, target_unit.get_force_id()))
                return facility_id;
        }
        return -1;
    }

    // 是否存在防御建筑 （func_5aedc0）
    bool has_def_buff_building(const pk::point& in pos, int min, int max, int force_id)
    {
        array<pk::point> range = pk::range(pos, min, max);
        for (int i = 0; i < int(range.length); i++)
        {
            pk::building@ building = pk::get_building(range[i]);
            if (pk::is_alive(building) and (building.facility == 设施_阵 or building.facility == 设施_砦 or building.facility == 设施_城塞) and building.completed and building.get_force_id() == force_id)
                return true;
            if (pk::is_alive(building) and (building.facility == 设施_都市 or ch::is_gate(building.get_id()) or building.facility == 设施_港口) and building.get_force_id() == force_id)
                return true;
        }
        return false;
    }

} // namespace batt
