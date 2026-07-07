// ## 2020/10/01 # 江东新风 ##

namespace sire特技_百战 {
    class Main {
        Main() {
            pk::set_func(53, pk::func53_t(callback));
        }

        int callback(pk::unit@ unit, pk::tactics@ tactic, int type) {
            int energy_cost = tactic.energy_cost;
            int tactic_id = tactic.get_id();
            // string 呼叫类型;
            // string name = pk::decode(tactic.name);
            // if (ch::has_skill(unit,127)) pk::trace("拥有特技百战-外部");
            // else  pk::trace("未拥有特技百战-外部");
            /*
            switch (type)
            {
            case 1:
                    呼叫类型 = '显示';
                    break;
            case 2:
                    呼叫类型 = '需求';
                    break;
            case 3:
                    呼叫类型 = '实际';
                    break;
            }
            if (unit is null)
            {
                    pk::trace("部队不存在");
            }
            */
            int buff = 100;
            if (ch::has_skill(unit, 特技_百战)) {
                // pk::trace(pk::format("战法为{}，拥有百战，{}战法气力消耗为{}",name, 呼叫类型, int (energy_cost/3)));
                energy_cost = int(energy_cost * pk::core::skill_constant_value(特技_百战) / 100.f);
            }
            if (unit.weapon == 兵器_枪 && ch::has_skill(unit, 特技_善枪)) {
                if (tactic_id == 战法_突刺 or tactic_id == 战法_螺旋突 or tactic_id == 战法_二段突 or tactic_id == 战法_贯穿)
                    buff = 100 - pk::core::skill_constant_value(特技_善枪);
            }
            if (unit.weapon == 兵器_戟 && ch::has_skill(unit, 特技_善戟)) {
                if (tactic_id == 战法_熊手 or tactic_id == 战法_横扫 or tactic_id == 战法_旋风 or tactic_id == 战法_阻击)
                    buff = 100 - pk::core::skill_constant_value(特技_善戟);
            }
            if (unit.weapon == 兵器_弩 && ch::has_skill(unit, 特技_善射)) {
                if (tactic_id == 战法_火矢 or tactic_id == 战法_贯矢 or tactic_id == 战法_乱射 or tactic_id == 战法_毒箭)
                    buff = 100 - pk::core::skill_constant_value(特技_善射);
            }
            if (unit.weapon == 兵器_战马 && ch::has_skill(unit, 特技_善骑)) {
                if (tactic_id == 战法_突击 or tactic_id == 战法_突破 or tactic_id == 战法_突进 or tactic_id == 战法_连突)
                    buff = 100 - pk::core::skill_constant_value(特技_善骑);
            }
            if (unit.weapon >= 兵器_冲车 and unit.weapon <= 兵器_木兽 && ch::has_skill(unit, 特技_善工)) {
                buff = 100 - pk::core::skill_constant_value(特技_善工);
            }
            if (pk::is_in_water(unit) && ch::has_skill(unit, 特技_善舟)) {
                buff = 100 - pk::core::skill_constant_value(特技_善舟);
            }

            if (city_tech::has_city_tech_with_province(unit, 铃据点_寿春, array<int> = { 州_徐淮 }) and pk::get_service(unit) == 铃据点_寿春) {
                energy_cost = int(energy_cost * 0.8f);
            }

            // 弩兵减战法耗气 (科技效果_弩兵减战法耗气 = 108, 新科技 10-强弩远射)
            if (unit.weapon == 兵器_弩) {
                pk::force @unit_force = pk::get_force(unit.get_force_id());
                auto tech_effect = pk::get_tech_effect(科技效果_弩兵减战法耗气);
                if (pk::has_tech(unit_force, tech_effect.tech_id)) {
                    int reduction = tech_effect.param[0];  // 10%
                    energy_cost = int(energy_cost * (100 - reduction) / 100.f);
                }
            }

            energy_cost = pk::min(energy_cost, int(energy_cost * buff / 100.f));

            //去掉不必要的隐藏设定
            // pk::force @force = pk::get_force(unit.get_force_id());

            // 旧强弩科技气力消耗减免已删除，使用新科技系统

            if (ch::has_skill(unit, 特技_蓄势))
                energy_cost += int(pk::core::skill_constant_value(特技_蓄势) / 100.f * energy_cost);

            return energy_cost;
        }

    }

    Main main;
} // namespace sire特技_百战
