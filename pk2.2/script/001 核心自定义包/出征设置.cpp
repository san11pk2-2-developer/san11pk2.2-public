namespace march2
{
    /*[text=拖放更换主副将 tip=出征UI是否启用拖放更换主副将功能 default=true]*/
    const bool 启用拖放更换主副将 = true;
    /*[text=月末自动记录组队 tip=是否在月末自动把出征的部队记录在组队信息中 default=false]*/
    const bool 月末自动记录组队 = false;

    class Main
    {
        Main()
        {
            march::启用拖放更换主副将 = march2::启用拖放更换主副将;
            自动_组队::月末自动记录组队 = march2::月末自动记录组队;
        }
    }

    Main main;
} // namespace march2