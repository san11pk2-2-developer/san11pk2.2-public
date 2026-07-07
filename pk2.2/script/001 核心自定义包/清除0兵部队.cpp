/*{
author=pk2.2
version=1.1
date=2026/05/15
}*/


namespace 清除0兵部队
{
    class Main
    {
        Main()
        {
            pk::bind(102, pk::trigger102_t(onLoad));
        }

        void onLoad()
        {
            for (int i = 0; i < 部队_末; i += 1)
            {
                pk::unit@ unit = pk::get_unit(i);
                
                if (unit !is null and unit.troops == 0)
                {
                    pk::kill(unit);
                    unit.set_leader_id(-1);
                    unit.set_deputy_id(0, -1);
                    unit.set_deputy_id(1, -1);
                    unit.set_troops(0);
                    unit.set_gold(0);
                    unit.set_food(0);
                    unit.set_energy(0);
                    unit.set_status(-1);
                    unit.set_status_timer(0);
                    unit.set_order(-1, -1, -1);
                    unit.set_order_target(-1);
                    unit.set_pos(pk::point(-1, -1));
                    unit.update();
                }
            }
        }
    }

    Main main;

}