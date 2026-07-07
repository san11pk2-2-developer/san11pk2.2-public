// ## 2023/09/26 # 氕氘氚 # 重构 ##
// ## 2023/04/25 # 江东新风 # 取消特技转特效 ##
// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2020/08/16 #江东新风#has_skill函数替換##
// ## 2020/07/26 ##
namespace TERRAIN_POISON_DAMAGE
{
    //---------------------------------------------------------------------------------------
    const int 毒泉基础伤害 = 1000;
    const int 中毒基础伤害 = 400;
    //---------------------------------------------------------------------------------------

    class Main
    {
        Main()
        {
            pk::set_func(217, pk::func217_t(callback));
            pk::bind(107, pk::trigger107_t(onNewDay));
        }

        int callback(pk::unit @unit, const pk::point& in pos)
        {

            if (ch::has_skill(unit, 特技_用毒))
                return 0;
            // if (pk::rand_bool(66)) pk::set_status(unit,null,部队状态_中毒, 2);

            return int(毒泉基础伤害 * ch::randfloat(0.8, 1.2));
        }

        // 放到core2里，和其他状态一并写
        void onNewDay()
        {
            for (int i = 0; i < 部队_末; ++i)
            {
                pk::unit @unit = pk::get_unit(i);
                if (pk::is_alive(unit))
                {
                    if (unit.status == 部队状态_中毒)
                    {
                        int 中毒伤害 = int(0.035f * unit.troops) + 中毒基础伤害 + pk::rand(200);
                        ch::add_troops(unit, -中毒伤害, pk::is_in_screen(unit.pos), 9); // 只需要减兵，异常状态会自然计数会自动减少
                        if (unit.troops == 0)
                            pk::kill(unit);
                    }
                }
            }
        }
    }

    Main main;
} // namespace TERRAIN_POISON_DAMAGE