// ## 2023/10/20 # 黑店小小二 # 武将受伤后五维更新##
// ## 2022/03/17 # 江东新风 # critical数组越界bug修复##
// ## 2022/02/25 # 江东新风 # 函数大改，解决战法使自己致伤问题##
// ## 2021/10/13 # 江东新风 # 匹配新209函数参数##
// ## 2021/02/17 # 江东新风 # 致伤函数重写 ##
// ## 2021/02/17 # 江东新风 # 伤病状态能力更新 ##
// ## 2021/02/17 # 江东新风 # 狙击概率修复 ##
// ## 2020/12/05 # 氕氘氚 # 调整概率计算规则 ##
// @@ 2020/10/26 @ 氕氘氚 @@

namespace 战法_受伤_概率
{
    const bool 枪兵战法致伤 = true;
    const bool 戟兵战法致伤 = true;
    const bool 弩兵战法致伤 = true;
    const bool 骑兵战法致伤 = true;
    const bool 井栏战法致伤 = true;
    const bool 投石战法致伤 = true;
    const bool 木兽战法致伤 = true;
    const bool 水军战法致伤 = true;

    const bool 溅射伤害致伤 = false;

    /// ---------------------------------------------------------------------------------------------

    const int 基本致伤率_突刺 = 0;
    const int 基本致伤率_突刺_暴击 = 0;
    const int 基本致伤率_螺旋突 = 1;
    const int 基本致伤率_螺旋突_暴击 = 2;
    const int 基本致伤率_二段突 = 1;
    const int 基本致伤率_二段突_暴击 = 2;

    /// ---------------------------------------------------------------------------------------------

    const int 基本致伤率_熊手 = 0;
    const int 基本致伤率_熊手_暴击 = 0;
    const int 基本致伤率_横扫 = 0;
    const int 基本致伤率_横扫_暴击 = 0;
    const int 基本致伤率_旋风 = 0;
    const int 基本致伤率_旋风_暴击 = 0;

    /// ---------------------------------------------------------------------------------------------

    const int 基本致伤率_火矢 = 2;
    const int 基本致伤率_火矢_暴击 = 4;
    const int 基本致伤率_贯箭 = 2;
    const int 基本致伤率_贯箭_暴击 = 4;
    const int 基本致伤率_乱射 = 2;
    const int 基本致伤率_乱射_暴击 = 4;

    /// ---------------------------------------------------------------------------------------------

    const int 基本致伤率_突击 = 3;
    const int 基本致伤率_突击_暴击 = 5;
    const int 基本致伤率_突破 = 3;
    const int 基本致伤率_突破_暴击 = 5;
    const int 基本致伤率_突进 = 4;
    const int 基本致伤率_突进_暴击 = 6;

    /// ---------------------------------------------------------------------------------------------

    const int 基本致伤率_火箭 = 2;
    const int 基本致伤率_火箭_暴击 = 4;

    const int 基本致伤率_投石 = 4;
    const int 基本致伤率_投石_暴击 = 6;

    const int 基本致伤率_放射 = 2;
    const int 基本致伤率_放射_暴击 = 4;

    /// ---------------------------------------------------------------------------------------------

    const int 基本致伤率_舰船火矢 = 2;
    const int 基本致伤率_舰船火矢_暴击 = 4;

    const int 基本致伤率_舰船猛撞 = 2;
    const int 基本致伤率_舰船猛撞_暴击 = 4;

    const int 基本致伤率_舰船投石 = 3;
    const int 基本致伤率_舰船投石_暴击 = 5;

    /// ---------------------------------------------------------------------------------------------

    const int 战死_无 = 0;
    const int 战死_标准 = 2;
    const int 战死_高战死 = 5;

    const int 受伤_性格_小心 = -3;
    const int 受伤_性格_冷静 = -1;
    const int 受伤_性格_刚胆 = 0;
    const int 受伤_性格_莽撞 = 2;

    const bool 开启受伤对话 = true;

    const array<string> 伤病类型 = {"健康", "\x1b[18x轻伤\x1b[0x", "\x1b[17x重伤\x1b[0x", "\x1b[16x濒死\x1b[0x"};

    const bool 调试模式 = false;
    /// =============================================================================================

    class Main
    {

        ///	<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<

        array<bool> 兵种战法致伤_启用(兵器_末);
        array<array<int>> 基本致伤率(战法_末, array<int>(0));
        array<int> 致伤率_战死设定(3);
        array<int> 致伤率_性格影响(4);

        ///	<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<

        Main()
        {
            init();
            pk::set_func(224, pk::func224_t(tactis_injury_anim));
        }

        ///	<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<

        // 当前改法会将弩兵的应射动画至于负伤结算之前，不确定是否会带来影响
        void tactis_injury_anim(pk::unit @dst_unit, pk::unit @unit, int troops_damage, bool critical, int tactics, bool moved)
        {
            bool result = pk::is_alive(dst_unit);
            int tactic_eff = 0;
            if (pk::is_alive(dst_unit))
            {
                pk::person @dst_person = get_injured(dst_unit); // 排除队伍中的护卫和幸运武将
                if (dst_person is null)
                    return;
                pk::person @leader = pk::get_person(unit.leader);
                int rate = pk::is_valid_tactics_id(tactics) ? func_最终致伤率(unit, leader, dst_person, (dst_unit.leader != dst_person.get_id() ? 1 : 0), tactics, critical ? 1 : 0, moved) : 0;

                if (pk::rand_bool(rate))
                {
                    int kunshu_id = pk::get_kunshu_id(dst_person);
                    pk::person @kunshu = pk::get_person(kunshu_id);
                    if (pk::is_alive(kunshu))
                    {
                        pk::msg_param msg_param(7462, dst_person, kunshu);
                        @msg_param.unit[0] = @dst_unit;
                        pk::say(pk::get_msg(msg_param), dst_person, dst_unit); // 不過是這種程度的傷！
                    }
                    fushou_anim(troops_damage, dst_person, dst_unit); // 设置伤病
                }
            }
            return;
        }

        /// <summary>598330</summary>
        pk::person @get_injured(pk::unit @dst_unit) // 排除队伍中的护卫和幸运武将
        {
            if (ch::has_skill(dst_unit, 特技_护卫))
                return null;
            pk::list<pk::person @> list;
            int count = 0;
            for (int i = 0; i < 3; ++i)
            {
                if (pk::is_valid_person_id(dst_unit.member[i]))
                    count += 1;
            }

            for (int i = 0; i < count; ++i)
            {
                pk::person @member = pk::get_person(dst_unit.member[i]);
                if (pk::is_alive(member) and !ch::has_skill(member, 特技_强运))
                    list.add(member);
            }
            if (list.count > 0)
            {
                list.shuffle();
                pk::person @person = @list[0];
                list.clear();
                return person;
            }
            return null;
        }

        int func_5975d0(pk::person @src, pk::person @dst) // 获取能力差效果
        {
            uint8 dst_max_stat = pk::max(dst.stat[武将能力_统率], dst.stat[武将能力_武力]);
            uint8 src_max_stat = pk::max(src.stat[武将能力_统率], src.stat[武将能力_武力]);
            uint8 stat_dif = dst_max_stat - src_max_stat;

            if (stat_dif <= 0)
                return -2;
            if (stat_dif > 6)
                return 0;
            if (stat_dif > 12)
                return 1;
            return -1;
        }

        /// <summary>597530</summary>
        void fushou_anim(int troops_damage, pk::person @dst, pk::unit @dst_unit) // 设置伤病
        {
            bool damage_eff; // eax
            int shoubyou;    // esi
            if (troops_damage <= 2500)
                damage_eff = pk::rand_bool(90);
            else
                damage_eff = pk::rand_bool(70);
            shoubyou = dst.shoubyou + 2 - (damage_eff ? 1 : 0);
            if (shoubyou >= 3)
                shoubyou = 3;
            dst.shoubyou = shoubyou; // 设置伤病
            dst.update();
            pk::msg_param msg_param(8303, dst, null);
            pk::force @force = pk::get_force(dst.get_force_id());
            msg_param.str[0] = pk::encode(伤病类型[shoubyou]);
            pk::history_log(dst.get_pos(), force.color, pk::get_msg(msg_param));
            return;
        }

        ///	<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<

        ///	<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<
        ///	<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<

        int func_最终致伤率(pk::unit @attacker, pk::person @attacker_leader, pk::person @def_member, int member_pos, int tactics_id, int critical, bool moved)
        {
            int n = 0;
            if (member_pos > 0)
                n -= 2; // 副将更不容易受伤
            // pk::trace(pk::format("func_最终致伤率:{},{}", tactics_id, critical));
            n += 基本致伤率[tactics_id][critical];
            n += 致伤率_战死设定[pk::get_scenario().battle_death];
            n += 致伤率_性格影响[def_member.character];

            // 特技修正致伤率
            if (((tactics_id >= 战法_突刺 && tactics_id <= 战法_旋风) or tactics_id == 战法_贯穿 or tactics_id == 战法_阻击) && ch::has_skill(attacker, 特技_猛卒))
                n += pk::core::skill_constant_value(特技_猛卒);
            if (is_弓箭战法(tactics_id) && ch::has_skill(attacker, 特技_狙击))
                n += pk::core::skill_constant_value(特技_狙击);
            if ((tactics_id == 战法_突击 or tactics_id == 战法_突破 or tactics_id == 战法_突进 or tactics_id == 战法_连突) && ch::has_skill(attacker, 特技_猛骑))
                n += pk::core::skill_constant_value(特技_猛骑);
            // 25.03.09额外加入猛者设定，必须要部队发生位移，发生位移的判定也其实同时限制了战法
            if (moved and ch::has_skill(attacker, 特技_猛者) and pk::rand_bool(50))
                n += pk::core::skill_constant_value(特技_猛者);

            // 能力值修正致伤率
            n -= func_5975d0(attacker_leader, def_member);

            return ch::inRange(n, 0, 100);
        }

        bool is_弓箭战法(int tactics_id)
        {
            return (tactics_id >= 战法_火矢 && tactics_id <= 战法_乱射 || tactics_id == 战法_攻城火矢 || tactics_id == 战法_舰艇火矢 || tactics_id == 战法_毒箭);
        }

        ///	<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<

        void init()
        {
            兵种战法致伤_启用[兵器_剑] = false;
            兵种战法致伤_启用[兵器_枪] = 枪兵战法致伤;
            兵种战法致伤_启用[兵器_戟] = 戟兵战法致伤;
            兵种战法致伤_启用[兵器_弩] = 弩兵战法致伤;
            兵种战法致伤_启用[兵器_战马] = 骑兵战法致伤;
            兵种战法致伤_启用[兵器_冲车] = false;
            兵种战法致伤_启用[兵器_井阑] = 井栏战法致伤;
            兵种战法致伤_启用[兵器_投石] = 投石战法致伤;
            兵种战法致伤_启用[兵器_木兽] = 木兽战法致伤;
            兵种战法致伤_启用[兵器_走舸] = 水军战法致伤;
            兵种战法致伤_启用[兵器_楼船] = 水军战法致伤;
            兵种战法致伤_启用[兵器_斗舰] = 水军战法致伤;

            const int 战法_突刺 = 0;
            const int 战法_螺旋突 = 1;
            const int 战法_二段突 = 2;
            const int 战法_熊手 = 3;
            const int 战法_横扫 = 4;
            const int 战法_旋风 = 5;
            const int 战法_火矢 = 6;
            const int 战法_贯矢 = 7;
            const int 战法_乱射 = 8;
            const int 战法_突击 = 9;
            const int 战法_突破 = 10;
            const int 战法_突进 = 11;
            const int 战法_攻城火矢 = 12;
            const int 战法_攻城破碎 = 13;
            const int 战法_攻城放射 = 14;
            const int 战法_攻城投石 = 15;
            const int 战法_舰艇火矢 = 16;
            const int 战法_舰艇猛撞 = 17;
            const int 战法_舰艇投石 = 18;
            const int 战法_毒箭 = 19;
            const int 战法_穿刺 = 20;
            const int 战法_阻击 = 21;
            const int 战法_连击 = 22;
            基本致伤率[战法_突刺] = {基本致伤率_突刺, 基本致伤率_突刺_暴击};
            基本致伤率[战法_螺旋突] = {基本致伤率_螺旋突, 基本致伤率_螺旋突_暴击};
            基本致伤率[战法_二段突] = {基本致伤率_二段突, 基本致伤率_二段突_暴击};
            基本致伤率[战法_熊手] = {基本致伤率_熊手, 基本致伤率_熊手_暴击};
            基本致伤率[战法_横扫] = {基本致伤率_横扫, 基本致伤率_横扫_暴击};
            基本致伤率[战法_旋风] = {基本致伤率_旋风, 基本致伤率_旋风_暴击};
            基本致伤率[战法_火矢] = {基本致伤率_火矢, 基本致伤率_火矢_暴击};
            基本致伤率[战法_贯矢] = {基本致伤率_贯箭, 基本致伤率_贯箭_暴击};
            基本致伤率[战法_乱射] = {基本致伤率_乱射, 基本致伤率_乱射_暴击};
            基本致伤率[战法_突击] = {基本致伤率_突击, 基本致伤率_突击_暴击};
            基本致伤率[战法_突破] = {基本致伤率_突破, 基本致伤率_突破_暴击};
            基本致伤率[战法_突进] = {基本致伤率_突进, 基本致伤率_突进_暴击};
            基本致伤率[战法_攻城火矢] = {基本致伤率_火箭, 基本致伤率_火箭_暴击};
            基本致伤率[战法_攻城破碎] = {0, 0};
            基本致伤率[战法_攻城放射] = {基本致伤率_放射, 基本致伤率_放射_暴击};
            基本致伤率[战法_攻城投石] = {基本致伤率_投石, 基本致伤率_投石_暴击};
            基本致伤率[战法_舰艇火矢] = {基本致伤率_舰船火矢, 基本致伤率_舰船火矢_暴击};
            基本致伤率[战法_舰艇猛撞] = {基本致伤率_舰船猛撞, 基本致伤率_舰船猛撞_暴击};
            基本致伤率[战法_舰艇投石] = {基本致伤率_舰船投石, 基本致伤率_舰船投石_暴击};
            基本致伤率[战法_毒箭] = {基本致伤率_火矢, 基本致伤率_火矢_暴击};
            基本致伤率[战法_穿刺] = {基本致伤率_突刺, 基本致伤率_突刺_暴击};
            基本致伤率[战法_阻击] = {基本致伤率_熊手, 基本致伤率_熊手_暴击};
            基本致伤率[战法_连击] = {基本致伤率_突击, 基本致伤率_突击_暴击};
            for (int i = 可用战法_末; i < 战法_末; ++i)
                基本致伤率[i] = {0, 0};

            致伤率_战死设定[0] = 战死_无;
            致伤率_战死设定[1] = 战死_标准;
            致伤率_战死设定[2] = 战死_高战死;

            致伤率_性格影响[性格_小心] = 受伤_性格_小心;
            致伤率_性格影响[性格_冷静] = 受伤_性格_冷静;
            致伤率_性格影响[性格_刚胆] = 受伤_性格_刚胆;
            致伤率_性格影响[性格_莽撞] = 受伤_性格_莽撞;
        }

        ///	<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<
    }

    Main main;
} // namespace 战法_受伤_概率
