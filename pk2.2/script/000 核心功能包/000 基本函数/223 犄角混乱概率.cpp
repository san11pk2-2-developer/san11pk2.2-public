// ## 2023/05/07 # 江东新风 # 特技常数函数替换 ##
// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2020/09/17 # 江东新风 # 完善治军特技 ##
namespace KIKAKU_CHANCE
{
    class Main
    {
        Main()
        {
            pk::set_func(223, pk::func223_t(callback));
        }

        int callback(pk::unit @attacker, pk::unit @target)
        {
            // 此函数之前已经判断过拥有犄角特技了
            if (ch::has_skill(target, 特技_治军))
                return 0;
            if (pk::rand_bool(pk::core::skill_constant_value(特技_掎角)))
                return 1 + pk::rand(2);
            return 0;
        }
    }

    Main main;
} // namespace KIKAKU_CHANCE