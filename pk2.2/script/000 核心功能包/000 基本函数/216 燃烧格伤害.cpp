// ## 2020/09/28 # 氕氘氚 # 重构 ##

namespace TERRAIN_FIRE_DAMAGE
{
    // 这个燃烧伤害其实是穿过火焰地形造成的伤害
    //---------------------------------------------------------------------------

    const bool 着火减气 = true;
    const bool 地形影响火伤害 = true;
    //---------------------------------------------------------------------------

    class Main
    {
        Main()
        {
            pk::set_func(216, pk::func216_t(callback));
        }

        int callback(pk::unit @unit, const pk::point &in pos)
        {
            int n = int(ch::randint(2, 4) / 100.f * unit.troops + pk::rand(300));
            n = batt::fire_def_skill_impact(n, unit);
            if (ch::has_skill(unit, 特技_踏破))
                n = n * pk::core::skill_constant_value(特技_踏破) / 100;
                
            n = int(n * (100 + get_terrain_fire_rate(unit)) / 100);

            if (着火减气)
                ch::add_energy(unit, -n / 100, true);

            // pk::trace(pk::format("216 TERRAIN_FIRE_DAMAGE {}", n));

            return n;
        }

        int get_terrain_fire_rate(pk::hex_object @target)
        {
            int rate = 0;
            if (地形影响火伤害)
            {
                auto hex = pk::get_hex(target.pos);
                int terrain_id = hex.terrain;
                // 森林火伤害1.3倍
                if (terrain_id == 地形_森) // 火伤害森林加成
                    rate = 30;
                // 草原火伤害1.2倍
                if (terrain_id == 地形_草地) // 火伤害草原加成
                    rate = 20;
                // 湿地火伤害0.5倍
                if (terrain_id == 地形_湿地) // 火伤害湿地减成
                    rate = -50;
            }
            return rate;
        }

    }

    Main main;
} // namespace TERRAIN_FIRE_DAMAGE