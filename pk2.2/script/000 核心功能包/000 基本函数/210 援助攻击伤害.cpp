// ## 2023/09/26 # 氕氘氚 # 重构 ##

namespace ASSIST_DAMAGE
{
    class Main
    {
        Main()
        {
            pk::set_func(210, pk::func210_t(callback));
        }

        void callback(pk::damage_info &info, pk::unit @attacker, const pk::point &in target_pos)
        {
            batt::callback_210(info, attacker, target_pos);
        }
    }

    Main main;
} // namespace ASSIST_DAMAGE