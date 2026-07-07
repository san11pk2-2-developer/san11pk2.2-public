// #include "010 S11KR常量.cpp"
namespace S11MSG08
{
    class Main
    {
        Main()
        {

            pk::set_func(40 + 8, pk::msg_t(callback));
            // pk::bind(pk::MSG + 2, pk::msg_t(callback));
        }

        string callback(const pk::msg_param &in param)
        {
            if (param.id < 40500)
                return msg400xx(param);
            // if (param.id < 41000)
            //     return msg105xx(param);
            // if (param.id < 41500)
            //     return msg110xx(param);
            // if (param.id < 42000)
            //     return msg115xx(param);
            // if (param.id < 42500)
            //     return msg120xx(param);
            return "";
        }
    }

    string
    msg400xx(const pk::msg_param &in param)
    {
        if (param.id == 40000)
            return msg40000(param);
        if (param.id == 40001)
            return msg40001(param);
        if (param.id == 40002)
            return msg40002(param);
        if (param.id == 40003)
            return msg40003(param);
        if (param.id == 40004)
            return msg40004(param);
        if (param.id == 40005)
            return msg40005(param);
        if (param.id == 40006)
            return msg40006(param);
        if (param.id == 40007)
            return msg40007(param);
        if (param.id == 40008)
            return msg40008(param);
        if (param.id == 40009)
            return msg40009(param);
        if (param.id == 40010)
            return msg40010(param);
        if (param.id == 40011)
            return msg40011(param);
        if (param.id == 40012)
            return msg40012(param);
        if (param.id == 40013)
            return msg40013(param);
        if (param.id == 40014)
            return msg40014(param);
        if (param.id == 40015)
            return msg40015(param);
        if (param.id == 40016)
            return msg40016(param);
        if (param.id == 40017)
            return msg40017(param);
        if (param.id == 40018)
            return msg40018(param);
        if (param.id == 40019)
            return msg40019(param);
        if (param.id == 40020)
            return msg40020(param);
        if (param.id == 40021)
            return msg40021(param);
        if (param.id == 40022)
            return msg40022(param);
        if (param.id == 40023)
            return msg40023(param);
        if (param.id == 40024)
            return msg40024(param);
        if (param.id == 40025)
            return msg40025(param);
        if (param.id == 40026)
            return msg40026(param);
        if (param.id == 40027)
            return msg40027(param);
        if (param.id == 40028)
            return msg40028(param);
        if (param.id == 40029)
            return msg40029(param);
        if (param.id == 40030)
            return msg40030(param);
        if (param.id == 40031)
            return msg40031(param);
        if (param.id == 40032)
            return msg40032(param);
        if (param.id == 40033)
            return msg40033(param);
        if (param.id == 40034)
            return msg40034(param);
        if (param.id == 40035)
            return msg40035(param);
        if (param.id == 40036)
            return msg40036(param);
        if (param.id == 40037)
            return msg40037(param);
        if (param.id == 40038)
            return msg40038(param);
        if (param.id == 40039)
            return msg40039(param);
        if (param.id == 40040)
            return msg40040(param);
        if (param.id == 40041)
            return msg40041(param);
        if (param.id == 40042)
            return msg40042(param);
        if (param.id == 40043)
            return msg40043(param);
        if (param.id == 40044)
            return msg40044(param);
        if (param.id == 40045)
            return msg40045(param);
        if (param.id == 40046)
            return msg40046(param);
        if (param.id == 40047)
            return msg40047(param);
        if (param.id == 40048)
            return msg40048(param);
        if (param.id == 40049)
            return msg40049(param);
        if (param.id == 40050)
            return msg40050(param);
        if (param.id == 40051)
            return msg40051(param);
        if (param.id == 40052)
            return msg40052(param);
        if (param.id == 40053)
            return msg40053(param);
        if (param.id == 40054)
            return msg40054(param);
        if (param.id == 40055)
            return msg40055(param);
        if (param.id == 40056)
            return msg40056(param);
        if (param.id == 40057)
            return msg40057(param);
        if (param.id == 40058)
            return msg40058(param);
        if (param.id == 40059)
            return msg40059(param);
        if (param.id == 40060)
            return msg40060(param);
        if (param.id == 40061)
            return msg40061(param);
        if (param.id == 40062)
            return msg40062(param);
        if (param.id == 40063)
            return msg40063(param);
        if (param.id == 40064)
            return msg40064(param);
        if (param.id == 40065)
            return msg40065(param);
        if (param.id == 40066)
            return msg40066(param);
        if (param.id == 40067)
            return msg40067(param);
        if (param.id == 40068)
            return msg40068(param);
        if (param.id == 40069)
            return msg40069(param);
        if (param.id == 40070)
            return msg40070(param);
        if (param.id == 40071)
            return msg40071(param);
        if (param.id == 40072)
            return msg40072(param);
        if (param.id == 40073)
            return msg40073(param);
        if (param.id == 40074)
            return msg40074(param);
        if (param.id == 40075)
            return msg40075(param);
        if (param.id == 40076)
            return msg40076(param);
        if (param.id == 40077)
            return msg40077(param);
        if (param.id == 40078)
            return msg40078(param);
        if (param.id == 40079)
            return msg40079(param);
        if (param.id == 40080)
            return msg40080(param);
        if (param.id == 40081)
            return msg40081(param);
        if (param.id == 40082)
            return msg40082(param);
        if (param.id == 40083)
            return msg40083(param);
        if (param.id == 40084)
            return msg40084(param);
        if (param.id == 40085)
            return msg40085(param);
        if (param.id == 40086)
            return msg40086(param);
        if (param.id == 40087)
            return msg40087(param);
        if (param.id == 40088)
            return msg40088(param);
        if (param.id == 40089)
            return msg40089(param);
        if (param.id == 40090)
            return msg40090(param);
        if (param.id == 40091)
            return msg40091(param);
        if (param.id == 40092)
            return msg40092(param);
        if (param.id == 40093)
            return msg40093(param);
        if (param.id == 40094)
            return msg40094(param);
        if (param.id == 40095)
            return msg40095(param);
        if (param.id == 40096)
            return msg40096(param);
        if (param.id == 40097)
            return msg40097(param);
        if (param.id == 40098)
            return msg40098(param);
        if (param.id == 40099)
            return msg40099(param);
        return "";
    }

    string msg40000(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("以毒箭进行攻击（气力 {}）", param.num[0]));
    }

    string msg40001(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("同时攻击目标及其后方,最大3格部队（气力 {}）", param.num[0]));
    }

    string msg40002(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("连续攻击目标2次。（气力 {}）", param.num[0]));
    }

    string msg40003(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("使对象部队陷入止行状态（气力 {}）", param.num[0]));
    }

    string msg40004(const pk::msg_param &in param)
    {
        if (pk::rand_bool(40) and param.person[0].ps_is_koukin)
            return pk::encode("苍、天、已、死！\n黄、天、当、立！！");
        if (param.person[0].ps_id == 무장_악진)
            return pk::get_msg(6612, param);
        if (param.person[0].ps_id == 무장_주태)
            return pk::get_msg(6621, param);
        if (param.person[0].ps_is_female)
        {
            if (param.person[0].tone == 말투_만족녀)
                return pk::get_msg(40005, param);
            if (param.person[0].tone == 말투_남장녀)
                return pk::get_msg(40006, param);
            if (param.person[0].tone == 말투_정중녀)
                return pk::get_msg(40007, param);
            if (param.person[0].tone == 말투_아가씨)
                return pk::get_msg(40007, param);
            return pk::get_msg(40008, param);
        }
        if (param.person[0].ps_id == 무장_여포)
            return pk::get_msg(40009, param);
        if (param.person[0].tone == 말투_장비)
            return pk::get_msg(40010, param);
        if (param.person[0].tone == 말투_만족남)
            return pk::get_msg(40011, param);
        if (param.person[0].tone == 말투_관우)
            return pk::get_msg(40012, param);
        if (param.person[0].tone == 말투_호방)
            return pk::get_msg(40013, param);
        if (param.person[0].tone == 말투_위엄)
            return pk::get_msg(40014, param);
        if (param.person[0].tone == 말투_거만)
            return pk::get_msg(40015, param);
        if (param.person[0].tone == 말투_난폭)
            return pk::get_msg(40016, param);
        if (param.person[0].tone == 말투_겸손)
            return pk::get_msg(40017, param);
        if (param.person[0].tone == 말투_은근)
            return pk::get_msg(40018, param);
        if (param.person[0].tone == 말투_정중남)
            return pk::get_msg(40019, param);
        return pk::get_msg(40019, param);
    }

    // msg40005 - 말투_만족녀 (自信女性)
    string msg40005(const pk::msg_param &in param)
    {
        switch (pk::rand(4))
        {
        case 0:
            return pk::encode("呵呵~这箭上的曼陀罗汁液\n可是妾身特制的呢♪");
        case 1:
            return pk::encode("（轻笑）这毒见血封喉的滋味\n请好好品味吧~");
        case 2:
            return pk::encode("箭上的蛇毒啊\n会让人产生美妙的幻觉哦～");
        case 3:
            return pk::encode("（转箭搭弓）就让这蚀骨香\n渗透到骨髓里吧♪");
        }
        return "";
    }

    // msg40006 - 말투_남장녀 (男装女杰)
    string msg40006(const pk::msg_param &in param)
    {
        switch (pk::rand(4))
        {
        case 0:
            return pk::encode("毒箭穿云！都给老子倒下吧！");
        case 1:
            return pk::encode("这腐心散的毒性\n可比你们的嘴硬多了！");
        case 2:
            return pk::encode("箭上的蝎毒会教你们\n什么叫真正的痛苦！");
        case 3:
            return pk::encode("十步溃烂，百步毙命！\n这就是老娘的毒箭！");
        }
        return "";
    }

    // msg40007 - 말투_정중녀/아가씨 (端庄女性/大小姐)
    string msg40007(const pk::msg_param &in param)
    {
        switch (pk::rand(4))
        {
        case 0:
            return pk::encode("此箭淬有七步倒之毒\n还请...小心了");
        case 1:
            return pk::encode("（蹙眉）这鸩羽的毒性\n小女子实在不忍...");
        case 2:
            return pk::encode("毒发时若感痛楚\n还望诸位莫要怪罪");
        case 3:
            return pk::encode("箭镞已沾断肠草汁\n请...做好觉悟吧");
        }
        return "";
    }

    // msg40008 - 默认女性
    string msg40008(const pk::msg_param &in param)
    {
        switch (pk::rand(5))
        {
        case 0:
            return pk::encode("毒瘴即将蔓延\n快准备解毒剂吧！");
        case 1:
            return pk::encode("这箭雨中的毒素\n会代代侵蚀你们的血脉！");
        case 2:
            return pk::encode("毒云开始扩散了！\n三刻之后必见溃烂！");
        case 3:
            return pk::encode("让毒液在敌阵绽放吧！");
        case 4:
            return pk::encode("箭毒入心脉之时\n就是尔等殒命之刻！");
        }
        return "";
    }

    // msg40009 - 吕布专用
    string msg40009(const pk::msg_param &in param)
    {
        switch (pk::rand(4))
        {
        case 0:
            return pk::encode("哈哈哈哈！\n这箭毒可比方天画戟更噬魂！");
        case 1:
            return pk::encode("毒入五脏的感觉\n就当是奉先的饯别礼吧！");
        case 2:
            return pk::encode("能死在天下第一的毒箭下\n是你们的荣幸！");
        case 3:
            return pk::encode("这箭上的西域奇毒\n连赤兔马都扛不住！");
        }
        return "";
    }

    // msg40010 - 말투_장비 (张飞式粗犷)
    string msg40010(const pk::msg_param &in param)
    {
        switch (pk::rand(4))
        {
        case 0:
            return pk::encode("俺这箭毒能蚀铁熔金！\n尔等杂碎等着化脓水吧！");
        case 1:
            return pk::encode("毒箭一出，\n方圆百里蛆虫不生！");
        case 2:
            return pk::encode("看这箭上的绿毛毒！\n沾到半点算你命硬！");
        case 3:
            return pk::encode("毒发时满地打滚的惨样\n正是下酒的好菜！");
        }
        return "";
    }

    // msg40011 - 말투_만족남 (异族男性)
    string msg40011(const pk::msg_param &in param)
    {
        switch (pk::rand(4))
        {
        case 0:
            return pk::encode("雪山蜈蚣的毒液啊！\n会从伤口爬到心脏！");
        case 1:
            return pk::encode("毒箭飞过的地方\n三年长不出牧草！");
        case 2:
            return pk::encode("我们的祖传箭毒\n汉人根本解不开！");
        case 3:
            return pk::encode("让沼泽的瘴气\n随着箭雨降临吧！");
        }
        return "";
    }

    // msg40012 - 말투_관우 (关羽式威严)
    string msg40012(const pk::msg_param &in param)
    {
        switch (pk::rand(4))
        {
        case 0:
            return pk::encode("此箭所淬乃华佗所禁之毒\n本不应现世...");
        case 1:
            return pk::encode("毒发时若感五内俱焚\n可速来求某赐个痛快！");
        case 2:
            return pk::encode("青龙毒箭出鞘\n尔等已无生机！");
        case 3:
            return pk::encode("关某本不屑用毒\n奈何尔等逼人太甚！");
        }
        return "";
    }

    // msg40013 - 말투_호방 (豪放型)
    string msg40013(const pk::msg_param &in param)
    {
        switch (pk::rand(5))
        {
        case 0:
            return pk::encode("毒龙过境！\n都给老子化成血水吧！");
        case 1:
            return pk::encode("这箭毒烈过烧刀子！\n一口就送你们上西天！");
        case 2:
            return pk::encode("看好了！\n这才是毒箭的正确用法！");
        case 3:
            return pk::encode("毒烟起处，\n连阎王都要退避三舍！");
        case 4:
            return pk::encode("中箭的别硬撑！\n赶紧找棺材铺订料吧！");
        }
        return "";
    }

    // msg40014 - 말투_위엄 (威严型)
    string msg40014(const pk::msg_param &in param)
    {
        switch (pk::rand(4))
        {
        case 0:
            return pk::encode("此乃帝王家传鸩毒\n赐尔等速死之刑！");
        case 1:
            return pk::encode("毒瘴漫野之时\n便是天罚降临之刻！");
        case 2:
            return pk::encode("孤王的毒箭\n可令江河倒流！");
        case 3:
            return pk::encode("三军听令！\n以毒云蔽日之势齐射！");
        }
        return "";
    }

    // msg40015 - 말투_거만 (傲慢型)
    string msg40015(const pk::msg_param &in param)
    {
        switch (pk::rand(4))
        {
        case 0:
            return pk::encode("能死在本将的鹤顶红箭下\n是你们三生修来的福分！");
        case 1:
            return pk::encode("这金蟾毒的造价\n可比你们的贱命贵重多了！");
        case 2:
            return pk::encode("现在求饶也没用\n毒已渗入任督二脉了！");
        case 3:
            return pk::encode("连解毒都不会的杂鱼\n也配与我为敌？");
        }
        return "";
    }

    // msg40016 - 말투_난폭 (粗暴型)
    string msg40016(const pk::msg_param &in param)
    {
        switch (pk::rand(5))
        {
        case 0:
            return pk::encode("给老子烂！\n烂到骨头渣都不剩！");
        case 1:
            return pk::encode("毒发时记得抓破喉咙\n那惨叫最是悦耳！");
        case 2:
            return pk::encode("这箭毒是用死人脑浆酿的！\n哈哈哈哈！");
        case 3:
            return pk::encode("等你们浑身流脓\n老子正好拿来浇地！");
        case 4:
            return pk::encode("毒不死也吓死你们！\n放箭！");
        }
        return "";
    }

    // msg40017 - 말투_은근 (隐忍型)
    string msg40017(const pk::msg_param &in param)
    {
        switch (pk::rand(3))
        {
        case 0:
            return pk::encode("（阴笑）这箭上的慢性毒...\n三日后自见分晓");
        case 1:
            return pk::encode("毒发时请细细品味\n那万蚁钻心的滋味");
        case 2:
            return pk::encode("此毒遇热则发\n正好用你们的血温来催化...");
        }
        return "";
    }

    // msg40018 - 말투_겸손 (谦逊型)
    string msg40018(const pk::msg_param &in param)
    {
        switch (pk::rand(3))
        {
        case 0:
            return pk::encode("拙技淬此腐心散\n还望海涵...");
        case 1:
            return pk::encode("此毒虽不致命\n但痛楚难免...");
        case 2:
            return pk::encode("箭术粗浅，唯靠毒效\n让诸位见笑了");
        }
        return "";
    }

    // msg40019 - 말투_정중남 (端正男性)
    string msg40019(const pk::msg_param &in param)
    {
        switch (pk::rand(5))
        {
        case 0:
            return pk::encode("此箭淬炼七日断魂散\n请阁下小心应对");
        case 1:
            return pk::encode("毒瘴即将弥漫战场\n建议速服解毒丹");
        case 2:
            return pk::encode("箭毒入体三个时辰后\n请务必运功逼毒");
        case 3:
            return pk::encode("此乃君子之毒\n赐教了！");
        case 4:
            return pk::encode("承让！\n毒雾阵已成！");
        }
        return "";
    }

    string msg40020(const pk::msg_param &in param)
    {
        return pk::encode("袁绍长子，袁熙、袁绍之兄。\n\x1b[23x縯\x1b["
                          "0x青州刺史。袁绍死后兄弟一同对抗曹操，却为了争夺继承者之位和袁尚对立。屈于劣势时曾向刘表请求援军遭拒，而向"
                          "曹操投降。但却擅自夺取被曹操赶跑的袁尚领地，激怒了曹操驱使进攻南皮。再次提出投降却遭拒，在准备出击时为曹洪"
                          "所讨。\n\x1b[22x⑽\x1b["
                          "0x受到刘备的推荐下成为茂才。在投降曹操后，其女和曹操之子曹整成亲。在南皮之战中遭到曹纯讨伐。");
    }

    string msg40021(const pk::msg_param &in param)
    {
        return pk::encode("张鲁的幕僚。\n\x1b[23x縯\x1b["
                          "0x向张鲁进言夺取蜀汉自立为王。在刘璋遭受刘备进攻之时，劝谏张鲁答应刘璋的援军要求。汉中受到曹"
                          "操攻击时和庞德抗战，制止了受贿而欲屈于曹操军的杨松。但最后却未能阻止听从杨松提案的张鲁而败北"
                          "。遂同张鲁降于曹操。\n\x1b[22x⑽\x1b[0x曹丕即位后爵位跟领地受增，但却在约十年后病死。");
    }

    string msg40022(const pk::msg_param &in param)
    {
        return pk::encode("袁术之子。\n\x1b[23x縯\x1b["
                          "0x没有记载。只记载袁术死后，袁术的家人由袁胤率领逃往庐江，但在中途遭杀害。\n\x1b[22x⑽\x1b["
                          "0x袁术死后，在袁胤的带领下投靠刘勋，而在刘勋败给孙策后成为俘虏。袁术之女进入孙权的后宫后被任命为郎中。");
    }

    string msg40023(const pk::msg_param &in param)
    {
        return pk::encode("刘表的武将。\n\x1b[23x縯\x1b["
                          "0x在蔡瑁图谋暗杀刘备时，和文聘共担引赵云离开刘备的任务。刘表死后，在刘琮打算投降曹操之时，献上在曹操入城时"
                          "予以奇袭的策略，却不被接受。陪同刘琮前往青州赴任时，在途中被曹操所命的于禁所讨。\n\x1b[22x⑽\x1b["
                          "0x曾向刘琮进言，趁曹操南下大意时杀了他，却没有被采用。没有同刘琮一起被杀害的记载。");
    }

    string msg40024(const pk::msg_param &in param)
    {
        return pk::encode("赵昂之妻。原为益州刺史赵伟璋之妻。\n\x1b[23x縯\x1b["
                          "0x在马超杀死韦康夺取冀城之后，姜叙、杨阜、尹奉等人计划讨伐马超。对于因担心马超阵营中的儿子赵"
                          "月而迟迟无法下决心参加的丈夫，谏言为旧主韦康复仇的一事较重要。在姜叙等人举兵出征时，投下私产"
                          "以慰劳士兵。在马超袭击历城之际，尹奉和赵昂一族皆被杀害，而从军的王异却逃过一劫。\n\x1b["
                          "22x⑽\x1b[0x智谋过人，在赵昂所提出的策略中也都有参与。投资慰劳防御马超攻击的冀城士兵。");
    }

    string msg40025(const pk::msg_param &in param)
    {
        return pk::encode("东汉司徒。被誉为「一日千里，王佐之才也」的名士。\n\x1b[23x縯\x1b["
                          "0x在董卓掌握实权后不久，曾赠与七星宝刀给志愿暗杀董卓的曹操。在董卓的恶政为人无所忍受时，策划"
                          "了利用貂蝉的美女连环计。挑拨董卓的心腹吕布，使其杀了董卓。之后，为了替董卓复仇的李傕等人举兵"
                          "攻入时，拒绝了吕布的劝告留在长安，一族皆被杀光。\n\x1b[22x⑽\x1b["
                          "0x参加镇压黄巾党，虐杀宦官计划。拉拢吕布却不使用美人计。甚至还处死感叹董卓死亡的蔡邕。展现种"
                          "种无情的一面。");
    }

    string msg40026(const pk::msg_param &in param)
    {
        return pk::encode("魏之武将。历任安平太守、荆州刺史等职。\n\x1b[23x縯\x1b["
                          "0x是听到管辂的评价并使其占卜的人物之一。在司马师讨伐毌丘俭时以监军身份同行。提议制服毌丘俭之前应先压制南顿"
                          "城，使战局导向有利。之后为镇南将军，也参与司马昭讨伐诸葛诞之行。击破朱异、唐咨攻进寿春城，镇压了叛乱。\n"
                          "\x1b[22x⑽\x1b["
                          "0x琅邪留学归回后，服侍王凌。劝谏曹叡建造宫殿。当曹芳即位，曹爽掌握实权时，着有「时要论」批判时代倾向。");
    }

    string msg40027(const pk::msg_param &in param)
    {
        return pk::encode("魏国天水太守。\n\x1b[23x縯\x1b["
                          "0x曾参加邓艾讨伐蜀国之行。和牵弘设置伏兵大破诸葛瞻，攻陷绵竹。在邓艾压制成都之后，和牵弘同被封为益州各郡的"
                          "太守。\n\x1b[22x⑽\x1b["
                          "0x参加毌丘俭的东方远征，并历任东方诸郡的太守。此外，曾受和邻国纷争的倭国女王卑弥呼的邀请，促使两国和解。");
    }

    string msg40028(const pk::msg_param &in param)
    {
        return pk::encode("东汉河内太守。\n\x1b[23x縯\x1b["
                          "0x响应曹操呼吁反董卓联合的诸侯之一。在军事会议上提议应该立谁为盟主，最后是袁绍担任。担任攻打"
                          "虎牢关的先锋，但大将方悦却被吕布所杀，陷于窘困之际为桥瑁和袁遗所救。\n\x1b[22x⑽\x1b["
                          "0x以乐善好施闻名，被何进招揽旗下。在败给董卓之后，回到泰山和张邈会合，最终被曹操所杀。");
    }

    string msg40029(const pk::msg_param &in param)
    {
        return pk::encode("魏国之臣。\n\x1b[23x縯\x1b["
                          "0x与王经、王沈三人受到曹髦提出暗杀司马昭的计划。三人一同欲向司马昭通报，但王经不从，最后和王"
                          "沈两人投诚。因此，曹髦和王经遭到杀害。\n\x1b[22x⑽\x1b[0x之后成为晋的中护军。");
    }

    string msg40030(const pk::msg_param &in param)
    {
        return pk::encode("魏国雍州刺史。为平民出身的名士。\n\x1b[23x縯\x1b["
                          "0x２５５年，北伐姜维失败被包围在狄道城时，得到陈泰和邓艾的救援。劝阻曹髦提出的司马昭暗杀计划，但曹髦并不听"
                          "劝。后因拒绝与王业、王沈一同投诚司马昭，而和母亲一同被捕。其母笑说终于死得其所后，二人便遭处刑并满门抄斩。"
                          "\n\x1b[22x⑽\x1b["
                          "0x曾受崔林提拔。母亲曾对他说出头太快并不吉利，但仍然继续升进。被处刑的只有王经，母亲平安无事。");
    }

    string msg40031(const pk::msg_param &in param)
    {
        return pk::encode("蜀国永昌太守。\n\x1b[23x縯\x1b["
                          "0x当孟获跟雍闿、高定、朱褒连手反叛蜀国时，因步调不同而遭包围。在诸葛亮前来救援之前，和吕凯死守城门，使诸葛"
                          "亮赞誉有加。\n\x1b[22x⑽\x1b[0x于雍闿的反叛平定后，诸葛亮赞其「执忠绝域，十有余年」，并封为永昌太守。");
    }

    string msg40032(const pk::msg_param &in param)
    {
        return pk::encode("王昶之子。王沈的堂兄弟。仕于魏国、晋国。\n\x1b[23x縯\x1b["
                          "0x晋国侍中。在王浚上书讨伐吴国时，进言应该再观察一年等待吴国疲弊扩大。当司马炎决心讨伐吴国时"
                          "被任命为安东大将军，沿长江进军而下。\n\x1b[22x⑽\x1b["
                          "0x在吴国讨伐战中杀死张悌、沈莹，和王浚互争功绩。晋升到司徒，其一族也都就任高官。");
    }

    string msg40033(const pk::msg_param &in param)
    {
        return pk::encode("建安七子之一。曾祖父、祖父皆为三公的名门之后。\n\x1b[23x縯\x1b["
                          "0x年纪轻轻才能就受到蔡邕评价。为了避开战乱前往荆州依靠刘表。在刘表死后刘琮继位时，和傅巽同主"
                          "张向曹操投降。侍奉之后对曹操感到敬佩万分，在铜雀台落成时还咏唱了称赞曹操的诗。之后和杜袭、卫"
                          "凯、和洽欲拥立曹操为魏王，却被荀攸阻止。\n\x1b[22x⑽\x1b["
                          "0x相貌不出众，身体贫弱加上大而化之的个性，并不受刘表重用。在魏建国后成为侍中。记忆力过人，致"
                          "力于朝廷的旧制度复兴以及奏议起草。");
    }

    string msg40034(const pk::msg_param &in param)
    {
        return pk::encode("袁家之臣，后侍奉曹操。\n\x1b[23x縯\x1b["
                          "0x袁绍死后，因劝谏企图谋杀袁尚的袁谭而遭解职。当袁谭被曹操所杀后，打破禁令对袁谭表示哀悼。被"
                          "曹操任命为司金中郎将。\n\x1b[22x⑽\x1b["
                          "0x在侍奉北海太守孔融后，为袁绍、袁谭臣子。侍奉曹操后以魏郡太守立下功绩。魏建国后成为大司农郎"
                          "中令，死于任职期间。");
    }

    string msg40035(const pk::msg_param &in param)
    {
        return pk::encode("王浑（和玄冲不同人）之子。为竹林七贤的最年少者。\n\x1b[23x縯\x1b["
                          "0x晋国建威将军。参与２７９年的吴国讨伐战。进军武昌，和先进入石头城的王浚会合。\n\x1b[22x⑽\x1b["
                          "0x年少时就发挥他不输给大人的聪明才智。因钟会的推荐受到司马懿重用。历任河东太守、荆州刺史等职。在晋惠帝时成"
                          "为司徒。不过并不关心政务只执着于自己的利益。");
    }

    string msg40036(const pk::msg_param &in param)
    {
        return pk::encode("王朗之子，魏国黄门侍郎。\n\x1b[23x縯\x1b["
                          "0x２３０年上奏劝退进攻蜀国因大雨而身陷苦战的曹真和司马懿。毌丘俭反叛时，提出善待反叛军的家族"
                          "以降低士气的策略（吕蒙讨伐关羽时所用）给司马师。司马师死后，向曹髦进言封司马昭爵位。其女嫁给"
                          "司马昭为妻，生下司马炎、司马攸。\n\x1b[22x⑽\x1b["
                          "0x１８岁时从宋忠学习「太玄经」。历任广平太守、侍中、太常等。反郑玄学说为「尚书」「诗经」等加"
                          "注解，并仿作「孔子家语」。");
    }

    string msg40037(const pk::msg_param &in param)
    {
        return pk::encode("晋国益州刺史。\n\x1b[23x縯\x1b["
                          "0x陆抗死后，上奏讨伐吴国。２７９年，吴国讨伐战时受任龙骧将军，同唐彬从益州沿长江而下进攻。吴国的岑昏为了防"
                          "止晋军的舰队，在水中设置了铁锥，却遭筏子作战所破坏。在石头城击败张象，降服了孙皓。之后和杜预、司马伷等人会"
                          "合完全平定吴国，因此功绩而受封为辅国大将军。\n\x1b[22x⑽\x1b[0x于吴国讨伐战中和王浑互争功绩。");
    }

    string msg40038(const pk::msg_param &in param)
    {
        return pk::encode("魏国太尉。为二十四孝之一，留下了卧冰求鲤的故事。\n\x1b[23x縯\x1b["
                          "0x目送邓艾和钟会出发讨伐蜀国的其中一人。同时，从刘寔听到邓艾和钟会可能无法活着回来的预言。在司马昭为了选择"
                          "继承人而困惑之时，进言说不要破坏长幼有序的伦理，于是司马昭选择了司马炎。\n\x1b[22x⑽\x1b["
                          "0x为了避开东汉末期的动乱，和母弟一起移往庐江隐居三十多年。在母亲死后，受到吕虔的邀请出仕。在曹髦掌权的时候"
                          "就任光禄勋、司空。因为讨伐毌丘俭的功劳被认命为太常。在晋朝司马炎的时候被任命为太保。");
    }

    string msg40039(const pk::msg_param &in param)
    {
        return pk::encode("东汉末在长沙举兵反叛。\n\x1b[23x縯\x1b["
                          "0x黄巾之乱被平定后，十常侍的专横暴政至极时，于长沙举兵。被假帝诏之十常侍命令前来讨伐的孙坚，"
                          "在50天内镇压。\n\x1b[22x⑽\x1b["
                          "0x自称将军，以一万多的兵力包围长沙。但被任命为长沙太守的孙坚，以不到一个月的时间镇压此乱。");
    }

    string msg40040(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将。身高九尺，操使60斤的大薙刀、内含铁芯的弓箭以及流星锤的猛将。和参加曹仁的进攻濡须而"
                          "败给朱桓的王双是不同人。\n\x1b[23x縯\x1b["
                          "0x在诸葛亮的第二次北伐，曹真向曹叡的推荐而受到提拔。攻击包围陈仓的蜀军，击败谢雄、龚起，并使"
                          "张嶷身负重伤。虽然蜀军从陈仓撤退后给予追击，却被魏延给砍死。\n\x1b[22x⑽\x1b["
                          "0x在诸葛亮的第二次北伐中，率领骑兵攻击因为粮食耗尽而撤退的诸葛亮军，战死。");
    }

    string msg40041(const pk::msg_param &in param)
    {
        return pk::encode("曹操的武将。\n\x1b[23x縯\x1b["
                          "0x同刘岱攻击占领徐州的刘备。关羽被捕但刘备却被释放，受委托前去和曹操斡旋。返回许昌时虽险被盛"
                          "怒的曹操处死，由于孔融的助言，只被剥夺爵位和俸禄而留下一命。\n\x1b[22x⑽\x1b["
                          "0x攻击守护荆州的娄圭后，归顺曹操。年轻时曾经过着挨饿受苦的日子，这些事情被曹丕听到，便成为日"
                          "后被嘲笑的题材。");
    }

    string msg40042(const pk::msg_param &in param)
    {
        return pk::encode("王浑之父，魏国征南大将军。\n\x1b[23x縯\x1b["
                          "0x２５２年，在司马昭趁孙权死去向吴国进攻时，担任攻击江陵方面。因友方的胡遵被丁奉打败而撤退。"
                          "\n\x1b[22x⑽\x1b["
                          "0x和王凌并称名士，视王凌为兄跟随在侧。为曹丕的太子文学，在曹丕即位后从事开拓荒地，升为兖州刺"
                          "史。当曹叡下达推举人才的诏令时，被司马懿所推举。因为镇压毌丘俭的反叛而被封为骠骑将军，而后担"
                          "任司空。提倡法律制度的宽容化，并且著作「治论」和「兵书」等书。");
    }

    string msg40043(const pk::msg_param &in param)
    {
        return pk::encode("司马昭的参谋。\n\x1b[23x縯\x1b["
                          "0x２５３年，跟随司马昭在铁龙山和姜维对战。因受包围导致缺水时，以东汉的耿恭曾经祈祷得水的故事"
                          "向司马昭进言。司马昭祈祷后果然涌出泉水，逃过一劫。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg40044(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。\n\x1b[23x縯\x1b[0x以被孙綝杀死的人物其一之名登场。\n\x1b[22x⑽\x1b["
                          "0x２１９年孙权被曹操任命为荆州牧，向皇帝准备进贡品时，受命购买马匹。２５６年，孙虑因为不受孙"
                          "綝重用，想与其共谋诛杀孙綝一事，不料被察觉而遭杀害。孙虑最后也服毒而死。");
    }

    string msg40045(const pk::msg_param &in param)
    {
        return pk::encode("蜀国武将。原为魏国牙门将。\n\x1b[23x縯\x1b["
                          "0x在汉中攻防战中为徐晃的副先锋，却因与徐晃不和而向蜀军投降。之后，参加南蛮讨伐战及诸葛亮的北伐。在街亭之战"
                          "受命为马谡的辅佐，未能劝阻独自行动的马谡。在诸葛亮的遗言中，列为忠义之士中之一人。\n\x1b[22x⑽\x1b["
                          "0x原名何平。在街亭的撤退战防止了敌军的追击，是诸多降格的将领中唯一升级的人。在讨伐反叛的魏延后，历任汉中太"
                          "守、前将军、镇北大将军，负责汉中方面的防守。");
    }

    string msg40046(const pk::msg_param &in param)
    {
        return pk::encode("蜀国武将，关羽的随军司马。\n\x1b[23x縯\x1b["
                          "0x奉关羽的命令在长江沿岸建造狼烟台，以防吕蒙的袭击。荆州被吕蒙夺走后，和关羽同困在麦城。在关"
                          "羽父子企图脱逃之际，同周仓留在麦城。得知关羽父子死亡时，便拒降而自刎。\n\x1b[22x⑽\x1b["
                          "0x在刘璋的时代，任州的书佐。在夷陵之战时从军，战败而亡。是喜好评论以及议论人物的人。");
    }

    string msg40047(const pk::msg_param &in param)
    {
        return pk::encode("公孙瓒的武将。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x背着公孙瓒向袁绍示好。率领一万余兵攻击公孙瓒，因论辩输给田予而撤军。从这件事公孙瓒了解到田"
                          "予优秀的临机应变能力，却没有任用他。");
    }

    string msg40048(const pk::msg_param &in param)
    {
        return pk::encode("东汉司徒・王允的侄子。和司马朗、贾逵交情良好。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x在王允被李傕杀害时脱逃返回故乡。受曹操任用进入了丞相府，曹丕即位后成为兖州刺史。同张辽因牵制孙权而立下功"
                          "绩，以征东将军活跃于对吴战线。２４１年，击败入侵芍陂的全琮成为司空，司马懿打倒曹爽时晋升为太尉。和兖州刺史"
                          "的侄子冷孤愚共谋废曹芳，拥立楚王曹彪。被发觉投降后，饮毒而死。并处以连诛三族之刑。");
    }

    string msg40049(const pk::msg_param &in param)
    {
        return pk::encode("刘璋的从事。\n\x1b[23x縯\x1b["
                          "0x强烈反对张松迎接刘备的策略。而并未听劝的刘璋前往涪城迎接刘备时，王累便倒吊在城门上以死劝谏。但还是未能阻"
                          "止刘璋，于是就自断绳索而亡。\n\x1b[22x⑽\x1b[0x只记载反对迎接刘备，于是倒吊城门上以劝谏刘璋一事。");
    }

    string msg40050(const pk::msg_param &in param)
    {
        return pk::encode("王肃之父，东汉会稽太守。\n\x1b[23x縯\x1b["
                          "0x同严白虎和孙策对战而败，之后改仕曹操。曹丕当权时任御史大夫，和华歆等人要挟献帝让位。因此份"
                          "功绩成为司空，在曹叡掌权时当上司徒。诸葛亮北伐中夏侯楙败北时，推荐曹真并且自己也从军。在打头"
                          "阵和诸葛亮展开论战时败北，气愤而死。\n\x1b[22x⑽\x1b["
                          "0x通经书，曾被陶谦招揽成为会稽太守。被曹操招揽后，从曲阿往返长江和大海之间，花费数年时间才上"
                          "京。并未记载随曹真从军与诸葛亮论战败北一事，而是终寿正寝。");
    }

    string msg40051(const pk::msg_param &in param)
    {
        return pk::encode("温恕之子，温生之父。为魏国之臣。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x被推举为孝廉，以地方官立下功绩。曹操从赤壁之战归来之际成为扬州刺史，和蒋济、张辽、乐进等人"
                          "在合淝地方共防孙权军。２１９年孙权进攻合淝时，比起自己的防卫地区更先警戒关羽的北上，最后就如"
                          "同所预料的。曹丕即位后，为侍从、魏郡太守。之后任凉州刺史，但在赴任途中病倒，含恨而死。");
    }

    string msg40052(const pk::msg_param &in param)
    {
        return pk::encode("东汉大将军・何进之孙，曹爽的心腹。\n\x1b[23x縯\x1b["
                          "0x曹叡死后曹芳掌权，就向曹爽进言夺取司马懿的政权。在曹爽政权下当上尚书，却被管辂看穿其死期将"
                          "至。司马懿讨伐曹爽夺下政权后，被逮捕并以谋反罪处死。\n\x1b[22x⑽\x1b["
                          "0x母亲尹氏为曹操的侧室，所以是在魏的宫廷中成长。可是不被曹丕和曹叡所喜而未受到重用。是个清谈"
                          "家喜欢老庄思想，着有「老子道德论」等为玄学的代表者。「论语集解」也是何晏的著作。");
    }

    string msg40053(const pk::msg_param &in param)
    {
        return pk::encode("蒯良之弟，刘表的幕僚。通晓观马相术。\n\x1b[23x縯\x1b["
                          "0x应袁绍的要求，同蔡瑁准备偷袭藏有玉玺的孙坚，却被孙坚给脱逃。在刘备让出的卢给刘表之际，曾进"
                          "言这是不吉的象征务请退还。之后，也参与蔡瑁的暗杀刘备计划。刘表死后看出曹操南下的行动，于是对"
                          "继承者刘琮进言投降。并对曹操说与其得到荆州，不如得到蒯越有利。\n\x1b[22x⑽\x1b["
                          "0x曾为刘表所问何谓统治策略时回答说，平时要将仁爱道义放在第一，但在乱世谋策也是必要的。侍奉曹"
                          "操后，成为光禄勋。");
    }

    string msg40054(const pk::msg_param &in param)
    {
        return pk::encode("蒯越之兄，刘表的幕僚。通晓观马相术。\n\x1b[23x縯\x1b["
                          "0x在孙坚攻打荆州时，向刘表进言最好向袁绍请求援军。反对这个策略的蔡瑁出战失利后，强烈主张将其"
                          "处刑。由天象看到将星陨落，就献计与吕公讨伐孙坚。当孙策提议拿人质的黄祖来交换孙坚的遗体时，进"
                          "言即使对黄祖见死不救也要先攻下江东。可是，重用黄祖的刘表答应跟孙策交涉。\n\x1b[22x⑽\x1b["
                          "0x刘表为了镇压宗贼的军队聚集兵力时，提倡只有信义仁爱才是统治之道。");
    }

    string msg40055(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。\n\x1b[23x縯\x1b["
                          "0x赤壁之战结束后，立即同宋宪护卫出征合淝的孙权。刘备为了和孙权之妹成婚前往甘露寺时，奉孙权和"
                          "吕范的命令派兵埋伏。准备如果吴国太不满意刘备的话，就砍下刘备的手，结果这件事被刘备察觉。反惹"
                          "火了中意刘备的吴国太而差点被处刑，因刘备请命而逃过一劫。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg40056(const pk::msg_param &in param)
    {
        return pk::encode("吴国之臣，韦昭的好友。\n\x1b[23x縯\x1b["
                          "0x蜀灭亡时，向孙休提议必须强化防御的体制。当孙皓即位打算进攻晋时，主张与其出兵必须先以德治民"
                          "。却惹火了孙皓被赶走，感叹「可惜啊，如此美的国土，不久也将成为别人的吧」。\n\x1b[22x⑽\x1b["
                          "0x文章学识受到相当的评价，在孙皓当权时担任右国史，和韦昭、薛莹等人共编撰「吴书」。劝谏孙皓的"
                          "状书达百次以上，在韦昭被处刑时也抗议到最后。推举了众多人才。");
    }

    string msg40057(const pk::msg_param &in param)
    {
        return pk::encode("贾习之孙，贾充之父。魏国谏议大夫。\n\x1b[23x縯\x1b["
                          "0x曹操死后曾经建议曹彰，应该率领大军到京城取回兵权。之后成为豫州刺史负责戒备江东。在周鲂向曹"
                          "休投降时，看穿以假投降引诱出曹休的计谋，但是曹休并未听信。中计出征的曹休在石亭败北时，便假装"
                          "伏兵埋伏，藉以阻止吴国的追击，救了曹休。\n\x1b[22x⑽\x1b["
                          "0x从祖父身上学习兵法。在曹操讨伐马超的时候，被提拔为弘农太守。之后，成为豫州刺史整顿运河，并"
                          "在征讨吴国时在洞浦击败吕范。");
    }

    string msg40058(const pk::msg_param &in param)
    {
        return pk::encode("黄巾武将。\n\x1b[23x縯\x1b["
                          "0x和黄邵、何曼等人在汝南、颍川诸郡作乱。因为曹操军的进攻而逃走，被还是在野之士的许褚所捕，在"
                          "许褚加入曹操军后被引渡，随后被斩首。\n\x1b[22x⑽\x1b["
                          "0x和刘辟、黄邵、何曼等人各自拥有数万兵力，接近袁术以及孙坚。１９６年，被曹操所攻，刘辟和黄邵"
                          "皆被斩首，但只有何仪连同军队一起投降，而没有被斩首的记载。");
    }

    string msg40059(const pk::msg_param &in param)
    {
        return pk::encode("东汉豫章太守。之后服侍孙策、曹操。\n\x1b[23x縯\x1b["
                          "0x向进军江东的孙策投降。赤壁之战后，以孙权的使者派遣到曹操的手下，就这样被留下。之后，当伏完"
                          "的曹操暗杀计划曝光后，便奉曹操之命抓回伏皇后。在曹操死后，威胁献帝让位给曹丕。在曹叡时代成为"
                          "太尉，褫夺有反叛嫌疑的司马懿的兵权。\n\x1b[22x⑽\x1b["
                          "0x孙策死后，被曹操所招，魏建国后历任御史大夫、司徒。在演义中是为皇帝皇后所使声名狼藉的恶人，"
                          "但是在正史中是个拥有清廉人格的人。");
    }

    string msg40060(const pk::msg_param &in param)
    {
        return pk::encode("李傕、郭汜的参谋。之后服侍张绣、曹操。\n\x1b[23x縯\x1b["
                          "0x董卓死后，向李傕等人进言夺取长安拥立献帝。在夺回长安后为了献帝四处奔走，在献帝逃离长安之后成为张绣的部下"
                          "。曾夜袭正对邹氏献殷勤的曹操等，多次让曹操军吃到苦头。在官渡之战前，说服张绣向曹操投降。在渭水之战中所策划"
                          "的离间计，成功地使马超和韩遂失和。在曹操苦恼于选择继承人之时，向曹操进言应该选择曹丕。在曹丕即位后成为太尉"
                          "。\n\x1b[22x⑽\x1b[0x被阎忠评论为足以和张良、陈平匹敌的策士。");
    }

    string msg40061(const pk::msg_param &in param)
    {
        return pk::encode("魏国谋臣・郭嘉之子。\n\x1b[23x縯\x1b[0x郭嘉死后，被引领到曹操府中。\n\x1b[22x⑽\x1b["
                          "0x在郭嘉病死之际便继承父亲之后。当上太子文学没多久后就死去。相识亲近的王昶评论其为「单纯，理"
                          "解力强且博学。缺点是度量不够大，尊敬或轻蔑别人的状况非常极端。希望自己的儿子不要变得像这样」"
                          "。不过裴松之却说王昶的批评太过偏颇，并说将友人的恶评流传后世是有反道义的行为。");
    }

    string msg40062(const pk::msg_param &in param)
    {
        return pk::encode("袁尚的武将。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x袁绍死后，被袁尚任命为河东太守。同高干计划攻略曹操军所在的平阳，尚未渡过汾水就被钟繇和马超"
                          "（被张既说服的马腾所派遣）攻打，被庞德斩首。");
    }

    string msg40063(const pk::msg_param &in param)
    {
        return pk::encode("曹操的参谋，郭奕之父。\n\x1b[23x縯\x1b["
                          "0x经由程昱的推举服侍曹操，而自己也推举了刘晔。在刘备投靠曹操，对于荀彧和程昱向曹操进言斩首刘备一事时，晓谕"
                          "如果将刘备斩首将会失去人心。官渡之战前，向曹操说明有战胜袁绍的十个胜因，劝曹操在进攻袁绍之前先讨伐吕布。之"
                          "后也预言了孙策的早逝，以及正确地看穿了袁尚的灭亡，不过却在袁尚讨伐战的途中病倒。赤壁之战失败后，曾令曹操感"
                          "叹若是有郭嘉在，就不会如此一败涂地。\n\x1b[22x⑽\x1b[0x以谋臣・戏志才的继承者被荀彧推举。");
    }

    string msg40064(const pk::msg_param &in param)
    {
        return pk::encode("高定旗下的猛将。身高九尺，擅使方天戟。\n\x1b[23x縯\x1b["
                          "0x担任参与雍闿反叛作战的高定的先锋，魏延、张翼、王平三人合力才将其活捉。被诸葛亮释放后向高定说明诸葛亮的情"
                          "义，却因鄂焕的生还，使雍闿怀疑高定和诸葛亮串通。鄂焕就用察知此事的高定的命将雍闿诱出击败，同时也打倒加入反"
                          "叛的朱褒。向蜀军投降后，担任牙门将军。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg40065(const pk::msg_param &in param)
    {
        return pk::encode("董卓的武将，幼名阿多。\n\x1b[23x縯\x1b["
                          "0x在董卓入军洛阳时从军。董卓死后，同李傕攻陷长安，并拥献帝掌握政权。然而妒心强的妻子被杨彪所"
                          "利用，使得和李傕之间反目成仇。虽然在张济的斡旋下和李傕重修旧好，但是献帝却逃出长安并受到曹操"
                          "保护。和李傕同被曹操讨伐，成为山贼之后被部下伍习所杀。\n\x1b[22x⑽\x1b["
                          "0x郭汜之妻见丈夫经常在李家过夜，害怕失去丈夫的宠爱，就计划使两人反目成仇。并非杨彪所计谋。");
    }

    string msg40066(const pk::msg_param &in param)
    {
        return pk::encode("袁术的武将。\n\x1b[23x縯\x1b["
                          "0x打着皇帝名号的袁术掀起吕布讨伐战时，担任督战官负责全七军的连络。但是因为陈珪亲子之计使得韩"
                          "暹和杨奉反叛，进而使袁术军大败。之后马上受到曹操的攻击，虽然和梁纲、李豊、陈纪等人守卫寿春，"
                          "四人却同被逮捕，并在市场中被斩首。\n\x1b[22x⑽\x1b["
                          "0x在曹操亲自迎击入侵陈的袁术时，袁术弃军而逃。奉袁术命令和桥、李豊、梁纲等人一起留下，却被曹"
                          "操击破被于禁斩首。");
    }

    string msg40067(const pk::msg_param &in param)
    {
        return pk::encode("霍弋之父。原为刘表武将，后改仕刘备。\n\x1b[23x縯\x1b["
                          "0x受到孟达向正在进攻益州的刘备推举。和孟达两人守卫葭萌关，受到张鲁旗下的马超进攻时曾向刘备要求援军。即使正"
                          "同曹操展开汉中攻防战时也依然死守葭萌关。在黄忠和严颜的救援之前，防止了张合的攻击。\n\x1b[22x⑽\x1b["
                          "0x刘表死后归顺刘备。虽然受到刘璋军的扶禁、向存等人包围葭萌关，仍孤军奋战守关一整年，甚至反将向存斩首。在刘"
                          "备平定益州后任梓潼太守，却未能参加汉中攻防战便死去。");
    }

    string msg40068(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将。\n\x1b[23x縯\x1b["
                          "0x因司马懿的推举负责守卫陈仓。诸葛亮第二次北伐时对战，将诸葛亮开发的兵器烧光成功地守住城。王双及时来援，在"
                          "蜀军一度撤退后染上了重病。听到蜀军再次来袭火攻陈仓城后，遂导致病情恶化而死。\n\x1b[22x⑽\x1b["
                          "0x在曹叡时代，镇压在西平反叛的曲英。从诸葛亮手中防卫了陈仓的功勋被列侯所赞誉，不久后病死。并未记载诸葛亮的"
                          "再次袭击陈仓，以及郝昭因此而死的事。");
    }

    string msg40069(const pk::msg_param &in param)
    {
        return pk::encode("曹操的武将，乐綝之父。\n\x1b[23x縯\x1b["
                          "0x在曹操举兵时从军，随后转战各地。在袁家讨伐战中射杀郭图，和李典等人攻陷高干所防守的壶关。赤"
                          "壁之战后，同李典成为张辽的副将共防合淝。在逍遥津一战故意败退引诱孙权军深入，致使张辽的奇袭成"
                          "功。之后于濡须口和凌统交锋，受到凌统追击时被甘宁的箭射中而归阵。\n\x1b[22x⑽\x1b["
                          "0x身材瘦小却骁勇果断。和张辽、于禁、张合、徐晃并列齐名的名将。在官渡之战将淳于琼斩首。");
    }

    string msg40070(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将。乐进之子。\n\x1b[23x縯\x1b["
                          "0x为曹真的副先锋，同先锋的张虎共战诸葛亮的北伐军。祁山一战中未能破诸葛亮的阵势被俘，以赤裸裸"
                          "一身并在脸上涂墨后才被释放。诸葛亮的北伐结束后，参加公孙渊的讨伐战。之后成为扬州刺史。接受贾"
                          "充的密函企图除掉有反叛嫌疑的诸葛诞，不料被诸葛诞发现而被下手杀死。\n\x1b[22x⑽\x1b["
                          "0x如同父亲的刚毅性格，容貌也很相似。死后追封为卫尉。");
    }

    string msg40071(const pk::msg_param &in param)
    {
        return pk::encode("袁绍的参谋。袁绍死后服侍袁谭。\n\x1b[23x縯\x1b["
                          "0x官渡之战前，作为袁绍的臣子被问及是否和曹操开战时，主张开战。在刘备投靠袁绍时建议袁绍杀了刘"
                          "备。乌巢的兵粮库受袭时，让张合和高览进攻曹操本营失败，将自己的责任推给张合两人，故使两人转投"
                          "向曹操军。袁绍死后，和审配、逢纪对立，同辛评服侍袁谭。虽一时降于曹操攻讨袁尚，结果却被曹操包"
                          "围在南皮城，被乐进射杀。\n\x1b[22x⑽\x1b[0x献帝脱离长安之际，曾经进言拥护。");
    }

    string msg40072(const pk::msg_param &in param)
    {
        return pk::encode("吴国合浦太守，修允的私兵队长。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x在修允被任命为桂林太守时，先行赴任。不久修允死去，被命分割私兵队但却拒绝。孙皓进行广州的户"
                          "籍调查时，煽动民众的不安引起反乱，并杀害广州督・虞授。吴国灭亡时，预言南方将掀起叛乱的孙皓，"
                          "在此感叹吴国即将毁灭。虽然陶浚、陶璜等人前往镇压，但随后晋国发起吴国讨伐战，吴灭亡。");
    }

    string msg40073(const pk::msg_param &in param)
    {
        return pk::encode("吕布的武将。\n\x1b[23x縯\x1b["
                          "0x在争濮阳和曹操一战中登场。将曹操诱往濮阳城内，却让其逃跑。当吕布在下邳受围时，成为向袁术请求援军的使者许"
                          "汜、王楷的护卫。去程时虽成功地突破了曹操军，回程时却被张飞抓到，遭曹操斩首。\n\x1b[22x⑽\x1b["
                          "0x和袁术取得连络，吕布在下邳发起反叛，让吕布逃走并遭高顺所攻。被部下曹性背叛，在决斗中让曹性负伤，自己也失"
                          "去一条手腕。最后被高顺斩首而死。");
    }

    string msg40074(const pk::msg_param &in param)
    {
        return pk::encode("蜀国侍中。\n\x1b[23x縯\x1b["
                          "0x受刘备所提拔。在诸葛亮的出师表中评论其「与费祎、董允同为诚实忠义之士。宫中的所有事情皆要向"
                          "这此三人商谈」。受到欲出发北伐的诸葛亮任命留守成都。\n\x1b[22x⑽\x1b["
                          "0x个性稳重，人品及学识之高广为人知。在出师表上奏后，费祎为参军，董允则晋升为侍中兼虎贲中郎将"
                          "负责指挥近卫队，但却没有郭攸的升官记载。");
    }

    string msg40075(const pk::msg_param &in param)
    {
        return pk::encode("霍峻之子。蜀国建宁太守。演义中为霍戈。\n\x1b[23x縯\x1b["
                          "0x在成都被邓艾攻陷后，着丧服面向成都连哭三天。在确认刘禅的安全为止坚持拒降，知道刘禅被封为安"
                          "乐公之后，便率部下投降。\n\x1b[22x⑽\x1b["
                          "0x刘禅的太子舍人。诸葛亮北伐时，和诸葛乔在各地巡视。之后历任黄门侍郎、安南将军。在蜀国投降时"
                          "，同罗宪一起保住一个地区，因而被司马昭称赞。为晋国南中都督，平定交趾、日南、九真三郡。");
    }

    string msg40076(const pk::msg_param &in param)
    {
        return pk::encode("大司农・郭全之孙。魏国武将。\n\x1b[23x縯\x1b["
                          "0x和刘备军的汉中攻防战时随曹洪从军，庇护连续战败的张合免于被曹洪处死。在诸葛亮开始北伐时推举"
                          "曹真为副都督，之后，协同司马懿接连防止了诸葛亮的北伐。曹爽灭亡后，讨伐发起叛乱的夏侯霸，却被"
                          "逃走。在陇西和姜维对战中曾一度击退对方。再次进攻的姜维将司马昭包围在铁笼山，虽欲前去救援，却"
                          "受姜维箭射中眉心而死。\n\x1b[22x⑽\x1b[0x加入曹操的张鲁讨伐军，成为夏侯渊的司马。");
    }

    string msg40077(const pk::msg_param &in param)
    {
        return pk::encode("魏将・夏侯渊之子。夏侯霸之弟，夏侯惠、和之兄。\n\x1b[23x縯\x1b["
                          "0x夏侯渊的次子。在诸葛亮出兵五丈原时，被司马懿提拔，同其兄夏侯霸担任左右先锋。公孙渊掀起叛乱时，也随司马懿"
                          "从军镇压。\n\x1b[22x⑽\x1b["
                          "0x是个有男子气概的人物，历任荆州、兖州刺史。看面相的朱建平预言「虽在49岁时遭遇灾难，但只要撑过这关就会活到"
                          "70岁，能成为辅佐皇帝之人」。在49岁时的12月患病，虽喜于除夕夜时康复，却在酒宴后病发随即猝死。");
    }

    string msg40078(const pk::msg_param &in param)
    {
        return pk::encode("曹操的重臣。夏侯惇的堂弟。夏侯霸、威、惠、和之父。\n\x1b[23x縯\x1b["
                          "0x连同夏侯惇在曹操举兵时从军。铜雀台落成时展现曹操军第一弓术，在渭水一战中射杀成宜。在击退马超后，毛遂自荐"
                          "同张既共守长安，并平定凉州。张鲁讨伐战中同张合先锋，在压制汉中后守卫定军山。汉中受到刘备攻打时，虽受到曹操"
                          "「我对妙才（夏侯渊的字）有所期待」警惕切莫过于急躁所写的一封信，却还是因对山被刘备军夺走而焦躁，在出阵时被"
                          "黄忠所杀。\n\x1b[22x⑽\x1b[0x官渡之战时负责确保兵粮。善于奇袭。");
    }

    string msg40079(const pk::msg_param &in param)
    {
        return pk::encode("曹操的亲信。\n\x1b[23x縯\x1b["
                          "0x受曹操宠爱，负责保管和曹操的宝剑「倚天」相对的「青釭」。在长阪坡之战中出阵负责掠夺，却被寻"
                          "找刘禅的赵云所杀，宝剑也被夺。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg40080(const pk::msg_param &in param)
    {
        return pk::encode("魏将・夏侯渊之子。夏侯霸、夏侯威、夏侯惠之弟。\n\x1b[23x縯\x1b["
                          "0x夏侯渊的四子。诸葛亮出兵五丈原时，受司马懿提拔，同三兄夏侯惠担任行军司马。在上方谷连胜蜀军"
                          "夺取兵粮，不过这是诸葛亮的策略，被引诱的司马懿身陷陷阱。\n\x1b[22x⑽\x1b["
                          "0x与人议论辩才无碍且充满了才气。历任河南尹、太常。蜀国灭亡时，同朱抚以使者的身份共赴成都，但"
                          "是并未协助同时期反叛的钟会。");
    }

    string msg40081(const pk::msg_param &in param)
    {
        return pk::encode("魏将・夏侯渊之子。夏侯霸、威之弟，夏侯和之兄。\n\x1b[23x縯\x1b["
                          "0x夏侯渊的三子。于诸葛亮出兵五丈原时，受司马懿提拔，同弟夏侯和担任行军司马。在上方谷时如诸葛亮所预测的连胜"
                          "蜀军，为司马懿陷入陷阱的原因之一。同夏侯霸安抚因诸葛亮的木像而吓跑的司马懿。\n\x1b[22x⑽\x1b["
                          "0x自幼才能和学问就为人所称赞。历任乐安太守等职。屡次和钟毓展开论战，大部分的时候都是夏侯惠的意见被采用。37"
                          "岁死亡。");
    }

    string msg40082(const pk::msg_param &in param)
    {
        return pk::encode("魏将・夏侯尚之子。曹爽的堂兄弟。清谈家。\n\x1b[23x縯\x1b["
                          "0x和李丰、张缉受曹芳命令诛杀司马师，不料密函被司马师发现。和李丰等人在市场被腰斩，三族皆被杀"
                          "光。\n\x1b[22x⑽\x1b["
                          "0x曹爽掌政时历任高官，杰出的功绩为后世的范本。２４４年，同曹爽进攻蜀国，败给了费祎。曹爽被司"
                          "马懿所杀之后，也因与曹爽关系亲密而未遭到厚待。和李丰、张缉企图打倒司马氏的计划泄露，招致被杀"
                          "。和同样对司马氏掀起反叛的诸葛诞、毌丘俭等人也关系亲近。");
    }

    string msg40083(const pk::msg_param &in param)
    {
        return pk::encode("魏将・夏侯惇（正史为夏侯渊）的侄子。夏侯德之弟。\n\x1b[23x縯\x1b["
                          "0x在对刘备军的汉中攻防战中，同韩浩、张合共同防守的瓦口关被黄忠击破，防守天荡山的夏侯德也被击"
                          "败。在定军山被黄忠所俘，在和陈式交换人质时中了黄忠一箭。之后，同徐晃共守襄阳，虽和曹真连手包"
                          "围江陵，却还是败给陆逊。\n\x1b[22x⑽\x1b["
                          "0x同和曹彰镇压在代郡的胡族反叛。曹丕的时代，因攻略上庸成为征南大将军。在江陵包围战击败诸葛瑾"
                          "。因爱妾的死导致重病，最后怀恨而死。和曹丕有着超越身份的亲密关系。");
    }

    string msg40084(const pk::msg_param &in param)
    {
        return pk::encode("魏将・夏侯惇之侄，夏侯尚之兄。\n\x1b[23x縯\x1b["
                          "0x在与刘备军的汉中攻防战中，防守曹操军囤积兵粮的天荡山。保护在葭萌关败给黄忠的夏侯尚张合。轻"
                          "视黄忠是个老将而出阵后，本营却遭到严颜的火攻，赶往灭火时被严颜砍杀致死。\n\x1b[22x⑽\x1b["
                          "0x没有记载。不确定是否为夏侯尚之兄。");
    }

    string msg40085(const pk::msg_param &in param)
    {
        return pk::encode("曹操的重臣，西汉夏侯婴的后裔。\n\x1b[23x縯\x1b["
                          "0x在曹操举兵之后从军。在董卓讨伐战中救出败给徐荣的曹操，并刺死徐荣。在和吕布军交战中，左眼虽被曹性的箭射中"
                          "，最后还是将曹性杀死。在刘备任用诸葛亮时进攻新野，但是遭到诸葛亮的火攻而大败。镇压在邺掀起反叛曹操的耿纪和"
                          "韦晃。和刘备军的汉中攻防战中，向杨修询问曹操随口而出的「鸡肋」其意，并指挥军队撤退。曹操死后有如追随而去一"
                          "般地病死。\n\x1b[22x⑽\x1b[0x因失去左眼故称之为盲夏侯。在曹丕时代为大将军。");
    }

    string msg40086(const pk::msg_param &in param)
    {
        return pk::encode("魏将・夏侯渊之子。夏侯威、夏侯惠和夏侯和之兄。\n\x1b[23x縯\x1b["
                          "0x夏侯渊的长子。在诸葛亮的第五次北伐时被司马懿提拔，同其弟夏侯威担任先锋。公孙渊反叛时亦随从司马懿，并砍杀"
                          "卑衍。曹叡死后，和掌握实权的曹爽关系亲近，在曹爽被司马懿所杀后，便亡命到蜀国追随姜维。同时也传达钟会和邓艾"
                          "是个强敌的消息。之后，在姜维北伐时从军。２６２年，中了邓艾和司马望的空城计，遭受石箭攻击而战死。\n\x1b["
                          "22x⑽\x1b[0x夏侯渊的次子。其堂妹为张飞之妻，其女为刘禅之后，所以在蜀国也相当受到礼遇。被任命为车骑将军。");
    }

    string msg40087(const pk::msg_param &in param)
    {
        return pk::encode("夏侯渊之子，夏侯惇的养子。其妻为曹操之女・清河公主。\n\x1b[23x縯\x1b["
                          "0x字子休。在诸葛亮第一次北伐时，自愿亲自指挥迎击。虽被王朗指责毫无经验，仍无视于指责执意出征"
                          "，在南安被王平逮捕。由于诸葛亮策略被释放后逃往天水，因为怀疑姜维而使其反叛。在天水被攻陷后，"
                          "同马遵逃往羌胡城。\n\x1b[22x⑽\x1b["
                          "0x虽是夏侯惇的次子，却继承夏侯渊的任职。曹丕时代以安西将军进驻在长安。于诸葛亮北伐前被召回中"
                          "央，并未和诸葛亮交战。");
    }

    string msg40088(const pk::msg_param &in param)
    {
        return pk::encode("夏侯文宁之女。曹爽的堂弟・曹文叔之妻。\n\x1b[23x縯\x1b["
                          "0x父亲为夏侯令。其名顾名思义即夏侯令之「女」。年轻丧夫，没有子女的缘故，虽受父亲鼓励再婚，却毅然割下一耳以"
                          "表拒绝。在曹爽一族被灭之后，再次被劝说再婚时，这次则以切下鼻子拒绝。其贞节让司马懿感到佩服，于是允许其收养"
                          "养子为继承人。\n\x1b[22x⑽\x1b[0x曹文叔死后为恐被迫再婚而断发。之后切下耳鼻的发展和演义相同。");
    }

    string msg40089(const pk::msg_param &in param)
    {
        return pk::encode("贾逵之子。晋惠帝之后・贾南风之父。司马昭的心腹。\n\x1b[23x縯\x1b["
                          "0x为了让司马昭掌握政权在暗中活跃，讨伐反抗的诸葛诞等人。发现魏帝・曹髦的暗杀司马昭计划，就在成济杀死曹髦。"
                          "当司马昭苦恼于选择继承人之际推举司马炎，司马昭死后促使成为晋王的司马炎决心夺取帝位。在羊祜和杜预上奏吴国讨"
                          "伐作战时表示反对。在孙皓投降时责备他残忍的行为，但却反被指出暗杀曹髦一事，令其蒙羞。\n\x1b[22x⑽\x1b["
                          "0x在晋国历任侍中、司空、尚书令等职，负责制定晋律。以晋建国的最大功臣而官升至太宰。");
    }

    string msg40090(const pk::msg_param &in param)
    {
        return pk::encode("吴国司徒。孙和的侧室・何氏之弟，孙皓的叔父。\n\x1b[23x縯\x1b["
                          "0x２７９年，当晋国发起讨吴战时，被孙皓所召询问对策，却什么也答不出来。\n\x1b[22x⑽\x1b["
                          "0x孙皓即位后随心所欲操控政权，同其姐何氏等都被人民所怨恨。在晋国大军逼近时，曾被孙皓以书信询"
                          "问对策。在吴国灭亡同时向晋国投降。");
    }

    string msg40091(const pk::msg_param &in param)
    {
        return pk::encode("东汉大将军。为灵帝的皇后即生下刘辩（少帝）的何皇后的异母之兄。原本经营肉店，藉由宦官之助成为"
                          "外戚。\n\x1b[23x縯\x1b["
                          "0x命令卢植、皇甫嵩、朱儁镇压黄巾之乱。曾经差点被宦官蹇硕所暗杀，之后和十常侍争夺政权。灵帝死"
                          "后，拥刘辩即帝位，并暗杀刘协派的董太后。企图诛灭十常侍时被何太后阻止，接受袁绍献策，策划集结"
                          "董卓等诸侯的军事力量将宦官一扫而尽。不料在事前计划泄漏，前去和何太后见面途中被十常侍暗杀。\n"
                          "\x1b[22x⑽\x1b[0x因宦官之助使外戚得权，可说是中国史上少见的情形。");
    }

    string msg40092(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。贺达、贺景之父，贺邵的祖父。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x年轻时曾讨伐联合山越为非作歹的斯从，因而被山越敬畏。在孙策成为会稽太守时进入麾下。致力于平"
                          "定各地的叛乱，新设建平县、始新县、新都郡等地方单位。历任偏将军、奋武将军等，同陆逊平定鄱阳的"
                          "反叛被任命为安东将军。喜好豪华的装扮，也给自己的部队装备上等且豪华的军装。曾有曹休军仅看到如"
                          "此的威容就举兵撤退一说。后升为后将军及徐州牧。");
    }

    string msg40093(const pk::msg_param &in param)
    {
        return pk::encode("公孙渊的副将。\n\x1b[23x縯\x1b["
                          "0x当公孙渊以燕王自称打算从魏国独立时，曾劝谏「不可能胜过连诸葛亮都敌不过的司马懿」，而被公孙渊处刑。为后来"
                          "讨伐公孙渊的司马懿听到后给予评价，并建其墓，赐其子孙爵位。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg40094(const pk::msg_param &in param)
    {
        return pk::encode("以孟获之女的身份在京剧登场。被远征来云南的关索所俘，彼此互相吸引。在孟获向蜀军投降后两个人结"
                          "婚。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg40095(const pk::msg_param &in param)
    {
        return pk::encode("董卓的武将，身高九尺。\n\x1b[23x縯\x1b["
                          "0x当以袁绍为盟主的反董卓联盟军攻向汜水关时，便以董卓军先锋同胡轸、李肃、赵岑等人出阵。序战中砍杀鲍信之弟・"
                          "鲍忠，击破联合军的先锋・孙坚，并杀掉孙坚的替身祖茂。接着杀掉袁术的部下俞涉、韩馥的部下潘凤，让联合军大为震"
                          "惊。但最后却被当时默默无名的关羽所杀。\n\x1b[22x⑽\x1b[0x董卓的都尉。在阳人和孙坚军交战，被杀死。");
    }

    string msg40096(const pk::msg_param &in param)
    {
        return pk::encode("关羽之子・关兴的庶子。蜀国汉寿亭侯。\n\x1b[23x縯\x1b["
                          "0x因为关兴的嫡子・关统没有子嗣的关系，在关统死后继承关羽的爵位。蜀国灭亡后，被卷入企图在益州独立的钟会叛乱"
                          "之中，最后被魏国士兵所杀。\n\x1b[22x⑽\x1b["
                          "0x蜀国灭亡后，被参与邓艾和钟会所发起之蜀国讨伐战的庞会（被关羽所杀的庞德之子）所杀，断绝关羽的血脉。");
    }

    string msg40097(const pk::msg_param &in param)
    {
        return pk::encode("袁术的幕僚。\n\x1b[23x縯\x1b["
                          "0x以促使袁术之子及吕布之女婚事的使者前访吕布。与鼓吹和袁术同盟的陈宫意气相投，但被连手刘备及"
                          "曹操的陈珪父子所碍，而遭吕布逮捕。当袁术再次派遣的使者被吕布斩首后，颈部就被铐上枷锁护送回许"
                          "昌，被曹操处刑。\n\x1b[22x⑽\x1b["
                          "0x因吕布答应袁术所提出的婚事，所以前去迎接吕布的女儿。但在陈珪劝说和曹操敌对的危险性后，就被"
                          "吕布带回，被送到许昌后受到曹操处刑。");
    }

    string msg40098(const pk::msg_param &in param)
    {
        return pk::encode("刘备的义弟，张飞的义兄。关平、关兴、关索之父。\n\x1b[23x縯\x1b["
                          "0x在桃园起誓和刘备、张飞结为兄弟。董卓讨伐战中因击败华雄而声名大噪。在刘备败给曹操时，为了保护刘备之妻而向"
                          "曹操投降。斩杀袁绍军的颜良和文丑回报曹操的恩情之后，就突破五关六将回到刘备麾下。刘备入蜀后虽然统治了荆州，"
                          "却与同盟的孙权关系恶化。在挂上五虎将军的称号进军中原后，被破弃同盟关系的孙权军夺去荆州，在麦城同关平等双双"
                          "被砍杀。\n\x1b[22x⑽\x1b[0x好读「春秋左氏传」，并熟谙其内容。");
    }

    string msg40099(const pk::msg_param &in param)
    {
        return pk::encode("孙坚的属臣，后改仕曹操。桓嘉之父。\n\x1b[23x縯\x1b["
                          "0x与刘表为旧识的缘故，便负责与刘表军交涉取回战死的孙坚遗体。后来改仕于魏国，策划曹操继承人曹丕的即位。同华"
                          "歆等人进入宫中，逼迫献帝退位。\n\x1b[22x⑽\x1b["
                          "0x为报答受孙坚推举为孝廉之恩，冒着危险受请要回孙坚的遗体。曾向宠爱曹植的曹操进言应选择曹丕为继承者。任尚书"
                          "时负责任用官吏人事。曹丕时代为尚书令。在病危之时被任命为太常，但不久之后就死去，让曹丕大感惋惜。");
    }

    Main main;
} // namespace S11MSG08
