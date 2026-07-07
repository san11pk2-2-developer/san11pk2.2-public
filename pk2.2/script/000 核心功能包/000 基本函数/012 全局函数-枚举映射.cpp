namespace ch
{
    string get_weapon_name2(int weapon_id)
    {
        string weapon_name;
        switch (weapon_id)
        {
            case 兵器_剑:
                weapon_name = "剑";
                break;
            case 兵器_枪:
                weapon_name = "枪";
                break;
            case 兵器_戟:
                weapon_name = "戟";
                break;
            case 兵器_弩:
                weapon_name = "弩";
                break;
            case 兵器_战马:
                weapon_name = "战马";
                break;
            case 兵器_冲车:
                weapon_name = "冲车";
                break;
            case 兵器_井阑:
                weapon_name = "井阑";
                break;
            case 兵器_投石:
                weapon_name = "投石";
                break;
            case 兵器_木兽:
                weapon_name = "木兽";
                break;
            case 兵器_走舸:
                weapon_name = "走舸";
                break;
            case 兵器_楼船:
                weapon_name = "楼船";
                break;
            case 兵器_斗舰:
                weapon_name = "斗舰";
                break;
            default:
                weapon_name = "??";
                break;
        }
        return weapon_name;
    }

    string get_level_string(int level)
    {
        string level_name;
        switch (level)
        {
            case 0:
                level_name = "微";
                break;
            case 1:
                level_name = "小";
                break;
            case 2:
                level_name = "中";
                break;
            case 3:
                level_name = "大";
                break;
            case 4:
                level_name = "巨";
                break;
        }
        return level_name;
    }

    string get_unit_stat_name(int stat_type)
    {
        switch (stat_type)
        {
            case 0:
                return "攻击";
            case 1:
                return "防御";
            case 2:
                return "智力";
            case 3:
                return "建设";
            case 4:
                return "移动";
        }
        return "";
    }

    string get_stat_name(int stat_type, bool color = false)
    {

        switch (stat_type)
        {
            case 武将能力_统率:
                return "统率";
            case 武将能力_武力:
                return "武力";
            case 武将能力_智力:
                return "智力";
            case 武将能力_政治:
                return "政治";
            case 武将能力_魅力:
                return "魅力";
        }
        return "";
    }

    string get_tekisei_name(int tekisei_type)
    {
        switch (tekisei_type)
        {
            case 兵种_枪兵:
                return "枪兵";
            case 兵种_戟兵:
                return "戟兵";
            case 兵种_弩兵:
                return "弩兵";
            case 兵种_骑兵:
                return "骑兵";
            case 兵种_兵器:
                return "兵器";
            case 兵种_水军:
                return "水军";
        }
        return "";
    }

    string get_mibun_name(int mibun)
    {
        switch (mibun)
        {
            case 身份_君主:
                return "君主";
            case 身份_都督:
                return "都督";
            case 身份_太守:
                return "太守";
            case 身份_一般:
                return "一般";
            case 身份_在野:
                return "在野";
            case 身份_俘虏:
                return "俘虏";
            case 身份_未登场:
                return "未登场";
            case 身份_未发现:
                return "未发现";
            case 身份_死亡:
                return "死亡";
            case 身份_无:
                return "无";
        }
        return "";
    }

    string get_kyoten_order_name(int order_id)
    {
        switch (order_id)
        {
            case 据点AI_开发:
                return "据点AI_开发";
            case 据点AI_征兵:
                return "据点AI_征兵";
            case 据点AI_生产:
                return "据点AI_生产";
            case 据点AI_巡察:
                return "据点AI_巡察";
            case 据点AI_交易:
                return "据点AI_交易";
            case 据点AI_训练:
                return "据点AI_训练";
            case 据点AI_防御:
                return "据点AI_防御";
            case 据点AI_攻击:
                return "据点AI_攻击";
            case 据点AI_设置:
                return "据点AI_设置";
            case 据点AI_关卡运输:
                return "据点AI_关卡运输";
            case 据点AI_都市运输:
                return "据点AI_都市运输";
            case 据点AI_移动:
                return "据点AI_移动";
            case 据点AI_召唤:
                return "据点AI_召唤";
            case 据点AI_人才探索:
                return "据点AI_人才探索";
            case 据点AI_武将登用:
                return "据点AI_武将登用";
            case 据点AI_褒奖:
                return "据点AI_褒奖";
            case 据点AI_二虎竞食:
                return "据点AI_二虎竞食";
            case 据点AI_驱虎吞狼:
                return "据点AI_驱虎吞狼";
            case 据点AI_流言:
                return "据点AI_流言";
            case 据点AI_他势力武将登用:
                return "据点AI_他势力武将登用";
            case 据点AI_拆除:
                return "据点AI_拆除";
            case 据点AI_计略:
                return "据点AI_计略";
            case 据点AI_最小人才探索:
                return "据点AI_最小人才探索";
            case 据点AI_最小武将登用:
                return "据点AI_最小武将登用";
            case 据点AI_最小他势力武将登用:
                return "据点AI_最小他势力武将登用";
            case 据点AI_交易2:
                return "据点AI_交易2";
            case 据点AI_吸收合并:
                return "据点AI_吸收合并";
            case 据点AI_计略破坏:
                return "据点AI_计略破坏";
            case 据点AI_计略鼓舞:
                return "据点AI_计略鼓舞";
            case 据点AI_计略扰乱:
                return "据点AI_计略扰乱";
            case 据点AI_计略攻心:
                return "据点AI_计略攻心";
            case 据点AI_计略援军:
                return "据点AI_计略援军";
            case 据点AI_计略镇静:
                return "据点AI_计略镇静";
            case 据点AI_计略伪报:
                return "据点AI_计略伪报";
            case 据点AI_计略火攻:
                return "据点AI_计略火攻";
            case 据点AI_计略调查:
                return "据点AI_计略调查";
            case 据点AI_计略刺杀:
                return "据点AI_计略刺杀";
            case 据点AI_计略奇袭攻具:
                return "据点AI_计略奇袭攻具";
            case 据点AI_计略待劳:
                return "据点AI_计略待劳";
            case 据点AI_快速征召:
                return "据点AI_快速征召";
            case 据点AI_募兵:
                return "据点AI_募兵";
            case 据点AI_民兵:
                return "据点AI_民兵";
            case 据点AI_招募雇佣兵:
                return "据点AI_招募雇佣兵";
            case 据点AI_护送俘虏:
                return "据点AI_护送俘虏";
            case 据点AI_屏障建设:
                return "据点AI_屏障建设";
            case 据点AI_城墙维修:
                return "据点AI_城墙维修";
            case 据点AI_支援关卡:
                return "据点AI_支援关卡";
            case 据点AI_扩建:
                return "据点AI_扩建";
            case 据点AI_据点运输:
                return "据点AI_据点运输";
            case 据点AI_紧急动员:
                return "据点AI_紧急动员";
            case 据点AI_联合军出征:
                return "据点AI_联合军出征";
            case 据点AI_县城管理:
                return "据点AI_县城管理";
            case 据点AI_解除县城管理:
                return "据点AI_解除县城管理";
            case 据点AI_紧急调度:
                return "据点AI_紧急调度";
            case 据点AI_小城运输:
                return "据点AI_小城运输";
            case 据点AI_小城召唤:
                return "据点AI_小城召唤";
            case 据点AI_据点调度:
                return "据点AI_据点调度";
            case 据点AI_优化调度:
                return "据点AI_优化调度";
            case 据点AI_据点迎击:
                return "据点AI_据点迎击";
            case 据点AI_据点迎击建筑:
                return "据点AI_据点迎击建筑";
            case 据点AI_增强出征:
                return "据点AI_增强出征";
            case 据点AI_修建设施:
                return "据点AI_修建设施";
            case 据点AI_据点撤退:
                return "据点AI_据点撤退";
            case 据点AI_安置流民:
                return "据点AI_安置流民";
            case 据点AI_加固城防:
                return "据点AI_加固城防";
            case 据点AI_解甲归田:
                return "据点AI_解甲归田";
            case 据点AI_买卖兵装:
                return "据点AI_买卖兵装";
            case 据点AI_买卖粮草:
                return "据点AI_买卖粮草";
            case 据点AI_进修特技1:
                return "据点AI_进修特技1";
            case 据点AI_进修特技2:
                return "据点AI_进修特技2";
            case 据点AI_进修特技3:
                return "据点AI_进修特技3";
            case 据点AI_培养基础能力:
                return "据点AI_培养基础能力";
            case 据点AI_培养特技能力:
                return "据点AI_培养特技能力";
            default:
                return "未知常量";
        }
    }

    string get_spec_type_name(int spec_type)
    {
        string type_name = '';
        switch (spec_type)
        {
            case 县城类型_普通:
                type_name = "普通";
                break;
            case 县城类型_军镇:
                type_name = "军镇";
                break;
            case 县城类型_港口:
                type_name = "港口";
                break;
            case 县城类型_富邑:
                type_name = "富邑";
                break;
            case 县城类型_粮乡:
                type_name = "粮乡";
                break;
            case 县城类型_众邑:
                type_name = "众邑";
                break;
            case 县城类型_异族:
                type_name = "异族";
                break;
            case 县城类型_拱卫:
                type_name = "拱卫";
                break;
            default:
                type_name = "未知";
                break;
        }
        return type_name;
    }

    string get_status_name(int status)
    {
        array<string> status_name = {"", "混乱", "伪报", "暴走", "止行", "动摇", "中毒"};
        return pk::encode(status_name[status]);
    }

} // namespace ch
