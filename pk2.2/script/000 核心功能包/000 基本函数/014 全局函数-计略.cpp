// ## 2023/09/27 # 氕氘氚 # 重构 ##
// ## 2020/12/12 # 江东新风 # 修正参数类型错误 ##
// ## 2020/08/16 # 氕氘氚 # 添加部分常量 ##

const int 部队火伤_火种 = 500;
const int 部队火伤_火球 = 500;
const int 部队火伤_火船 = 600;
const int 部队火伤_火焰种 = 600;
const int 部队火伤_火焰球 = 600; // 距离从5改为4,因此就可以提高伤害了
const int 部队火伤_业火种 = 800;
const int 部队火伤_业火球 = 800; /// 业火球作为4级科技,只多一个穿透是不够了,需要再增加伤害
const int 部队火伤_练成炸药附加 = 200;
const int 部队基础火焰伤害 = 300;
const int 人员基础燃烧伤害 = 300;
const int 人员燃烧比例伤害 = 3;
const int 据点人员燃烧伤害倍率 = 30;
const int 部队落石伤害 = 1000;

const int 建筑火伤_火种 = 500;
const int 建筑火伤_火球 = 300;
const int 建筑火伤_火船 = 500;
const int 建筑火伤_火焰种 = 600;
const int 建筑火伤_火焰球 = 300;
const int 建筑火伤_业火种 = 800;
const int 建筑火伤_业火球 = 300;
const int 建筑火伤_练成炸药附加 = 100;
const int 建筑基础火焰伤害 = 300;
const int 耐久基础燃烧伤害 = 300;
const int 耐久燃烧比例伤害 = 3;
const int 据点耐久燃烧伤害倍率 = 50;
const int 建筑落石伤害 = 500;

const bool 兵力影响耗气 = true;

const int 计略耗气_火计 = 10;
const int 计略耗气_灭火 = 10;
const int 计略耗气_伪报 = 15;
const int 计略耗气_扰乱 = 15;
const int 计略耗气_镇静 = 10;
const int 计略耗气_伏兵 = 10;
const int 计略耗气_内讧 = 15;
const int 计略耗气_妖术 = 30;
const int 计略耗气_落雷 = 40;
const int 计略耗气_毒烟 = 20;
const int 计略耗气_止步 = 15;

const int 百出耗气_火计 = 5;
const int 百出耗气_灭火 = 5;
const int 百出耗气_伪报 = 7;
const int 百出耗气_扰乱 = 7;
const int 百出耗气_镇静 = 5;
const int 百出耗气_伏兵 = 5;
const int 百出耗气_内讧 = 7;
const int 百出耗气_妖术 = 15;
const int 百出耗气_落雷 = 20;
const int 百出耗气_毒烟 = 5;
const int 百出耗气_止步 = 5;


namespace batt
{
    //  计略气力消耗
    uint8 get_strtegy_energy_cost(pk::unit @src_unit, int energy_cost, bool baichu = true)
    {
        uint8 n = uint8(energy_cost);
        if (baichu && src_unit.has_skill(特技_百出))
        {
            int 百出耗气规则 = pk::core::skill_constant_value(特技_百出, 0);
            if (百出耗气规则 == 0)
                n = 0;
            else if (百出耗气规则 == 1)
                n = int(n * pk::core::skill_constant_value(特技_百出, 1) / 100);
        }

        if (兵力影响耗气)
        {
            int max_energy = ch::get_max_energy(src_unit.has_tech(pk::get_tech_effect(科技效果_加气力上限).tech_id));
            if (src_unit.troops == 0)
                return 255; // 未知情况兵力0的时候调用了此函数，临时解决方案
            if (src_unit.troops <= 2000)
                n = uint8(pk::min(max_energy, int(n * pk::min(10.f, 2000.f / src_unit.troops))));
            else if (src_unit.troops >= 10000)
                n = uint8(n * pk::max(0.5f, (2 - src_unit.troops / 10000.f)));
        }

        return n;
    }

    // 修正：火攻特技         【火攻】【火神】
    int fire_atk_skill_impact(int troops_damage, pk::unit @src_unit)
    {
        if (src_unit !is null && pk::is_alive(src_unit)) // 攻击部队必須仍然存活
        {
            if (ch::has_skill(src_unit, 特技_火神)) // 火神
                troops_damage = int(troops_damage * pk::core::skill_constant_value(特技_火神) / 100.f);
            else if (ch::has_skill(src_unit, 特技_火攻)) // 火攻
                troops_damage = int(troops_damage * (pk::core::skill_constant_value(特技_火攻) / 100.f));
            if (city_tech::has_city_tech_with_province(src_unit, 铃据点_豫章, array<int> = { 州_扬州, 州_荆州 }))
                troops_damage = int(troops_damage * 1.2f);
            return troops_damage;
        }
        else
            return troops_damage;
    }

    // 修正：火防特技         【火攻】【火神】【藤甲】
    int fire_def_skill_impact(int troops_damage, pk::unit @dst_unit)
    {
        if (ch::has_skill(dst_unit, 特技_藤甲)) // 藤甲
            troops_damage = int(troops_damage * (pk::core::skill_constant_value(特技_藤甲, 1) / 100.f));
        else if (ch::has_skill(dst_unit, 特技_火神)) // 火神
            troops_damage = int(troops_damage * (pk::core::skill_constant_value(特技_火神, 1) / 100.f));
        else if (ch::has_skill(dst_unit, 特技_辟火)) // 辟火
            troops_damage = int(troops_damage * (0 / 100.f));
        else if (ch::has_skill(dst_unit, 特技_火攻)) // 火攻
            troops_damage = int(troops_damage * (pk::core::skill_constant_value(特技_火攻, 1) / 100.f));

        return troops_damage;
    }

    // 修正：全部火特技
    int fire_skill_impacts(int troops_damage, pk::unit @src_unit, pk::unit @dst_unit)
    {
        troops_damage = fire_atk_skill_impact(troops_damage, src_unit);
        troops_damage = fire_def_skill_impact(troops_damage, dst_unit);
        return troops_damage;
    }

} // namespace batt