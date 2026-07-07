// ## 2024/09/12 # 黑店小小二 # 规整ai算分函数 ##


namespace AI_FUN
{

    enum tactics_id_t
    {
        战法选择_突刺 = 0,
        战法选择_螺旋突 = 1,
        战法选择_二段突 = 2,
        战法选择_熊手 = 3,
        战法选择_横扫 = 4,
        战法选择_旋风 = 5,
        战法选择_火矢 = 6,
        战法选择_贯射 = 7,
        战法选择_乱射 = 8,
        战法选择_突击 = 9,
        战法选择_突破 = 10,
        战法选择_突进 = 11,
        战法选择_井阑火矢 = 12,
        战法选择_破碎 = 13,
        战法选择_放射 = 14,
        战法选择_投石 = 15,
        战法选择_舰船火矢 = 16,
        战法选择_猛冲 = 17,
        战法选择_斗舰投石 = 18,
    };

    // attack_count
    int get_attack_count(int tactics_id, pk::unit @unit, const pk::point& in pos, const pk::point& in target_pos, int direction)
    {
        int attack_count = 1;
        switch (tactics_id)
        {
            case 战法选择_横扫:
                attack_count = pk::get_hengsao_target_count(direction, unit, pos);
                break;
            case 战法选择_旋风:
                attack_count = pk::get_xuanfeng_target_count(unit, pos);
                break;
            case 战法选择_贯射:
                attack_count = pk::get_guanshi_target_count(unit, pos, target_pos);
                break;
            case 战法选择_乱射:
                attack_count = pk::get_luanshe_target_count(unit, target_pos);
            case 战法选择_投石:
            case 战法选择_斗舰投石:
                if (unit.has_tech(新科技_霹雳投石))
                    attack_count = pk::get_luanshe_target_count(unit, target_pos);
                break;
            default:
                break;
        }
        return attack_count;
    }

    // 部队power
    int get_unit_atk_power(pk::unit @unit)
    {
        if (!pk::is_alive(unit))
            return 0;
        int power = 30; // 部队基础分
        // 能力分。5000兵满气枪兵关羽，分数为 112分
        power += int(sqrt(unit.troops + 1000) * unit.energy / 100 * (unit.attr.stat[部队能力_攻击] * 0.7 + unit.attr.stat[部队能力_防御] * 0.3)) / 100;
        if (unit.attr.stat[部队能力_攻击] > 150 and unit.troops > 8000)
            power += (unit.attr.stat[部队能力_攻击] - 150) * 2;
        if (unit.attr.stat[部队能力_防御] > 150 and unit.troops > 8000)
            power += (unit.attr.stat[部队能力_防御] - 150);

        if (unit.attr.stat[部队能力_攻击] > 200 and unit.troops > 8000)
            power += (unit.attr.stat[部队能力_攻击] - 200) * 3;
        if (unit.attr.stat[部队能力_防御] > 200 and unit.troops > 8000)
            power += (unit.attr.stat[部队能力_防御] - 200);

        if (unit.attr.stat[部队能力_智力] > 100 and unit.troops > 8000)
            power += (unit.attr.stat[部队能力_智力] - 100) * 3;

        // 附加分。关羽基础光环+6（即光环范围武将攻守+6），分值为60；
        int target_has_halo = halo::func_光环效果(unit, 0);
        if (target_has_halo > 0)
            power += target_has_halo * 10;

        return power;
    }

    // 用于攻城器械躲避敌人的时候使用
    int cal_seiga_diff(pk::unit @unit, pk::point pos)
    {
        auto hex = pk::get_hex(pos);

        int count = 0;

        auto temp = pk::range(pos, 1, 3);
        uint ring_count = temp.length;
        for (uint i = 0; i < ring_count; ++i)
        {
            auto dst_pos = temp[i];
            auto dst_hex = pk::get_hex(dst_pos);
            if (dst_hex.has_unit)
            {
                auto dst_unit = pk::get_unit(dst_pos);
                // 兵器和不要靠近部队
                if (unit.weapon == 兵器_井阑 or unit.weapon == 兵器_投石 or unit.weapon == 兵器_木兽 or unit.weapon == 兵器_冲车)
                {
                    if (pk::is_enemy(unit, dst_unit) and pk::get_distance(pos, dst_unit.pos) == 1)
                        count -= 3;

                    if (pk::is_enemy(unit, dst_unit) and pk::get_distance(pos, dst_unit.pos) == 2)
                        count -= 2;
                }

                // 弩兵尽可能不要靠近部队
                if (unit.weapon == 兵器_弩)
                {
                    if (pk::is_enemy(unit, dst_unit) and pk::get_distance(pos, dst_unit.pos) == 1)
                        count -= 3;
                }

                // 戟兵尽可能贴近人群
                if (unit.weapon == 兵器_戟)
                {
                    if (pk::is_enemy(unit, dst_unit) and pk::get_distance(pos, dst_unit.pos) == 1)
                        count += 1;
                }
            }

            if (dst_hex.has_building)
            {
                auto dst_building = pk::get_building(dst_pos);
                // 兵器尽可能靠近城市
                if (unit.weapon == 兵器_井阑 or unit.weapon == 兵器_投石)
                {
                    if (pk::is_enemy(unit, dst_building) and pk::get_distance(pos, dst_building.pos) == 2)
                        count += 1;

                    if (pk::is_enemy(unit, dst_building) and pk::get_distance(pos, dst_building.pos) == 3)
                        count += 1;
                }

                // 近战兵器尽可能要靠近建筑
                if (unit.weapon == 兵器_木兽 or unit.weapon == 兵器_冲车)
                {
                    if (pk::is_enemy(unit, dst_building) and pk::get_distance(pos, dst_building.pos) == 1)
                        count += 2;
                }

                // 弩尽可能要远离靠近建筑
                if (unit.weapon == 兵器_弩)
                {
                    if (pk::is_enemy(unit, dst_building) and pk::get_distance(pos, dst_building.pos) == 1)
                        count -= 3;
                }
            }
        }

        return count;
    }

    // 友军分
    int get_near_unit_score(pk::unit @unit, pk::point pos)
    {
        auto hex = pk::get_hex(pos);

        int same_force_count = 0;

        auto temp = pk::range(pos, 1, 2);
        uint ring_count = temp.length;
        for (uint i = 0; i < ring_count; ++i)
        {
            auto dst_pos = temp[i];
            auto dst_hex = pk::get_hex(dst_pos);
            if (dst_hex.has_unit)
            {
                auto dst_unit = pk::get_unit(dst_pos);
                if (pk::is_own(unit, dst_unit))
                    same_force_count += 1;
                if (unit.weapon == 兵器_戟 and pk::is_enemy(unit, dst_unit))
                    same_force_count += 1;

                if (unit.weapon != 兵器_戟 and pk::is_enemy(unit, dst_unit))
                    same_force_count -= 1;
            }
        }

        int pos_score = 300 * same_force_count;

        return pos_score;
    }

    // 移动的时候,目标坐标的高度.地形之类的带来的影响
    int get_terrain_score(pk::unit @unit, pk::point pos)
    {
        auto hex = pk::get_hex(pos);
        if (hex is null or !pk::is_valid_pos(pos))
            return 0;
        pk::int_int terrain_score_data = UNIT_ATTR::main.terrain_impact(unit, pos);

        int water_score = 0;

        if (pk::get_weapon_id(unit, pos) == 兵器_走舸)
            water_score -= 10000;

        if (pk::get_weapon_id(unit, pos) > 兵器_走舸 and pk::get_tekisei(unit, 兵器_走舸) == 适性_C)
            water_score -= 5000;

        // int terrain_score = get_terrain_score(unit, pos);
        int terrain_score = terrain_score_data.first * 200 + terrain_score_data.second * 50;
        if (hex !is null and (pk::get_hex(pos).terrain == 地形_毒泉 or pk::get_hex(pos).terrain == 地形_栈道))
            terrain_score -= 10000;

        if (hex !is null and (pk::get_hex(pos).terrain == 地形_崖))
            terrain_score -= 3000;

        if (hex !is null and (pk::get_hex(pos).terrain == 地形_森))
            terrain_score -= 3000;

        int height_score = 0;
        if (hex !is null)
        {
            int height = pk::get_terrain_vertex(pk::hex_to_terrain_vertex_pos(pos) + 2).height;
            height = pk::min(height, 100);
            if (unit.weapon == 兵器_弩)
                height_score = pk::get_terrain_vertex(pk::hex_to_terrain_vertex_pos(pos) + 2).height * 150;
            else
                height_score = pk::get_terrain_vertex(pk::hex_to_terrain_vertex_pos(pos) + 2).height * 50;
        }

        int fire_score = hex !is null and hex.fire_timer > 0 ? -5000 : 0;

        return (terrain_score + height_score + fire_score + water_score);
    }

    // 获取邻近设施分
    int get_facility_score(pk::unit @unit, pk::point pos)
    {
        int nearby_facility_score = 0;

        auto temp = pk::range(pos, 1, 3);

        for (uint j = 0; j < temp.length; ++j)
        {
            auto hex = pk::get_hex(temp[j]);
            if (hex is null)
                continue;
            if (!hex.has_building)
                continue;

            auto building = pk::get_building(temp[j]);
            auto facility = pk::get_facility(building.facility);
            uint distance = pk::get_distance(building.pos, temp[j]);
            if (building.get_force_id() >= 0 and building.get_force_id() <= 46 && distance >= facility.min_range && distance <= facility.max_range)
            {
                // pk::trace(pk::format("部队{},获取设施分,{},{},势力id{},分数{}", pk::decode(pk::get_name(unit)),
                // temp[j].x, temp[j].y, building.get_force_id(), nearby_facility_score));

                // 己方光环+伤害输出的考量
                if (pk::is_own(unit, building))
                {
                    if (building.facility <= 设施_港口)
                        nearby_facility_score += 5000;
                    else if (building.facility > 设施_港口 and building.facility <= 设施_城塞)
                        nearby_facility_score += 5000;
                    else if (building.facility <= 设施_连弩楼 or building.facility == 设施_投石台)
                        nearby_facility_score += 1000;
                    else if (building.facility == 设施_军乐台)
                    {
                        if (unit.energy < 30)
                            nearby_facility_score += 3000;
                        else if (unit.energy < 50)
                            nearby_facility_score += 2000;
                        else if (unit.energy < 80)
                            nearby_facility_score += 1000;
                        else if (unit.energy < 120)
                            nearby_facility_score += 800;
                        else
                            nearby_facility_score += 0;
                    }
                    else if (building.facility == 设施_太鼓台)
                        nearby_facility_score + 500;

                    if (building.facility <= 设施_城塞 and unit.weapon == 兵器_戟 and pk::get_distance(building.pos, pos) == 2)
                        nearby_facility_score += 5000;
                }

                // 敌方输出建筑
                // 由于很多时候都是进攻姿态,实际上没必要一定要规避的地方建筑,相对来说避开能攻击的建筑就好
                if (pk::is_enemy(unit, building))
                {
                    if (building.facility <= 设施_港口 and temp[j].x == building.pos.x and temp[j].y == building.pos.y and building.hp > 3000)
                        nearby_facility_score -= building.troops / 10;
                    if (building.facility == 设施_连弩楼 or building.facility == 设施_箭楼)
                        nearby_facility_score -= 1000;
                    if (building.facility == 设施_投石台)
                        nearby_facility_score -= 2000;
                }
            }
        }
        return nearby_facility_score;
    }

    // 获取邻近设施分
    int 乱射数量(pk::unit @unit, pk::hex_object @target_object)
    {
        int num = 1;

        auto temp = pk::range(target_object.pos, 1, 1);

        for (uint j = 0; j < temp.length; ++j)
        {
            auto hex = pk::get_hex(temp[j]);
            if (hex is null)
                continue;

            if (hex.has_building and pk::is_enemy(pk::get_building(temp[j]), unit))
                num += 1;

            if (hex.has_building and pk::is_own(pk::get_building(temp[j]), unit))
                num -= 10;

            if (hex.has_unit and pk::is_enemy(pk::get_unit(temp[j]), unit))
                num++;
            if (hex.has_unit and pk::is_own(pk::get_unit(temp[j]), unit))
                num -= 5;

            {
            }
        }
        return num;
    }

    int 横扫数量(pk::unit @unit, pk::point tar_pos, pk::point move_pos)
    {
        int num = 1;

        auto temp = pk::range(tar_pos, 1, 1);

        for (uint j = 0; j < temp.length; ++j)
        {
            auto hex = pk::get_hex(temp[j]);
            if (hex is null)
                continue;

            if (hex.has_unit and pk::is_neighbor_pos(move_pos, temp[j]) and pk::is_enemy(pk::get_unit(temp[j]), unit))
                num++;

            {
            }
        }
        return num;
    }

    int 旋风数量(pk::unit @unit, pk::point move_pos)
    {
        int num = 0;

        auto temp = pk::range(move_pos, 1, 1);

        for (uint j = 0; j < temp.length; ++j)
        {
            auto hex = pk::get_hex(temp[j]);
            if (hex is null)
                continue;

            if (hex.has_unit and pk::is_enemy(pk::get_unit(temp[j]), unit))
            {
                // pk::trace(pk::format("部队:{},横扫数量:移动坐标:x{},y{},攻击对象 {}", pk::decode(pk::get_name(unit)),
                // move_pos.x, move_pos.y, pk::decode(pk::get_name(pk::get_unit(temp[j])))));
                num++;
            }
        }
        return num;
    }

    int get_near_same_force_unit(pk::unit @unit)
    {
        int count = 0;
        int force_id = unit.get_force_id();
        auto temp = pk::range(unit.pos, 1, 1);
        for (int i = 0; i < int(temp.length); i += 1)
        {
            pk::unit @target_unit = pk::get_unit(temp[i]);
            if (target_unit !is null and target_unit.get_force_id() == force_id)
                count += 1;
        }
        return count;
    }

    int get_near_diff_force_unit(pk::unit @unit, pk::point pos)
    {
        int count = 0;
        int force_id = unit.get_force_id();
        auto temp = pk::range(pos, 1, 1);
        for (int i = 0; i < int(temp.length); i += 1)
        {
            pk::unit @target_unit = pk::get_unit(temp[i]);
            if (target_unit !is null and target_unit.get_force_id() != force_id)
                count += 1;
        }
        return count;
    }

    int get_available_src_unit_count(pk::unit @unit, int range, pk::point pos)
    {
        int unit_count = 0;
        auto temp = pk::range(pos, 1, range);
        uint ring_count = temp.length;
        for (uint i = 0; i < ring_count; ++i)
        {
            auto dst_pos = temp[i];
            auto dst_hex = pk::get_hex(dst_pos);
            //  pk::trace(pk::format("1部队{},起始坐标{},{},搜索坐标{},{}", pk::decode(pk::get_name(unit)), pos.x,
            //  pos.y, dst_pos.x, dst_pos.y));

            if (dst_hex.has_unit)
            {
                // pk::trace(pk::format("2部队{},起始坐标{},{},搜索坐标{},{}", pk::decode(pk::get_name(unit)), pos.x,
                // pos.y, dst_pos.x, dst_pos.y));
                auto dst_unit = pk::get_unit(dst_pos);
                if (pk::is_own(unit, dst_unit) and dst_unit.get_id() != unit.get_id())
                {
                    if (!dst_unit.action_done)
                    {
                        // pk::trace(pk::format("3部队{},起始坐标{},{},搜索坐标{},{},得到部队{},是否已经行动{}", pk::decode(pk::get_name(unit)), pos.x, pos.y, dst_pos.x, dst_pos.y, pk::decode(pk::get_name(dst_unit)), dst_unit.action_done));

                        int fire_energy_cost = cast<pk::func205_t>(pk::get_func(205))(dst_unit, 计略_火计);
                        if (dst_unit.get_energy() >= fire_energy_cost and dst_unit.status != 部队状态_混乱 and dst_unit.status != 部队状态_伪报 and dst_unit.troops > 1000)

                            unit_count++;
                    }
                }
            }
            // pk::trace(pk::format("4部队{},起始坐标{},{},搜索坐标{},{},共有部队{}", pk::decode(pk::get_name(unit)), pos.x, pos.y, dst_pos.x, dst_pos.y, unit_count));
        }
        return unit_count;
    }

    int get_range_fireball_count(pk::unit @unit, int range, pk::point pos)
    {
        int count = 0;
        auto temp = pk::range(pos, 1, range);
        uint ring_count = temp.length;
        for (uint i = 0; i < ring_count; ++i)
        {
            auto dst_pos = temp[i];
            auto dst_hex = pk::get_hex(dst_pos);

            if (dst_hex.has_building)
            {
                auto building = pk::get_building(dst_pos);
                if (building is null)
                    pk::trace(pk::format("get_range_fireball_count xy:{},{};dst_pos:{},{}",pos.x, pos.y, dst_pos.x, dst_pos.y));
                if (building.facility == 设施_火焰种 or building.facility == 设施_业火种 or building.facility == 设施_业火球 or building.facility == 设施_火船 or building.facility == 设施_火种 or building.facility == 设施_火球 or building.facility == 设施_火焰球)
                {
                    count++;
                }
            }
            // pk::trace(pk::format("4部队{},起始坐标{},{},搜索坐标{},{},共有部队{}", pk::decode(pk::get_name(unit)), pos.x, pos.y, dst_pos.x, dst_pos.y, count));
        }
        return count;
    }

    int get_fire_seed_count(pk::unit @unit, int range, pk::point pos)
    {
        int count = 0;
        auto temp = pk::range(pos, 1, range);
        uint ring_count = temp.length;
        for (uint i = 0; i < ring_count; ++i)
        {
            auto dst_pos = temp[i];
            auto dst_hex = pk::get_hex(dst_pos);
            //  pk::trace(pk::format("1部队{},起始坐标{},{},搜索坐标{},{}", pk::decode(pk::get_name(unit)), pos.x,
            //  pos.y, dst_pos.x, dst_pos.y));

            if (dst_hex.has_building)
            {
                pk::building @trap = pk::get_building(dst_pos);
                int fire_score = 0;
                if (trap.facility == 设施_火焰种 or trap.facility == 设施_业火种)
                    count++;
            }
        }
        return count;
    }

    int get_fireball_count(pk::unit @src, const pk::point& in trap_pos, int direction, int range, bool trough_building /*原版设定，只有业火种能穿建筑*/)
    {
        int fire_score = 0;
        pk::point start_pos = trap_pos;
        if (range > 0)
        {
            for (int i = 0; i < range; ++i)
            {
                auto neighbor_pos = pk::get_neighbor_pos(start_pos, direction);
                if (!pk::is_valid_pos(neighbor_pos))
                    break;
                auto hex = pk::get_hex(neighbor_pos);
                auto hex_object = pk::get_hex_object(neighbor_pos);
                auto building = pk::get_building(neighbor_pos);
                auto unit = pk::get_unit(neighbor_pos);

                // pk::trace(pk::format("1.部队:{},火计计分,移动坐标{},{},目标坐标{},{},分数{}",
                // pk::decode(pk::get_name(src)), neighbor_pos.x, neighbor_pos.y, trap_pos.x, trap_pos.y, fire_score));

                if (building !is null)
                {
                    if (pk::is_enemy(src, hex_object))
                    {
                        if (building.facility <= 设施_根据地2 and building.facility != 设施_土垒 and building.facility != 设施_石壁)
                        {
                            fire_score += 100;
                            if (building.facility == 设施_都市)
                                fire_score += 100;
                        }
                    }

                    else if (pk::is_own(src, hex_object))
                        fire_score -= 200;
                }

                if (unit !is null)
                {
                    //  pk::trace(pk::format("2.部队:{},火计计分,移动坐标{},{},目标坐标{},{},分数{}",
                    //  pk::decode(pk::get_name(src)), neighbor_pos.x, neighbor_pos.y, trap_pos.x, trap_pos.y,
                    //  fire_score));

                    int dst_power = get_unit_atk_power(unit);
                    if (hex.terrain == 地形_森)
                        dst_power = int(dst_power * 1.6);
                    if (hex.terrain == 地形_草地)
                        dst_power = int(dst_power * 1.2);
                    if (pk::is_enemy(src, hex_object))
                    {
                        fire_score += dst_power;
                    }

                    else if (pk::is_own(src, hex_object))
                        fire_score -= int(100 + dst_power) * 2;
                }

                if (hex.has_building && !trough_building)
                    break;

                start_pos = neighbor_pos; // 基于邻近寻找下一个邻近
            }
        }
        // pk::trace(pk::format("3.部队:{},火计计分,移动坐标{},{},方向{},分数{}", pk::decode(pk::get_name(src)),
        // trap_pos.x, trap_pos.y, direction,fire_score));

        return fire_score;
    }

    // 0非保护期，1相对保护期，2绝对保护期
    int get_保护期_type()
    {
        int elapsed_months = pk::get_elapsed_months();

        if (pk::get_scenario().difficulty < 难易度_超级)
            return (elapsed_months < 6 ? 2 : 0);
        else
        {
            int reduce_month = ch::is_随机剧本() ? 1 : 0;
            int 绝对保护期 = 2 - reduce_month;
            int 相对保护期 = 6 - reduce_month;

            if (elapsed_months < 绝对保护期)
                return 2;
            else if (elapsed_months < 相对保护期)
            {
                // bool 有机可乘 = is_有机可乘(src_base_id);

                // // 2-6月作为相对保护期，如果符合条件，概率出征？
                // if (!有机可乘)
                return 1;
            }
        }
        return 0;
    }

    int get_有机可乘_base_id(int src_id)
    {
        // 只判断城市
        if (!pk::is_valid_city_id(src_id))
            return -1;
        auto src_city = pk::get_city(src_id);
        int src_force_id = src_city.get_force_id();
        auto src_troops = src_city.troops;
        int dst_id = -1;
        for (int i = 0; i < 城市_末; ++i)
        {
            if (src_id == i)
                continue;
            auto dst_city = pk::get_city(i);

            // 玩家城市才会速攻，才需要判断
            if (!dst_city.is_player())
                continue;
            if (!pk::is_enemy(src_city, dst_city))
                continue;
            if (pk::get_building_distance(src_id, i) > 1) // 距离太远不管
                continue;
            int dst_troops = dst_city.troops;
            //统计领地内所有部队
            for (int j = 0; j < 部队_末; j++)
            {
                auto unit = pk::get_unit(j);
                if (!pk::is_alive(unit))
                    continue;
                if (unit.get_force_id() != src_force_id)
                    continue;
                if (pk::get_building_id(unit.pos) != src_id)
                    continue;
                dst_troops += unit.troops;             
            }

            if (dst_troops >= 8000)
                continue;
            if (dst_troops*4 >= src_troops)
                continue;
            dst_id = i;
        }
        return dst_id;
    }

    // 下方两个函数时core2内修复ai部队远期任务函数的展示，在cpp内不被调用
    void set_ai_table_unit(int unit_id, int force_id, int deploy_type, int deploy_target)
    {
        auto scenario_ai_table_unit = pk::get_scenario().stat.unit[unit_id];
        scenario_ai_table_unit.deploy_type = deploy_type;
        scenario_ai_table_unit.deploy_target = deploy_target;
        scenario_ai_table_unit.force = force_id;
    }

    void set_ai_deploy_info(pk::unit@ unit, pk::com_march_cmd_info& info, int deploy_type = -1, int deploy_target = -1)
    {
        // 主要通过order和target_pos推断
        int force_id = unit.get_force_id();
        auto target_pos = info.target_pos; // 部队任务的target_pos不一定会设置，除了建设任务和移动任务的

        // 1.建筑设施对应的是设施坐标，任务是设置，所以出征类型是设置
        if (unit.order == 部队任务_设置)
        {
            deploy_type = 部队出征类型_建设;
            deploy_target = unit.get_service_id(); // 部队所属据点
        }
        else
        {

            // 2.运输直接通过部队类型判断
            if (unit.type == 部队类型_运输)
            {
                deploy_type = 部队出征类型_运输;
                deploy_target = unit.target; // 运输部队，任务目标坐标为空，使用任务目标
            }
            else
            {
                auto hex = pk::get_hex(target_pos);
                if (hex is null)
                {
                    pk::trace("剩余情况，地格为空");
                }
                else
                {
                    // 3.迎击对应的是敌方部队坐标，目标是己方据点，长期任务是防御
                    if (hex.has_unit)
                    {
                        deploy_type = 部队出征类型_防御;
                        deploy_target = unit.get_service_id(); // 部队所属据点
                    }
                    else if (hex.has_building)
                    {
                        auto target_building = hex.get_building();
                        int target_building_id = target_building.get_id();
                        if (pk::is_valid_base_id(target_building_id))
                        {
                            // 4.援军对应的战斗中的据点，根据敌友关系确定出征类型
                            // 5.增强出征对应的是敌方据点坐标，出征类型为攻击
                            if (pk::is_enemy(force_id, target_building.get_force_id()))
                            {
                                deploy_type = 部队出征类型_攻击;
                                deploy_target = target_building_id;
                            }
                            else
                            {
                                deploy_type = 部队出征类型_防御;
                                deploy_target = target_building_id;
                            }
                        }
                        else
                        {
                            // 6.据点周围防御是敌方建筑坐标，任务为攻击，出征类型为防御，长期目标为己方据点
                            deploy_type = 部队出征类型_防御;
                            deploy_target = unit.get_service_id(); // 部队所属据点
                        }
                    }
                }
            }
        }
        set_ai_table_unit(unit.get_id(), force_id, deploy_type, deploy_target);
    }

    // 因多线程处理问题，故将此函数调整后搬运至core2，此处不再使用
    // int command(pk::com_march_cmd_info& info, int deploy_type, int deploy_target)
    // {
    //  pk::march_cmd_info march_cmd;
    //  march_cmd.member[0] = info.member[0];
    //  march_cmd.member[1] = info.member[1];
    //  march_cmd.member[2] = info.member[2];

    //  @march_cmd.base = @info.base;
    //  march_cmd.type = info.type;
    //  march_cmd.food = info.food;
    //  march_cmd.gold = info.gold;
    //  march_cmd.troops = info.troops;
    //  for (uint i = 0; i < 兵器_末; i++)
    //  {
    //      march_cmd.weapon_id[i] = info.weapon_id[i];
    //      march_cmd.weapon_amount[i] = info.weapon_amount[i];
    //  }
    //  int unit_id = pk::command(march_cmd);
    //  pk::unit @unit = pk::get_unit(unit_id);
    //  if (pk::is_alive(unit))
    //  {
    //      int unit_order = info.order;
    //      if (unit_order > 0 && unit_order < 13)
    //      {
    //          pk::set_order(unit, unit_order, info.target_pos, info.target);
    //          if (unit.type == 部队类型_运输)
    //              unit.set_flags6(info.flag6);//可能是部队是否是运输队的标记，但感觉有些重复呀
    //          /////////////////////////////额外添加的内容///////////////////////////////////
    //          set_ai_table_unit(unit_id, unit.get_force_id(), deploy_type, deploy_target);
    //          ////////////////////////////////////////////////////////////////////////////
    //          if (!pk::run_order(unit)) // 无法执行任务，意味着出征失败？
    //          {
    //              /////////////////////////////额外添加的内容///////////////////////////////////
    //              set_ai_table_unit(unit_id, -1, -1, -1);//重置
    //              ////////////////////////////////////////////////////////////////////////////
    //              int district_id = info.kyoten.get_district_id();
    //              auto district = pk::get_district(district_id);
    //              if (pk::is_alive(district)) // 返还消耗行动力
    //              {
    //                  int ap_cost = pk::get_military_order_ap_cost(info.kyoten);
    //                  pk::add_ap(district, ap_cost);
    //              }
    //              pk::enter(info.kyoten, unit);
    //              for (int i = 0; i < 3; ++i)
    //              {
    //                  int person_id = info.member[i];
    //                  auto person = pk::get_person(person_id);
    //                  if (pk::is_alive(person))
    //                      pk::set_action_done(person, false);
    //              }
    //              unit_id = -1;
    //          }
    //      }
    //  }
    //  return unit_id;
    // }

    //////////////////////////////////////////部队指挥相关函数///////////////////////////////////////////////
    void conduct_action(pk::unit@ unit, pk::action_info& info)
    {
        pk::unit_select(unit);
        if (info.type < 8)
        {
            pk::conduct_action(info);
        }
        else if (info.type == 8) // 额外加的部队菜单的动作
        {
            conduct_unit_action_8(unit, info);
        }
        pk::unit_unselect();
    }

    bool conduct_unit_action_8(pk::unit@ unit, pk::action_info& info)
    {
        if (info.type == 8) // 在原type id上扩展
        {
            switch (info.action_id)
            {
                case UNIT_COMMAND_DISBAND:
                    return conduct_action_解散(unit, info);
                case UNIT_COMMAND_MERGE:
                    return conduct_action_合并(unit, info);
                case UNIT_COMMAND_RECRUIT:
                    return conduct_action_招募乡勇(unit, info);
                case UNIT_COMMAND_REPLACEMENT:
                    return conduct_action_换帅(unit, info);
                case UNIT_COMMAND_FORCED_MARCH:
                    return conduct_action_强行军(unit, info);
                default:
                    break;
            }
        }
        return false;
    }

    bool conduct_action_解散(pk::unit@ unit, pk::action_info& info)
    {
        pk::say(pk::encode("解散部队"), pk::get_person(unit.leader));
        ch::add_troops(unit, -int(unit.troops), false, 102); // 以全逃兵形式实现
        if (unit.troops <= 0)
            pk::kill(unit);
        return true;
    }

    bool conduct_action_合并(pk::unit@ unit, pk::action_info& info)
    {
        pk::unit@ target_unit = pk::get_unit(info.target_pos);
        pk::person@ target_leader = pk::get_person(target_unit.leader);

        // 执行部队的音效应该在移动后
        if (pk::is_in_screen(info.move_pos))
        {
            pk::event::play_se(0x39, info.move_pos);
            // pk::wait(1, 1000);
        }

        int troops_re_org = pk::min(unit.troops, (pk::get_max_troops(target_unit) - target_unit.troops));
        int energy_re_org = ((troops_re_org * unit.energy) + (target_unit.troops * target_unit.energy)) / (troops_re_org + target_unit.troops);

        int food_re_org = pk::min(unit.food, (2 * troops_re_org));

        // 执行部队的兵和粮减少
        ch::add_troops(unit, -troops_re_org, true); // 我方部队减兵力
        pk::add_food(unit, -food_re_org, true);

        if (unit.troops == 0)
        {
            pk::say(pk::encode("我军部队解散."), pk::get_person(unit.leader));
            pk::list<pk::person@> person_list = pk::get_person_list(pk::get_location_id(unit), pk::mibun_flags(身份_俘虏));
            pk::kill(unit);
            for (int i = 0; i < int(person_list.count); i += 1)
            {
                pk::person@ person = person_list[i];
                pk::set_prisoner(person, target_leader);
            }
        }
        else
        {
            pk::say(pk::encode("兵力已达到满编制."), pk::get_person(unit.leader));
        }

        ch::add_troops(target_unit, troops_re_org, true); // 目标部队加兵力
        pk::say(pk::encode("从现在开始听我指挥"), target_leader);
        pk::add_food(target_unit, food_re_org, true);
        pk::add_energy(target_unit, (energy_re_org - target_unit.energy), true);

        if (pk::is_in_screen(target_unit.pos))
            pk::create_effect(0x4c, target_unit.pos);

        // 행동완료
        ch::set_unit_action_done(unit);
        return true;
    }

    bool conduct_action_招募乡勇(pk::unit@ unit, pk::action_info& info)
    {
        int GOLD_COST_招募乡勇 = 300; // 以后可以考虑直接放全局常量
        pk::unit@ target_unit = pk::get_unit(info.target_pos);

        // 실행 부대 계략 실행 음성 효과, 실행/대상부대 대화
        if (pk::is_in_screen(info.move_pos))
        {
            pk::play_voice(0x37, pk::get_person(unit.leader)); // 음성 : 진정
            pk::event::play_se(0x39, info.move_pos);
            pk::create_effect(0x4a, info.move_pos); // 효과: 기력상승(빨강)
        }
        // 실행 부대 소지금 감소, 병력 회복
        pk::say(pk::encode("招募乡勇参与战斗吧!"), pk::get_person(unit.leader));
        pk::add_gold(unit, -GOLD_COST_招募乡勇, true);

        ch::add_troops(target_unit, (GOLD_COST_招募乡勇 / 40 * pk::get_person(unit.leader).stat[武将能力_魅力]),
                       true); // 治疗伤员得换一种实现形式，注意

        // 기교점수
        ch::add_tp(pk::get_force(unit.get_force_id()), 20, info.target_pos);
        // 능력경험치
        pk::add_stat_exp(unit, 武将能力_魅力, 4);
        // 공적
        pk::add_kouseki(unit, 100);

        // 행동완료
        ch::set_unit_action_done(unit);

        return true;
    }

    bool conduct_action_换帅(pk::unit@ unit, pk::action_info& info)
    {
        // 주장/부장 리스트
        pk::person@ p0 = pk::get_person(unit.member[0]);
        pk::person@ p1 = pk::get_person(unit.member[1]);
        pk::person@ p2 = pk::get_person(unit.member[2]);

        pk::list<pk::person@> member_list;
        if (pk::is_alive(p0))
            member_list.add(p0);
        if (pk::is_alive(p1))
            member_list.add(p1);
        if (pk::is_alive(p2))
            member_list.add(p2);

        // 지휘병력 확인
        int cmd_old = pk::get_command(p0);
        int cmd_new;

        // 무장 선택
        bool confirm = false;
        pk::list<pk::person@> leader_sel;
        int leader_id;
        pk::person@ leader;
        string leader_name;
        while (!confirm)
        {
            leader_sel = pk::person_selector(pk::encode("选择主将"), pk::encode("选择部队的主将."), member_list, 1, 1);
            if (leader_sel.count == 0)
            {
                pk::set_action_done(unit, false);
                return false; // 취소 종료
            }

            leader_id = leader_sel[0].get_id(); // 선택한 무장번호
            if (leader_id == unit.member[0])
            {
                pk::message_box(pk::encode("未变更主将"));
            }
            else
            {
                @leader = pk::get_person(leader_id);
                leader_name = pk::decode(pk::get_name(leader));
                cmd_new = pk::get_command(leader);
                confirm = pk::yes_no(pk::encode(pk::format("是否选择\x1b[1x{}\x1b[0x作为新的主将?\n(部队最高指挥兵力从\x1b[1x{}\x1b[0x变成\x1b[1x{}\x1b[0x)", leader_name, cmd_old, cmd_new)));
            }
        }

        // 주장/부장 무장ID swap
        if (leader_id == unit.member[2])
        {
            unit.member[2] = unit.member[0];
        }
        else if (leader_id == unit.member[1])
        {
            unit.member[1] = unit.member[0];
        }
        unit.member[0] = leader_id;
        unit.update();

        // 새로운 주장의 대화표시
        if (pk::is_in_screen(info.move_pos))
        {
            pk::say(pk::encode(pk::format("从现在开始由我\x1b[1x{}\x1b[0x指挥", leader_name)), leader);
        }

        // 지휘병력 초과 시 부대 병력 조정
        if (int(unit.troops) > int(cmd_new))
            ch::add_troops(unit, int(unit.troops - cmd_new), true, 102); // 兵力超过减兵需要另一种模式
        // 행동완료
        ch::set_unit_action_done(unit);
        return true;
    }

    bool conduct_action_强行军(pk::unit@ unit, pk::action_info& info)
    {
        float MOVEMENT_强行军 = 0.6f;        // 以后可以考虑直接放全局常量
        pk::point dst_pos = info.target_pos; // 这里得考虑下用target_pos好还是move_pos
        // 추가 이동력 설정
        int movement = int(MOVEMENT_强行军 * unit.attr.stat[部队能力_移动]);
        int cost_sum = 0; // 총 이동 cost 더하기

        // 부대 위치 지형
        pk::hex@ hex = pk::get_hex(unit.pos);
        int terrain_id = hex.terrain;
        // 부대 병과
        int weapon_id = pk::is_water_terrain_id(terrain_id) ? pk::get_sea_weapon_id(unit) : pk::get_ground_weapon_id(unit);
        pk::equipment@ equipment = pk::get_equipment(weapon_id);

        // 목표지점까지 이동 경로 획득
        array<pk::point> steps;
        // 중간이동지점
        auto paths = pk::get_path(unit, unit.pos, dst_pos);

        // 중간이동지점
        for (int i = 0; i < int(paths.length); i++)
        {
            @hex = pk::get_hex(paths[i]);
            terrain_id = hex.terrain;
            weapon_id = pk::is_water_terrain_id(terrain_id) ? pk::get_sea_weapon_id(unit) : pk::get_ground_weapon_id(unit);
            @equipment = pk::get_equipment(weapon_id);

            steps.insertLast(paths[i]); // 중간이동지점 추가
            if (i > 0)
                cost_sum += equipment.movement_cost[terrain_id];
        }

        // 최종이동지점
        @hex = pk::get_hex(dst_pos);
        terrain_id = hex.terrain;
        weapon_id = pk::is_water_terrain_id(terrain_id) ? pk::get_sea_weapon_id(unit) : pk::get_ground_weapon_id(unit);
        @equipment = pk::get_equipment(weapon_id);

        steps.insertLast(dst_pos); // 최종이동지점 추가
        cost_sum += equipment.movement_cost[terrain_id];

        // 부대 강행군 실행
        if (steps.length != 0)
        {
            // 실행 부대 계략 실행 음성 효과
            if (pk::is_in_screen(info.move_pos))
            {
                // pk::event::play_se(0x39, src_pos_);
                // pk::create_effect(0x3a, src_pos_);
                switch (pk::rand(2))
                {
                    case 0:
                        pk::play_voice(0x1A, pk::get_person(unit.leader));
                        break; // 음성 : 전투_이동
                    case 1:
                        pk::play_voice(0x1B, pk::get_person(unit.leader));
                        break; // 음성 : 전투_이동
                }
            }

            pk::say(pk::encode("加紧赶路!"), pk::get_person(unit.leader));

            // [이동경로상 이동 cost] x 50%] 만큼 기력 소모
            pk::add_energy(unit, -int(0.50f * cost_sum), true);
            // 병력의 5% x [이동경로상 이동 cost]/[총 이동력] 만큼 병력 이탈
            ch::add_troops(unit, -int(0.05f * unit.troops * cost_sum / movement), true,
                           101); // 强行军损伤的伤兵和逃兵可能得其他模式

            if (unit.type == 部队类型_运输)
            {
                // 损耗各类物资
                // 金
                if (unit.gold > 1)
                    pk::add_gold(unit, -int(0.1f * unit.gold), true);
                // 兵粮
                if (unit.food > 1)
                    pk::add_food(unit, -int(0.1f * unit.food), true);
                // 各类兵器
                for (int i = 0; i < 兵器_末; ++i)
                {
                    if (unit.stock[i].amount > 1)
                        unit.stock[i].amount -= int(0.1f * unit.stock[i].amount);
                }
            }
            pk::move(unit, steps); // 전체경로 일괄이동
        }

        // 행동완료
        ch::set_unit_action_done(unit);

        return true;
    }

    // ------------------ 指挥end ----------------------

    // ----------------- AI--------------
    int base_range_enemy_troops_from_player(pk::building@ building, int self_distance)
    {
        int enemy_troops = 0;
        pk::list<pk::unit@> unit_list = pk::get_unit_list();
        pk::point building_pos = building.get_pos();
        for (int i = 0; i < unit_list.count; i++)
        {
            pk::unit@ unit0 = unit_list[i];
            if (!pk::is_alive(unit0))
                continue;
            if (pk::is_enemy(unit0, building) and unit0.is_player())
            {
                int id = pk::get_building_id(unit0.pos);
                if (id == building.get_id())
                    enemy_troops += unit0.troops;
            }
        }

        return enemy_troops;
    }
    bool is_valid_routepath_2_distance(int src, int dst, int force_id, bool use_cliffroad = false)
    {
        if (pk::get_building_distance(src, dst) >= 5)
            return false;
        // 第一层搜索
        for (int i = 0; i < 6; i++)
        {
            int neighbor_1 = pk::get_neighbor_area_building(src, i);
            int route_1 = pk::get_neighbor_area_route(src, i);
            if (pk::is_valid_base_id(neighbor_1))
            {
                if (neighbor_1 == dst and (use_cliffroad or route_1 != 路径_栈道))
                {
                    return true;
                }
                // 第二层搜索
                else if (pk::get_building(neighbor_1).get_force_id() == force_id)
                {
                    for (int j = 0; j < 6; j++)
                    {
                        int neighbor_2 = pk::get_neighbor_area_building(neighbor_1, j);
                        int route_2 = pk::get_neighbor_area_route(neighbor_1, j);
                        if (pk::is_valid_base_id(neighbor_2) and neighbor_2 == dst and (use_cliffroad or route_2 != 路径_栈道))
                        {
                            return true;
                        }
                    }
                }
            }
        }
        return false;
    }
    bool is_valid_routepath(int src, int dst, int force_id, bool use_cliffroad = false)
    {
        if (pk::get_building_distance(src, dst) >= 5) // 不是base_building时会返回-1，即false
            return false;
        // pk::info("打印时间1:");
        // 第一层搜索
        for (int i = 0; i < 6; i++)
        {
            int neighbor_1 = pk::get_neighbor_area_building(src, i);
            int route_1 = pk::get_neighbor_area_route(src, i);
            if (pk::is_valid_base_id(neighbor_1))
            {
                if (neighbor_1 == dst and (use_cliffroad or route_1 != 路径_栈道))
                {
                    return true;
                }
                // 第二层搜索
                else if (pk::get_building(neighbor_1).get_force_id() == force_id)
                {
                    for (int j = 0; j < 6; j++)
                    {
                        int neighbor_2 = pk::get_neighbor_area_building(neighbor_1, j);
                        int route_2 = pk::get_neighbor_area_route(neighbor_1, j);
                        if (pk::is_valid_base_id(neighbor_2))
                        {
                            if (neighbor_2 == dst and (use_cliffroad or route_2 != 路径_栈道))
                            {
                                return true;
                            }
                            // 第三层搜索
                            else if (pk::get_building(neighbor_2).get_force_id() == force_id)
                            {
                                for (int k = 0; k < 6; k++)
                                {
                                    int neighbor_3 = pk::get_neighbor_area_building(neighbor_2, k);
                                    int route_3 = pk::get_neighbor_area_route(neighbor_2, k);
                                    if (pk::is_valid_base_id(neighbor_3) and neighbor_3 == dst and (use_cliffroad or route_3 != 路径_栈道))
                                    {

                                        return true;
                                    }
                                    // 第4层搜索
                                    else if (pk::get_building(neighbor_3).get_force_id() == force_id and false) // 暂时关闭4层搜索,提高性能
                                    {
                                        for (int m = 0; m < 6; m++)
                                        {
                                            int neighbor_4 = pk::get_neighbor_area_building(neighbor_3, m);
                                            int route_4 = pk::get_neighbor_area_route(neighbor_3, m);
                                            if (pk::is_valid_base_id(neighbor_4) and neighbor_4 == dst and (use_cliffroad or route_4 != 路径_栈道))
                                            {

                                                return true;
                                            }
                                            // 第5层搜索
                                            else if (pk::get_building(neighbor_4).get_force_id() == force_id)
                                            {
                                                for (int n = 0; n < 6; n++)
                                                {
                                                    int neighbor_5 = pk::get_neighbor_area_building(neighbor_4, n);
                                                    int route_5 = pk::get_neighbor_area_route(neighbor_4, n);
                                                    if (pk::is_valid_base_id(neighbor_5) and neighbor_5 == dst and (use_cliffroad or route_5 != 路径_栈道))
                                                    {

                                                        return true;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        // pk::info("打印时间2:");
        return false;
    }
    int able_attack_troops(pk::building@ building, pk::building@ dst)
    {
        int src_id = building.get_id();
        int dst_id = dst.get_id();
        pk::force@ src_force = pk::get_force(building.get_force_id());
        pk::force@ dst_force = pk::get_force(dst.get_force_id());

        int 指向本城的运输兵力 = 0;
        int 本城建设部队 = 0;
        int 本城伤兵 = ch::get_base_p(building.get_id()).wounded;
        // 由于攻击目标城市,因此防御压力减少了
        int 指向城市的兵力影响 = pk::min(50000, pk::get_max_marchable_troops(dst)) / 5;

        pk::list<pk::unit@> unit_list = pk::get_unit_list(src_force);
        for (int i = 0; i < unit_list.count; i++)
        {
            pk::unit@ unit = unit_list[i];
            if (!pk::is_alive(unit))
                continue;
            if (unit.get_force_id() != building.get_force_id())
                continue;

            if (unit.type == 部队类型_运输 and unit.target == dst.get_id() and pk::is_valid_base_id(unit.target) and unit.target < 城市_末)
            {
                指向本城的运输兵力 += unit.troops;
            }

            if (pk::get_scenario().stat.unit[unit.get_id()].deploy_type == 部队出征类型_建设 and pk::get_building_id(unit.pos) == src_id)
            {
                本城建设部队 += unit.troops;
            }
        }

        int 留存兵力 = ai::retained_troops[src_id];
        // 小城攻打所属大城的时候,留存兵力可以大幅降低(因为之前为了防守拉得很高)
        if (!dst.is_player() and building.get_id() >= 城市_末 and pk::is_enemy(pk::get_city(pk::get_city_id(building.pos)), building) and pk::get_city_id(building.pos) == dst_id)
            留存兵力 /= 3;

        int 可出征兵力 = pk::get_troops(building) - pk::max(3000, 留存兵力 - 本城伤兵 - 本城建设部队);

        int 总兵装 = pk::get_weapon_amount(building, 1) + pk::get_weapon_amount(building, 2) + pk::get_weapon_amount(building, 3) + pk::get_weapon_amount(building, 4);
        int 可用人数 = able_battle_person_attack(building);
        float 粮草需求倍率 = 1.5;
        if (building.is_player())
            粮草需求倍率 = 2.5;

        可出征兵力 = pk::min(可出征兵力, 可用人数 * 8000, 总兵装 - 10000, int(int(pk::get_food(building) / 粮草需求倍率)));

        // if (调试模式.v)
        //    pk::trace(pk::format("{},可出征兵力:{},留存兵力{},总兵装:{},可用人数:{},粮草限定:{}", src_name,
        //    可出征兵力, ai::retained_troops[src_id], 总兵装 - 10000, 可用人数, int(pk::get_food(building) /
        //    粮草需求倍率)));

        return 可出征兵力;
    }

    int able_defence_troops(pk::building@ building)
    {
        int 防御兵力 = int(pk::get_max_marchable_troops(building)) + ch::base_spec_troops(building) / 2;
        int 总兵装 = pk::get_weapon_amount(building, 1) + pk::get_weapon_amount(building, 2) + pk::get_weapon_amount(building, 3) + pk::get_weapon_amount(building, 4);
        int 可用人数 = able_battle_person_defence(building);
        防御兵力 = pk::min(防御兵力, 可用人数 * 10000 + pk::get_troops(building) / 3, 总兵装 - 10000);
        防御兵力 = pk::max(防御兵力, pk::get_troops(building) / 2 + ch::base_spec_troops(building) / 3);

        return 防御兵力;
    }

    int get_neighbor_player_base(pk::building@ building)
    {
        if (building.get_id() >= 据点_末)
            return 0;
        int count = 0;
        for (int base_id = 0; base_id < 据点_末; base_id++)
        {
            pk::building@ building0 = pk::get_building(base_id);
            if (pk::get_building_distance(building.get_id(), base_id) != 1)
                continue;
            if (building0.is_player() and base_id < 城市_末)
                count += 1;
            else if (building0.is_player() and base_id >= 城市_末)
                count += 1;
        }
        return count;
    }

    int get_attacking_near_enemy_base(pk::ai_context@ context, pk::building@ building)
    {
        int building_id = building.get_id();

        if (pk::is_valid_base_id(building_id))
        {
            if (pk::is_valid_city_id(building_id))
            {
                pk::city@ city = pk::get_city(building_id);
                // 确认邻近城市为目标城市，满足条件执行破坏指令
                for (int i = 0; i < context.deploy_count; ++i)
                {
                    if (context.deploy[i].type == 1) // 类型1为攻击
                    {
                        int target = context.deploy[i].target;
                        if (pk::is_neighbor_city(city, target))
                            return target;
                    }
                }
            }
            else
            {
                // 确认邻近城市为目标城市，满足条件执行破坏指令
                for (int i = 0; i < context.deploy_count; ++i)
                {
                    if (context.deploy[i].type == 1) // 类型1为攻击
                    {
                        int target = context.deploy[i].target;
                        if (pk::is_neighbor_base(building_id, target))
                            return target;
                    }
                }
            }
        }
        return -1;
    }

    int able_battle_person_attack(pk::building@ building)
    {
        auto person_list = get_able_battle_person_attack_list(building);
        return person_list.count;
    }

    int get_person_best_tekisei(pk::person@ person)
    {
        int best_tekisei = 0;
        for (int i = 0; i < 兵器_末; ++i)
        {
            if (person.tekisei[pk::equipment_id_to_heishu(i)] > best_tekisei)
                best_tekisei = person.tekisei[pk::equipment_id_to_heishu(i)];
        }
        return best_tekisei;
    }

    pk::list<pk::person@> get_able_battle_person_attack_list(pk::building@ building)
    {
        pk::list<pk::person@> list;
        if (!pk::is_alive(building)) // 排除空指针
            return list;
        if (!building.is_kyoten()) // 非据点不存武将
            return list;
        int location_id = building.get_id();
        int ref_troops = ai::retained_troops[location_id];
        for (int i = 0; i < 武将_末; ++i)
        {
            auto person = pk::get_person(i);
            if (!pk::is_alive(person))
                continue;
            if (person.location != location_id)
                continue;
            if (!pk::check_mibun(person, 身份标记_一般以上))
                continue;
            if (!pk::can_order(person)) // 其实包括is_alive
                continue;
            if (battle_person_attack(person, building, ref_troops))
                list.add(person);
        }

        return list;
    }

    int able_battle_person_attack_2(pk::building@ building, int ref_troops)
    {
        auto person_list = pk::get_idle_person_list(building);

        if (person_list.count == 0)
            return 0;
        int able_person = 0;
        for (int i = 0; i < person_list.count; i++)
        {
            pk::person@ person = person_list[i];
            if (person.action_done)
                continue;

            if (battle_person_attack(person, building, ref_troops))
                able_person++;
        }

        return able_person;
    }

    int able_battle_person_defence(pk::building@ building)
    {
        auto person_list = get_able_battle_person_defence_list(building);
        return person_list.count;
    }

    pk::list<pk::person@> get_able_battle_person_defence_list(pk::building@ building)
    {
        pk::list<pk::person@> list;
        if (!pk::is_alive(building)) // 排除空指针
            return list;
        if (!building.is_kyoten()) // 非据点不存武将
            return list;
        int location_id = building.get_id();
        for (int i = 0; i < 武将_末; ++i)
        {
            auto person = pk::get_person(i);
            if (!pk::is_alive(person))
                continue;
            if (person.location != location_id)
                continue;
            if (!pk::check_mibun(person, 身份标记_一般以上))
                continue;
            if (!pk::can_order(person)) // 其实包括is_alive
                continue;
            if (person.stat[武将能力_统率] + person.stat[武将能力_武力] / 2 + person.stat[武将能力_智力] / 2 < 80)
                continue;
            if (get_person_best_tekisei(person) < 适性_B)
                continue;
            list.add(person);
        }

        return list;
    }

    int normal_calc_reserve_person_count(int building_id)
    {
        auto idle_person_list = pk::get_idle_person_list(pk::get_building(building_id));
        auto person_list = pk::get_person_list(pk::get_building(building_id), pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般));
        int min_count = ((building_id < 城市_末) ? 5 : 3);

        // 战斗据点
        if (enemy_troop_base_range(pk::get_building(building_id)) > 0)
        {
            if (building_id < 城市_末)
                min_count += 5;
            else
                min_count += 3;
        }

        // 危险据点
        else if (neibor_enemy_base_count(pk::get_building(building_id), 1) >= 3)
        {
            if (building_id < 城市_末)
                min_count += 3;
            else
                min_count += 2;
        }

        // 前线据点
        else if (neibor_enemy_base_count(pk::get_building(building_id), 1) >= 1)
        {
            if (building_id < 城市_末)
                min_count += 1;
            else
                min_count += 0;
        }
        return min_count;
    }
     bool battle_person_attack(pk::person@ person, pk::building@ building, int ref_troops)
    {
        int 最佳适性 = get_person_best_tekisei(person);

        // pk::trace(pk::format("0武将{},ref_troops{}", pk::decode(pk::get_name(person)),ref_troops));

        if (person.action_done)
            return false;

        //   pk::trace(pk::format("1武将{},ref_troops{}", pk::decode(pk::get_name(person)),ref_troops));

        // 统率<50就不要出去了 筑城可以出去
        if (person.stat[武将能力_统率] < 50 and !ch::has_skill(person, 特技_筑城))
            return false;

        // pk::trace(pk::format("2武将{},ref_troops{}", pk::decode(pk::get_name(person)),ref_troops));

        // 当可出征兵力大于6万,且武将明显不足,此时使用更宽松的条件
        if (pk::get_troops(building) - ref_troops > 30000)
        {
            // 统率>60,或者武力>70,或者智力>75都可以出征,或者是适性为B和以上都可以出征(只要统率大于50)
            // 如果统率+武力/2+智力/2能大于100 也可以考虑 说明可能每个项都不差 但是擦着过,比如统率53,武力55,智力40
            if (person.stat[武将能力_统率] < 60 and !ch::has_skill(person, 特技_筑城) and person.stat[武将能力_武力] < 70 and person.stat[武将能力_智力] < 80 and 最佳适性 <= 适性_A and person.stat[武将能力_统率] + person.stat[武将能力_武力] / 2 + person.stat[武将能力_智力] / 2 < 100)
                return false;
        }

        // 正常情况,使用标准条件
        else
        {
            // 统率>65,或者武力>75,或者智力>80都可以出征,或者是适性为A和以上都可以出征(只要统率大于50)
            // 如果统率+武力/2+智力/2能大于120 也可以考虑 说明可能每个项都不差 但是擦着过,比如统率59,武力56,智力63
            if (person.stat[武将能力_统率] < 65 and !ch::has_skill(person, 特技_筑城) and person.stat[武将能力_武力] < 75 and person.stat[武将能力_智力] < 80 and 最佳适性 <= 适性_A and person.stat[武将能力_统率] + person.stat[武将能力_武力] / 2 + person.stat[武将能力_智力] / 2 < 120)
                return false;
        }

        // pk::trace(pk::format("3武将{},ref_troops{}", pk::decode(pk::get_name(person)),ref_troops));

        // 弱势君主自己不出征
        if (pk::get_kunshu_id(person) == person.get_id() and person.stat[武将能力_统率] + person.stat[武将能力_武力] / 2 + person.stat[武将能力_智力] / 2 < 100)
            return false;

        // pk::trace(pk::format("4武将{},ref_troops{}", pk::decode(pk::get_name(person)),ref_troops));

        return true;
    }

    pk::int_int get_mid_base_id(int src, int dst)
    {
        int temp_id = -1;
        int route_type = -1;
        if (pk::get_building_distance(src, dst) == 1)
            return pk::int_int(dst, pk::get_neighbor_area_route(src, dst));
        if (pk::get_building_distance(src, dst) > 2)
            return pk::int_int(-1, -1);

        for (int i = 0; i < 6; i++)
        {
            int neighbor_base_id = pk::get_neighbor_area_building(src, i);
            if (pk::is_valid_base_id(neighbor_base_id))
            {
                if (neighbor_base_id == dst)
                    return pk::int_int(dst, pk::get_neighbor_area_route(src, i));
                int base_distance = pk::get_building_distance(neighbor_base_id, dst);
                if (base_distance == 1 and pk::get_building(neighbor_base_id).get_force_id() == pk::get_building(src).get_force_id())
                {
                    temp_id = neighbor_base_id;
                    route_type = pk::get_neighbor_area_route(src, i);
                }
            }
        }
        return pk::int_int(temp_id, route_type);
    }

    pk::int_int get_building_around_selfattack_enemy_power(pk::building@ dst, pk::force@ force)
    {
        int def_enemy_power = 0;
        int atk_self_power = 0;
        pk::array<pk::unit@> arr_unit = pk::list_to_array(pk::get_unit_list());
        for (int i = 0; i < int(arr_unit.length); i++)
        {
            pk::unit@ unit = arr_unit[i];
            int unit_id = unit.get_id();

            if (unit_id == -1)
                continue;
            // 考虑城市范围内和周围5格所有敌军(以防止城市在边缘)
            if (pk::get_building_id(unit.pos) != dst.get_id() and pk::get_distance(unit.pos, dst.pos) > 5)
                continue;

            if (unit.get_force_id() == dst.get_force_id()) // 部队和据点属于同一势力
            {
                def_enemy_power += unit.troops * (unit.attr.stat[部队能力_攻击] + unit.attr.stat[部队能力_防御]) / 100; // 区域内防御军总兵力 // 区域内防御军部队数量
            }
            else if ((unit.get_force_id() == force.get_id() or force.ally[unit.get_force_id()]) and pk::is_enemy(unit, dst))
            {
                atk_self_power += unit.troops * (unit.attr.stat[部队能力_攻击] + unit.attr.stat[部队能力_防御]) / 100; // 区域内己方或者同盟军进攻总兵力
            }
        }

        return pk::int_int(atk_self_power, def_enemy_power);
    }

    int attatking_base_total_power_from_force(pk::building@ dst, pk::force@ force)
    {
        int atk_self_power = 0;
        pk::list<pk::unit@> unit_list = pk::get_unit_list(force);

        for (int i = 0; i < unit_list.count; i++)
        {
            pk::unit@ unit = unit_list[i];
            if (!pk::is_alive(unit))
                continue;

            if (pk::get_distance(unit.pos, dst.pos) >= 30)
                continue;

            if (!pk::is_enemy(unit, dst))
                continue;

            //  跳过非普通类型部队
            if (unit.type == 部队类型_运输)
                continue;

            if ((unit.order != 部队任务_征服 and unit.order != 部队任务_攻城 and unit.target_type != 部队任务对象_建筑))
                continue;

            if (!pk::is_valid_base_id(unit.target) or unit.target >= 据点_末)
                continue;

            atk_self_power += unit.troops * (unit.attr.stat[部队能力_攻击] + unit.attr.stat[部队能力_防御]) / 100; // 区域内己方或者同盟军进攻总兵力
        }

        return atk_self_power;
    }

    int attatking_base_field_power_from_force(pk::building@ dst, pk::force@ force)
    {
        int atk_self_power = 0;
        pk::list<pk::unit@> unit_list = pk::get_unit_list(force);

        for (int i = 0; i < unit_list.count; i++)
        {
            pk::unit@ unit = unit_list[i];
            if (!pk::is_alive(unit))
                continue;

            if (pk::get_distance(unit.pos, dst.pos) >= 30)
                continue;

            if (!pk::is_enemy(unit, dst))
                continue;

            //  跳过非普通类型部队
            if (unit.type == 部队类型_运输)
                continue;

            // 只考虑野战部队
            if (unit.weapon > 兵器_战马)
                continue;

            if ((unit.order != 部队任务_征服 and unit.order != 部队任务_攻城 and unit.target_type != 部队任务对象_建筑))
                continue;

            if (!pk::is_valid_base_id(unit.target) or unit.target >= 据点_末)
                continue;

            atk_self_power += unit.troops * (unit.attr.stat[部队能力_攻击] + unit.attr.stat[部队能力_防御]) / 100; // 区域内己方或者同盟军进攻总兵力
        }

        return atk_self_power;
    }

    int enemy_troop_base_range(pk::building@ building)
    {
        int enemy_troops = 0;
        pk::list<pk::unit@> unit_list = pk::get_unit_list();
        for (int i = 0; i < unit_list.count; i++)
        {
            pk::unit@ unit0 = unit_list[i];
            if (!pk::is_alive(unit0))
                continue;
            if (!pk::is_enemy(unit0, building))
                continue;

            int id = pk::get_building_id(unit0.pos);
            if (id == building.get_id())

                enemy_troops += unit0.troops;
        }
        return enemy_troops;
    }

    int base_enemy_not_from_force(pk::building@ building, pk::force@ force)
    {
        int enemy = 0;
        if (!pk::is_valid_force_id(force.get_id()))
            return 0;
        pk::list<pk::unit@> unit_list = pk::get_unit_list();
        for (int i = 0; i < unit_list.count; i++)
        {
            pk::unit@ unit0 = unit_list[i];
            if (!pk::is_alive(unit0))
                continue;

            if (!pk::is_enemy(unit0, force))
                continue;

            int id = pk::get_building_id(unit0.pos);
            if (id != building.get_id())
                continue;

            if (pk::get_distance(building.pos, unit0.pos) > 10)
                continue;

            enemy += unit0.troops;
        }

        if (!pk::is_enemy(building, force))
            enemy += building.troops;

        // 据点和据点周围不属于目标势力的兵力
        return enemy;
    }

    int base_enemy_power_not_from_force(pk::building@ building, pk::force@ force)
    {
        int enemy_power = 0;
        if (!pk::is_valid_force_id(force.get_id()))
            return 0;
        pk::list<pk::unit@> unit_list = pk::get_unit_list();
        for (int i = 0; i < unit_list.count; i++)
        {
            pk::unit@ unit0 = unit_list[i];
            if (!pk::is_alive(unit0))
                continue;

            if (!pk::is_enemy(unit0, force))
                continue;

            int id = pk::get_building_id(unit0.pos);
            if (id != building.get_id())
                continue;

            if (pk::get_distance(building.pos, unit0.pos) > 10)
                continue;

            enemy_power += unit0.troops * (unit0.attr.stat[部队能力_攻击] + unit0.attr.stat[部队能力_防御]) / 2 / 10000;
        }
        return enemy_power;
    }

    int enemy_troop_base_near_distance(pk::building@ building, int distance)
    {
        int enemy_troops = 0;
        pk::list<pk::unit@> unit_list = pk::get_unit_list();
        for (int i = 0; i < unit_list.count; i++)
        {
            pk::unit@ unit0 = unit_list[i];
            if (!pk::is_alive(unit0))
                continue;
            if (!pk::is_enemy(unit0, building))
                continue;

            if (pk::get_distance(building.get_pos(), unit0.get_pos()) < distance + (building.facility == 设施_都市 ? 1 : 0))
                enemy_troops += unit0.troops;
        }
        return enemy_troops;
    }

    int self_troop_base_near_distance(pk::building@ building, int distance)
    {
        int self_troops = 0;
        pk::list<pk::unit@> unit_list = pk::get_unit_list();
        for (int i = 0; i < unit_list.count; i++)
        {
            pk::unit@ unit0 = unit_list[i];
            if (!pk::is_alive(unit0))
                continue;
            if (pk::is_enemy(unit0, building))
                continue;

            if (pk::get_distance(building.get_pos(), unit0.get_pos()) < distance + (building.facility == 设施_都市 ? 1 : 0))
                self_troops += unit0.troops;
        }
        return self_troops;
    }

    // same_force - 同势力。true-只统计非同势力据点 | false-只统计敌对势力，即剔除同盟跟停战
    int neibor_enemy_city_count(pk::building@ building, int distance, bool same_force = true)
    {
        int enemy_city_count = 0;
        for (int i = 0; i < 城市_末; i++)
        {
            pk::building@ neighbor_building = pk::get_building(i);
            if (!same_force and !pk::is_enemy(building, neighbor_building))
                continue;
            if (same_force and building.get_force_id() == neighbor_building.get_force_id())
                continue;

            int distanceToBuilding = pk::get_building_distance(building.get_id(), i, building.get_force_id());
            if (distanceToBuilding > distance)
                continue;
            enemy_city_count++;
        }
        return enemy_city_count;
    }

    // same_force - 同势力。true-只统计非同势力据点 | false-只统计敌对势力，即剔除同盟跟停战
    int neibor_enemy_base_count(pk::building@ building, int distance, bool same_force = true)
    {
        int enemy_building_count = 0;
        for (int i = 0; i < 据点_末; i++)
        {
            pk::building@ neighbor_building = pk::get_building(i);
            if (!same_force and !pk::is_enemy(building, neighbor_building))
                continue;
            if (same_force and building.get_force_id() == neighbor_building.get_force_id())
                continue;

            int distanceToBuilding = pk::get_building_distance(building.get_id(), i, building.get_force_id());
            if (distanceToBuilding > distance)
                continue;
            enemy_building_count++;
        }
        return enemy_building_count;
    }

    pk::int_int near_enemy_base_count(pk::building@ building)
    {
        int enemy_building_count1 = 0;
        int enemy_building_count2 = 0;
        for (int i = 0; i < 据点_末; i++)
        {
            pk::building@ neighbor_building = pk::get_building(i);
            int base_id = building.get_id();

            if (building.get_force_id() == neighbor_building.get_force_id())
                continue;
            // if (neighbor_building.get_force_id() == -1)  continue;  //空城不算敌人

            int building_distance = pk::get_building_distance(building.get_id(), i, building.get_force_id());
            int unitdistance = unit_distance[i][base_id];
            if (building_distance == 1)
                enemy_building_count1++;
            else if (building_distance > 1 and unitdistance <= 12)
                enemy_building_count2++;
        }
        return pk::int_int(enemy_building_count1, enemy_building_count2);
    }

    pk::int_int near_enemy_city_count(pk::building@ building)
    {
        int enemy_building_count1 = 0;
        int enemy_building_count2 = 0;
        for (int i = 0; i < 城市_末; i++)
        {
            pk::building@ neighbor_building = pk::get_building(i);
            int city_id = pk::get_city_id(building.pos);

            if (building.get_force_id() == neighbor_building.get_force_id())
                continue;

            int city_distance = pk::get_city_distance(city_id, i);

            if (city_distance == 1)
                enemy_building_count1++;
            else if (city_distance == 2)
                enemy_building_count2++;
        }
        return pk::int_int(enemy_building_count1, enemy_building_count2);
    }

    int when_suppor_calc_reserve_person_count(int building_id, pk::list<pk::person@> idle_person_list, pk::list<pk::person@> person_list)
    {
        // auto idle_person_list = pk::get_idle_person_list(pk::get_building(building_id));
        // auto person_list = pk::get_person_list(pk::get_building(building_id), pk::mibun_flags(身份_君主, 身份_都督,
        // 身份_太守, 身份_一般));
        int min_count = ((building_id < 城市_末) ? 2 : 1);

        // 战斗据点
        if (enemy_troop_base_range(pk::get_building(building_id)) > 0)
        {
            if (building_id < 城市_末)
                min_count += 5;
            else
                min_count += 2;
        }

        // 危险据点
        else if (neibor_enemy_base_count(pk::get_building(building_id), 1) >= 3)
        {
            if (building_id < 城市_末)
                min_count += 3;
            else
                min_count += 2;
        }

        // 前线据点
        else if (neibor_enemy_base_count(pk::get_building(building_id), 1) >= 1)
        {
            if (building_id < 城市_末)
                min_count += 1;
            else
                min_count += 1;
        }
        return min_count;
    }
    int base_num_person_count_district(pk::building@ building)
    {

        pk::district@ district = pk::get_district(building.get_district_id());
        int total_person_count = pk::get_person_list(district, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般)).count;
        int total_base_count = ch::get_base_list(district).count;
        int total_city_count = pk::get_city_list(district).count;

        // 大城市2倍权重.计算两次
        // 考虑到别的城市可能处于战争状态或者前线之类的,基准数字下调一些.(1人左右),在小城自己判断的时候再加上
        // 这个人数制约了小城非战斗状态下的,正常调度获得的人数上限.
        // 假如势力有10个人,1大城1小城,这时候基准需求则为2人.大城8人
        int num = total_person_count / (total_base_count + total_city_count) - 1;
        return num;
    }

    int base_num_person_count_force(pk::building@ building)
    {
        pk::force@ force = pk::get_force(building.get_force_id());
        int total_person_count = pk::get_person_list(force, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般)).count;
        int total_base_count = ch::get_base_list(force).count;
        int total_city_count = pk::get_city_list(force).count;

        // 大城市2倍权重.计算两次
        // 考虑到别的城市可能处于战争状态或者前线之类的,基准数字下调一些.(1人左右),在小城自己判断的时候再加上
        // 这个人数制约了小城非战斗状态下的,正常调度获得的人数上限.
        // 假如势力有10个人,1大城1小城,这时候基准需求则为2人.大城8人
        int num = total_person_count / (total_base_count + total_city_count);
        return num;
    }

    int get_max_effective_troops(pk::building@ building)
    {
        // 战力是兵力兵装和人数合计的结果.
        int num = 0;
        int effective_person_count = pk::get_idle_person_list(building).count;
        int effective_weapon = pk::get_weapon_amount(building, 1) + pk::get_weapon_amount(building, 2) + pk::get_weapon_amount(building, 3) + pk::get_weapon_amount(building, 4);
        num = pk::min(building.troops, int(effective_weapon * 0.85),
                      (effective_person_count - 2) * 6000); // 不一定每个人都能战斗,简化计算减去2个.
        num = pk::max(num, building.troops / 3);
        num = num * building.energy / 150;
        return num;
    }

    pk::int_int base_range_self_and_enemy_troops(pk::building@ building, int distance)
    {
        int enemy_troops = 0;
        int self_troops = 0;
        pk::list<pk::unit@> unit_list = pk::get_unit_list();
        pk::point building_pos = building.get_pos();
        for (int i = 0; i < unit_list.count; i++)
        {
            pk::unit@ unit0 = unit_list[i];
            if (!pk::is_alive(unit0))
                continue;
            if (pk::is_enemy(unit0, building) and pk::get_distance(building_pos, unit0.get_pos()) < distance + (building.facility == 设施_都市 ? 1 : 0))
            {
                int id = pk::get_building_id(unit0.pos);
                if (id == building.get_id())
                    enemy_troops += unit0.troops;
            }
            else
            {
                if (pk::get_distance(building_pos, unit0.get_pos()) < distance + (building.facility == 设施_都市 ? 1 : 0))
                    self_troops += unit0.troops;
            }
        }

        return pk::int_int(self_troops, enemy_troops);
    }

    // 科技提供的权重按技巧点/1000计算(1-10范围)
    int get_tech_score(pk::force@ force, int weapon_id)
    {
        if (force is null)
            return 0;
        int score = 0;
        switch (weapon_id)
        {
            case 兵器_剑:
                return 0;
            case 兵器_枪: {
                // 枪兵科技 0-8，技巧点/1000作为权重(1-10)
                if (pk::has_tech(force, 新科技_森林作战))
                    score += 1; // 0-森林作战 1000技巧点
                if (pk::has_tech(force, 新科技_骑兵克制))
                    score += 2; // 1-骑兵克制 2000技巧点
                if (pk::has_tech(force, 新科技_摧壁裂垣))
                    score += 3; // 2-摧壁裂垣 3000技巧点
                if (pk::has_tech(force, 新科技_绕后作战))
                    score += 6; // 3-绕后作战 6000技巧点
                if (pk::has_tech(force, 新科技_枪阵突击))
                    score += 10; // 4-枪阵突击 10000技巧点
                if (pk::has_tech(force, 新科技_逼入绝境))
                    score += 2; // 5-兵粮袭击 2000技巧点
                if (pk::has_tech(force, 新科技_强力冲撞))
                    score += 3; // 6-强力冲撞 3000技巧点
                if (pk::has_tech(force, 新科技_枪林合围))
                    score += 6; // 7-枪林合围 6000技巧点
                if (pk::has_tech(force, 新科技_控制强化))
                    score += 10; // 8-控制强化 10000技巧点
                return score;
            }
            case 兵器_戟: {
                // 戟兵科技 9-17，技巧点/1000作为权重(1-10)
                if (pk::has_tech(force, 新科技_持盾攻击))
                    score += 1; // 9-持盾攻击 1000技巧点
                if (pk::has_tech(force, 新科技_箭盾拒矢))
                    score += 2; // 10-箭盾拒矢 2000技巧点
                if (pk::has_tech(force, 新科技_守土拱卫))
                    score += 3; // 11-守土拱卫 3000技巧点
                if (pk::has_tech(force, 新科技_激昂))
                    score += 6; // 12-激昂 6000技巧点
                if (pk::has_tech(force, 新科技_中心开花))
                    score += 10; // 13-中心开花 10000技巧点
                if (pk::has_tech(force, 新科技_处变不惊))
                    score += 2; // 14-识破 2000技巧点
                if (pk::has_tech(force, 新科技_依托工事))
                    score += 3; // 15-依托工事 3000技巧点
                if (pk::has_tech(force, 新科技_坚盾格挡))
                    score += 6; // 16-坚盾格挡 6000技巧点
                if (pk::has_tech(force, 新科技_援护防御))
                    score += 10; // 17-援护防御 10000技巧点
                return score;
            }
            case 兵器_弩: {
                // 弩兵科技 18-26，技巧点/1000作为权重(1-10)
                if (pk::has_tech(force, 新科技_居高临下))
                    score += 1; // 18-居高临下 1000技巧点
                if (pk::has_tech(force, 新科技_轻足))
                    score += 2; // 19-轻足 2000技巧点
                if (pk::has_tech(force, 新科技_弱点打击))
                    score += 3; // 20-弱点打击 3000技巧点
                if (pk::has_tech(force, 新科技_定点狙击))
                    score += 6; // 21-定点狙击 6000技巧点
                if (pk::has_tech(force, 新科技_强弩远射))
                    score += 10; // 22-强弩远射 10000技巧点
                if (pk::has_tech(force, 新科技_齐射掩护))
                    score += 2; // 23-协助 2000技巧点
                if (pk::has_tech(force, 新科技_以牙还牙))
                    score += 3; // 24-以牙还牙 3000技巧点
                if (pk::has_tech(force, 新科技_烈焰毒矢))
                    score += 6; // 25-烈焰毒矢 6000技巧点
                if (pk::has_tech(force, 新科技_紧密连携))
                    score += 10; // 26-紧密连携 10000技巧点
                return score;
            }
            case 兵器_战马: {
                // 骑兵科技 27-35，技巧点/1000作为权重(1-10)
                if (pk::has_tech(force, 新科技_一鼓作气))
                    score += 1; // 27-一鼓作气 1000技巧点
                if (pk::has_tech(force, 新科技_马铠强化))
                    score += 2; // 28-马铠强化 2000技巧点
                if (pk::has_tech(force, 新科技_骑射))
                    score += 3; // 29-骑射 3000技巧点
                if (pk::has_tech(force, 新科技_威吓))
                    score += 6; // 30-袭扰 6000技巧点
                if (pk::has_tech(force, 新科技_车悬之阵))
                    score += 10; // 31-车悬之阵 10000技巧点
                if (pk::has_tech(force, 新科技_铁蹄破盾))
                    score += 2; // 32-铁蹄破盾 2000技巧点
                if (pk::has_tech(force, 新科技_乘势而击))
                    score += 3; // 33-乘势而击 3000技巧点
                if (pk::has_tech(force, 新科技_旷野冲锋))
                    score += 6; // 34-破阵猛进 6000技巧点
                if (pk::has_tech(force, 新科技_包抄掠阵))
                    score += 10; // 35-包抄掠阵 10000技巧点
                return score;
            }
            case 兵器_冲车: {
                // 兵器科技，技巧点/1000作为权重(1-10)
                if (pk::has_tech(force, 新科技_车轴强化))
                    score += 1; // 46-车轴强化 1000技巧点
                if (pk::has_tech(force, 新科技_冲车硬化))
                    score += 2; // 50-冲车硬化 2000技巧点
                return score;   // 基础分为0，有科技才加分
            }
            case 兵器_井阑:
                return 0;
            case 兵器_投石: {
                // 兵器科技，技巧点/1000作为权重(1-10)
                if (pk::has_tech(force, 新科技_投石开发))
                    score += 3; // 48-投石开发 3000技巧点
                if (pk::has_tech(force, 新科技_霹雳投石))
                    score += 10; // 49-霹雳投石 10000技巧点
                return score;
            }
            case 兵器_木兽: {
                // 兵器科技，技巧点/1000作为权重(1-10)
                if (pk::has_tech(force, 新科技_木兽开发))
                    score += 3; // 51-木兽开发 3000技巧点
                if (pk::has_tech(force, 新科技_木兽横扫))
                    score += 10; // 52-木兽横扫 10000技巧点
                return score;
            }
            case 兵器_走舸:
                return 0;
            case 兵器_楼船: {
                // 水军科技，技巧点/1000作为权重(1-10)
                // if (pk::has_tech(force, 新科技_两栖训练))
                //     score += 2; // 37-两栖训练 2000技巧点
                if (pk::has_tech(force, 新科技_舰船革新))
                    score += 6; // 39-舰船革新 6000技巧点
                return score;
            }
            case 兵器_斗舰: {
                // 斗舰依赖霹雳投石科技
                if (pk::has_tech(force, 新科技_霹雳投石))
                    return 10; // 10000技巧点
                else if (pk::has_tech(force, 新科技_舰船革新))
                    return 6; // 6000技巧点
                else
                    return 0;
            }
            default:
                return 0;
        }
    }

    // 兵装检测
    bool check_weapon_able(pk::building@ building, int weapon_id, int weapon_amount = 5000)
    {
        bool 投石科技 = pk::has_tech(building, pk::get_tech_effect(科技效果_解锁兵器投石).tech_id);
        bool 木兽科技 = pk::has_tech(building, pk::get_tech_effect(科技效果_解锁兵器木兽).tech_id);

        if (weapon_id == 兵器_剑 or weapon_id == 兵器_走舸)
            return true;
        if (weapon_id == 兵器_投石 and !投石科技)
            return false;

        if (weapon_id == 兵器_木兽 and !木兽科技)
            return false;

        if (weapon_id > 兵器_战马)
        {
            if (pk::get_weapon_amount(building, weapon_id) >= 1)
                return true;
        }
        else
        {
            if (pk::get_weapon_amount(building, weapon_id) > weapon_amount)
                return true;
        }
        return false;
    }

} // namespace AI_FUN
