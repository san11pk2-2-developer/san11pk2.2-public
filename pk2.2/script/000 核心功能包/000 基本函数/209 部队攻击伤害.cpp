// ## 2023/09/26 # 氕氘氚 # 重构 ##

namespace UNIT_ATTACK_DAMAGE
{
    class Main
    {
        Main()
        {
            pk::set_func(209, batt::callback_209);

            //pk::bind(179, batt::afterUnitAttack);
            pk::bind(190, batt::damage_anim);
        }
    }


    // 下方为拟加入phase hook机制的示例代码
    enum DamagePhase {
        PHASE_BASE,    // 基础数值
        PHASE_SKILL,   // 特技修正
        PHASE_TERRAIN, // 地形修正
        PHASE_BUFF,    // 状态 / buff
        PHASE_FINAL    // 最终校正
    }

    funcdef void
    DamageHook(pk::damage_info& info, int phase);

    // 每个 phase 需要一个 hook 列表，因此使用二维数组：外层长度为 phase 数量，
    // 每个元素为该 phase 的 `array<DamageHook @>`。
    array<array<DamageHook @>> g_damage_hooks(5);

    void register_damage_hook(int phase, DamageHook @f)
    {
        if (phase < 0 || phase >= int(g_damage_hooks.length))
            return;
        g_damage_hooks[phase].insertLast(f);
    }
    Main main;
} // namespace UNIT_ATTACK_DAMAGE
