const bool DEBUG_MODE = false;
const int DEBUG_LEVEL = -1; // 测试

namespace ch
{
    //////////////////////////////基础底层函数及math//////////////////////////////////////////
    //  打印調試信息
    void trace(string trace_info)
    {
        if (DEBUG_MODE)
            pk::trace(trace_info);
    }
    void debug(string debug_info)
    {
        if (0 > DEBUG_LEVEL)
            pk::trace("[debug] " + debug_info);
    }
    void debug(int level, string debug_info)
    {
        if (level > DEBUG_LEVEL)
            pk::trace("[debug] " + debug_info);
    }

    //  打印調試信息u8版本
    void u8trace(string trace_info)
    {
        if (DEBUG_MODE)
            pk::trace(trace_info);
    }
    void u8debug(string debug_info)
    {
        if (0 > DEBUG_LEVEL)
            pk::trace("[debug] " + debug_info);
    }
    void u8debug(int level, string debug_info)
    {
        if (level > DEBUG_LEVEL)
            pk::trace("[debug] " + debug_info);
    }

    bool in_range(int value, int min, int max)
    {
        return value >= min and value <= max;
    }

    int randint(int start, int end)
    {
        return start + pk::rand(end - start + 1);
    }

    float randfloat(float start, float end)
    {
        int s = int(start * 100.f), e = int(end * 100.f);
        return (s + pk::rand(e - s + 1)) / 100.f;
    }

    bool rand_bool_1000(int rate)
    {
        rate = pk::max(0, pk::min(999, rate));
        if (int(pk::rand(1000)) < rate)
            return true;
        return false;
    }

    bool rand_bool_10000(int rate)
    {
        rate = pk::max(0, pk::min(9999, rate));
        if (int(pk::rand(10000)) < rate)
            return true;
        return false;
    }

    //  与0比較，至少为0
    int minZero(int value)
    {
        return pk::max(0, value);
    }

    //  设置上下限
    int inRange(int value, int min, int max)
    {
        return pk::max(min, pk::min(max, value));
    }
    //  设置上下限
    float inRange(float value, float min, float max)
    {
        return pk::max(min, pk::min(max, value));
    }

    uint32 set_bit(uint32 i, int pos, bool value)
    {
        // uint32 t = value ? 1 : 0;
        // i |= t << pos;
        // return i;
        return pk::set_bit(i, pos, value);
    }

    bool test_bit(uint32 i, int pos)
    {
        return pk::test_bit(i, pos); // (((i << (31 - pos)) >> 31) == 1);
    }

    void shuffle(array<int>& arr)
    {
        int n = arr.length;
        for (int i = 0; i < n; i++)
        {
            int j = pk::rand(n); // 不确定随机值是否固定
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    float get_modify_rate(float rate)
    {
        if (rate < 1.f)
            return rate;
        else
            return sqrt(rate);
    }

    array<int> get_x_rand_int(int min, int max, int num)
    {
        array<int> temp;
        // temp.clear();
        int length = max - min;
        if (num > length)
            return temp;
        for (int i = min; i < max; ++i)
        {
            temp.insertLast(i);
        }

        shuffle(temp);
        array<int> arr;
        for (int i = 0; i < num; ++i)
        {
            arr.insertLast(temp[i]);
        }
        return arr;
    }

    // 在给定范围内生成num个随机数，排除ignore数组里的随机数
    array<int> get_x_rand_int(int min, int max, int num, array<int> ignore)
    {
        array<int> temp;
        // temp.clear();
        int length = max - min;
        if (num > length)
            return temp;
        for (int i = min; i < max; ++i)
        {
            temp.insertLast(i);
        }

        shuffle(temp);
        array<int> arr;
        int count = 0;
        for (int i = min; i < max; ++i)
        {
            if (ignore.find(temp[i]) > 0)
                continue;
            arr.insertLast(temp[i]);
            count += 1;
            if (count == num)
                break;
        }
        return arr;
    }

    void sort_arr(array<int>& inout arr, array<int>& inout index)
    {
        // 冒泡排序,每一趟找出最大的,总共比较次数为arr.length-1次,每次的比较次数为arr.length-1次，依次递减
        int len = arr.length;
        for (int k = 0; k < len - 1; k++)
        {
            for (int m = 0; m < len - k - 1; m++)
            {
                if (arr[m] < arr[m + 1])
                {
                    int val = arr[m];
                    arr[m] = arr[m + 1];
                    arr[m + 1] = val;
                    val = index[m];
                    index[m] = index[m + 1];
                    index[m + 1] = val;
                }
            }
        }
    }

    /////////////////////////获取对应结构体/////////////////////////

    void write_multibyte(pk::s11writer@ w, uint count)
    {
        for (uint i = 0; i < count; ++i)
            w.writeUInt8(0);
    }

    void read_multibyte(pk::s11reader@ r, uint count)
    {
        for (uint i = 0; i < count; ++i)
            r.readUInt8();
    }

    void write_multibyte(file@ f, uint count)
    {
        for (uint i = 0; i < count; ++i)
            f.writeUInt8(0);
    }

    void read_multibyte(file@ f, uint count)
    {
        for (uint i = 0; i < count; ++i)
            f.readUInt8();
    }

    BaseInfo@ get_base_p(int base_id)
    {
        if (pk::is_valid_base_id(base_id))
            return base_ex[base_id];
        else
            return null;
    }

    // 自动内政获取函数，考虑到以后可能存在的建筑结构体，所以没有用building_p
    BuildingInfo2@ get_baseIA(int base_id)
    {
        if (pk::is_valid_base_id(base_id))
            return base_ex[base_id].IA_info;
        else
            return null;
    }

    personinfo@ get_person_p(int person_id)
    {
        if (pk::is_valid_person_id(person_id))
            return person_ex[person_id];
        else
            return null;
    }

    unitinfo@ get_unit_p(int unit_id)
    {
        if (pk::is_valid_unit_id(unit_id))
            return unit_ex[unit_id];
        else
            return null;
    }

    forceinfo@ get_force_p(int force_id)
    {
        if (pk::is_valid_force_id(force_id))
            return force_ex[force_id];
        else
            return null;
    }

    specialinfo@ get_spec_p(int spec_id)
    {
        if (ch::is_valid_spec_id(spec_id))
            return special_ex[spec_id];
        else
            return null;
    }

    settinginfo@ get_set_p(int setting_id)
    {
        if (ch::is_valid_setting_id(setting_id))
            return setting_ex[setting_id];
        else
            return null;
    }

    int get_default_player()
    {
        auto force_id = pk::get_current_turn_force_id();
        if (pk::is_valid_force_id(force_id))
            return pk::get_force(force_id).player;
        return -1;
    }

    bool is_valid_player_id(int player_id)
    {
        return player_id >= 0 && player_id < 玩家数_末;
    }

    autoarmyinfo@ get_autoarmy_p(int autoarmy_id, int player_id = -1)
    {
        if (player_id == -1)
            player_id = get_default_player();
        if (is_valid_player_id(player_id) && is_valid_autoarmy_id(autoarmy_id))
            return autoarmy_ex[player_id][autoarmy_id];
        else
            return null;
    }

    void set_autoarmy_p(int autoarmy_id, autoarmyinfo@ info, int player_id = -1)
    {
        if (player_id == -1)
            player_id = get_default_player();
        if (is_valid_player_id(player_id) && is_valid_autoarmy_id(autoarmy_id))
            autoarmy_ex[player_id][autoarmy_id] = info;
    }

    void remove_autoarmy_p(int autoarmy_id, int player_id = -1)
    {
        if (player_id == -1)
            player_id = get_default_player();
        if (is_valid_player_id(player_id) && is_valid_autoarmy_id(autoarmy_id))
        {
            autoarmy_ex[player_id].removeAt(autoarmy_id);
            autoarmyinfo dummy_army;
            dummy_army.init();
            autoarmy_ex[player_id].insertLast(dummy_army);
        }
    }

    array<autoarmyinfo> get_all_autoarmy(int player_id = -1)
    {
        if (player_id == -1)
            player_id = get_default_player();
        if (is_valid_player_id(player_id))
            return autoarmy_ex[player_id];
        return autoarmy_ex[0]; // 此处是特殊的，因为不能返回null，就只能返回第一个玩家的自动组队信息了
    }

    void set_all_autoarmy(array<autoarmyinfo> other, int player_id = -1)
    {
        if (player_id == -1)
            player_id = get_default_player();
        if (is_valid_player_id(player_id))
        {
            uint length = pk::min(other.length, autoarmy_ex.length);
            for (uint i = 0; i < length; ++i)
            {
                set_autoarmy_p(i, other[i], player_id);
            }
        }
    }

    void sort_autoarmy(int player_id = -1)
    {
        if (player_id == -1)
            player_id = get_default_player();
        if (is_valid_player_id(player_id))
            autoarmy_ex[player_id].sort(function(a, b) { return a.freq > b.freq; });
    }

    districtinfo@ get_district_p(int id)
    {
        if (pk::is_valid_district_id(id))
            return district_ex[id];
        else
            return null;
    }

    deathrecordinfo@ get_deathrecord_p(int id)
    {
        if (ch::is_valid_deathrecord_id(id))
            return deathrecord_ex[id];
        else
            return null;
    }

    void insert_deathrecord(deathrecordinfo@ dinfo)
    {
        int deathrecord_count = ch::get_set_p(0).deathrecord_count;
        auto info = get_deathrecord_p(deathrecord_count);
        // pk::trace("Insert death record, current count: " + deathrecord_count);
        if (!info.is_valid())
        {
            deathrecord_ex[deathrecord_count] = dinfo;
            return;
        }
        // pk::trace("Death record slot " + deathrecord_count + " is occupied, trying next slot");
        //  备选方案
        for (int i = deathrecord_count; i < 死亡数_末; ++i)
        {
            info = get_deathrecord_p(i);
            if (!info.is_valid())
            {
                deathrecord_ex[i] = dinfo;
                return;
            }
        }
        return;
    }

    void set_deathrecord(pk::person@ person, pk::person@ killer, int reason)
    {
        // pk::trace("Set death record 0");
        if (!pk::is_alive(person))
            return;
        // pk::trace("Set death record 0.1");
        if (!pk::is_alive(killer))
            return;
        insert_deathrecord(person, killer, reason);
        // pk::trace("Set death record 1");
        if (!pk::is_valid_force_id(killer.get_force_id()))
            return;
        auto force_p = get_force_p(killer.get_force_id());
        force_p.add_total_kills(1);
        force_p.add_moral(-3); // 道德值记录
        // pk::trace("Set death record 2 total kills: " + force_p.total_kills);
        if (!pk::is_valid_force_id(person.get_force_id()))
            return;
        force_p.add_kills_against_force(person.get_force_id(), 1);
        // pk::trace("Set death record 3 kills against force: ");
    }

    void insert_deathrecord(pk::person@ person, pk::person@ killer, int reason)
    {
        int deathrecord_count = ch::get_set_p(0).deathrecord_count;
        auto info = get_deathrecord_p(deathrecord_count);
        // pk::trace("Insert death record, current count: " + deathrecord_count);
        if (!info.is_valid())
        {
            // pk::trace("Insert death record2, current count: " + ch::get_set_p(0).deathrecord_count);
            deathrecord_ex[deathrecord_count].set(person, killer, reason);
            // pk::trace("Insert death record3, current count: " + ch::get_set_p(0).deathrecord_count);
            return;
        }
        // pk::trace("Death record slot " + deathrecord_count + " is occupied, trying next slot");
        //  备选方案
        for (int i = deathrecord_count; i < 死亡数_末; ++i)
        {
            info = get_deathrecord_p(i);
            if (!info.is_valid())
            {
                deathrecord_ex[i].set(person, killer, reason);
                return;
            }
        }
        return;
    }

    int get_deathrecord_count()
    {
        int count = 0;
        for (int i = 0; i < 死亡数_末; ++i)
        {
            auto info = get_deathrecord_p(i);
            if (info.is_valid())
                count++;
        }
        return count;
    }

    void rearrange_deathrecord()
    {
        array<deathrecordinfo> temp;
        for (int i = 0; i < 死亡数_末; ++i)
        {
            auto info = get_deathrecord_p(i);
            if (info.is_valid())
            {
                temp.insertLast(info);
            }
        }
        get_set_p(0).deathrecord_count = temp.length; // 更新数据
        for (int i = 0; i < 死亡数_末; ++i)
        {
            if (i < int(temp.length))
            {
                deathrecord_ex[i] = temp[i];
            }
            else
            {
                deathrecord_ex[i] = deathrecordinfo();
            }
        }
    }

    bool is_valid_event_id(int id)
    {
        return id > -1 and id < 事件数_末;
    }

    eventdata@ get_event_p(int id)
    {
        if (is_valid_event_id(id))
            return event_ex[id];
        else
            return null;
    }
    ////////////////////////////范围判断函数/////////////////////////////

    /// <summary>47e510</summary>
    bool is_valid_building_id(int building_id)
    {
        return in_range(building_id, 0, 建筑_末 - 1);
    }

    bool is_kyoten_building_id(int building_id)
    {
        return in_range(building_id, 0, 据点_末 - 1);
    }

    bool is_city_building_id(int building_id)
    {
        return in_range(building_id, 据点_城市开始, 据点_城市末 - 1);
    }

    bool is_gate_building_id(int building_id)
    {
        return in_range(building_id, 据点_关卡开始, 据点_关卡末 - 1);
    }

    bool is_port_building_id(int building_id)
    {
        return in_range(building_id, 据点_港口开始, 据点_港口开始 - 1);
    }
    ////////////////////////////调用对应函数/////////////////////////////
    int get_equipment_range(pk::int_int& range, pk::unit@ unit, const pk::point& in pos)
    {
        return cast<pk::func71_t>(pk::get_func(71))(range, unit, pos);
    }

    int get_best_member_stat(pk::unit@ unit, int stat_type)
    {
        return pk::get_best_member_stat(unit, stat_type);
    }
    int get_best_member_stat(pk::unit@ unit, int skill_id, int stat_type)
    {
        return pk::get_best_member_stat(unit, skill_id, stat_type);
    }

    pk::person@ get_best_stat_member(pk::building@ src, int stat_type)
    {
        pk::list<pk::person@> list = pk::get_person_list(src, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般));
        return get_best_stat_member(list, stat_type);
    }

    pk::person@ get_best_stat_member(pk::list<pk::person@> list, int stat_type)
    {
        if (list.count == 0)
            return null;
        int best_stat = 0;
        pk::person@ best_member;
        for (int i = 0; i < list.count; ++i)
        {
            if (int(list[i].stat[stat_type]) > best_stat)
            {
                best_stat = list[i].stat[stat_type];
                @best_member = @list[i];
            }
        }
        return best_member;
    }

    int get_best_member_stat(pk::list<pk::person@> list, int stat_type)
    {
        if (list.count == 0)
            return -1;
        int best_stat = 0;
        for (int i = 0; i < list.count; ++i)
        {
            if (int(list[i].stat[stat_type]) > best_stat)
                best_stat = list[i].stat[stat_type];
        }
        return best_stat;
    }

    int get_best_member_stat(pk::list<pk::person@> list, int skill_id, int stat_type)
    {
        if (list.count == 0)
            return -1;
        int best_stat = 0;
        for (int i = 0; i < list.count; ++i)
        {
            if (has_skill(list[i], skill_id))
            {
                if (int(list[i].stat[stat_type]) > best_stat)
                    best_stat = list[i].stat[stat_type];
            }
        }
        return best_stat;
    }

    int get_public_order(int base_id)
    {
        if (pk::is_valid_base_id(base_id))
        {
            if (base_id < 城市_末)
                return pk::get_city(base_id).public_order;
            else
                return ch::get_base_p(base_id).public_order;
        }
        return 0;
    }

    int get_order_change(pk::city@ city, int value, bool skill_effect = true)
    {
        if (value == 0)
            return 0;
        else if (value < 0)
        {

            if (skill_effect and has_skill(pk::city_to_building(city), 特技_法治))
                value = int(value * pk::core::skill_constant_value(特技_法治) / 100.f);
        }
        return value;
    }

    int get_order_change(pk::building@ building, int value, bool skill_effect = true)
    {
        if (value == 0)
            return 0;
        else if (value < 0)
        {
            if (skill_effect and has_skill(building, 特技_法治))
                value = int(value * pk::core::skill_constant_value(特技_法治) / 100.f);
        }
        return value;
    }

    int add_public_order(pk::city@ city, int value, bool effect = false, bool skill_effect = true)
    {
        value = get_order_change(city, value, skill_effect);
        return pk::add_public_order(city, value, effect);
    }

    int add_public_order(pk::building@ building, int value, bool effect = false, bool skill_effect = true)
    {
        int building_id = building.get_id();
        value = get_order_change(building, value, skill_effect);
        if (building_id > -1 and building_id < 据点_城市末)
        {
            // value = get_order_change(building, value);
            return pk::add_public_order(pk::building_to_city(building), value, effect);
        }
        if (building_id >= 据点_城市末 and building_id < 据点_末)
        {
            // value = get_order_change(building, value);
            // auto base_t = ch::get_base_p(building_id);
            int p_order = ch::get_base_p(building_id).public_order;
            int change_value = ((p_order + value) >= 100) ? (100 - p_order) : (((p_order + value) <= 0) ? (-p_order) : value);
            // int change_value = ((base_t.public_order + value) >= 100) ? (100 - base_t.public_order) :
            // (((base_t.public_order + value) <= 0) ? (-base_t.public_order) : value);
            ch::get_base_p(building_id).public_order += change_value;
            // base_t.public_order = base_t.public_order + change_value;
            //
            if (effect)
                pk::combat_text(change_value, 6, building.pos); // 1.value,2.effct_id,3.pos
            return change_value;
        }
        return 0;
    }

    int add_tp(pk::force@ force, int tp, pk::point pos)
    {
        pk::point pos_t = 闪退修复_禁用技巧增加的动画 ? pk::point(-1, -1) : pk::point(pos.x, pos.y);
        if (tp > 0)
            return pk::add_tp(force, tp * 2, pos_t);
        else
            return pk::add_tp(force, tp, pos_t);
    }

    int add_revenue_bonus(int base_id, int value)
    {
        if (base_id > -1 and base_id < 据点_末)
        {
            auto base_t = ch::get_base_p(base_id);
            uint16 max = base_id < 城市_末 ? 金附加收入上限_城市 : 金附加收入上限_港关;
            if (base_t.revenue_bonus > max)
                return 0;
            if (uint16(base_t.revenue_bonus + value) > max)
                value = max - base_t.revenue_bonus; // 金附加收入上限
            base_t.revenue_bonus += value;
            return value;
        }
        return 0;
    }

    int add_harvest_bonus(int base_id, int value)
    {
        if (base_id > -1 and base_id < 据点_末)
        {
            auto base_t = ch::get_base_p(base_id);
            uint16 max = base_id < 城市_末 ? 粮附加收入上限_城市 : 粮附加收入上限_港关;
            if (base_t.harvest_bonus > max)
                return 0;
            if (uint16(base_t.harvest_bonus + value) > max)
                value = max - base_t.harvest_bonus; // 粮附加收入上限
            base_t.harvest_bonus += value;
            return value;
        }
        return 0;
    }

    int add_population(int building_id, int value, bool include_mil_pop = false)
    {
        int diff = 0;
        if (pk::is_valid_base_id(building_id))
        {
            auto base_t = ch::get_base_p(building_id);
            diff = base_t.add_population(value);
            if (include_mil_pop)
                base_t.add_mil_pop_all(int(diff * 0.3f));
        }
        else
        {
            int spec_id = ch::to_spec_id(building_id);
            if (ch::is_valid_spec_id(spec_id))
            {
                auto spec_t = ch::get_spec_p(spec_id);
                diff = spec_t.add_population(value);
            }
        }
        return diff;
    }

    int add_mil_pop_all(int base_id, int value) // 设定总兵役上限不超过人口的1/3
    {
        int diff = 0;
        if (pk::is_valid_base_id(base_id))
        {
            auto base_t = ch::get_base_p(base_id);
            diff = base_t.add_mil_pop_all(value);
        }
        return diff;
    }

    int add_troops(pk::unit@ unit, int value, bool effect = false, int type = -1)
    {
        int n = cast<pk::func58_t>(pk::get_func(58))(unit, value, type);
        unit.sync_equipment_quantity();
        if (effect)
            pk::combat_text(n, 1, unit.pos);
        return n;
    }

    int add_troops(pk::city@ city, int value, bool effect = false, int type = -1)
    {
        int n = 0;
        if (type == 104 and value > 0) // 104暂定为征兵模式，伴随兵役人口变化
        {
            auto base_t = ch::get_base_p(city.get_id());
            if (base_t.mil_pop_all >= 0)
            {
                value = pk::min(base_t.mil_pop_all, value); // 如果值小于预备兵，改写value
            }
            n = cast<pk::func59_t>(pk::get_func(59))(city, value, type);
            add_mil_pop_all(city.get_id(), -n);
        }
        else if (type == 105 and value > 0) // 105暂定为募兵模式，伴随总兵役人口变化
        {
            auto base_t = ch::get_base_p(city.get_id());
            if (base_t.population >= 0 and base_t.mil_pop_all >= 0)
            {
                value = pk::min(pk::min(base_t.mil_pop_all, base_t.population), int(0.5f * value)) * 2; // 如果值小于总兵役人口，改写value
            }
            n = cast<pk::func59_t>(pk::get_func(59))(city, value, type);
            add_mil_pop_all(city.get_id(), -int(0.5f * n)); // base_t.mil_pop_all -= int(0.5f * n);
            add_population(city.get_id(), -int(0.5f * n));  // base_t.population -= int(0.5f * n);
        }
        else
        {
            n = cast<pk::func59_t>(pk::get_func(59))(city, value, type);
        }

        if (effect)
            pk::combat_text(n, 1, city.pos);
        return n;
    }

    int add_troops(pk::building@ building, int value, bool effect = false, int type = -1)
    {
        int n = 0;
        int building_id = building.get_id();
        if (type == 104 and value > 0) // 104暂定为征兵模式，伴随兵役人口变化
        {
            auto base_t = ch::get_base_p(building_id);
            if (base_t.mil_pop_all >= 0)
            {
                value = pk::min(base_t.mil_pop_all, value); // 如果值小于预备兵，改写value
            }
            n = cast<pk::func60_t>(pk::get_func(60))(building, value, type);
            add_mil_pop_all(building_id, -n); // base_t.mil_pop_av -= n;
        }
        else if (type == 105 and value > 0) // 105暂定为征兵模式，伴随总兵役人口变化
        {
            auto base_t = ch::get_base_p(building_id);
            if (base_t.mil_pop_all >= 0)
            {
                value = pk::min(base_t.mil_pop_all, value); // 如果值小于总兵役人口，改写value
            }
            n = cast<pk::func60_t>(pk::get_func(60))(building, value, type);
            add_mil_pop_all(building_id, -n);
        }
        else
        {
            n = cast<pk::func60_t>(pk::get_func(60))(building, value, type);
        }

        if (effect and n != 0)
            pk::combat_text(n, 1, building.pos);
        return n;
    }

    /* 设置部队状态
    @param type      0 计略晕, 1 物理晕, 2 自然晕*/
    bool set_status(pk::unit@ unit, pk::unit@ by, int status, int time, int type, bool sound = true)
    {
        if (status == 部队状态_混乱 && type > 0 && has_skill(unit, 特技_治军)) // 治军免物理晕
        {
            trace("zhi jun");
            return false;
        }
        pk::set_status(unit, by, status, time, sound);
        if (unit.get_force_id() == pk::get_current_turn_force_id())
            pk::set_action_done(unit);
        return true;
    }

    int get_max_energy(bool has_tech = true)
    {
        int max_energy = 0;
#if param_set
        max_energy = has_tech ? pk::get_stat_param().tech_max_energy : pk::get_stat_param().max_energy;
#endif
#if not_param_set
        max_energy = has_tech ? int(pk::core["部队.职业训练最大气力"]) : int(pk::core["部队.最大气力"]);
#endif
        return max_energy;
    }

    int get_force_gold(pk::force@ force)
    {
        // 分别获取城，港关，部队的金
        int n = 0;
        int force_id = force.get_id();
        for (int i = 0; i < 据点_末; i++)
        {
            pk::building@ building = pk::get_building(i);
            if (!pk::is_alive(building))
                continue;
            if (building.get_force_id() != force_id)
                continue;
            n += pk::get_gold(building);
        }

        for (int i = 0; i < 部队_末; i++)
        {
            pk::unit@ unit = pk::get_unit(i);
            if (!pk::is_alive(unit))
                continue;
            if (unit.get_force_id() != force_id)
                continue;
            n += unit.gold;
        }
        return n;
    }

    int get_force_food(pk::force@ force)
    {
        // 分别获取城，港关，部队的粮
        int n = 0;
        int force_id = force.get_id();
        for (int i = 0; i < 据点_末; i++)
        {
            pk::building@ building = pk::get_building(i);
            if (!pk::is_alive(building))
                continue;
            if (building.get_force_id() != force_id)
                continue;
            n += pk::get_food(building);
        }

        for (int i = 0; i < 部队_末; i++)
        {
            pk::unit@ unit = pk::get_unit(i);
            if (!pk::is_alive(unit))
                continue;
            if (unit.get_force_id() != force_id)
                continue;
            n += unit.food;
        }
        return n;
    }

    // 只计算枪戟弩马
    int get_force_weapon(pk::force@ force)
    {
        // 分别获取城，港关，部队的粮
        int n = 0;
        int force_id = force.get_id();
        for (int i = 0; i < 据点_末; i++)
        {
            pk::building@ building = pk::get_building(i);
            if (!pk::is_alive(building))
                continue;
            if (building.get_force_id() != force_id)
                continue;
            n += pk::get_weapon_amount(building, 1);
            n += pk::get_weapon_amount(building, 2);
            n += pk::get_weapon_amount(building, 3);
            n += pk::get_weapon_amount(building, 4);
        }

        for (int i = 0; i < 部队_末; i++)
        {
            pk::unit@ unit = pk::get_unit(i);
            if (!pk::is_alive(unit))
                continue;
            if (unit.get_force_id() != force_id)
                continue;
            if (unit.weapon == 兵器_枪 or unit.weapon == 兵器_戟 or unit.weapon == 兵器_弩 or unit.weapon == 兵器_战马)
                n += unit.troops;
        }
        return n;
    }

    // 只计算任意
    int get_force_weapon(pk::force@ force, int weapon_id)
    {
        // 分别获取城，港关，部队的兵装
        int n = 0;
        int force_id = force.get_id();
        for (int i = 0; i < 据点_末; i++)
        {
            pk::building@ building = pk::get_building(i);
            if (!pk::is_alive(building))
                continue;
            if (building.get_force_id() != force_id)
                continue;
            n += pk::get_weapon_amount(building, weapon_id);
        }

        for (int i = 0; i < 部队_末; i++)
        {
            pk::unit@ unit = pk::get_unit(i);
            if (!pk::is_alive(unit))
                continue;
            if (unit.get_force_id() != force_id)
                continue;
            if (unit.weapon == weapon_id)
                n += unit.troops;
        }
        return n;
    }

    int get_force_person_count(pk::force@ force)
    {
        // 分别获取城，港关，部队的粮
        int n = 0;
        pk::list<pk::person@> person_list = pk::get_person_list(force, pk::mibun_flags(身份_一般, 身份_君主, 身份_太守, 身份_都督));
        n = person_list.count;
        return n;
    }

    /*仇视系统的尝试，因为受伤致死的存在，没办法进行了
    vold kill(person@ self, person@ by = null, hex_object@ where = null, person@ successor = null, int type = 0)
    {
            if (by !is null)
            {
                    //区分父，母，配偶，义兄弟，子嗣，亲爱

                    pk::add_dislike();
            }
            pk::kill(self, by, where, successor, type);
    }

    bool isFriend(pk::person@ person1, pk::person@ person2)
    {
            bool result = false;

            if (pk::is_gikyoudai(person1, person2.get_id()))
                    result = true;
            if (pk::is_fuufu(person1, person2.get_id()))
                    result = true;
            if (pk::is_ketsuen(person1, person2.get_id()))
                    result = true;
            if (pk::is_oyako(person1, person2.get_id()))
                    result = true;
            return result;
    }*/

    pk::list<pk::building@> get_base_list(pk::district@ district)
    {
        pk::list<pk::building@> list;
        for (int i = 0; i < 据点_末; i++)
        {
            pk::building@ building = pk::get_building(i);
            if (building.get_district_id() == district.get_id())
                list.add(building);
        }
        return list;
    }

    pk::list<pk::building@> get_base_list(pk::force@ force)
    {
        pk::list<pk::building@> list;
        if (force is null)
            return list;

        for (int i = 0; i < 据点_末; i++)
        {
            pk::building@ src = pk::get_building(i);
            if (src.get_force_id() == force.get_id())
                list.add(src);
        }
        return list;
    }

    pk::list<pk::building@> get_base_list()
    {
        pk::list<pk::building@> list;
        for (int i = 0; i < 据点_末; i++)
        {
            pk::building@ src = pk::get_building(i);
            list.add(src);
        }
        return list;
    }

    pk::list<pk::building@> get_base_list(int province_id)
    {
        pk::list<pk::building@> list;
        for (int i = 0; i < 据点_末; i++)
        {
            pk::building@ src = pk::get_building(i);
            // pk::trace(pk::format("get_base_list:{}",i));
            if (pk::get_province_id(src.get_pos()) == province_id)
                list.add(src);
        }
        return list;
    }

    int get_weapon_cost(int weapon_id)
    {
        return pk::get_equipment(weapon_id).gold_cost;
    }

    int base_spec_troops(pk::building@ building)
    {
        int total = 0;
        if (building.get_id() < 据点_末)
        {
            for (int j = 0; j < 最大据点县城数; ++j)
            {
                int spec_id = ch::get_base_spec(building.get_id(), j);
                if (ch::is_valid_spec_id(spec_id))
                {
                    auto spec_t = ch::get_spec_p(spec_id);
                    int person_id = spec_t.person;

                    if (spec_t.person >= 0 and spec_t.person < 武将_末 and spec_t.troops > 2000)
                    {
                        total += spec_t.troops - 2000;
                    }
                }
            }
        }
        return total;
    }
    bool is_gate(int dst_id)
    {
        if (dst_id == 铃据点_壶关 or dst_id == 铃据点_虎牢关 or dst_id == 铃据点_潼关 or dst_id == 铃据点_函谷关 or dst_id == 铃据点_寰辕关 or dst_id == 铃据点_阳平关 or dst_id == 铃据点_剑门关 or dst_id == 铃据点_绵竹关)
            return true;
        return false;
    }

    string get_call(pk::person@ src, pk::person@ dst)
    {
        pk::msg_param msg_param(46, src, dst);
        return pk::get_msg(msg_param);
    }
    // 计谋执行部队和目标部队的台词输出:调用msg文件的台词(计谋相关内容- S11MSG01.s11文件)   계략 실행부대 및 대상부대의
    // 대사 출력 : msg 폴더의 s11 파일 대사 소환 (계략관련 내용 - S11MSG01.s11 파일)
    void say_message(int msg_id, pk::person@ p0, pk::person@ p1, pk::unit@ u0, pk::unit@ p0_u)
    {
        pk::msg_param msg_param(msg_id, p0, p1);
        @msg_param.unit[0] = @u0;
        pk::say(pk::get_msg(msg_param), p0, p0_u);
    }

    void say_message(int msg_id, pk::person@ p0, pk::person@ p1, pk::building@ b0, pk::building@ p0_b)
    {
        pk::msg_param msg_param(msg_id, p0, p1);
        @msg_param.building[0] = @b0;
        pk::say(pk::get_msg(msg_param), p0, p0_b);
    }

    void say_message(int msg_id, int num, pk::person@ p0, pk::person@ p1, pk::building@ b0, pk::building@ p0_b)
    {
        pk::msg_param msg_param(msg_id, p0, p1);
        @msg_param.building[0] = @b0;
        msg_param.num[0] = num;
        pk::say(pk::get_msg(msg_param), p0, p0_b);
    }

    void say_message(int msg_id, pk::person@ p0, pk::person@ p1, pk::force@ f0)
    {
        pk::msg_param msg_param(msg_id, p0, p1);
        @msg_param.force[0] = @f0;
        pk::say(pk::get_msg(msg_param), p0, p0);
    }

    void history_log(int msg_id, int num, pk::person@ p0, pk::person@ p1, pk::building@ b0, pk::building@ p0_b)
    {
        pk::msg_param msg_param(msg_id, p0, p1);
        @msg_param.building[0] = @b0;
        msg_param.num[0] = num;
        pk::force@ force = pk::get_force(p0.get_force_id());
        pk::history_log(p0.get_pos(), force.color, pk::get_msg(msg_param));
    }

    bool player_check(pk::person@ person)
    {
        if (pk::is_alive(person))
        {
            pk::force@ force = pk::get_force(person.get_force_id());
            if (pk::is_alive(force))
            {
                if (force.is_player())
                {
                    pk::district@ district = pk::get_district(person.get_district_id());
                    if (pk::is_alive(district))
                    {
                        if (pk::is_player_controlled(district))
                            return true;
                    }
                }
            }
        }
        return false;
    }

    pk::list<pk::person@> get_member_list(pk::unit@ unit)
    {
        pk::list<pk::person@> list;
        for (int i = 0; i < 3; ++i)
        {
            if (pk::is_valid_person_id(unit.member[i]))
            {
                pk::person@ person0 = pk::get_person(unit.member[i]);
                if (pk::is_alive(person0))
                    list.add(person0);
            }
        }
        return list;
    }

    int get_city_spec(int city_id, int index)
    {
        if (pk::is_valid_city_id(city_id))
            return city_spec[city_id][index];
        return -1;
    }

    int get_base_spec(int base_id, int index)
    {
        if (pk::is_valid_base_id(base_id))
            return base_spec[base_id][index];
        return -1;
    }

    int get_spec_type(int spec_id)
    {
        if (is_valid_spec_id(spec_id))
            return COUNTY_LIST[spec_id][1];
        return -1;
    }
    // 建筑反击范围内,敌方部队越多,建筑受到的伤害越高,每支部队提高15%
    int count_spec_of_city(pk::building@ base)
    {
        int count = 0;
        for (int i = 0; i < 最大据点县城数; i++)
        {
            int spec_id = get_base_spec(base.get_id(), i);

            int county_type = get_spec_type(spec_id); // 获取县城类型
            if (county_type == 县城类型_拱卫 and base.get_force_id() == get_spec_force_id(spec_id))
                count++;
        }

        return count;
    }

    void 特殊地名争夺处理(int facility_id, int force_id, pk::point pos, int pre_building_id)
    {
        if (特定地点特定设施可争夺)
        {
            int spec_id = to_spec_id(pre_building_id);
            if (is_valid_spec_id(spec_id))
            {
                pk::building@ building0 = pk::create_spec(pk::get_facility(ch::get_spec_facility_id(spec_id)), pos, force_id, spec_id);
                pk::complete(building0);
                // building0.hp = 1500;
                // pk::trace("特殊地名争夺处理 reset spec id:" + spec_id);
                reset_spec(spec_id, building0.get_id());
            }
        }
    }

    pk::person@ create_temp_person(int template_id, int person_type)
    {
        if (!pk::is_valid_person_id(template_id))
            return null;
        pk::person@ t_person = pk::create_bandit(pk::get_person(template_id)); // 生成的将是和模板武将数值一样的武将
        if (t_person is null)
            return null; // 没有成功生成就直接返回
        pk::set_mibun(t_person, 身份_一般);
        auto person_t = ch::get_person_p(t_person.get_id());
        person_t.person_type = person_type;
        if (person_type == 武将类型_府兵)
            t_person.name_read = pk::encode("府兵"); // 为了在core2里排除府兵单挑，特地添加次标志
        return t_person;
    }

    void 异族武将生成(pk::person@ f_person, pk::person@ leader, int district_id = -1)
    {
        if (f_person is null)
            return;
        if (pk::is_valid_district_id(district_id))
            pk::set_district(f_person, district_id);

        if (leader.get_id() == 799)
        {
            f_person.sei = pk::encode("土著");
            f_person.mei = pk::encode("士兵");
            f_person.face = 799;
        }

        if (leader.get_id() == 798)
        {
            f_person.sei = pk::encode("乌桓");
            f_person.mei = pk::encode("将领");
            f_person.face = 798;
        }

        f_person.name_read = pk::encode("异族");
        // if (f_person.mibun == 身份_在野) pk::set_mibun(f_person, 身份_一般);

        // 根据府兵强度来调节府兵的属性
        int 府兵难度 = 0;

        if (leader !is null)
        {
            f_person.base_stat[武将能力_统率] = int(leader.base_stat[武将能力_统率] * 0.7 + 府兵难度 * 5);
            f_person.base_stat[武将能力_武力] = int(leader.base_stat[武将能力_武力] * 0.7 + 府兵难度 * 5);
            f_person.base_stat[武将能力_智力] = int(leader.base_stat[武将能力_智力] * 0.7 + 府兵难度 * 5);
            f_person.base_stat[武将能力_政治] = int(leader.base_stat[武将能力_政治] * 0.7 + 府兵难度 * 5);
            f_person.skill = 特技_突袭;

            // 府兵适性不要超过原武将,直接等于原来的武将就好
            // 下限的适性是B,上限适性是S
            for (int heishu_id = 兵种_枪兵; heishu_id < 兵种_末; heishu_id++)
                f_person.tekisei[heishu_id] = 2;

            f_person.rank = pk::min(81, leader.rank + 8);

            // 打印府兵各项参数
            //  pk::trace(pk::format("府兵来源{},统率{},府兵难度{}", pk::decode(pk::get_name(leader)),
            //  f_person.base_stat[武将能力_统率],ch::get_set_p(0).AI_fireball_strength));
        }

        f_person.update();
    }

    void set_spec_temp_person(pk::person@ f_person, pk::person@ leader, int district_id = -1)
    {
        if (f_person is null)
            return;
        if (pk::is_valid_district_id(district_id))
        {
            pk::set_district(f_person, district_id);
            f_person.set_loyalty(150); // 如果设置了势力，就必须设置忠诚，不然就可能半路被登用
        }

        if (leader.get_id() == 799)
        {
            f_person.sei = pk::encode("土著");
            f_person.mei = pk::encode("士兵");
            f_person.face = 799;
        }

        if (leader.get_id() == 798)
        {
            f_person.sei = pk::encode("乌桓");
            f_person.mei = pk::encode("将领");
            f_person.face = 798;
        }

        f_person.name_read = pk::encode("府兵");
        // if (f_person.mibun == 身份_在野) pk::set_mibun(f_person, 身份_一般);

        // 根据府兵强度来调节府兵的属性
        int 府兵难度 = 0;
        int 适性难度 = 府兵难度;

        int max_stat = 府兵难度 * 10 + 70;
        int min_stat = 府兵难度 * 10 + 30;

        if (leader !is null)
        {
            f_person.base_stat[武将能力_统率] = pk::max(min_stat, pk::min(max_stat, int(leader.base_stat[武将能力_统率] * 0.7 + 府兵难度 * 5)));
            f_person.base_stat[武将能力_武力] = pk::max(min_stat, pk::min(max_stat, int(leader.base_stat[武将能力_武力] * 0.7 + 府兵难度 * 5)));
            f_person.base_stat[武将能力_智力] = pk::max(min_stat, pk::min(max_stat, int(leader.base_stat[武将能力_智力] * 0.7 + 府兵难度 * 5)));
            f_person.base_stat[武将能力_政治] = pk::max(min_stat, pk::min(max_stat, int(leader.base_stat[武将能力_政治] * 0.7 + 府兵难度 * 5)));
            f_person.skill = 特技_突袭;

            // 府兵适性不要超过原武将,直接等于原来的武将就好
            // 下限的适性是B,上限适性是S
            for (int heishu_id = 兵种_枪兵; heishu_id < 兵种_末; heishu_id++)
                f_person.tekisei[heishu_id] = pk::max(pk::min(leader.tekisei[heishu_id] + 适性难度, 3), 1);

            f_person.rank = pk::min(81, leader.rank + 8);

            // 打印府兵各项参数
            //  pk::trace(pk::format("府兵来源{},统率{},府兵难度{}", pk::decode(pk::get_name(leader)),
        }

        f_person.update();
    }

    void reset_all_temp_person(int person_end = 敌将_末)
    {
        // 100次大概0.016s
        // 其实一般temp_person都不到10个，但测试发现限速不在这里，100个和10个的时间差不多
        // pk::trace("reset_all_temp_person");
        auto str = pk::encode("府兵");
        for (int person_id = 敌将_开始; person_id < person_end; person_id++)
        {
            pk::person@ person = pk::get_person(person_id);
            if (person.name_read == str)
            {
                pk::reset(person);
            }
        }
        // pk::trace("reset_all_temp_person2");
    }

    bool is_valid_deathrecord_id(int deathrecord_id)
    {
        if (deathrecord_id >= 0 and deathrecord_id < 死亡数_末)
            return true;
        return false;
    }

    bool is_valid_autoarmy_id(int autoarmy_id)
    {
        if (autoarmy_id >= 0 and autoarmy_id < 组队数_末)
            return true;
        return false;
    }

    bool is_valid_setting_id(int set_id)
    {
        if (set_id >= 0 and set_id < 设定_末)
            return true;
        return false;
    }

    bool is_valid_spec_id(int spec_id)
    {
        if (spec_id >= 0 and spec_id < get_spec_end())
            return true;
        return false;
    }

    bool is_spec_type(pk::building@ building)
    {
        if (building.facility >= 设施_特殊港 and building.facility <= 设施_异族城)
            return true;
        return false;
    }

    bool is_port_spec_id(int spec_id)
    {
        if (spec_id >= 0 and spec_id < get_spec_end())
            return true;
        return false;
    }

    int to_spec_id(int building_id)
    {
        if (building_id >= 100 and building_id < (100 + ch::get_spec_end()))
            return (building_id - 100);
        return -1;
    }

    int to_building_id(int spec_id)
    {
        if (is_valid_spec_id(spec_id))
            return (spec_id + 100);
        return -1;
    }

    int building_id_to_city_id(int id)
    {
        if (!pk::is_valid_city_id(id))
            return -1;
        return id;
    }

    int building_id_to_port_id(int building_id)
    {
        if (is_port_building_id(building_id))
            return building_id - 据点_港口开始;
        return -1;
    }

    pk::building@ get_spec_building(int spec_id)
    {
        int building_id = to_building_id(spec_id);
        return pk::get_building(building_id);
    }

    int get_spec_id(pk::building@ building)
    {
        if (building is null)
            return -1;
        int building_id = building.get_id();
        int spec_id = to_spec_id(building_id);
        return spec_id;
    }

    bool is_府(pk::building@ building)
    {
        if (building is null)
            return false;
        if (!is_valid_spec_id(get_spec_id(building)))
            return false;
        if (building.facility != 设施_县城 and building.facility != 设施_特殊港 and building.facility != 设施_异族城)
            return false;
        return true;
    }

    bool is_阵(pk::building@ building)
    {
        if (building is null)
            return false;
        if (building.facility != 设施_阵 and building.facility != 设施_砦 and building.facility != 设施_城塞)
            return false;
        return true;
    }

    bool is_箭楼(pk::building@ building)
    {
        if (building is null)
            return false;
        if (building.facility != 设施_箭楼 and building.facility != 设施_连弩楼 and building.facility != 设施_投石台)
            return false;
        return true;
    }

    bool is_土垒(pk::building@ building)
    {
        if (building is null)
            return false;
        if (building.facility == 设施_土垒 or building.facility == 设施_石壁)
            return true;
        return false;
    }

    bool is_陷阱(pk::building@ building)
    {
        if (building is null)
            return false;
        if (building.facility == 设施_火种 or building.facility == 设施_火球 or building.facility == 设施_业火种 or building.facility == 设施_业火球 or building.facility == 设施_火焰种 or building.facility == 设施_火焰球)
            return true;
        return false;
    }

    bool is_其他建筑(pk::building@ building)
    {
        if (building is null)
            return false;
        if (building.facility == 设施_落石 or building.facility == 设施_堤防 or building.facility == 设施_浅滩 or building.facility == 设施_山岳 or building.facility == 设施_长城)
            return true;
        if (building.facility == 设施_遗迹 or building.facility == 设施_庙 or building.facility == 设施_铜雀台)
            return true;
        return false;
    }

    specialinfo@ get_spec_info(int spec_id)
    {
        if (is_valid_spec_id(spec_id))
            return @special_ex[spec_id];
        else
            return null;
    }

    specialinfo@ get_spec_info(pk::building@ building)
    {
        return get_spec_info(get_spec_id(building));
    }

    string get_spec_name(int spec_id)
    {
        return pk::get_spec_name(spec_id);
    }

    int get_spec_end()
    {
        if (pk::is_ling_map())
        {
            return 地名_末;
        }
        else if (pk::is_map("cang"))
            return 地名_末2;
        return 0;
    }

    int get_normal_spec_end()
    {
        if (pk::is_ling_map())
        {
            return 地名_末 - 7;
        }
        else if (pk::is_map("cang"))
            return 地名_末2 - 7;
        return 0;
    }

    pk::point get_spec_pos(int spec_id)
    {
        return pk::get_spec_pos(spec_id);
    }

    int get_spec_facility_id(int spec_id)
    {
        return pk::get_spec_facility_id(spec_id);
    }

    bool reset_spec(int spec_id, int building_id = -1)
    {
        // 清空信息
        // pk::trace("reset spec id："+spec_id);
        auto spec_t = ch::get_spec_p(spec_id);
        if (pk::is_valid_person_id(spec_t.person))
            ch::get_person_p(spec_t.person).spec_id = -1; // 清空原来武将的对应记录
        spec_t.person = -1;
        spec_t.troops = 0;
        spec_t.gold = 0;
        spec_t.food = 0;
        if (building_id != -1)
            spec_t.building_id = building_id;
        pk::building@ spec_building = pk::get_building(spec_id + 100);
        if (int(spec_building.hp) > pk::get_max_hp(spec_building))
            spec_building.hp = pk::get_max_hp(spec_building);
        return true;
    }

    int get_spec_person_id(int spec_id)
    {
        if (!is_valid_spec_id(spec_id))
            return -1;
        int person_id = get_spec_p(spec_id).person;
        if (pk::is_valid_person_id(person_id))
            return person_id;
        return -1;
    }

    pk::person@ get_spec_person(int spec_id)
    {
        return pk::get_person(get_spec_person_id(spec_id));
    }

    // 部队是否是农民、突袭者、雇佣兵
    bool is_临时武将(int person_id)
    {
        if (!pk::is_valid_person_id(person_id))
            return false;
        auto person_t = ch::get_person_p(person_id);
        // 16-农民兵，17-府兵，18-突袭者，19-雇佣者
        if (person_t.person_type == 武将类型_农民兵 or person_t.person_type == 武将类型_府兵 or person_t.person_type == 武将类型_突袭者 or person_t.person_type == 武将类型_雇佣者)
            return true;
        return false;
    }

    bool is_府兵(int person_id)
    {
        if (!pk::is_valid_person_id(person_id))
            return false;
        auto person_t = ch::get_person_p(person_id);
        if (person_t.person_type == 武将类型_府兵)
            return true;
        return false;
    }

    string get_weapon_name(int weapon_id)
    {
        auto equp = pk::get_equipment(weapon_id);
        if (pk::is_alive(equp))
            return equp.name;
        return "---";
    }

    string get_force_name(pk::force@ force, bool decode = false)
    {
        if (pk::is_alive(force))
        {
            if (decode)
                return pk::decode(pk::get_name(force));
            return pk::get_name(force);
        }
        return "---";
    }

    string get_force_name(int force_id, bool decode = false)
    {
        auto force = pk::get_force(force_id);
        return get_force_name(force, decode);
    }

    string get_base_name(pk::building@ building, bool decode = true)
    {
        if (pk::is_alive(building))
        {
            if (decode)
                return pk::decode(pk::get_name(building));
            return pk::get_name(building);
        }
        return "";
    }

    string get_base_name(int base_id, bool decode = false)
    {
        auto base = pk::get_building(base_id);
        return get_base_name(base, decode);
    }

    string get_person_name(pk::person@ person, bool decode = false)
    {
        if (pk::is_active(person))
        {
            if (decode)
                return pk::decode(pk::get_name(person));
            return pk::get_name(person);
        }
        return "---";
    }

    string get_person_name(int person_id, bool decode = false)
    {
        auto person = pk::get_person(person_id);
        return get_person_name(person, decode);
    }

    string get_spec_person_name(int spec_id)
    {
        pk::person@ person = get_spec_person(spec_id);
        return get_person_name(person, false);
    }

    int get_spec_force_id(int spec_id)
    {
        pk::building@ building = get_spec_building(spec_id);
        int force_id = building.init_force;
        return force_id;
    }

    pk::force@ get_spec_force(int spec_id)
    {
        int force_id = get_spec_force_id(spec_id);
        if (pk::is_valid_force_id(force_id))
        {
            return pk::get_force(force_id);
        }
        return null;
    }

    string get_spec_force_name(int spec_id)
    {
        pk::force@ force = get_spec_force(spec_id);
        if (force !is null)
            return pk::get_name(force);
        return "---";
    }

    int get_spec_location_id(int spec_id)
    {
        pk::point pos = get_spec_pos(spec_id);
        int city_id = pk::get_city_id(pos);
        return city_id;
    }

    pk::city@ get_spec_city(int spec_id)
    {
        return pk::get_city(get_spec_location_id(spec_id));
    }

    string get_spec_city_name(int spec_id)
    {
        pk::city@ city = get_spec_city(spec_id);
        if (city !is null)
            return pk::get_name(city);
        return "---";
    }

    array<int16> get_district_able_spec_int16(pk::district@ district, bool empty = false)
    {
        array<int16> temp;
        for (int16 i = 0; i < ch::get_spec_end(); ++i)
        {
            pk::point pos0 = ch::get_spec_pos(i);
            pk::building@ building0 = pk::get_building(pos0);
            int district_id = district.get_id();
            if (building0 is null)
                continue;
            // 建筑无军团id，所以下方判断不可行，应该根据城市来
            // if (building0.get_district_id() != district_id)
            //	continue;
            if (empty)
            {
                auto spec_t = ch::get_spec_p(i);
                if (spec_t.person != -1)
                    continue;
                if (pk::enemies_around(building0))
                    continue;
            }
            int city_id = pk::get_city_id(pos0);
            pk::city@ location_city = pk::get_city(city_id);
            if (!pk::is_alive(location_city) or location_city.get_district_id() != district_id)
                continue; // 排除非己方城市所属，避免前线县城管理
            temp.insertLast(i);
        }
        return temp;
    }

    array<int16> get_force_able_spec_int16(pk::force@ force, bool empty = false)
    {
        array<int16> temp;
        for (int16 i = 0; i < ch::get_spec_end(); ++i)
        {
            pk::point pos0 = ch::get_spec_pos(i);
            pk::building@ building0 = pk::get_building(pos0);
            int force_id = force.get_id();
            if (building0 is null)
                continue;
            if (building0.get_force_id() != force_id)
                continue;
            if (empty)
            {
                auto spec_t = ch::get_spec_p(i);
                if (spec_t.person != -1)
                    continue;
                if (pk::enemies_around(building0))
                    continue;
            }
            int city_id = pk::get_city_id(pos0);
            pk::city@ location_city = pk::get_city(city_id);
            if (!pk::is_alive(location_city) or location_city.get_force_id() != force_id)
                continue; // 排除非己方城市所属，避免前线县城管理
            temp.insertLast(i);
        }
        return temp;
    }

    array<int16> get_base_able_spec_int16(pk::building@ building, bool empty = false)
    {
        array<int16> temp;
        for (int j = 0; j < 最大据点县城数; ++j)
        {
            int spec_id = ch::get_base_spec(building.get_id(), j);
            if (ch::is_valid_spec_id(spec_id))
            {
                auto spec_t = ch::get_spec_p(spec_id);
                int person_id = spec_t.person;
                int spec_building_id = ch::to_building_id(spec_id);
                pk::building@ spec_building = pk::get_building(spec_building_id);

                if (person_id == -1 && spec_building.get_force_id() == building.get_force_id() && !pk::enemies_around(spec_building))
                {
                    temp.insertLast(spec_id);
                }
            }
        }
        return temp;
    }

    array<int16> get_city_able_spec_int16(pk::city@ city, bool empty = false)
    {
        array<int16> temp;
        for (int16 i = 0; i < ch::get_spec_end(); ++i)
        {
            pk::point pos0 = ch::get_spec_pos(i);
            pk::building@ building0 = pk::get_building(pos0);
            if (building0 is null)
                continue;
            if (building0.get_force_id() != city.get_force_id())
                continue;
            if (empty)
            {
                auto spec_t = ch::get_spec_p(i);
                if (spec_t.person != -1)
                    continue;
            }
            int city_id = pk::get_city_id(pos0);
            if (city.get_id() != city_id)
                continue;
            temp.insertLast(i);
        }
        return temp;
    }

    array<int16> get_force_no_belong_city_able_spec_int16(pk::force@ force)
    {
        array<int16> temp;
        for (int16 i = 0; i < ch::get_spec_end(); ++i)
        {
            pk::point pos0 = ch::get_spec_pos(i);
            pk::building@ building0 = pk::get_building(pos0);
            int force_id = force.get_id();
            if (building0 is null)
                continue;
            if (building0.get_force_id() != force_id)
                continue;
            int city_id = pk::get_city_id(pos0);
            pk::city@ location_city = pk::get_city(city_id);
            if (pk::is_alive(location_city) and location_city.get_force_id() != force_id)
                temp.insertLast(i);
        }
        return temp;
    }

    void set_person_weapon(int person_id, int weapon_id)
    {
        if (!pk::is_valid_person_id(person_id))
            return;
        pk::set_person_weapon(person_id, weapon_id);
        ch::get_person_p(person_id).weapon_id = weapon_id;
    }

    void set_person_horse(int person_id, int horse_id)
    {
        if (!pk::is_valid_person_id(person_id))
            return;
        pk::set_person_horse(person_id, horse_id);
        ch::get_person_p(person_id).horse_id = horse_id;
    }

    bool get_auto_affairs_status(int force_id = -1)
    {
        // if (ch::get_set_p(0).get_mod_set(自动内政扩展_开关) != pk::get_auto_affairs_status())
        // {
        //     pk::set_auto_affairs(ch::get_set_p(0).get_mod_set(自动内政扩展_开关));
        // }
        // return ch::get_set_p(0).get_mod_set(自动内政扩展_开关);
        if (force_id == -1)
            force_id = pk::get_current_turn_force_id();
        if (pk::is_valid_force_id(force_id))
        {
            return ch::get_force_p(force_id).auto_IA_enabled;
        }
        return false;
    }

    bool get_auto_affairs_status(pk::building@ building)
    {
        if (!pk::is_alive(building))
            return false;
        if (building.get_id() >= 据点_末)
            return false;
        // 电脑默认是开启自动内政。玩家则第一军团由玩家决定，非第一军团默认开启
        if (pk::is_player_controlled(building))
        {
            auto force_id = building.get_force_id();
            return get_auto_affairs_status(force_id);
        }
        return true;
    }

    void set_auto_affairs(bool value, int force_id = -1)
    {
        if (force_id == -1)
            force_id = pk::get_current_turn_force_id();
        if (pk::is_valid_force_id(force_id))
        {
            pk::set_auto_affairs(value, force_id);
            ch::get_force_p(force_id).auto_IA_enabled = value;
        }
    }

    // void toggle_auto_affairs()
    // {
    //     ch::get_set_p(0).set_mod_set(自动内政扩展_开关, ch::get_set_p(0).get_mod_set(自动内政扩展_开关));
    //     pk::set_auto_affairs(!ch::get_set_p(0).get_mod_set(自动内政扩展_开关));
    // }

    void set_interior_land(int city_id)
    {
        if (!pk::is_valid_city_id(city_id))
            return;
        int level = ch::get_base_p(city_id).city_level;
        if (level == 0)
            return;
        // 内政用地升级[city_id][level - 1][];
        for (int i = 1; i <= level; ++i)
        {
            set_interior_land(city_id, i);
        }
    }

    void set_interior_land(int city_id, int level)
    {
        if (!pk::is_valid_city_id(city_id))
            return;
        if (level <= 0 || level > 4)
            return;
        array<int> 内政用地;
        if (pk::is_ling_map())
            内政用地 = 内政用地升级[city_id][level - 1];
        else if (pk::is_map("cang"))
            内政用地 = 内政用地升级2[city_id][level - 1];
        else
            return; // 其余情况没有升级内政用地

        // 内政用地升级[city_id][level - 1][];
        for (int j = 0; j < 2; ++j)
        {
            int index = 2 * j;
            pk::point pos1 = pk::point(内政用地[index], 内政用地[index + 1]);
            int result = pk::add_interior_land(pos1);
            // 如果此地兵舍，厩舍，锻造厂，需刷新计数-----实际上是city_dev的building信息没更新，另外，如果城市人口减少导致内政用地减少，此信息目前只能在读档后更新
            // if (true)
            // pk::trace(city_id + ':' + pk::get_new_base_name(city_id) + " => level:" + (level - 1) + ";x:" +
            // pos1.x + ",y:" + pos1.y + ",result:" + result + "index:" + index);
        }
    }

    int get_city_level(int city_id)
    {
        int population = ch::get_base_p(city_id).population;
        int level = 0;
        if (population > 四级城市阈值)
            level = 4;
        else if (population > 三级城市阈值)
            level = 3;
        else if (population > 二级城市阈值)
            level = 2;
        else if (population > 一级城市阈值)
            level = 1;
        return level;
    }

    string get_level_desc(int level, bool encode = true)
    {
        string desc = "";
        switch (level)
        {
            case 0:
                desc = "\x1b[31x微\x1b[0x";
                break;
            case 1:
                desc = "小";
                break;
            case 2:
                desc = "\x1b[18x中\x1b[0x";
                break;
            case 3:
                desc = "\x1b[24x大\x1b[0x";
                break;
            case 4:
                desc = "\x1b[27x巨\x1b[0x";
                break;
            default:
                break;
        }

        if (encode)
            return pk::encode(desc);
        return desc;
    }

    uint32 get_level_requred_pop(int level)
    {
        if (level == 1)
            return 一级城市阈值;
        else if (level == 2)
            return 二级城市阈值;
        else if (level == 3)
            return 三级城市阈值;
        else if (level == 4)
            return 四级城市阈值;
        return 0;
    }

    uint32 get_citylevel_pop_max(int level)
    {
        // 问题在于，这样是否很难达到上限？满足扩建标准
        if (level == 0)
            return 一级城市阈值;
        else if (level == 1)
            return 二级城市阈值;
        else if (level == 2)
            return 三级城市阈值;
        else if (level == 3)
            return 四级城市阈值;
        else if (level == 4)
            return 城市人口极限阈值;
        return 0;
    }

    int get_current_period(pk::force@ force)
    {
        int period = 0;
        // 目前考虑不管金粮兵装，只管实在的战力，即城数，武将数，兵力数
        int c_months = pk::get_elapsed_months();
        int c_city_count = pk::get_city_count(force);
        int c_troops = pk::get_troops(force);
        // int c_gold = ch::get_force_gold(force);
        // int c_food = ch::get_force_food(force);
        // int c_weapon =  ch::get_force_weapon(force);
        int c_person_count = ch::get_force_person_count(force);

        if (c_months > 24 and (c_city_count > 1 or c_person_count > 20 or c_troops > 60000))
            period = 1; // 对应3队2w
        // 超额完成时提前进入下一阶段
        if (c_city_count > 1 and c_person_count > 20 and c_troops > 60000)
            period = 1;
        if (c_months > 36 and (c_city_count > 3 or c_troops > 150000))
            period = 2; // 对应1贼窝5队，约4万兵
        if (c_months > 96 and (c_city_count > 5 or c_troops > 300000))
            period = 3; // 对应2贼窝10队，约8万兵
        if (c_city_count > 5 and c_troops > 300000 and c_person_count > 80)
            period = 3; // 对应2贼窝10队，约8万兵
        if (c_months > 240 and (c_city_count > 15 or c_troops > 800000))
            period = 4; // 对应3贼窝15队，约15万兵
        if (c_city_count > 15 and c_troops > 800000 and c_person_count > 150)
            period = 4; // 对应3贼窝15队，约15万兵
        // pk::trace(pk::format("经过月份：{}，城市数：{}，兵力：{}，武将数：{}，所处阶段：{}", c_months, c_city_count,
        // c_troops, c_person_count, period));
        return period;
    }

    int get_current_period(int force_id)
    {
        pk::force@ force = pk::get_force(force_id);
        if (!pk::is_alive(force))
            return 0;
        return get_current_period(force);
    }

    bool is_target_item_id(int item_id)
    {
        if (item_id < 0)
            return false;
        if (item_id > 414)
            return false;
        if (item_id > 76 and item_id < 100)
            return false;
        if (item_id > 155 and item_id < 200)
            return false;
        if (item_id > 240 and item_id < 300)
            return false;
        if (item_id > 328 and item_id < 370)
            return false;
        if (item_id > 373 and item_id < 385)
            return false;
        if (item_id > 389 and item_id < 400)
            return false;
        return true;
    }

    void set_unit_action_done(pk::unit@ unit, bool value = true)
    {
        unit.action_done = value;
        if (int(pk::option["San11Option.EnableInfiniteAction"]) != 0)
            unit.action_done = false;
    }

    bool is_valid_fireball_terrain(pk::hex@ hex)
    {
        if (hex is null)
            return false;
        array<int> fire_terrain = {地形_官道, 地形_土, 地形_草地, 地形_砂地};
        return fire_terrain.find(hex.terrain) >= 0;
    }

    array<pk::point> get_same_direction_neighbor_poing(pk::point pos, int direction, int count)
    {
        array<pk::point> results;
        results.resize(0);
        if (!pk::is_valid_pos(pos))
            return results;
        for (int i = 0; i < count; i += 1)
        {
            pk::point neighbor_pos = pk::get_neighbor_pos(pos, direction, i);
            if (pk::is_valid_pos(neighbor_pos))
                results.insertLast(neighbor_pos);
        }
        return results;
    }

    string get_unit_item_name(pk::unit@ unit)
    {
        if (unit is null)
            return '';
        pk::person@ leader = pk::get_person(unit.leader);
        for (int i = 0; i <= 26; i += 1)
        {
            pk::item@ item = pk::get_item(i + 200);
            if (item.owner == unit.leader)
            {
                int weapon_id = unit.weapon;
                array<int> data = unit_flag[i];
                int len = data[0];
                data.removeAt(0);
                string unit_name = item.name.substr(0, len * 2);
                int data_length = int(data.length);
                if (data_length == 0)
                    return unit_name;
                for (int a = 0; a < data_length; a += 1)
                {
                    int type = data[a];
                    if (type == 5 and (weapon_id >= 兵器_冲车 and weapon_id <= 兵器_木兽))
                        return unit_name;
                    else if (type == 9 and (weapon_id >= 兵器_走舸 and 兵器_走舸 <= 兵器_斗舰))
                        return unit_name;
                    else if (weapon_id == data[a])
                        return unit_name;
                }
            }
        }
        return '';
    }

    uint get_stat_color(int type)
    {
        switch (type)
        {
            case 0:
                return 0xffffabc1;
            case 1:
                return 0xffc49df5;
            case 2:
                return 0xffd2d25f;
            case 3:
                return 0xff56dbaf;
            case 4:
                return 0xff80d1fe;
        }
        return 0xffffffff;
    }

    bool is_near_building(pk::unit@ src_unit)
    {
        // 或者城市用get_city_id()
        pk::point pos = src_unit.pos;
        int src_force_id = src_unit.get_force_id();
        int area_city_id = pk::get_city_id(pos);
        if (pk::get_city(area_city_id).get_force_id() == src_force_id)
            return true;
        array<pk::point> range_pos_arr = pk::range(pos, 1, 3); // 直接搜索3格，因为港关是3格，排除城市，因为城市范围太大
        for (int arr_index = 0; arr_index < int(range_pos_arr.length); arr_index++)
        {
            pk::point range_pos = range_pos_arr[arr_index];
            if (!pk::is_valid_pos(range_pos))
                continue;
            pk::hex@ hex = pk::get_hex(range_pos);
            if (!hex.has_building)
                continue;
            pk::building@ building0 = pk::get_building(range_pos);

            if ((building0.facility == 设施_港口 or building0.facility == 设施_关卡) and building0.get_force_id() == src_force_id)
            {
                if (pk::get_distance(pos, range_pos) <= 3)
                    return true;
            }
            if ((building0.facility == 设施_阵 or building0.facility == 设施_砦 or building0.facility == 设施_城塞 or building0.facility == 设施_箭楼 or building0.facility == 设施_连弩楼 or building0.facility == 设施_投石台) and building0.get_force_id() == src_force_id)
            {
                if (pk::get_distance(pos, range_pos) <= 2)
                    return true;
            }
        }

        return false;
    }

    bool is_new_face(int person_id)
    {
        pk::person@ person = pk::get_person(person_id);
        if (pk::is_alive(person))
        {
            int face_id = pk::get_person(person_id).face;
            if (face_id > 1999 and face_id <= 2132)
                return true; // 头像编号重排后，调整此函数
            else if (face_id > 2149 and face_id <= 2182)
                return true;
        }
        return false;
    }

    string num_to_string(int num)
    {
        array<string> strings = {"零", "一", "二", "三", "四", "五", "六", "七", "八", "九", "十"};
        return num >= 0 ? strings[num] : '';
    }

    int get_max_tekisei()
    {
        int max_tekisei = pk::get_max_tekisei();
        int result;
        for (int i = 0; i <= max_tekisei; i += 1)
        {
            auto data = pk::get_tekisei_ex(i);
            if (data.exp == 256 or data.exp == -1)
                break;
            result = i;
        }
        return result;
    }

    // 作为对话框背景模板，可随意调节大小
    pk::button@ create_bg_dialog(pk::dialog@ dialog, pk::size size, string& title)
    {
        pk::assert(size.width >= 301);
        pk::assert(size.height >= 16);

        pk::widget@ w = dialog.create_sprite(70); //(70);//70是半透明
        w.set_pos(12, 54);
        w.set_size(size);
        @w = dialog.create_sprite(499); //(70);//70是半透明
        w.set_pos(12, 54);
        w.set_size(size);

        @w = dialog.create_image(320);
        // dialog.add_titlebar(w.get_id(), 320);

        pk::text@ t = dialog.create_text();
        t.set_pos(40, 22);
        t.set_size(pk::get_text_size(FONT_BIG, title));
        t.set_text(title);
        t.set_text_font(FONT_BIG);

        @w = dialog.create_sprite(430);
        // dialog.add_titlebar(w.get_id(), 430);
        w.set_pos(284, 36);
        w.set_size(size.width - 301, w.get_size().height);

        @w = dialog.create_image(321);
        w.set_pos(size.width - 17, 36);
        // dialog.add_titlebar(w.get_id(), 320);

        @w = dialog.create_sprite(432);
        w.set_pos(5, 64);
        w.set_size(w.get_size().width, size.height - 16);

        @w = dialog.create_sprite(431);
        w.set_pos(size.width + 11, 64);
        w.set_size(w.get_size().width, size.height - 16);

        @w = dialog.create_image(323);
        w.set_pos(5, size.height + 48);

        @w = dialog.create_sprite(433);
        w.set_pos(257, size.height + 48);
        w.set_size(size.width - 298, w.get_size().height);

        @w = dialog.create_image(322);
        w.set_pos(size.width - 41, size.height + 48);

        pk::button@ ok_button = dialog.create_button(172);
        ok_button.set_pos(27, size.height + 58);
        ok_button.set_text(pk::encode("决定"));

        dialog.resize();

        return ok_button;
    }

    void remove_idle_person(pk::ai_context@ context, pk::list<pk::person@> list)
    {
        if (list.count == 0)
            return;
        for (int i = 0; i < list.count; ++i)
        {
            int index = context.idle_person.index_of(list[i]);
            if (index > -1 and index < context.idle_person.count)
            {
                context.idle_person.remove_at(index); //
            }
        }
    }

    void remove_idle_person(pk::ai_context@ context, pk::person@ person)
    {
        if (person is null)
            return;
        int index = context.idle_person.index_of(person);
        if (index > -1 and index < context.idle_person.count)
        {
            context.idle_person.remove_at(index);
        }
    }

    // 设置武将伤病
    bool set_person_wound(pk::person@ person, int wound_type, bool skill_buff = true, pk::unit@ person_unit = null)
    {
        if (person is null or !pk::is_alive(person) or wound_type >= 伤病_末)
            return false;
        bool result = true;
        if (skill_buff)
        {
            if (has_skill(person, 特技_幸运))
                result = false;
            if (pk::is_unitize(person))
            {
                pk::unit@ unit = person_unit is null ? pk::get_unit(person.get_pos()) : @person_unit;
                if (has_skill(unit, 特技_护卫))
                    result = false;
            }
        }
        if (result)
        {
            person.shoubyou = wound_type;
            person.update();
        }
        return result;
    }

    bool is_auto_affairs_role(int role)
    {
        return role > 0 and role <= 7;
    }

    bool is_siege_unit(pk::unit@ unit)
    {
        int weapon_id = pk::get_ground_weapon_id(unit);
        if (weapon_id >= 兵器_冲车 and weapon_id <= 兵器_木兽)
            return true;
        return false;
    }

    // 部队增减气力。 check_skill 是否检测目标部队有「军心」特技
    int add_energy(pk::unit@ unit, int value, bool effect = false, bool check_skill = false, bool use_effect = false, pk::point pos = pk::point(-1, -1))
    {

        int _value = value;
        if (check_skill and value < 0 and ch::has_skill(unit, 特技_军心) and unit.get_force_id() != pk::get_current_turn_force_id())
        {
            _value = 0;
        }
        if (use_effect and pk::is_valid_pos(pos) and _value != 0)
        {
            pk::combat_text(_value, 2, pos);
            return pk::add_energy(unit, _value, false);
            ;
        }
        else
            return pk::add_energy(unit, _value, effect);
    }

    int add_wounded(pk::unit@ unit, int value, bool effect = false)
    {
        auto unit_t = ch::get_unit_p(unit.get_id());
        int wounded = unit_t.wounded;
        int _wounded = pk::max(0, wounded + value);
        unit_t.wounded = _wounded;
        int change_value = unit_t.wounded - wounded;
        return change_value;
    }

    int add_wounded(pk::building@ base, int value, bool effect = false)
    {
        auto base_t = ch::get_base_p(base.get_id());
        int wounded = base_t.wounded;
        int _wounded = pk::max(0, wounded + value);
        base_t.wounded = _wounded;
        int change_value = base_t.wounded - wounded;
        return change_value;
    }

    int add_wounded(pk::city@ base, int value, bool effect = false)
    {
        auto base_t = ch::get_base_p(base.get_id());
        int wounded = base_t.wounded;
        int _wounded = pk::max(0, wounded + value);
        base_t.wounded = _wounded;
        int change_value = base_t.wounded - wounded;
        return change_value;
    }

    pk::widget@ create_widget(pk::dialog@ dlg, int widget_type, int tex = -1)
    {
        switch (widget_type)
        {
            case DLG_ITEM_TYPE_IMAGE:
                return dlg.create_image(tex);
            case DLG_ITEM_TYPE_SPRITE9:
            case DLG_ITEM_TYPE_SPRITE8:
            case DLG_ITEM_TYPE_SPRITE_V:
            case DLG_ITEM_TYPE_SPRITE_H:
            case DLG_ITEM_TYPE_SPRITE_T:
                return dlg.create_sprite(tex);
            case DLG_ITEM_TYPE_BUTTON1:
                return dlg.create_button(tex, 0);
            case DLG_ITEM_TYPE_TEXT:
                return dlg.create_text();
            case DLG_ITEM_TYPE_BUTTON3:
                return dlg.create_button(tex, 0);

            default:
                return null;
        }
    }

    // 势力颜色
    void add_force_color(pk::hud_container@ hud, pk::hud@ bg, int force_id)
    {
        int method = 0;
        if (method == 0)
        {
            // Background
            pk::image_hud@ image = hud.create_image(0);
            image.set_z_order(999);
            image.set_image(pk::core_dir + "data/ui/hud-1x1.png", false); // 无效pk::core_dir + "data/dahunluan.png");
            image.set_pos(bg.get_pos());
            image.set_size(bg.get_size());
            pk::bgra32 color = pk::bgra32(force_color[force_id]);

            color.a = uint8(color.a * 0.5f);
            // pk::trace(pk::format("b:{},g:{},r:{},a:{}", color.b, color.g, color.r, color.a));
            image.set_color(color.c);
        }
        else if (method == 1)
        {
            pk::image_hud@ image = hud.create_image(0);
            image.set_z_order(999);
            image.set_image(pk::core_dir + "data/ui/hud-1x1.png", false); // 无效pk::core_dir + "data/dahunluan.png");
            auto pos = bg.get_pos();
            auto size = bg.get_size();
            pos.x = pos.x - 1;
            size.w = 4;
            image.set_pos(pos);
            image.set_size(size);
            pk::bgra32 color = pk::bgra32(force_color[force_id]); // pk::bgra32(pk::get_force_color2(force_id));
            image.set_color(color.c);
        }
    }

    bool is_neighbor_force(pk::force@ force0, pk::force@ force1)
    {
        if (!pk::is_alive(force0) or !pk::is_alive(force1))
            return false;
        int force0_id = force0.get_id();
        int force1_id = force1.get_id();
        int neighbor_building_count = ai::force_to_force_enemy_base[force0_id][force1_id];
        return neighbor_building_count > 0;
    }

    bool is_neighbor_force(int force0_id, int force1_id)
    {
        if (!pk::is_valid_force_id(force0_id) or !pk::is_valid_force_id(force1_id))
            return false;
        int neighbor_building_count = ai::force_to_force_enemy_base[force0_id][force1_id];
        return neighbor_building_count > 0;
    }

    string get_base_policy(pk::building@ building)
    {
        auto building_p = ch::get_baseIA(building.get_id());
        array<string> select_data2 = {"\x1b[16x强征兵役\x1b[0x", "\x1b[24x积极动员\x1b[0x", "\x1b[21x均衡政策\x1b[0x", "\x1b[2x安民政策\x1b[0x", "\x1b[28x休养生息\x1b[0x"};
        string building_troops_policy = "";
        if (building_p.building_policy >= 0 and building_p.building_policy < 5)
            building_troops_policy = select_data2[building_p.building_policy];

        return building_troops_policy;
    }

    /*
    检测游戏是否刚开局
    type-0: 只计算开局时间。
    type-1: 计算开局时间跟武将行动。
     */
    bool is_begin_game(int type = 0)
    {
        bool result = pk::get_scenario().turn_counter == 0;
        if (type == 1)
        {
            for (int i = 0; i < 可用武将_末; i += 1)
            {
                pk::person@ person = pk::get_person(i);
                if (person !is null and pk::is_alive(person))
                {
                    if (person.action_done)
                        return false;
                }
            }
        }
        return result;
    }

    // 增减武将经验，增加是否动画提示
    void add_stat_exp(pk::person@ person, int type, int value, bool effect = true)
    {
        if (person is null)
            return;
        if (type < 0 or type >= 武将能力_末)
            return;
        if (effect)
        {
            pk::unit@ unit = pk::hex_object_to_unit(pk::get_hex_object(person.location));
            bool skill = unit !is null and has_skill(unit, 特技_指导);
            pk::add_stat_exp(person, type, skill ? value / 2 : value);
        }
        else
        {
            int stat = person.max_stat[type];
            person.stat_exp[type] = person.stat_exp[type] + value;
            person.update();
            pk::point pos = pk::get_hex_object(person.location).get_pos();
            pk::force@ force = pk::get_force(person.get_force_id());
            // person.max_stat[type]
            int diff = (person.max_stat[type] - stat);
            if (diff > 0)
            {
                string msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x的{}上升为{}（＋{}）了！", pk::decode(pk::get_name(person)), get_stat_name(type), person.max_stat[type], diff));
                pk::history_log(pos, force is null ? -1 : force.color, msg);
            }
        }
    }

    // 增减武将经验，增加是否动画提示
    void add_heishu_exp(pk::person@ person, int type, int value, bool effect = true)
    {
        // pk::add_heishu_exp(person, best_ts_type, 250);
        if (person is null)
            return;
        if (type < 0 or type >= 兵种_末)
            return;
        if (effect)
        {
            pk::unit@ unit = pk::hex_object_to_unit(pk::get_hex_object(person.location));
            bool skill = unit !is null and has_skill(unit, 特技_指导);
            pk::add_heishu_exp(person, type, skill ? value / 2 : value);
        }
        else
        {
            int level = person.tekisei[type];
            int all_exp = person.heishu_exp[type] + value;
            int next_exp = int(pk::get_tekisei_ex(level + 1).exp);
            if (next_exp <= 255 and all_exp >= next_exp)
            {
                all_exp -= next_exp;
                person.tekisei[type] = person.tekisei[type] + 1;
            }
            person.heishu_exp[type] = all_exp;

            person.update();
        }
    }

    int get_defence_diff(pk::building@ building, int value)
    {
        int building_id = building.get_id();
        auto building_p = ch::get_baseIA(building_id);
        int max = pk::get_max_hp(building); // 这意味着额外城防刚好等于原城防
        int n = building_p.city_defense;
        int diff = pk::clamp(n + value, 0, max) - n;
        return diff;
    }
    // 增减额外城防，返回实际增减值
    int add_base_defense(pk::building@ building, int value, bool effect = false, int rettype = 0)
    {
        int diff = get_defence_diff(building, value);
        // pk::trace(pk::format("value:{}, n:{}, diff:{}, max:{}", value, n, diff,max));

        // if (building_id == 铃据点_江陵) pk::info(pk::format("current: {}，value: {}, max: {}, change: {}",
        // origin_value, value, pk::get_max_hp(building), change_value));
        if (diff != 0)
        {
            ch::get_baseIA(building.get_id()).city_defense += diff;
            if (effect)
                pk::combat_text(diff, 0, building.pos);
        }

        return diff;
    }

    // 增减建筑耐久
    int add_base_hp(pk::building@ building, int value, bool effect = false, bool change_all_def = true)
    {
        int building_id = building.get_id();
        if (pk::is_valid_base_id(building_id))
        {
            auto building_p = ch::get_baseIA(building_id);
            int hp = building.hp;

            // 增加先增耐久，后增额外城防；减少先减额外城防，再减耐久
            if (value >= 0)
            {
                int max_hp = pk::get_max_hp(building);
                int dif_hp = max_hp - hp;
                if (dif_hp >= value)
                {
                    int result = pk::add_hp(building, value, effect);
                    hp = building.hp;
                    if (hp < max_hp and change_all_def)
                    {
                        dif_hp = max_hp - hp;
                        int change_value = pk::min(building_p.city_defense, dif_hp);
                        building_p.city_defense -= change_value;
                        building.hp += change_value;
                        building.update();
                    }
                    return result;
                }
                else
                {
                    building.hp = max_hp;
                    int change_value = value - dif_hp;
                    int def_value = add_base_defense(building, change_value, false);
                    if (effect)
                        pk::combat_text(def_value + dif_hp, 0, building.pos);
                    return def_value + dif_hp;
                }
            }
            else
            {
                int def_value = add_base_defense(building, value, false);
                int hp_value_chane = 0;
                if (value < def_value)
                {
                    int hp_value = value - def_value;
                    building.hp = pk::max(0, hp + hp_value);
                    hp_value_chane = building.hp - hp;
                }
                if (effect)
                    pk::combat_text(def_value + hp_value_chane, 0, building.pos);
                return def_value + hp_value_chane;
            }
        }
        return pk::add_hp(building, value, effect);
    }

    int add_province_deserter(int province_id, int value)
    {
        int current = ch::get_set_p(0).province_deserter[province_id];
        ch::get_set_p(0).province_deserter[province_id] = pk::max(0, current + value);
        return ch::get_set_p(0).province_deserter[province_id] - current;
    }

    int get_max_hp(pk::building@ building, bool calc_defense = false)
    {
        if (building is null)
            return 0;
        int max_hp = pk::get_max_hp(building);
        if (!calc_defense)
            return max_hp;
        else
        {
            auto building_p = ch::get_baseIA(building.get_id());
            int city_defense = building_p.city_defense;
            return max_hp + city_defense;
        }
    }

    int get_hp(pk::building@ building, bool calc_defense = false)
    {
        if (building is null)
            return 0;
        int hp = building.hp;
        if (!calc_defense)
            return hp;
        else
        {
            auto building_p = ch::get_baseIA(building.get_id());
            int city_defense = building_p.city_defense;
            return hp + city_defense;
        }
    }

    bool has_member(pk::list<pk::person@> person_list, int person_id)
    {
        bool result = false;
        for (int i = 0; i < int(person_list.count); i += 1)
        {
            if (person_list[i].get_id() == person_id)
            {
                result = true;
                break;
            }
        }
        return result;
    }

    // 兵力增减结合战绩系统
    void add_troops(pk::unit@ target, int value, int type = 14, pk::unit@ attacker = null)
    {
        int infact_value = 0;
        int unit_troops = target.troops;
        if (value < 0)
        {
            infact_value = unit_troops > (-1 * value) ? value : (unit_troops * -1);
            set_unit_damage(attacker, infact_value);
        }
        ch::add_troops(target, value, true, type);
        if (target is null or target.troops == 0)
        {
            pk::create_death_effect(target, attacker);
            pk::kill(target);
            ch::set_unit_kill(attacker);
            pk::add_stat_exp(attacker, 武将能力_统率, 3);
        }
    }

    void set_unit_damage(pk::unit@ attacker, int troops_damage, int type = 0, bool kouseki_quickly = false)
    {
        if (attacker is null)
            return;
        troops_damage = troops_damage > 0 ? troops_damage : (troops_damage * -1);
        int member_count = pk::get_member_count(attacker);
        // 0 - 攻击伤害 1-计略伤害 2-陷阱伤害
        /*
          伤害计算分摊：
                1人： 1
                2人：0.7 : 0.3
                3人：0.5 : 0.25 : 0.25
        */
        for (int i = 0; i < member_count; i++)
        {
            if (pk::is_valid_person_id(attacker.member[i]))
            {
                int person_id = attacker.member[i];
                pk::person@ person = pk::get_person(person_id);
                if (!is_临时武将(person_id))
                {
                    auto sc_person = ch::get_person_p(attacker.member[i]);
                    if (type == 0)
                    {
                        if (i == 0)
                        {
                            if (member_count == 1)
                            {
                                sc_person.troops_damage += troops_damage;
                                if (kouseki_quickly)
                                    pk::add_kouseki(person, int(troops_damage / 20));
                            }
                            if (member_count == 2)
                            {
                                sc_person.troops_damage += int(0.7 * troops_damage);
                                if (kouseki_quickly)
                                    pk::add_kouseki(person, int(0.7 * troops_damage / 20));
                            }
                            if (member_count == 3)
                            {
                                sc_person.troops_damage += int(0.5 * troops_damage);
                                if (kouseki_quickly)
                                    pk::add_kouseki(person, int(0.5 * troops_damage / 20));
                            }
                        }
                        else
                        {
                            if (member_count == 2)
                            {
                                sc_person.troops_damage += int(0.3 * troops_damage);
                                if (kouseki_quickly)
                                    pk::add_kouseki(person, int(0.3 * troops_damage / 20));
                            }
                            if (member_count == 3)
                            {
                                sc_person.troops_damage += int(0.25 * troops_damage);
                                if (kouseki_quickly)
                                    pk::add_kouseki(person, int(0.25 * troops_damage / 20));
                            }
                        }
                    }
                    else
                    {
                        sc_person.troops_damage += int(troops_damage / pk::get_member_count(attacker));
                        if (kouseki_quickly)
                            pk::add_kouseki(person, int(troops_damage / pk::get_member_count(attacker) / 20));
                    }
                }
            }
        }
    }

    pk::person@ set_unit_member(pk::unit@ unit, int person_id, /*副将位置*/ int type = 0)
    {
        pk::person@ person;
        if (unit is null)
            return person;
        @person = pk::get_person(person_id);
        if (person is null)
            return person;
        pk::hex_object@ location = pk::get_hex_object(person.location);
        unit.member[type + 1] = person_id;
        pk::set_location(person, pk::get_location_id(unit));
        location.update();
        unit.update();
        return person;
    }

    // 比较dst_person官职是否大于person，大于则返回true
    // is_calc_equal 是否计算相等，为true时，则函数意义为dst_person官职是否大于等于person
    bool compare_rank(pk::person@ person, pk::person@ dst_person, bool is_calc_equal = false)
    {
        if (person is null)
            return true;
        if (dst_person is null)
            return false;
        if (person.mibun == 身份_君主)
            return false;
        if (dst_person.mibun == 身份_君主)
            return true;
        int rank = pk::is_valid_rank_id(person.rank) ? person.rank : 官职_无;
        int dst_rank = pk::is_valid_rank_id(dst_person.rank) ? dst_person.rank : 官职_无;
        pk::rank@ person_rank = pk::get_rank(rank);
        pk::rank@ dst_person_rank = pk::get_rank(dst_rank);
        return is_calc_equal ? (dst_person_rank.level >= person_rank.level) : (dst_person_rank.level > person_rank.level);
    }

    // group_id：0-坐骑 1-兵刃 2-道具 3-其他
    pk::item@ get_person_item(pk::person@ person, int group_id = -1)
    {
        pk::item@ result;
        if (!pk::is_alive(person) or group_id == -1)
            return result;
        int person_id = person.get_id();
        for (int i = 0; i < 扩展宝物_末; ++i)
        {
            pk::item@ item = pk::get_item(i);
            if (!pk::is_alive(item))
                continue;
            if (item.owner == person_id and pk::item_type_to_group(item.type) == group_id)
            {
                @result = @item;
                break;
            }
        }
        return result;
    }

    ///////////////////////////////////////联盟相关函数////////////////////////////////////////////////////////
    bool is_valid_alliance_id(int alliance_id)
    {
        return alliance_id >= 0 and alliance_id < 联盟_MAX;
    }

    AllianceInfo@ get_alliance(int alliance_id)
    {
        if (is_valid_alliance_id(alliance_id))
            return get_set_p(0).alliance[alliance_id];
        return null;
    }

    AllianceInfo@ get_temp_alliance(int player_id)
    {
        if (player_id >= 0 and player_id < 联盟_MAX)
            return get_set_p(0).alliance_temp[player_id];
        return null;
    }

    bool is_alliance_target(int force_id)
    {
        if (!pk::is_valid_normal_force_id(force_id))
            return false;
        for (int i = 0; i < 联盟_MAX; ++i)
        {
            if (force_id == get_alliance(i).target_id)
                return true;
        }
        return false;
    }

    bool is_alliance_target(int force_id, int alliance_id)
    {
        if (!pk::is_valid_normal_force_id(force_id))
            return false;
        if (!is_valid_alliance_id(alliance_id))
            return false;
        if (force_id == get_alliance(alliance_id).target_id)
            return true;

        return false;
    }

    bool is_in_alliance(int force_id, int alliance_id)
    {
        if (!pk::is_valid_normal_force_id(force_id))
            return false;
        if (!is_valid_alliance_id(alliance_id))
            return false;
        auto info = get_alliance(alliance_id);
        if (force_id == info.leader_id)
            return true;
        for (int j = 0; j < 联盟成员_MAX; ++j)
        {
            if (force_id == info.member_id[j])
                return true;
        }
        return false;
    }

    bool is_in_alliance(int force_id)
    {
        if (!pk::is_valid_normal_force_id(force_id))
            return false;
        for (int i = 0; i < 联盟_MAX; ++i)
        {
            auto info = get_alliance(i);
            if (force_id == info.leader_id)
                return true;
            for (int j = 0; j < 联盟成员_MAX; ++j)
            {
                if (force_id == info.member_id[j])
                    return true;
            }
        }
        return false;
    }

    int get_alliance_id(int force_id)
    {
        if (!pk::is_valid_normal_force_id(force_id))
            return -1;
        for (int i = 0; i < 联盟_MAX; ++i)
        {
            auto info = get_alliance(i);
            if (force_id == info.leader_id)
                return i;
            for (int j = 0; j < 联盟成员_MAX; ++j)
            {
                if (force_id == info.member_id[j])
                    return i;
            }
        }
        return -1;
    }

    bool is_alliance_leader(int force_id)
    {
        if (!pk::is_valid_normal_force_id(force_id))
            return false;
        for (int i = 0; i < 联盟_MAX; ++i)
        {
            auto info = get_alliance(i);
            if (force_id == info.leader_id)
                return true;
        }
        return false;
    }

    bool is_attacking_alliance_target(int src_id, int dst_id)
    {
        for (int i = 0; i < 联盟_MAX; i++)
        {
            if (is_alliance_target(dst_id, i) and is_in_alliance(src_id, i))
                return true;
        }
        return false;
    }

    bool add_alliance_member(int alliance_id, int force_id)
    {
        if (!is_valid_alliance_id(alliance_id))
            return false;
        if (!pk::is_valid_normal_force_id(force_id))
            return false;
        auto info = get_alliance(alliance_id);
        if (force_id == info.leader_id) // 盟主不作为成员
            return false;
        if (force_id == info.target_id) // 目标不作为成员
            return false;
        if (is_in_alliance(force_id)) // 限制同时参加多个联盟
            return false;

        for (int i = 0; i < 联盟成员_MAX; ++i)
        {
            if (!pk::is_valid_normal_force_id(info.member_id[i]))
            {
                info.member_id[i] = force_id;
                return true;
            }
        }
        return false;
    }

    bool add_alliance_target(int alliance_id, int force_id)
    {
        if (!is_valid_alliance_id(alliance_id))
            return false;
        if (!pk::is_valid_normal_force_id(force_id))
            return false;

        if (is_alliance_target(force_id)) // 已经有现有的联盟反对该势力
            return false;
        get_alliance(alliance_id).target_id = force_id;
        return true;
    }

    int get_empty_alliance_id()
    {
        for (int i = 0; i < 联盟_MAX; ++i)
        {
            auto info = get_alliance(i);
            // 无联盟领导或无联盟目标的联盟视为废弃联盟
            auto leader_force = pk::get_force(info.leader_id);
            if (!pk::is_alive(leader_force))
                return i;
            auto target_force = pk::get_force(info.target_id);
            if (!pk::is_alive(target_force))
                return i;
            bool has_member = false;
            for (int j = 0; j < 联盟成员_MAX; ++j)
            {
                if (pk::is_valid_normal_force_id(info.member_id[j]))
                {
                    auto member_force = pk::get_force(info.member_id[j]);
                    if (pk::is_alive(member_force))
                    {
                        has_member = true;
                        break; // 如果有存活成员，意味着联盟不为空
                    }
                }
            }
            if (!has_member)
                return i;
        }
        return -1;
    }
    ///////////////////////////////////////联盟相关函数结束////////////////////////////////////////////////////////
    bool is_血色剧本()
    {
        return pk::get_scenario().no == 血色剧本;
    }
    // pk::event::debate(kunshu_, selected_person_, pk::is_player_controlled(kunshu_), false, false, true).first;
    bool is_随机剧本()
    {
        if (pk::decode(pk::get_scenario().name) == "随机血色衣冠")
        {
            return true;
        }
        return pk::get_scenario().no == 随机剧本;
    }

    // 用于获取和设置武将的额外头像，需配合28号xml
    void set_ex_face(int person_id, int ex_face_id)
    {
        auto person_p = get_person_p(person_id);
        person_p.ex_face_id = ex_face_id;
        pk::set_ex_face(person_id, ex_face_id);
    }

    int get_ex_face(int person_id)
    {
        auto person_p = get_person_p(person_id);
        return person_p.ex_face_id;
    }

    void set_service(pk::person@ person, int service)
    {
        if (person is null or service >= 据点_末)
            return;
        if (person.mibun == 身份_未登场)
        {
            person.service = service;
            person.update();
        }
        else
            pk::set_service(person, service); // 所属
    }

    bool is_unit_can_run_order(pk::unit@ unit)
    {
        if (unit is null)
            return false;
        if (unit.action_done or unit.status == 部队状态_混乱)
            return false;
        return true;
    }

    int get_unit_infact_able(pk::unit@ unit, int type = 部队能力_攻击)
    {
        if (unit is null)
            return 0;
        pk::int_int add_stat = UNIT_ATTR::get_unit_additional_atk_def(unit);
        int result = 0;

        if (type == 部队能力_攻击 or type == 部队能力_防御)
        {
            switch (type)
            {
                case 部队能力_攻击:
                    result = unit.attr.stat[部队能力_攻击] + add_stat.first;
                    break;
                case 部队能力_防御:
                    result = unit.attr.stat[部队能力_防御] + add_stat.second;
                    break;
            }
            return result;
        }
        else
            return unit.attr.stat[type];
    }

    bool is_history_person(int person_id)
    {
        if (!pk::is_valid_person_id(person_id))
            return false;
        auto person_p = ch::get_person_p(person_id);
        return person_p.person_type == 0;
    }

} // namespace ch
