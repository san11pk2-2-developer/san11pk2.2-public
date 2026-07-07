// ## 2023/11/18 # 黑店小小二 # 「精妙」特技增加战法成功率 ##
// ## 2022/09/18 # 黑店小小二 # 攻击目标类型判断调整 ##
// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2021/09/15 # 江东新风 # 更改pk::core[]函数为英文##
// ## 2020/10/29 #江东新风#同步马术书大神的更新##
// ## 2020/10/02 #氕氘氚# 适配KRE1.6.2适性属性自定义 ##
// ## 2020/08/16 #江东新风#has_skill函数替換##
// ## 2020/08/14 #江东新风#加入兵仙特技##
// ## 2020/07/26 ##
namespace TACTICS_CHANCE
{
    //---------------------------------------------------------------------------
    const int 战法成功率_突刺 = 80;
    const int 战法成功率_螺旋突 = 70;
    const int 战法成功率_二段突 = 70;
    const int 战法成功率_熊手 = 80;
    const int 战法成功率_橫扫 = 70;
    const int 战法成功率_旋风 = 70;
    const int 战法成功率_火矢 = 80;
    const int 战法成功率_貫箭 = 70;
    const int 战法成功率_乱射 = 70;
    const int 战法成功率_突击 = 80;
    const int 战法成功率_突破 = 70;
    const int 战法成功率_突进 = 70;
    const int 战法成功率_火箭 = 100;
    const int 战法成功率_破碎 = 100;
    const int 战法成功率_放射 = 100;
    const int 战法成功率_投石 = 100;

    const int 战法成功率_贯穿 = 70;
    const int 战法成功率_连突 = 70;
    const int 战法成功率_毒箭 = 70;
    const int 战法成功率_阻击 = 70;

    const int 战法成功率_船火箭 = 100;
    const int 战法成功率_船猛撞 = 65;
    const int 战法成功率_船投石 = 100;

    const int 战法成功率下限 = 0;
    const int 战法成功率上限 = 100;
    //---------------------------------------------------------------------------
    class Main
    {
        Main()
        {
            pk::set_func(202, pk::func202_t(callback));
        }

        int callback(pk::unit @attacker, const pk::point &in pos, pk::hex_object @target, int tactics_id)
        {
            pk::unit @target_unit = pk::hex_object_to_unit(target);

            // 之前判断条件为target.is_instance(pk::unit::type_id)，此处直接改为targget_unit 非空判断
            if (target_unit !is null and target.is_instance(pk::unit::type_id) and target_unit.status != 部队状态_通常)
                return 100;
            // 兵仙判定
            if (attacker !is null and target_unit !is null)
            {
                if (ch::has_skill(attacker, 特技_兵心))
                {
                    if (ch::get_best_member_stat(attacker, 特技_兵心, 武将能力_统率) > ch::get_best_member_stat(target_unit, 武将能力_统率))
                        return 100;
                }
                if (attacker.weapon == 兵器_枪 && ch::has_skill(attacker, 特技_执锐))
                {
                    if (ch::get_best_member_stat(attacker, 特技_执锐, 武将能力_统率) > ch::get_best_member_stat(target_unit, 武将能力_统率))
                        return 100;
                }
                if (attacker.weapon == 兵器_戟 && ch::has_skill(attacker, 特技_披坚))
                {
                    if (ch::get_best_member_stat(attacker, 特技_披坚, 武将能力_统率) > ch::get_best_member_stat(target_unit, 武将能力_统率))
                        return 100;
                }
                if (attacker.weapon == 兵器_弩 && ch::has_skill(attacker, 特技_灭地))
                {
                    if (ch::get_best_member_stat(attacker, 特技_灭地, 武将能力_统率) > ch::get_best_member_stat(target_unit, 武将能力_统率))
                        return 100;
                }
                if (attacker.weapon == 兵器_战马 && ch::has_skill(attacker, 特技_践踏))
                {
                    if (ch::get_best_member_stat(attacker, 特技_践踏, 武将能力_统率) > ch::get_best_member_stat(target_unit, 武将能力_统率))
                        return 100;
                }
                if (attacker.weapon >= 兵器_冲车 and attacker.weapon <= 兵器_木兽 && ch::has_skill(attacker, 特技_摧城))
                {
                    if (ch::get_best_member_stat(attacker, 特技_摧城, 武将能力_统率) > ch::get_best_member_stat(target_unit, 武将能力_统率))
                        return 100;
                }
                if (pk::is_in_water(attacker) && ch::has_skill(attacker, 特技_横江))
                {
                    if (ch::get_best_member_stat(attacker, 特技_横江, 武将能力_统率) > ch::get_best_member_stat(target_unit, 武将能力_统率))
                        return 100;
                }
            }

            int n = 0;
            pk::point temp;

            // if (pk::get_tekisei(attacker) == 适性_A) n = 5; else if (pk::get_tekisei(attacker) == 适性_S) n = 10;
            n = pk::get_tekisei_ex(pk::get_tekisei(attacker)).tactics_chance + pk::core::tactics_chance(attacker.leader);
            // pk::trace(pk::format("tekisei:{},person_ex:{}", pk::get_tekisei_ex(pk::get_tekisei(attacker)).tactics_chance, pk::core::tactics_chance(attacker.leader)));
            //  新的适性加成公式  2020/7/17
            //  int tekisei_ = pk::get_tekisei(attacker);
            //  if (tekisei_ >= 适性加成条件)
            //  	n = int((tekisei_ - 适性加成条件) * 每级适性加成 + pk::core::tactics_chance(attacker.leader));
            //  int push_bonus_n = 0;
            //  int pull_bonus_n = 0;
            int bonus = 0;

            // 枪兵森战加战法成功率 (科技效果_枪兵森战加战法成功率 = 10)
            int 森战成功率加成 = 0;
            if (attacker !is null and attacker.weapon == 兵器_枪 and pk::get_hex(attacker.get_pos()).terrain == 地形_森) {
                pk::force @attacker_force = pk::get_force(attacker.get_force_id());
                auto tech_effect = pk::get_tech_effect(科技效果_枪兵森战加战法成功率);
                if (pk::has_tech(attacker_force, tech_effect.tech_id)) {
                    森战成功率加成 = tech_effect.param[0];  // +10%
                }
            }

            // 防止空指针错误
            if (attacker !is null and target !is null)
            {
                int height = pk::get_terrain_vertex(pk::hex_to_terrain_vertex_pos(pos) + 2).height - pk::get_terrain_vertex(pk::hex_to_terrain_vertex_pos(target.get_pos()) + 2).height;
                height = pk::max(height, -20);
                height = pk::min(height, 20);

                int terrain = pk::get_hex(target.get_pos()).terrain;
                int terrain_attacker = pk::get_hex(attacker.get_pos()).terrain;

                if (tactics_id == 战法_突刺 or tactics_id == 战法_二段突 or tactics_id == 战法_贯穿)
                {
                    bonus += height / 2;
                    bonus += 突刺战法地形影响(terrain);
                    bonus += 突刺战法地形影响(terrain_attacker);
                    bonus += 森战成功率加成;  // 新科技效果加成
                }

                if (tactics_id == 战法_螺旋突)
                {
                    bonus += height / 2;
                    bonus += 螺旋突战法地形影响(terrain);
                    bonus += 螺旋突战法地形影响(terrain_attacker);
                    bonus += 森战成功率加成;  // 新科技效果加成（统一使用+10%）
                }

                if (tactics_id == 战法_熊手 or tactics_id == 战法_阻击 or tactics_id == 战法_横扫 or tactics_id == 战法_旋风)
                {
                    bonus += height / 2;
                    bonus += 戟战法地形影响(terrain);
                    bonus += 戟战法地形影响(terrain_attacker);
                }

                if (tactics_id == 战法_火矢 or tactics_id == 战法_毒箭)
                {
                    bonus += height / 2;
                    bonus += 火矢战法地形影响(terrain);
                    bonus += 火矢战法地形影响(terrain_attacker);
                }

                if (tactics_id == 战法_贯矢 or tactics_id == 战法_乱射)
                {
                    bonus += height / 2;
                    bonus += 贯矢乱射战法地形影响(terrain);
                    bonus += 贯矢乱射战法地形影响(terrain_attacker);
                }

                if (tactics_id == 战法_突击 or tactics_id == 战法_连突 or tactics_id == 战法_突破 or tactics_id == 战法_突进)
                {
                    bonus += height; // 骑兵不能爬山,高差收益更高
                    bonus += 骑战法地形影响(terrain);
                    bonus += 骑战法地形影响(terrain_attacker);
                }
            }

            switch (tactics_id)
            {
            case 战法_突刺:
                n = n + bonus + 战法成功率_突刺;
                break;
            case 战法_二段突:
                n = n + bonus + 战法成功率_二段突;
                break;
            case 战法_螺旋突:
                n = n + bonus + 战法成功率_螺旋突;
                break;
            case 战法_贯穿:
                n = n + bonus + 战法成功率_贯穿;
                break;
            case 战法_连突:
                n = n + bonus + 战法成功率_连突;
                break;
            case 战法_毒箭:
                n = n + bonus + 战法成功率_毒箭;
                break;
            case 战法_阻击:
                n = n + bonus + 战法成功率_阻击;
                break;

            case 战法_熊手:
                n = n + bonus + 战法成功率_熊手;
                break;
            case 战法_横扫:
                n = n + bonus + 战法成功率_橫扫;
                break;
            case 战法_旋风:
                n = n + bonus + 战法成功率_旋风;
                break;

            case 战法_火矢:
                n = n + bonus + 战法成功率_火矢;
                break;
            case 战法_贯矢:
                n = n + bonus + 战法成功率_貫箭;
                break;
            case 战法_乱射:
                n = n + bonus + 战法成功率_乱射;
                break;

            case 战法_突击:
                n = n + bonus + 战法成功率_突击;
                break;
            case 战法_突进:
                n = n + bonus + 战法成功率_突进;
                break;
            case 战法_突破:
                n = n + bonus + 战法成功率_突破;
                break;

            case 战法_攻城火矢: // 火箭
                n = n + 战法成功率_火箭;
                break;
            case 战法_攻城破碎: // 破碎
                n = n + 战法成功率_破碎;
                break;
            case 战法_攻城放射: // 放射
                n = n + 战法成功率_放射;
                break;
            case 战法_攻城投石: // 投石
                n = n + 战法成功率_投石;
                break;

            case 战法_舰艇火矢: // 船火箭
                n = n + 战法成功率_船火箭;
                break;
            case 战法_舰艇猛撞: // 船猛撞
                n = n + 战法成功率_船猛撞;
                break;
            case 战法_舰艇投石: // 船投石
                n = n + 战法成功率_船投石;
                break;

            default:
                return 100;
            }

            if (ch::has_skill(attacker, 特技_精妙))
                n = n + pk::core::skill_constant_value(特技_精妙);

            if (attacker.troops <= 1000)
                n = int(n * pk::max(0.1f, attacker.troops / 1000.f));

            n = pk::min(n, 100);

            // 兵神战法成功率设定
            if (ch::has_skill(target_unit, 特技_兵神))
                n = pk::max(0, n - pk::core::skill_constant_value(特技_兵神));

            // pk::trace(pk::format("tactic_chance n:{}", n));
            n = pk::min(战法成功率上限, pk::max(战法成功率下限, n + (attacker.is_player() ? 0 : (AI战斗增强开关 ? 15 : 0) + batt::tactics_strategy_global_rate())));

            if (attacker !is null and attacker.status == 部队状态_止行 and (tactics_id == 战法_突击 or tactics_id == 战法_熊手 or tactics_id == 战法_突破 or tactics_id == 战法_突进))
                n = 0;

            return n;
        }

        int 突刺战法地形影响(int terrain)
        {
            switch (terrain)
            {
            case 地形_草地:
                return 0;
            case 地形_土:
                return 0;
            case 地形_砂地:
                return -10;
            case 地形_湿地:
                return -10;
            case 地形_毒泉:
                return -15;
            case 地形_森:
                return 20;
            case 地形_河:
                return 0;
            case 地形_海:
                return 0;
            case 地形_荒地:
                return -10;
            case 地形_官道:
                return 10;
            case 地形_渡:
                return 0;
            }
            return 0;
        }

        int 螺旋突战法地形影响(int terrain)
        {
            switch (terrain)
            {
            case 地形_草地:
                return 0;
            case 地形_土:
                return 0;
            case 地形_砂地:
                return -10;
            case 地形_湿地:
                return -10;
            case 地形_毒泉:
                return -15;
            case 地形_森:
                return 20;
            case 地形_河:
                return 0;
            case 地形_海:
                return 0;
            case 地形_荒地:
                return -10;
            case 地形_官道:
                return 10;
            case 地形_渡:
                return 0;
            }
            return 0;
        }

        int 戟战法地形影响(int terrain)
        {
            switch (terrain)
            {
            case 地形_草地:
                return 0;
            case 地形_土:
                return 0;
            case 地形_砂地:
                return 0;
            case 地形_湿地:
                return -5;
            case 地形_毒泉:
                return -10;
            case 地形_森:
                return 0;
            case 地形_河:
                return 0;
            case 地形_海:
                return 0;
            case 地形_荒地:
                return 0;
            case 地形_官道:
                return 10;
            case 地形_渡:
                return 0;
            }
            return 0;
        }

        int 火矢战法地形影响(int terrain)
        {
            switch (terrain)
            {
            case 地形_草地:
                return 20;
            case 地形_土:
                return 0;
            case 地形_砂地:
                return -10;
            case 地形_湿地:
                return -30;
            case 地形_毒泉:
                return -20;
            case 地形_森:
                return -10;
            case 地形_河:
                return 0;
            case 地形_海:
                return 0;
            case 地形_荒地:
                return 0;
            case 地形_官道:
                return 0;
            case 地形_渡:
                return 0;
            }
            return 0;
        }

        int 贯矢乱射战法地形影响(int terrain)
        {
            switch (terrain)
            {
            case 地形_草地:
                return 10;
            case 地形_土:
                return 10;
            case 地形_砂地:
                return 0;
            case 地形_湿地:
                return 0;
            case 地形_毒泉:
                return 0;
            case 地形_森:
                return -20;
            case 地形_河:
                return 0;
            case 地形_海:
                return 0;
            case 地形_荒地:
                return 10;
            case 地形_官道:
                return 10;
            case 地形_渡:
                return 0;
            }
            return 0;
        }

        int 骑战法地形影响(int terrain)
        {
            switch (terrain)
            {
            case 地形_草地:
                return 0;
            case 地形_土:
                return 0;
            case 地形_砂地:
                return 0;
            case 地形_湿地:
                return -30;
            case 地形_毒泉:
                return -30;
            case 地形_森:
                return -30;
            case 地形_河:
                return 0;
            case 地形_海:
                return 0;
            case 地形_荒地:
                return 0;
            case 地形_官道:
                return 0;
            case 地形_渡:
                return 0;
            }
            return 0;
        }
    }

    Main main;
} // namespace TACTICS_CHANCE
