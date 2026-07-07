// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2020/11/03 # 江东新风 # 基础资金支出设定 ##

namespace 资金_支出
{

    class Main
    {
        Main()
        {
            pk::set_func(174, pk::func174_t(callback));
        }

        int callback(pk::building @building)
        {
            if (building is null or !pk::is_valid_force_id(building.get_force_id()) or (building.facility > 2))
                return 0;

            // 俸禄
            int pay = 0;
            pk::list<pk::person @> list =
                pk::get_person_list(building, pk::mibun_flags(身分_都督, 身分_太守, 身分_一般));
            for (int i = 0; i < list.count; i++)
            {
                pk::rank @rank = pk::get_rank(list[i].rank);
                if (pk::is_alive(rank))
                    pay += rank.pay;
            }

            // auto base_t = ch::get_base_p(building.get_id());
            // auto building_p = ch::get_baseIA(building.get_id());
            // int 总内政开支 = int((building_p.troops_effic + building_p.repair_effic + building_p.porder_effic +
            // building_p.train_effic + building_p.weapon_effic + building_p.horse_effic + building_p.punch_effic +
            // building_p.boat_effic));

            // pay += building_p.troops_expense + building_p.weapon_expense;
            // pay += 总内政开支;

            return pay;
        }
    }

    Main main;

    int get_pay(pk::building @building)
    {
        return main.callback(building);
    }
} // namespace 资金_支出