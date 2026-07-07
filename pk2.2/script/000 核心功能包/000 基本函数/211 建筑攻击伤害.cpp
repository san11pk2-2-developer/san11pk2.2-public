// ## 2023/09/26 # 氕氘氚 # 重构 ##

namespace BUILDING_ATTACK_DAMAGE
{
    class Main
    {

        Main()
        {
            pk::set_func(211, pk::func211_t(callback));
        }

        void callback(pk::damage_info &info, pk::building @attacker, pk::hex_object @target, int rettype)
        {
            batt::callback_211(info, attacker, target, rettype);
        }

    }

    Main main;
} // namespace BUILDING_ATTACK_DAMAGE