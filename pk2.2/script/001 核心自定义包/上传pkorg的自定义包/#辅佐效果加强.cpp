/*{
author=pk2.2（江东新风）
version=1.2
date=2020/12/24
}*/
/***
回合结束时增加技巧和治安。
*/

// ## 2020/12/24 # 江东新风 # 修复trace参数报错 ##
// ## 2020/09/21 # 江东新风 # ch::add_tp替换 ##
// ## 2020/07/26 ##
namespace 辅佐修改
{
    ///////////////////////////////////////////////////////////////////////////////
    /////////////////////////////				///////////////////////////////////
    /////////////////////////////	CUSTOMIZE	///////////////////////////////////
    /////////////////////////////				///////////////////////////////////
    ///////////////////////////////////////////////////////////////////////////////
    const bool 辅佐修改 = true; // 总开关
    /*[text=技巧上升量 default=25]*/
    const int 技巧上升量 = 25; //
    /*[text=治安上升量 default=3]*/
    const int 治安上升量 = 3; //

    class Main
    {

        Main()
        {
            pk::bind(112, pk::trigger112_t(onTurnEnd)); // 气力回复
        }

        // 回合结束时触发
        void onTurnEnd(pk::force @force)
        {
            if (辅佐修改)
            {
                auto city_list = pk::list_to_array(pk::get_city_list(force));
                bool 增加技巧 = false;
                for (int i = 0; i < 据点_末; i++)
                {
                    pk::building @building = pk::get_building(i);
                    if (building.get_force_id() == force.get_id() and building.has_skill(特技_辅佐)) // 特技_辅佐
                    {
                        ch::add_public_order(building, 治安上升量, true);
                        增加技巧 = true;
                    }
                }
                if (增加技巧)
                    ch::add_tp(force, 技巧上升量, force.get_pos());
            }
        }

    } // end - Main
    Main main;
} // namespace 辅佐修改