
// ## 2023/10/30 # 黑店小小二 # 拷贝原新人才系统函数 ##
namespace person_talent
{
    const int 三级特技概率 = 30; // 在武将能力满足对应特技需求时，获得对应等级特技的概率
    const int 二级特技概率 = 30; // 在武将能力满足对应特技需求时，获得对应等级特技的概率
    const int 一级特技概率 = 20; // 在武将能力满足对应特技需求时，获得对应等级特技的概率

    //  姓
    const array<string> sei_ = {
        "赵",   "公孙", "孙",   "李",   "周",   "吴",   "郑",   "王",   "冯",   "陈",   "司马", "袁",   "夏侯", "诸葛", "韩",   "杨",   "朱", "秦",   "许",   "何", "吕",   "张",   "孔", "曹",   "严",   "华", "金", "魏", "陶",   "姜",   "鲁", "马", "刘",   "唐",   "宋",   "徐", "霍",   "丁", "陆", "于", "郭", "关", "姜", "太史", "淳于", "高堂", "皇甫", "蒋义", "成公", "黄", "高", "胡", "蔡", "荀", "钟", "全", "薛", "辛", "苏", "程", "田", "董", "邓", "文", "孟", "梁", "范", "白", "萧", "罗", "谭", "玉", "卫", "蒋", "沈", "谢", "章", "彭", "韦", "岳", "鲍", "史", "岑", "贺", "云", "韦", "于", "卫", "袁", "阎", "王", "何", "华", "贾", "贺", "郭", "霍", "郝", "甘", "管", "栗", "夏", "韩", "颜", "纪", "魏", "牛", "许", "桥", "姜", "龚", "邢", "严", "胡", "顾", "吴", "吾", "黄", "侯", "孔", "高", "崔", "蔡", "付", "谢", "车", "朱", "周", "祝", "徐", "庄", "焦", "蒋", "邵", "秦", "沈", "邹", "石", "薛", "全", "苏", "宋", "曹", "孙", "戴", "谭", "张", "赵", "陈", "丁", "程", "郑", "宗", "田", "杜", "党", "唐", "董", "陶", "邓", "马", "裴", "樊", "潘", "万", "费", "武", "冯", "文", "方", "鲍", "庞", "穆", "孟", "毛", "俞", "杨", "苌", "罗", "雷", "李", "陆", "刘", "吕", "凌", "梁", "廖", "鲁", "卢", "白", "毕", "季", "伍", "唐", "伍", "任", "林", "聂", "戚", "阳", "和", "彭", "洪", "娄", "成", "任", "来", "常", "蒲", "况", "郤", "龙", "范", "波", "须", "寇", "留", "郗", "史", "曾", "鲜于", "公孙", "柳", "单", "田", "简", "眭", "牵", "齐", "尾", "卑", "伦", "祖", "元", "郦", "真", "王", "刘", //  幽州
        "牵",   "崔",   "闵",   "耿",   "沐",   "眭",   "沮",   "审",   "甄",   "皇",   "游",   "靳",   "束",   "稀",   "綦毋", "欧阳", "双", "祁",   "封",   "刁", "暴",   "武强", "王", "刘",   "蒋义",                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           //  冀州
        "施",   "阚",   "尤",   "祖",   "陶",   "笮",   "陆",   "贺",   "全",   "万",   "虞",   "詹",   "商",   "彭",   "苑",   "骆",   "区", "桓",   "周",   "时", "葛",   "弘",   "饶", "熊",   "翟",   "骞", "暨", "姚", "钱",   "邵",   "盛", "祁", "杨",   "右师", "澹台", "斯", "驷",   "茅",                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 //  扬州
        "胡",   "北宫", "段",   "麹",   "边",   "姜",   "扈",   "窦",   "周生", "盖",   "成公", "苟",   "屠",   "啖",   "隗",   "单",   "辛", "贯",   "尉",   "仇", "令狐", "垣",   "董", "尹",   "皇甫",                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           //  凉州
        "拓拔", "秃发", "慕容", "关",   "令狐", "缪",   "毌丘", "莫",   "殷",   "尉迟", "咎",   "申屠", "王",                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                       //  并州
        "逢",   "公沙", "官",   "胡母", "田",   "太史", "姜",   "萧",   "国",   "邴",   "是",   "滕",   "左",   "祢",   "用",   "明",   "仲", "房",   "亢",   "闾", "郎",   "水丘", "后", "腾",   "庆",   "鞠", "乘", "平", "丘",   "台丘", "冀", "临", "王",   "刘",   "武安",                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     //  青州
        "惠",   "糜",   "昌",   "臧",   "綦",   "童",   "伏",   "芈",   "恒",   "闾丘", "诸葛", "巢",   "到",   "垒",   "姜",   "青阳", "萧", "东里", "陈",   "王", "刘",                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           //  徐州
        "袁",   "辛",   "应",   "豫",   "师宜", "颖",   "繁",   "邯郸", "荀",   "申屠", "臧",   "铫",   "褚",   "坚",   "庾",   "南",   "端", "裒",   "儿",   "嵇", "殷",   "宰",   "车", "粟",   "桥",   "眭", "蕃", "公", "东门", "巢",   "开", "弓", "夏侯", "王",   "刘",   "孔", "司马",                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                       //  豫州
        "毛",   "高",   "泛",   "舒",   "边",   "计",   "诚",   "稽",   "三",   "皮",   "常",   "屈",   "桃",   "玉",   "公",   "濮阳", "卞", "巢",   "高堂", "冥", "羊",   "司",   "代", "仲长", "满",   "元", "檀", "代", "高",   "李",   "王", "刘", "典",                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                       //  兖州
        "蔡",   "习",   "蒯",   "向",   "廖",   "申",   "崔",   "区",   "赖",   "贝",   "奚",   "熊",   "桓",   "上官", "然",   "黄",   "庾", "邓",   "仲长", "樊", "冯",   "州",   "晋", "真",   "顿",   "繁", "庞", "罗", "王",   "刘",                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           //  荆州
        "谯",   "罗",   "雍",   "景",   "袭",   "扶",   "黎",   "朴",   "狐",   "汝",   "寿",   "爨",   "毋",   "鈆",   "镡",   "翟",                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               //  益州
        "伍",   "郝",   "关",   "阴",   "金",   "游",   "吉",   "隗",   "士孙", "蹇",   "射",   "力",   "合",   "印",   "鱼",   "冷",   "柳", "衡",   "王",   "刘", "严",   "杨",                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                   //  司州
        "区",   "士",   "桓",   "牟",   "夷",   "康"                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                //  交州
    };

    //  男-名
    const array<string> mei_m = {"海", "嘉", "宁", "超", "统", "真", "建", "允", "休", "智", "丰", "艾", "平", "文", "楚", "通", "飞", "康", "良", "明", "尚", "青", "德", "进", "岱", "正", "亮", "忠", "仪", "广", "居", "延", "威", "昭", "和", "齐", "雄", "信", "义", "志", "维", "逊", "柔", "顺", "渊", "定", "济", "攸", "肃", "胜", "兰", "睿", "度", "修", "浩", "芝", "成", "朗", "英", "兴", "远", "常", "长", "台", "约", "衡", "龙", "让", "伟", "春", "夏", "秋", "冬", "祖", "桓", "符", "谋", "昂", "舒", "山", "先", "翼", "起", "升", "霸", "孝", "直", "绩", "谦", "才", "俊", "方", "彦", "烈", "承", "达", "宣", "高", "至", "业", "庆", "越", "应", "磊", "森", "淼", "炎", "脩", "彭", "椎", "演", "贵", "溃", "方", "招", "高", "商", "强", "微", "傲", "历", "浮", "叙", "卿", "春", "夏", "秋", "冬", "季", "某", "包", "林", "邵", "汉", "喁", "岐", "珩", "并", "攀", "奇", "荀", "猛", "瑀", "摩", "敬", "莒", "璜", "犊", "突", "献", "夔", "询", "蕃", "奥", "尧", "蹋", "顿", "容", "楼", "津", "晨", "纬", "阶", "诱", "逸", "敦", "该", "台", "移", "毅", "个", "模", "修", "祚", "起", "远", "近", "浦", "敏", "举", "伯", "叔", "觊", "国", "参", "侯", "石", "壹", "贰", "肆", "伍", "陋", "虑", "捌", "玖", "拾", "养", "种", "贵", "桂", "甘", "利", "果", "帛", "龙", "昌", "黑", "白", "育", "硕", "刁", "煨", "颎", "遇", "泉", "谟", "岳", "隐", "冏", "甲", "乙", "丙", "丁", "午", "宽", "衢", "逵", "鸾", "秘", "淯", "揖", "邑", "资", "晟", "阳", "详", "黄", "楚", "先", "卑", "出", "轻", "重", "短", "长", "太", "凤", "校", "嗣", "猗", "偕", "官", "寄", "燮", "牧", "袤", "烱", "贲", "璆", "磾", "铄", "雅", "豪", "员", "已", "败", "秉", "狼", "狐", "狈", "勃", "御", "免", "临", "祺", "乂", "畿", "羕", "大", "小", "韪", "扶", "顾", "龟", "宏", "诳", "豨", "兹", "宣", "愤", "渺", "新", "蔓", "弥", "发", "璝", "存", "思", "溥", "实", "澹", "彪", "颐", "惟", "审", "道", "苾", "河", "便", "馀", "晖", "漾", "鸣", "车", "约", "胡", "濩", "潜", "肱", "翕", "法", "孔", "廞", "祗", "徽", "颂", "邻", "醴", "廖", "博", "瑶", "恂", "璩", "辑", "游", "京", "辰", "裕", "柱", "条", "继", "福", "骧", "裔", "学", "禄", "谊", "冉", "观", "援", "述", "旦", "钊", "连", "颙", "汰", "在", "君", "邕", "膺", "奚", "郭", "珍", "肜", "佥", "著", "募", "路", "立", "皦", "瑛", "缉", "启", "滕", "雝", "藩", "力", "濬", "戏", "邠", "初", "照", "尉"};

    //  女-名
    const array<string> mei_f = {"媛", "蕊", "嫣", "姬", "香", "烟", "芙", "蓉", "婉", "桃", "梦", "燕", "环", "灵", "华", "妤", "诗", "琬", "柔", "霜", "梅", "杏", "妙", "秋", "芳", "玉", "英", "惠", "佩", "巧", "瑾", "凤", "雪", "珠", "雨", "荷", "月", "燕", "莺", "曼", "雅", "芝", "慧", "兰", "静", "淑", "翠", "芬", "春", "菊", "晶", "青", "莹", "珍", "黛", "琳", "彩", "清", "蓉", "卿", "媚", "蝉", "娴", "宓", "娜", "娇", "娉", "灵", "欣", "丹", "茹", "盈", "蝶", "娥", "昭", "琰", "华", "氏", "玲", "琪", "琼", "瑶", "琴", "璃", "瑜", "莲", "莎", "姒", "芸", "美", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏", "氏"};

    // 字号的第一个字
    const array<string> azana_0 = {"伯", "仲", "叔", "季", "幼", "早", "孟", "显", "惠", "雅", "陆", "德", "仁", "少", "公", "子", "弘", "平", "文", "长", "奉", "士", "元", "玄", "守", "兴", "正", "曼", "义", "汉"};

    pk::random randint(pk::rand());

    array<int> remale_skill = {特技_内助, 特技_魅惑, 特技_倾城};

    // 武将特技设定
    int limit_skill_set(pk::person @person, int min_luck = 0 /*作为技能保底下限*/, int buff_stat = 0, int skill_type = 1 /*第几特技*/)
    {
        // array<array<uint8>> 可学特技;// (4, array<uint8>(160, 255));
        array<int> 可学特技level_1;
        array<int> 可学特技level_2;
        array<int> 可学特技level_3;
        array<int> 可学特技level_4;
        int skill_max = pk::min(特技_单特技使用最大值, 特技需求.length - 1);
        for (int i = 0; i <= skill_max; ++i)
        {
            bool include = true;
            for (int j = 0; j < 11; ++j)
            {
                if (j < 武将能力_末)
                {
                    int buff_stat_result = buff_stat == 0 ? 0 : pk::rand(buff_stat);
                    if (int(person.base_stat[j] + buff_stat_result) < int(特技需求[i][j]))
                    {

                        include = false;
                        // pk::trace("特技id" + i + "能力：" + person.base_stat[j] + "不满足需求：" + 特技需求[i][j]);
                        break;
                    }
                }
                else
                {
                    if (uint8(person.tekisei[j - 武将能力_末]) < 特技需求[i][j])
                    {
                        // pk::trace("特技id" + i + "适性：" + person.tekisei[j - 武将能力_末] + "不满足需求：" +
                        // 特技需求[i][j]);
                        include = false;
                        break;
                    }
                }
            }
            if (remale_skill.find(i) >= 0 and person.sex == 性别_男)
                include = false;
            if (i == 特技_窥探 and !pk::get_fog_state())
                include = false;
            if (skill_type == 2 and person.skill == i)
                include = false;
            if (skill_type == 3 and (person.skill == i or person.skill2 == i))
                include = false;
            if (include)
            {
                pk::skill @skill = pk::get_skill(i);
                if (pk::is_alive(skill))
                {
                    int level = skill.level - 1;
                    // if (调试模式) pk::trace("特技:" + pk::decode(skill.name) + "level" + skill.level);
                    switch (level)
                    {
                    case 0:
                        可学特技level_1.insertLast(i);
                    case 1:
                        可学特技level_2.insertLast(i);
                    case 2:
                        可学特技level_3.insertLast(i);
                    case 3:
                        可学特技level_4.insertLast(i);
                    }
                }
            }
        }
        if (可学特技level_1.length == 0)
            可学特技level_1.insertLast(-1);
        if (可学特技level_2.length == 0)
            可学特技level_2.insertLast(-1);
        int lucky = ch::randint(min_luck, 100); // pk::rand(100) + min_luck;
        int 二级特技阈值 = 一级特技概率;
        int 三级特技阈值 = 一级特技概率 + 二级特技概率;
        int 四级特技阈值 = 一级特技概率 + 二级特技概率 + 三级特技概率;
        int result_skill = -1;
        if (可学特技level_3.length > 0)
        {
            if (可学特技level_4.length > 0)
            {
                // if (调试模式) pk::trace("可学特技level_1.length" + 可学特技level_1.length);
                if (lucky > 四级特技阈值)
                    result_skill = 可学特技level_4[pk::rand(可学特技level_4.length)];
                else if (lucky > 三级特技阈值)
                    result_skill = 可学特技level_3[pk::rand(可学特技level_3.length)];
                else if (lucky > 二级特技阈值)
                    result_skill = 可学特技level_2[pk::rand(可学特技level_2.length)];
                else
                    result_skill = 可学特技level_1[pk::rand(可学特技level_1.length)];
            }
            else
            {
                // if (调试模式) pk::trace("可学特技level_1.length" + 可学特技level_1.length);
                if (lucky > 三级特技阈值)
                    result_skill = 可学特技level_3[pk::rand(可学特技level_3.length)];
                else if (lucky > 二级特技阈值)
                    result_skill = 可学特技level_2[pk::rand(可学特技level_2.length)];
                else
                    result_skill = 可学特技level_1[pk::rand(可学特技level_1.length)];
            }
        }
        else
        {
            // if (调试模式) pk::trace("可学特技level_1.length" + 可学特技level_1.length);
            if (lucky > 二级特技阈值)
                result_skill = 可学特技level_2[pk::rand(可学特技level_2.length)];
            else
                result_skill = 可学特技level_1[pk::rand(可学特技level_1.length)];
        }

        if (skill_type == 1)
            person.skill = result_skill;
        else if (skill_type == 2)
            person.skill2 = result_skill;
        else if (skill_type == 3)
            person.skill3 = result_skill;

        return result_skill;
    }

    // 按武将类型分配特技
    int init_person_skill(pk::person @new_person, int person_type, int 白板概率 = 0, int skill_type = 1 /*第几特技*/, int buff = 0)
    {
        /*
                统率	勇将0	帅才8
                武力	勇将1	猛将9
                智力	学者2	谋士10
                政治	学者3	政才11
                魅力	名人4	名流12
                全能			翘楚16
         */

        int _type, level, index, chance;
        bool excellent = person_type >= 16;
        _type = person_type & (8 - 1); // 整除后取余数
        level = person_type / 8;
        int skill = -1;
        if (pk::rand_bool(100 - 白板概率))
        {
            chance = randint(1, 100);
            switch (_type)
            {
            case 0:
                if (chance <= 40)
                    skill = get_兵种特技(@new_person, person_type, buff);
                else if (chance <= 80)
                    skill = get_战斗特技(@new_person, person_type, buff);
                else if (chance <= 85)
                    skill = get_战斗特技(new_person, person_type, buff + 1);
                else
                    skill = get_辅助特技(new_person, person_type, buff);
                break;
            case 1:
                if (chance <= 35)
                    skill = get_兵种特技(@new_person, person_type, buff);
                else if (chance <= 85)
                    skill = get_战斗特技(@new_person, person_type, buff);
                else
                    skill = get_辅助特技(new_person, person_type, buff);
                break;
            case 2:
                if (chance <= 70)
                    skill = get_智力特技(new_person, person_type, buff);
                else if (chance <= 80)
                    skill = get_智力特技(@new_person, person_type, buff + 1);
                else
                    skill = get_辅助特技(new_person, person_type, buff);
                break;
            case 3:
                if (chance <= 60)
                    skill = get_内政特技(new_person, person_type, buff);
                else
                    skill = get_辅助特技(new_person, person_type, buff);
                break;
            case 4:
                if (chance <= 10)
                    skill = get_兵种特技(@new_person, person_type, buff);
                else if (chance <= 20)
                    skill = get_战斗特技(@new_person, person_type, buff);
                else if (chance <= 35)
                    skill = get_智力特技(new_person, person_type, buff);
                else if (chance <= 50)
                    skill = get_内政特技(new_person, person_type, buff);
                else
                    skill = get_辅助特技(new_person, person_type, buff);
                break;
            default:
                break;
            }
        }
        if (skill_type == 1)
            new_person.skill = skill;
        else if (skill_type == 2)
            new_person.skill2 = skill;
        else if (skill_type == 3)
            new_person.skill3 = skill;

        return skill;
    }

    pk::int_int getPersonType(pk::person @person, int 翘楚率 = 8)
    {
        float 将帅值 = person.stat[武将能力_统率] * 0.65f + person.stat[武将能力_武力] * 0.30f + person.stat[武将能力_智力] * 0.15f;
        float 猛将值 = person.stat[武将能力_统率] * 0.30f + person.stat[武将能力_武力] * 0.75f;
        float 军师值 = person.stat[武将能力_统率] * 0.45f + person.stat[武将能力_智力] * 0.65f;
        float 谋士值 = person.stat[武将能力_智力] * 1.00f;
        float 文臣值 = person.stat[武将能力_政治] * 0.55f + person.stat[武将能力_智力] * 0.45f;
        float 名人值 = person.stat[武将能力_魅力] * 1.00f;

        // pk::info("将帅值：" + 将帅值);
        // pk::info("猛将值：" + 猛将值);
        // pk::info("军师值：" + 军师值);
        // pk::info("谋士值：" + 谋士值);
        // pk::info("文臣值：" + 文臣值);
        // pk::info("名人值：" + 名人值);

        array<float> 类型值 = {将帅值, 猛将值, 军师值, 谋士值, 文臣值, 名人值};
        int type = 0;
        int talent_type = 0;

        /*
                统率	勇将0	帅才8
                武力	勇将1	猛将9
                智力	学者2	谋士10
                政治	学者3	政才11
                魅力	名人4	名流12
                全能			翘楚16
         */

        int bast_stat_value = person.stat[武将能力_统率];
        //  选出最高的类型值
        for (int i = 1; i < 6; i++)
        {
            if (类型值[i] > 类型值[type])
                type = i;
            if (i < 6)
            {
                if (int(person.stat[i]) > bast_stat_value)
                    bast_stat_value = person.stat[i];
            }
        }

        // if (类型值[5] > 类型值[type])
        //     type = 5;

        if (bast_stat_value >= 85)
            talent_type = (type == 5 and pk::rand_bool(翘楚率)) ? 16 : type + 8;

        return pk::int_int(type, talent_type);
    }

    void set_new_person(pk::person @new_person, int custom_person_id)
    {
        pk::copy_person(custom_person_id, new_person); // 将custom_person_id对应的武将信息复制到new_person
        // 注意以下归属相关数据不复制，需额外设定
        // district,service,location,mibun,rank,appearing_kunshu,loyalty,kouseki
    }

    int get_random_custom_person_id()
    {
        array<int> ids;
        // 获取随机武将ID
        for (int i = 0; i < 2000; ++i)
        {
            auto cperson = pk::get_cperson(i);
            if (!pk::is_alive(cperson))
                continue; // 跳过未激活的武将
            if (cperson.base_stat[武将能力_统率] > 80 or cperson.base_stat[武将能力_武力] > 80 or cperson.base_stat[武将能力_智力] > 80 or cperson.base_stat[武将能力_政治] > 80 or cperson.base_stat[武将能力_魅力] > 80)
                ids.insertLast(i); // 此条件的效果就是只筛选出高能力值武将，当然也可以自定义其他筛选条件
        }
        if (ids.length == 0)
            return -1;                    // 没有符合条件的武将
        return ids[pk::rand(ids.length)]; // 随机返回一个武将ID
    }

    // 初始化基本信息
    void init_base_info(pk::person @new_person, int sex, bool use_designated_name, int person_type, bool special = false, pk::person @person = null)
    {
        // 姓名信息
        init_name(new_person, sex, use_designated_name);
        // 隐藏信息
        init_normal(new_person);
        // 关系信息
        init_relation(new_person, person);
        // 模型信息
        init_model(new_person, sex, person_type);
    }

    // 初始化能力信息，返回五维总和_最优五维项_最高五维
    pk::int_int_int init_abl_info(pk::person @new_person, pk::person @src_person, int person_type, int buff_stat_min, int buff_stat_max, int 人才能力上限 = 80, int 人才适性标准 = 3, int 人才适性上限 = 3, bool special = false, int 新人才能力倍率 = 100)
    {
        pk::int_int_int result = init_ability(new_person, src_person, person_type, buff_stat_min, buff_stat_max, 人才能力上限, special, 新人才能力倍率);
        init_tekisei(new_person, person_type, 人才适性标准, 人才适性上限);

        return result;
    }

    // 初始化特技信息
    void init_skill(pk::person @new_person, int person_type, int 第一特技白板概率, int 第二特技白板概率 = 100, int 第三特技白板概率 = 100, bool special = false)
    {
        new_person.skill = -1;
        new_person.skill2 = -1; // 功阶特技初始化
        new_person.skill3 = -1;
        if (pk::rand_bool(100 - 第一特技白板概率))
            init_person_skill(new_person, person_type, 第一特技白板概率, 1);
        if (pk::rand_bool(100 - 第二特技白板概率))
            limit_skill_set(new_person, 1, 0, 2);
        if (pk::rand_bool(100 - 第三特技白板概率))
            limit_skill_set(new_person, 1, 0, 3);
    }

    pk::int_int_int init_ability(pk::person @new_person, pk::person @src_person, int person_type, int buff_stat_min, int buff_stat_max, int 人才能力上限 = 85, bool special = false, int 新人才能力倍率 = 100)
    {
        array<int> range_stat_max = {0, 0, 0, 0, 0};
        array<int> range_stat_min = {0, 0, 0, 0, 0};
        array<int> relative_stat = {0, 0, 0, 0, 0};
        int stat_sum, stat_min, stat_max;
        int chance_话术 = 0;

        switch (person_type)
        {
        case 0: // 帅才,统率能力为主,武力智力中庸,其他拉胯
            range_stat_min = {70, 68, 38, 10, 30};
            range_stat_max = {85, 80, 68, 52, 65};
            stat_min = 280;
            stat_max = 330;
            chance_话术 = 25;
            break;
        case 1: // 猛将 武力为主,统率其次,其他中庸
            range_stat_min = {60, 70, 12, 15, 15};
            range_stat_max = {80, 85, 55, 35, 50};
            stat_min = 280;
            stat_max = 330;
            chance_话术 = 25;
            break;
        case 2: // 军师 //智力为主,统率一般,政治一般,其他拉胯
            range_stat_min = {50, 10, 70, 50, 50};
            range_stat_max = {75, 40, 85, 70, 70};
            stat_min = 280;
            stat_max = 330;
            chance_话术 = 40;
            break;
        case 3: // 谋士 //智力为主,政治一般,其他拉胯
            range_stat_min = {25, 10, 80, 30, 30};
            range_stat_max = {55, 30, 85, 70, 70};
            stat_min = 280;
            stat_max = 330;
            chance_话术 = 50;
            break;
        case 4: // 文臣 //政治为主,智力一般,其他拉胯
            range_stat_min = {15, 10, 45, 75, 50};
            range_stat_max = {55, 30, 75, 85, 80};
            stat_min = 280;
            stat_max = 330;
            chance_话术 = 45;
            break;
        case 5: // 名人 //魅力为主,政治还行,其他拉胯
            range_stat_min = {35, 35, 35, 65, 70};
            range_stat_max = {60, 60, 60, 80, 85};
            stat_min = 280;
            stat_max = 330;
            chance_话术 = 30;
            break;
        case 6: // 翘楚 //均匀的能力
            range_stat_min = {50, 50, 50, 50, 50};
            range_stat_max = {85, 85, 85, 85, 85};
            stat_min = 330;
            stat_max = 350;
            chance_话术 = 45;
        }
        stat_sum = randint(stat_min + buff_stat_min, stat_max + buff_stat_max);

        //	人才相对五维计算
        int relative_sum = 0;
        for (int i = 0; i < 武将能力_末; i++)
        {
            relative_stat[i] = randint(range_stat_min[i], range_stat_max[i]);
            relative_sum += relative_stat[i];
        }

        int base_stat = 0;
        int bast_stat_value = 0;
        //	最终人才能力
        for (int i = 0; i < 武将能力_末; i++)
        {
            int final_stat = int(relative_stat[i] * stat_sum / relative_sum);
            if (src_person !is null and !src_person.is_player())
                final_stat += 0; // AI不能SL,而且如果出现太多非常稀烂的虚构武将,观感也非常差劲
            final_stat = uint8(final_stat * 新人才能力倍率 / 100.f); // 放这里不会导致武将类型异常
            new_person.base_stat[i] = ch::inRange(final_stat, 1, 人才能力上限);
            new_person.stat_aging[i] = randint(能力成长_持续型, 能力成长_超晚成型);
            if (int(new_person.base_stat[i]) > bast_stat_value)
            {
                bast_stat_value = new_person.base_stat[i];
                base_stat = i;
            }
        }

        //	话术
        new_person.wajutsu_daikatsu = pk::rand_bool(chance_话术); // 大喝
        new_person.wajutsu_kiben = pk::rand_bool(chance_话术);    // 诡辩
        new_person.wajutsu_mushi = pk::rand_bool(chance_话术);    // 无视
        new_person.wajutsu_chinsei = pk::rand_bool(chance_话术);  // 镇静
        new_person.wajutsu_gyakujou = pk::rand_bool(chance_话术); // 愤怒

        new_person.update();
        return pk::int_int_int(stat_sum, base_stat, bast_stat_value);
    }

    // 设定适性
    void init_tekisei(pk::person @new_person, int person_type, int 人才适性标准 = 3, int 人才适性上限 = 3)
    {
        int 步进上限 = 10;
        float 步进 = randint(0, 步进上限) * 0.01;
        int 临时标准 = 0;

        // 基准为70的时候.每30%概率增加一级适性,9%概率为A, 2.7 %概率S

        int 概率基准 = 70;

        for (int i = 0; i < 6; i++)
        {
            new_person.tekisei[i] = 临时标准;

            for (int u = 0; u < 3; u++)
            {
                new_person.tekisei[i] = int(new_person.tekisei[i] + (pk::rand_bool(100 - 概率基准) ? 1 : 0));
            }
        }

        // 帅才
        // 帅才全适性均较强,下限高, (统率90实际上到不了,暂时先放在这里)
        if (person_type == 0 or new_person.base_stat[武将能力_统率] > 90)
        {
            new_person.tekisei[兵种_骑兵] = new_person.tekisei[兵种_骑兵] + ((pk::rand_bool(35)) ? 1 : 0);
            new_person.tekisei[兵种_枪兵] = new_person.tekisei[兵种_枪兵] + ((pk::rand_bool(35)) ? 1 : 0);
            new_person.tekisei[兵种_戟兵] = new_person.tekisei[兵种_戟兵] + ((pk::rand_bool(35)) ? 1 : 0);
            new_person.tekisei[兵种_水军] = new_person.tekisei[兵种_水军] + ((pk::rand_bool(35)) ? 1 : 0);
        }

        // 猛将
        // 猛将优势在于骑兵,其次枪兵
        if (person_type == 1)
        {
            new_person.tekisei[兵种_骑兵] = new_person.tekisei[兵种_骑兵] + ((pk::rand_bool(75)) ? 1 : 0);
            new_person.tekisei[兵种_枪兵] = new_person.tekisei[兵种_枪兵] + ((pk::rand_bool(75)) ? 1 : 0);
        }

        // 军师 谋士
        // 军师谋士主要是兵器.弩兵,戟兵
        if (person_type == 2 or person_type == 3)
        {
            new_person.tekisei[兵种_弩兵] = new_person.tekisei[兵种_弩兵] + ((pk::rand_bool(75)) ? 1 : 0);
            new_person.tekisei[兵种_兵器] = new_person.tekisei[兵种_兵器] + ((pk::rand_bool(75)) ? 1 : 0);
        }

        // 名人.文臣
        // 全能力均较差,戟兵弩兵兵器下限B
        if (person_type == 4 or person_type == 5)
        {
            new_person.tekisei[兵种_弩兵] = new_person.tekisei[兵种_弩兵] + ((pk::rand_bool(50)) ? 1 : 0);
            new_person.tekisei[兵种_兵器] = new_person.tekisei[兵种_兵器] + ((pk::rand_bool(50)) ? 1 : 0);
        }

        // //翘楚
        // //翘楚下限高,上限低
        if (person_type == 6)
        {
            new_person.tekisei[兵种_骑兵] = new_person.tekisei[兵种_骑兵] + ((pk::rand_bool(25)) ? 1 : 0);
            new_person.tekisei[兵种_枪兵] = new_person.tekisei[兵种_枪兵] + ((pk::rand_bool(25)) ? 1 : 0);
            new_person.tekisei[兵种_戟兵] = new_person.tekisei[兵种_戟兵] + ((pk::rand_bool(25)) ? 1 : 0);
            new_person.tekisei[兵种_水军] = new_person.tekisei[兵种_水军] + ((pk::rand_bool(25)) ? 1 : 0);
            new_person.tekisei[兵种_弩兵] = new_person.tekisei[兵种_弩兵] + ((pk::rand_bool(20)) ? 1 : 0);
            new_person.tekisei[兵种_兵器] = new_person.tekisei[兵种_兵器] + ((pk::rand_bool(20)) ? 1 : 0);
        }

        // 能力值修正,上限修正
        for (int i = 0; i < 6; i++)
        {
            if (new_person.tekisei[i] >= 人才适性上限)
                new_person.tekisei[i] = 人才适性上限;
        }
        new_person.update();
    }

    // 武将名
    void init_name(pk::person @new_person, int sex, bool use_designated_name)
    {
        new_person.sei = pk::encode(sei_[pk::rand(sei_.length)]);
        if (use_designated_name)
        {
            if (sex == 0)
                new_person.mei = pk::encode(mei_m[pk::rand(mei_m.length)]);
            else
                new_person.mei = pk::encode(mei_f[pk::rand(mei_f.length)]);
        }
        else
        {
            new_person.mei = pk::get_kanji(randint(姓氏_末 - 1)).name;
        }
        if (sex == 0 && pk::rand_bool(33)) // 部分男性有字号
            new_person.azana = pk::encode(azana_0[pk::rand(azana_0.length)]) + pk::get_kanji(randint(성씨_끝 - 1)).name;
        else
            new_person.azana = "";
        new_person.name_read = "";
        new_person.azana_read = "";
    }

    // 模型
    void init_model(pk::person @new_person, int sex, int person_type)
    {
        int new_person_id = new_person.get_id();
        int age = new_person.age;
        set_person_ex_face(new_person, person_type);
        if (sex == 0)
        {
            bool wujiang = (person_type == 0 || person_type == 1 || person_type == 6); // 类型为武将初始化

            new_person.voice = randint(音声_小心, 音声_莽撞);  // 声音-男
            new_person.tone = randint(语气_张飞, 语气_普通男); // 語气-男
            //  武将造型
            new_person.skeleton = 0;
            if (wujiang) // 为武将
            {
                array<int> new_person_body = {75, 76, 84, 85, 93, 94, 102, 103, 111, 112, 120, 121}; // 武官的基本造型
                int rd_n = new_person_body[pk::rand(12)];
                new_person.body[0] = rd_n;
                new_person.body[1] = rd_n;
                new_person.body[2] = rd_n;
                new_person.body[3] = rd_n;
                new_person.body[4] = rd_n;
                new_person.body[5] = rd_n;
            }
            else
            {
                array<int> new_person_body = {79, 80, 88, 89, 97, 98, 106, 107, 115, 116, 124, 125}; // 文官的基本造型
                int rd_n = new_person_body[pk::rand(12)];
                new_person.body[0] = rd_n;
                new_person.body[1] = rd_n;
                new_person.body[2] = rd_n;
                new_person.body[3] = rd_n;
                new_person.body[4] = rd_n;
                new_person.body[5] = rd_n;
            }
        }
        else
        {
            bool wujiang = (person_type == 0 || person_type == 1 || person_type == 6); // 类型为武将初始化;
            new_person.voice = randint(音声_冷静女, 音声_刚胆女);                      // 声音-女
            new_person.tone = randint(语气_蛮族女, 语气_普通女);                       // 語气-女
            //  武将造型
            new_person.skeleton = 1; // 更换为女性骨架
            if (wujiang)             // 为武将
            {
                array<int> new_person_body = {77, 78, 86, 87, 95, 96, 104, 105, 113, 114, 122, 123}; // 武官的基本造型
                int rd_n = new_person_body[pk::rand(12)];
                new_person.body[0] = rd_n;
                new_person.body[1] = rd_n;
                new_person.body[2] = rd_n;
                new_person.body[3] = rd_n;
                new_person.body[4] = rd_n;
                new_person.body[5] = rd_n;
            }
            else
            {
                array<int> new_person_body = {81, 82, 90, 91, 99, 100, 108, 109, 117, 118, 126, 127}; // 文官的基本造型
                int rd_n = new_person_body[pk::rand(12)];
                new_person.body[0] = rd_n;
                new_person.body[1] = rd_n;
                new_person.body[2] = rd_n;
                new_person.body[3] = rd_n;
                new_person.body[4] = rd_n;
                new_person.body[5] = rd_n;
            }
        }
    }

    // 基本信息
    void init_normal(pk::person @new_person)
    {
        new_person.appearance = pk::get_year();                // 登场年
        new_person.birth = pk::get_year() - randint(17, 65);   // 出生年
        new_person.death = new_person.birth + randint(65, 80); // 死亡年
        new_person.cause_of_death = 0;                         // 死因
        new_person.estimated_death = false;                    // 死亡预定
        new_person.longevity = false;
        new_person.shoubyou = 0;       // 伤病
        new_person.absence_timer = 0;  //
        new_person.prisoner_timer = 0; //
        new_person.ban_timer = 0;      //
        new_person.former_force = -1;  //
        new_person.banned_kunshu = -1; //
        new_person.action_done = true; //

        new_person.birthplace = randint(州_幽州, 州_益北);                             // 出生地
        new_person.wadai = randint(话题_故事, 话题_时节);                              // 特长话题
        new_person.giri = randint(义理_低, 义理_高);                                   // 义理
        new_person.ambition = randint(野心_高, 野心_低);                               // 野心
        new_person.promotion = randint(起用_能力, 起用_任意);                          // 任用
        new_person.character = randint(性格_小心, 性格_莽撞);                          // 性格
        new_person.kanshitsu = randint(汉室_无视, 汉室_重视);                          // 汉室态度
        new_person.strategic_tendency = randint(战略倾向_中华统一, 战略倾向_维持现状); // 战略倾向
        new_person.local_affiliation = randint(地元执着_重视, 地元执着_漫不经心);      // 地缘执着
    }

    // 关系
    void init_relation(pk::person @new_person, pk::person @person)
    {
        new_person.ketsuen = new_person.get_id();                           // 血缘
        new_person.generation = 0;                                          // 世代
        new_person.aishou = person is null ? pk::rand(145) : person.aishou; // 相性
        new_person.father = -1;                                             // 父亲
        new_person.mother = -1;                                             // 母亲
        new_person.spouse = -1;                                             // 配偶
        new_person.gikyoudai = -1;                                          // 义兄
        for (int i = 0; i < 5; i++)
        {
            new_person.liked[i] = -1;    // 喜爱
            new_person.disliked[i] = -1; // 厌恶
        }
        for (int i = 0; i < 新武将_末; i += 1)
        {
            pk::person @_person = pk::get_person(i);
            if (_person is null)
                continue;
            if (_person.father == new_person.get_id())
                _person.father = -1;
            if (_person.mother == new_person.get_id())
                _person.mother = -1;
        }
    }

    int get_兵种特技(pk::person @new_person, int talent_type, int buff)
    {
        int level = 0, index = 0;
        level += talent_type / 8;
        // pk::trace(pk::format("兵种特技level：{};talent_type:{}", level, talent_type));
        array<int> score_兵种 = {0, 0, 0, 0, 0, 0};
        int best_兵种 = 0;
        for (int i = 0; i < 兵种_末; i++)
        {
            // A级范围0-49，S级50-99，6个兵种选score最高zhi获得該兵种战法
            score_兵种[i] = randint((new_person.tekisei[i] - 2) * 50, (new_person.tekisei[i] - 1) * 50 - 1);
        }
        for (int i = 1; i < 兵种_末; i++)
        {
            if (score_兵种[best_兵种] <= score_兵种[i])
                best_兵种 = i;
        }

        int chance = randint(1, 15) + (new_person.tekisei[best_兵种] >= 3 ? 5 : 0);

        if (chance <= 10)
            level += 0;
        else if (chance < 20)
            level += 1;
        else
            level += 2;

        if (buff > 0)
            level += pk::rand(buff);
        level = pk::min(5, level);
        return get_result_skill(level, best_兵种);
    }

    int get_战斗特技(pk::person @new_person, int talent_type, int buff)
    {
        int level = 0, index = 0, 统 = new_person.base_stat[0], 武 = new_person.base_stat[1];
        level += talent_type / 8;
        if (武 + 统 <= 100)
            level += 0;
        else if (武 + 统 <= 130)
            level += 1;
        else if (武 + 统 <= 160)
            level += 2;
        else
            level += 3;
        if (buff > 0)
            level += pk::rand(buff);
        level = pk::min(level, 5); // 上限3

        if (武 > 统)
        {
            if (武 < 80)
                level = pk::min(level, 4); // 武力太低别刷x将
            if (pk::rand_bool(70))
                return get_result_skill(level, 7);
            else
                return get_result_skill(level, 6);
        }
        else
        {
            if (武 < 80)
                level = pk::min(level, 4); // 武力太低别刷x将
            if (pk::rand_bool(70))
                return get_result_skill(level, 6);
            else
                return get_result_skill(level, 7);
        }
    }

    int get_智力特技(pk::person @new_person, int talent_type, int buff)
    {
        int level = 1, index = 0;
        level += talent_type / 8;
        if (buff > 0)
            level += pk::rand(buff);
        level = pk::min(level, 5);
        // if (level == 5 and pk::rand_bool(50)) level -= 1;
        // pk::trace(pk::format("智力特技level：{}", level));
        index = pk::rand(智略技[level].length);
        int skill = -1;
        index = pk::rand(智略技[level].length);
            // pk::info("智力特技level:" + level);
            // pk::info("智力特技index:" + index);
        skill = 智略技[level][index];
        if (new_person.sex == 性别_男) // 男性的话剔除几个女性专属特技
        {
            if (remale_skill.find(skill) >= 0)
            {
                for (int i = 0; i < 3; i += 1)
                {
                    index = pk::rand(智略技[level].length);
                    skill = 智略技[level][index];
                    if (remale_skill.find(skill) >= 0)
                        skill = -1;
                }
            }
        }
        return skill;
    }

    int get_内政特技(pk::person @new_person, int talent_type, int buff)
    {
        int level = 1, index = 0;
        level += talent_type / 8;
        if (buff > 0)
            level += pk::rand(buff);
        level = pk::min(level, 5); // 上限4
        // if (level == 5 and pk::rand_bool(50)) level -= 1;
        // pk::trace(pk::format("内政特技level：{}", level));
        index = pk::rand(内政技[level].length);
        return 内政技[level][index];
    }

    int get_辅助特技(pk::person @new_person, int talent_type, int buff)
    {
        int level = 1, index = 0;
        level += talent_type / 8;
        if (buff > 0)
            level += pk::rand(buff);
        level = pk::min(level, 5); // 上限3
        // if (level == 5 and pk::rand_bool(50)) level -= 1;
        // pk::trace(pk::format("辅助特技level：{}", level));
        index = pk::rand(辅助技[level].length);
        // pk::info("辅助特技index:" + index);
        int skill = 辅助技[level][index];
        if (new_person.sex == 性别_男) // 男性的话剔除几个女性专属特技
        {
            if (remale_skill.find(skill) >= 0)
            {
                for (int i = 0; i < 3; i += 1)
                {
                    index = pk::rand(辅助技[level].length);
                    skill = 辅助技[level][index];
                    if (remale_skill.find(skill) >= 0)
                        skill = -1;
                }
            }
        }

        return skill;
    }

    int get_result_skill(int level, int type)
    {
        // pk::info("level:" + level + ";type:" + type);
        array<array<int>> skill_list;
        switch (type)
        {
        case 0:
            skill_list = 枪兵技;
            break;
        case 1:
            skill_list = 戟兵技;
            break;
        case 2:
            skill_list = 弩兵技;
            break;
        case 3:
            skill_list = 骑兵技;
            break;
        case 4:
            skill_list = 工兵技;
            break;
        case 5:
            skill_list = 水兵技;
            break;
        case 6:
            skill_list = 统军技;
            break;
        case 7:
            skill_list = 破军技;
            break;
        }
        if (skill_list.length > 0)
        {
            if (level == 0 or level == int(skill_list.length - 1))
            {
                int index = pk::rand(skill_list[level].length);
                return skill_list[level][index];
            }
            else
            {
                array<int> result_skill_list;
                result_skill_list.insertAt(0, skill_list[level]);
                result_skill_list.insertAt(0, skill_list[level - 1]);
                int index = pk::rand(result_skill_list.length);
                return result_skill_list[index];
            }
        }
        return -1;
    }

    // 武将分数
    uint cal_person_grade(pk::person @person)
    {
        if (!pk::is_alive(person))
            return 0;
        return 0;
    }

    // person_type-武将类型 special_person_type-[0-常规武将 1-妻妾公主 2-黄巾武将 3-南蛮武将 4-异族武将 5-皇帝]
    int set_person_ex_face(pk::person @person, int person_type = 0, int special_person_type = 0)
    {
        if (person is null)
            return -1;
        int person_id = person.get_id();
        int age = person.age;
        int sex = person.sex;
        int ex_face_id = -1;
        int ex_face_id_old = -1;
        int i = 0;
        do
        {
            switch (special_person_type)
            {
            case 0:
                // 常规武将
                if (person_type == 0 || person_type == 1 || person_type == 6) // 帅才、猛将、翘楚时调用武官头像
                {
                    if (sex == 0)
                    {
                        person.face = randint(2050, 2099); // 头像
                        if (age < 40)
                            ex_face_id = randint(年轻男武将_起, 年轻男武将_用);
                        else if (age >= 40 and age < 60)
                            ex_face_id = randint(中年男武将_起, 中年男武将_用);
                        else if (age >= 60)
                            ex_face_id = randint(老年男武将_起, 老年男武将_用);
                    }
                    else
                    {
                        person.face = randint(2150, 2182); // 头像
                        ex_face_id = randint(女武将_起, 女武将_用);
                    }
                }
                else // 军师、文臣、谋士、名人调用文官头像
                {
                    if (sex == 0)
                    {
                        person.face = randint(2000, 2049); // 头像
                        if (age < 40)
                            ex_face_id = randint(年轻男谋士_起, 年轻男谋士_用);
                        else if (age >= 40 and age < 60)
                            ex_face_id = randint(中年男谋士_起, 中年男谋士_用);
                        else if (age >= 60)
                            ex_face_id = randint(老年男谋士_起, 老年男谋士_用);
                    }
                    else
                    {
                        person.face = randint(2100, 2132); // 头像
                        ex_face_id = pk::rand_bool(50) ? randint(女谋士_起, 女谋士_用) : randint(妻妾公主_起, 妻妾公主_用);
                    }
                }
                break;
            case 1:
                // 妻妾公主
                if (person_type == 2 || person_type == 3 || person_type == 4 || person_type == 6)
                {
                    if (sex == 1)
                    {
                        person.face = randint(2100, 2132); // 头像
                        ex_face_id = randint(妻妾公主_起, 妻妾公主_用);
                    }
                }
                break;
            case 2:
                // 黄巾武将
                if (sex == 0)
                {
                    if (person_type == 0 || person_type == 1 || person_type == 6) // 帅才、猛将、翘楚时调用武官头像
                    {
                        person.face = randint(2050, 2099); // 头像
                        ex_face_id = randint(黄巾男武将_起, 黄巾男武将_用);
                    }
                    else
                    {
                        person.face = randint(2000, 2049);              // 头像
                        ex_face_id = randint(黄巾谋士_起, 黄巾谋士_用); // 军师、文臣、谋士、名人调用文官头像
                    }
                }
                else
                {
                    person.face = randint(2150, 2182); // 头像
                    ex_face_id = randint(黄巾女武将_起, 黄巾女武将_用);
                }
                break;
            case 3:
                // 南蛮武将
                if (person_type == 0 || person_type == 1) // 帅才、猛将、翘楚时调用武官头像
                {
                    if (sex == 0)
                    {
                        person.face = randint(2050, 2099); // 头像
                        ex_face_id = randint(南蛮武将_起, 南蛮武将_用);
                    }
                }
                break;
            case 4:
                // 异族武将
                if (sex == 0)
                {
                    if (person_type == 0 || person_type == 1 || person_type == 6) // 帅才、猛将、翘楚时调用武官头像
                    {
                        person.face = randint(2050, 2099); // 头像

                        if (age < 40)
                            ex_face_id = randint(异族年轻武将_起, 异族年轻武将_用);
                        else
                            ex_face_id = randint(异族中年武将_起, 异族中年武将_用);
                    }
                    else
                    {
                        person.face = randint(2000, 2049); // 头像
                        // 军师、文臣、谋士、名人调用文官头像
                        ex_face_id = randint(异族谋士_起, 异族谋士_用);
                    }
                }
                else
                {
                    person.face = randint(2150, 2182); // 头像
                    ex_face_id = randint(异族女武将_起, 异族女武将_用);
                }
                break;
            case 5:
                // 皇帝
                person.face = randint(2050, 2099); // 头像
                ex_face_id = randint(皇帝_起, 皇帝_用);
                break;
            default:
                break;
            }

            ch::set_ex_face(person_id, ex_face_id);

            i++;
        } while (HaveSameFace(person_id, ex_face_id) and i < 10); // 我就不信连续十次还能随机到一样的╭(╯^╰)╮

        return ex_face_id;
    }

    bool HaveSameFace(int person_id, int ex_face_id)
    {
        for (int i = 999; i >= 0; i--)
        {
            if (i == person_id)
                continue;
            int ex_face_id_old = ch::get_ex_face(i);
            if (ex_face_id == ex_face_id_old)
                return true; // 存在相同头像的人
        }
        return false; // 不存在相同头像的人
    }
    // 选拔145历史武将
    pk::person @history_person(pk::person @guider)
    {
        array<pk::person @> person_list;
        for (int i = 855; i <= 999; i += 1)
        {
            pk::person @person = pk::get_person(i);
            if (person.mibun == 身份_未登场 || person.mibun == 身份_未发现)
            {
                person_list.insertLast(person);
            }
        }
        int select = pk::rand(person_list.length - 1);
        return person_list[select];
    }

    array<array<int>> 统军技 = {{特技_严整, 特技_巡查},
                                {
                                    特技_筑城,
                                    特技_遁走,
                                    特技_强行,
                                    特技_轻狂,
                                    特技_规律,
                                    特技_沉着,
                                },
                                {特技_不屈, 特技_金刚, 特技_铁壁, 特技_山战, 特技_背水, 特技_游侠, 特技_狙击, 特技_重臣, 特技_逆势, 特技_反击, 特技_收拢, 特技_苦肉, 特技_客逆, 特技_复归, 特技_毁粮, 特技_轻辎, 特技_断粮},
                                {特技_踏破, 特技_藤甲, 特技_明镜, 特技_戍防, 特技_引燃, 特技_强击, 特技_幕帘, 特技_阵势, 特技_良将, 特技_列阵, 特技_奋战, 特技_善兵, 特技_据守},
                                {特技_八卦, 特技_布阵, 特技_激励, 特技_军魂, 特技_严防, 特技_拱戍, 特技_巧变, 特技_硬甲, 特技_破阵, 特技_统兵, 特技_军威, 特技_军心, 特技_连破},
                                {特技_坚城, 特技_飞将, 特技_霸王, 特技_兵圣, 特技_兵神, 特技_兵心, 特技_武干, 特技_激昂, 特技_点兵, 特技_百战}};

    array<array<int>> 破军技 = {{特技_调练, 特技_扫荡, 特技_怒发}, {特技_乱战, 特技_强夺, 特技_突袭, 特技_强袭, 特技_伏骑, 特技_断粮}, {特技_昂扬, 特技_驱逐, 特技_精妙, 特技_猛骑, 特技_猛卒, 特技_陷阵, 特技_劫财, 特技_截粮, 特技_轻狂, 特技_威风, 特技_骄恣, 特技_重弩}, {特技_猛者, 特技_蓄势, 特技_要击, 特技_破军, 特技_斩将, 特技_毁坏, 特技_苦肉, 特技_反击, 特技_收拢, 特技_客逆, 特技_复归, 特技_引燃, 特技_掠敌}, {特技_连战, 特技_捕缚, 特技_兵心, 特技_战将, 特技_恫吓, 特技_破竹, 特技_激励, 特技_督战, 特技_击虚, 特技_逆势, 特技_强击, 特技_阵势, 特技_破阵, 特技_连破, 特技_飨军, 特技_智将}, {特技_飞将, 特技_霸王, 特技_战神, 特技_武干, 特技_军魂, 特技_激昂, 特技_百战,}};
    array<array<int>> 智略技 = {{特技_待伏}, {特技_沉着, 特技_规律}, {特技_攻心, 特技_言毒, 特技_机略, 特技_诡计, 特技_妙计, 特技_秘计, 特技_深谋, 特技_论客, 特技_韬略, 特技_谋略, 特技_军略, 特技_纵火, 特技_倾城}, {特技_火攻, 特技_看破, 特技_鬼谋, 特技_连环, 特技_反计, 特技_妖术, 特技_明镜, 特技_八卦, 特技_布阵, 特技_扰敌, 特技_伪退, 特技_幻术, 特技_魅惑}, {特技_虚实, 特技_百出, 特技_料敌, 特技_运筹, 特技_军魂, 特技_圣人, 特技_玄策, 特技_智迟, 特技_参谋}, {特技_洞察, 特技_火神, 特技_神算, 特技_奇谋, 特技_鬼门, 特技_兵神, 特技_武干}};
    array<array<int>> 内政技 = {{特技_窥探, 特技_祈愿, 特技_辎粮}, {特技_发明, 特技_造船, 特技_眼力, 特技_风水, 特技_贤哲}, {特技_搬运, 特技_名声, 特技_能吏, 特技_繁殖, 特技_论客, 特技_内治, 特技_强募, 特技_清野, 特技_商才, 特技_循吏, 特技_法治, 特技_亲和, 特技_伯乐, 特技_清谈, 特技_治县, 特技_纳贤, 特技_良臣}, {特技_屯田, 特技_富豪, 特技_米道, 特技_征税, 特技_征收, 特技_戍防, 特技_变法, 特技_后勤, 特技_筑城, 特技_重镇, 特技_安抚, 特技_监牢, 特技_治民}, {特技_仁政, 特技_巧匠, 特技_整顿, 特技_学者, 特技_文化}, {特技_育民, 特技_指导, 特技_安民}, {特技_王佐, 特技_先师, 特技_圣王}};
    array<array<int>> 辅助技 = {{特技_窥探}, {特技_掎角, 特技_辅佐, 特技_诗想, 特技_内助}, {特技_搬运, 特技_用毒, 特技_血路, 特技_护卫, 特技_奏乐, 特技_强募, 特技_亲和, 特技_医者, 特技_辟火, 特技_反击, 特技_护驾, 特技_良将, 特技_轻辎, 特技_倾城, 特技_悲歌, 特技_据守}, {特技_妖术, 特技_亲乌, 特技_亲羌, 特技_亲越, 特技_亲蛮, 特技_威压, 特技_监牢}, {特技_硬甲, 特技_严防, 特技_符道, 特技_军心, 特技_奋战, 特技_善兵}, {特技_幸运, 特技_坚城}};

    array<array<int>> 枪兵技 = {{特技_突袭}, {特技_枪将, 特技_摧锋, 特技_猛卒, 特技_枪速, 特技_掠敌, 特技_伏骑}, {特技_善枪, 特技_执锐, 特技_枪锋, 特技_督战, 特技_击虚, 特技_骄恣, 特技_奋战}, {特技_勇将, 特技_神将, 特技_步将, 特技_破阵, 特技_军威 }, {特技_枪神, 特技_斗神, 特技_利刃, 特技_激昂, 特技_强击}, {特技_霸王}};
    array<array<int>> 戟兵技 = {{特技_突袭}, {特技_戟将, 特技_猛卒, 特技_戟舞, 特技_掠敌, 特技_伏骑}, {特技_重甲, 特技_戟刃, 特技_披坚, 特技_善戟, 特技_督战, 特技_击虚, 特技_骄恣, 特技_奋战}, {特技_勇将, 特技_神将, 特技_步将, 特技_军威, 特技_重弩, 特技_智将}, {特技_戟神, 特技_斗神, 特技_勾镰, 特技_激昂, 特技_强击}, {特技_霸王}};
    array<array<int>> 弩兵技 = {{特技_轻甲}, {特技_弓将, 特技_射手, 特技_神臂, 特技_狙击, 特技_箭痕, 特技_掠敌, 特技_射马}, {特技_勇将, 特技_神将, 特技_箭芒, 特技_灭地, 特技_善射, 特技_督战, 特技_击虚, 特技_骁将, 特技_军威, 特技_骄恣, 特技_奋战, 特技_智将}, {特技_弓神, 特技_强弓, 特技_激昂, 特技_强击}, {特技_霸王, 特技_骁神}};
    array<array<int>> 骑兵技 = {{特技_长驱, 特技_突袭}, {特技_骑将, 特技_白马, 特技_掠阵, 特技_猛骑, 特技_掠敌, 特技_伏骑}, {特技_铁骑, 特技_践踏, 特技_善骑, 特技_督战, 特技_智将}, {特技_勇将, 特技_神将, 特技_骁将, 特技_疾驰, 特技_军威, 特技_奋战}, {特技_骑神, 特技_精骑, 特技_激昂, 特技_强击, 特技_骑驱}, {特技_霸王, 特技_骁神}};
    array<array<int>> 工兵技 = {{特技_重器}, {特技_攻城, 特技_射程, 特技_掠敌}, {特技_善工, 特技_督战, 特技_智将}, {特技_勇将, 特技_神将, 特技_军威}, {特技_工神, 特技_匠魂, 特技_激昂, 特技_强击}, {特技_霸王}};
    array<array<int>> 水兵技 = {{特技_强袭, 特技_推进, 特技_操舵}, {特技_水将, 特技_水师, 特技_掠敌}, {特技_横江, 特技_善舟, 特技_督战, 特技_智将}, {特技_勇将, 特技_神将, 特技_军威, 特技_奋战}, {特技_水神, 特技_撞角, 特技_激昂, 特技_强击}, {特技_霸王}};
} // namespace person_talent

const array<array<uint8>> 特技需求 = {{/*000飞将*/ /*统率*/ 80, /*武力*/ 100, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 2, /*弩*/ 2, /*马*/ 4, /*兵器*/ 0, /*水军*/ 0},
                                      {/*001遁走*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 80,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*002强行*/ /*统率*/ 70, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*003长驱*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 2, /*兵器*/ 0, /*水军*/ 0},
                                      {/*004推进*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 2},
                                      {/*005操舵*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 2},
                                      {/*006踏破*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*007运输*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0, /*枪*/ 0,
                                       /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*008用毒*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*009扫讨*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*010威风*/ /*统率*/ 80, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*011昂扬*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*012连战*/ /*统率*/ 80, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 3, /*戟*/ 3, /*弩*/ 2, /*马*/ 3, /*兵器*/ 0, /*水军*/ 0},
                                      {/*013急袭*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*014强袭*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 2},
                                      {/*015乱战*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 1, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*016待伏*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*017攻城*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 60, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 3, /*水军*/ 0},
                                      {/*018掎角*/ /*统率*/ 60, /*武力*/ 0, /*智力*/ 70, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*019擒拿*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*020精妙*/ /*统率*/ 70, /*武力*/ 0, /*智力*/ 80, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*021强夺*/ /*统率*/ 70, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*022攻心*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 70, /*政治*/ 0, /*魅力*/ 70,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*023驱逐*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 1, /*弩*/ 0, /*马*/ 2, /*兵器*/ 0, /*水军*/ 0},
                                      {/*024射程*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0, /*枪*/ 0,
                                       /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 3, /*水军*/ 0},
                                      {/*025骑射*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 3, /*兵器*/ 0, /*水军*/ 0},
                                      {/*026辅佐*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 70, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*027不屈*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*028金刚*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 2, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*029铁壁*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 2, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*030怒发*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*031藤甲*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*032幸运*/ /*统率*/ 46, /*武力*/ 37, /*智力*/ 49, /*政治*/ 50, /*魅力*/ 66,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*033血路*/ /*统率*/ 70, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*034枪将*/ /*统率*/ 70, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 3, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*035戟将*/ /*统率*/ 70, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 3, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*036弓将*/ /*统率*/ 70, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 3, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*037骑将*/ /*统率*/ 70, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 3, /*兵器*/ 0, /*水军*/ 0},
                                      {/*038水将*/ /*统率*/ 70, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 3},
                                      {/*039勇将*/ /*统率*/ 70, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 0, /*弩*/ 2, /*马*/ 0, /*兵器*/ 0, /*水军*/ 3},
                                      {/*040神将*/ /*统率*/ 90, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 3, /*弩*/ 2, /*马*/ 2, /*兵器*/ 0, /*水军*/ 0},
                                      {/*041斗神*/ /*统率*/ 80, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 3, /*戟*/ 3, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*042枪神*/ /*统率*/ 80, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 4, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*043戟神*/ /*统率*/ 80, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 4, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*044弓神*/ /*统率*/ 80, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 4, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*045骑神*/ /*统率*/ 80, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 4, /*兵器*/ 0, /*水军*/ 0},
                                      {/*046工神*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0, /*枪*/ 0,
                                       /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 4, /*水军*/ 0},
                                      {/*047水神*/ /*统率*/ 80, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 4},
                                      {/*048霸王*/ /*统率*/ 90, /*武力*/ 100, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 2, /*弩*/ 2, /*马*/ 4, /*兵器*/ 0, /*水军*/ 2},
                                      {/*049疾驰*/ /*统率*/ 70, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 3, /*兵器*/ 0, /*水军*/ 0},
                                      {/*050射手*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 2, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*051猛者*/ /*统率*/ 0, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*052护卫*/ /*统率*/ 0, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*053火攻*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 70, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*054言毒*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*055机略*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*056诡计*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*057虚实*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 95, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*058妙计*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*059秘计*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*060看破*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*061洞察*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 70, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*062火神*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 95, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*063神算*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 100, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*064百出*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 85, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*065鬼谋*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 95, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*066连环*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 95, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*067深谋*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 95, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*068反计*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 90, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*069奇谋*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*070妖术*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*071鬼门*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 95, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*072规律*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 75, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*073沉着*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 75, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*074明镜*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 85, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*075奏乐*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 90,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*076诗想*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 70, /*政治*/ 70, /*魅力*/ 70,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*077筑城*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 80, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*078屯田*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 80, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*079名声*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 90,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*080能吏*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 80, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*081繁殖*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 80, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*082发明*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 80, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*083造船*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 70, /*政治*/ 70, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*084指导*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 80, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*085眼力*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 70, /*政治*/ 70, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*086论客*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 85, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*087积蓄*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 90, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*088劝农*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 90, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*089度支*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 90, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*090平准*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 90, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*091亲乌*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 3, /*兵器*/ 0, /*水军*/ 0},
                                      {/*092亲羌*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 3, /*兵器*/ 0, /*水军*/ 0},
                                      {/*093亲越*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 3, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*094亲蛮*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 3, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*095威压*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 3, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*096仁政*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 80, /*魅力*/ 90,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*097风水*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 80, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*098祈愿*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 70, /*魅力*/ 70,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*099内助*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0, /*枪*/ 0,
                                       /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*100八卦*/ /*统率*/ 90, /*武力*/ 0, /*智力*/ 90, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*101窥探*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*102内治*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 70, /*政治*/ 70, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*103戍防*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 60, /*政治*/ 60, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*104韬略*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 90, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*105谋略*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 90, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*106军略*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 80, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*107强募*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 90,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*128蓄势*/ /*统率*/ 80, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*109猛骑*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 3, /*兵器*/ 0, /*水军*/ 0},
                                      {/*110猛卒*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 2, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*111严整*/ /*统率*/ 70, /*武力*/ 60, /*智力*/ 0, /*政治*/ 60, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*112辎粮*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 80, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*113山战*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 2, /*弩*/ 2, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*114背水*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 1, /*戟*/ 1, /*弩*/ 1, /*马*/ 1, /*兵器*/ 0, /*水军*/ 0},
                                      {/*115清野*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 60, /*政治*/ 70, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*116拱戍*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*117布阵*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 90, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*118要击*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*119商才*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 70, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*120兵圣*/ /*统率*/ 95, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 4, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*121兵神*/ /*统率*/ 95, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*122兵心*/ /*统率*/ 95, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*123战神*/ /*统率*/ 90, /*武力*/ 100, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 2, /*弩*/ 2, /*马*/ 2, /*兵器*/ 0, /*水军*/ 0},
                                      {/*124战将*/ /*统率*/ 80, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 2, /*弩*/ 2, /*马*/ 2, /*兵器*/ 0, /*水军*/ 0},
                                      {/*125巧变*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 1, /*戟*/ 1, /*弩*/ 1, /*马*/ 1, /*兵器*/ 0, /*水军*/ 0},
                                      {/*126游侠*/ /*统率*/ 70, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*127百战*/ /*统率*/ 90, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 2, /*弩*/ 2, /*马*/ 2, /*兵器*/ 0, /*水军*/ 0},
                                      {/*108狙击*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 3, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*129神臂*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 4, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*130治军*/ /*统率*/ 90, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*131坚城*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 60, /*政治*/ 60, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*132料敌*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 95, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*133陷阵*/ /*统率*/ 80, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*134恫吓*/ /*统率*/ 80, /*武力*/ 100, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*135破竹*/ /*统率*/ 90, /*武力*/ 95, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 2, /*弩*/ 2, /*马*/ 3, /*兵器*/ 0, /*水军*/ 0},
                                      {/*136安民*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 95,
                                       /*枪*/ 1, /*戟*/ 1, /*弩*/ 1, /*马*/ 1, /*兵器*/ 2, /*水军*/ 2},
                                      {/*137循吏*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 90, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*138贤哲*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 90, /*魅力*/ 90,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*139变法*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 90, /*政治*/ 90, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*140法治*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 95, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*141后勤*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 80, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*142圣人*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 70, /*政治*/ 80, /*魅力*/ 80,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*141亲和*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 80, /*魅力*/ 95,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*144运筹*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 100, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*145激励*/ /*统率*/ 90, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 2, /*弩*/ 2, /*马*/ 2, /*兵器*/ 0, /*水军*/ 0},
                                      {/*146伯乐*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 80, /*魅力*/ 90,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*147清谈*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 70, /*政治*/ 70, /*魅力*/ 80,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*148军魂*/ /*统率*/ 95, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 2, /*弩*/ 2, /*马*/ 2, /*兵器*/ 1, /*水军*/ 1},
                                      {/*149武干*/ /*统率*/ 95, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*150摧锋*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 3, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*151重甲*/ /*统率*/ 80, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 3, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*152轻甲*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 3, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*153掠阵*/ /*统率*/ 80, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 4, /*兵器*/ 0, /*水军*/ 0},
                                      {/*154重器*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0, /*枪*/ 0,
                                       /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 3, /*水军*/ 0},
                                      {/*155水师*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 3},
                                      {/*156调练*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*157巡查*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*158劫财*/ /*统率*/ 0, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 1, /*戟*/ 1, /*弩*/ 1, /*马*/ 1, /*兵器*/ 0, /*水军*/ 0},
                                      {/*159截粮*/ /*统率*/ 0, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 1, /*戟*/ 1, /*弩*/ 1, /*马*/ 1, /*兵器*/ 0, /*水军*/ 0},
                                      {/*160育民*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 70, /*政治*/ 80, /*魅力*/ 80,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*161医者*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*162扰敌*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 95, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*163统兵*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*164辟火*/ /*统率*/ 70, /*武力*/ 0, /*智力*/ 50, /*政治*/ 50, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*165督战*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*166破军*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*167斩将*/ /*统率*/ 0, /*武力*/ 80, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*168毁坏*/ /*统率*/ 70, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*169击虚*/ /*统率*/ 70, /*武力*/ 0, /*智力*/ 60, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*170利刃*/ /*统率*/ 0, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 3, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*171勾镰*/ /*统率*/ 70, /*武力*/ 60, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 3, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*172强弓*/ /*统率*/ 70, /*武力*/ 60, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 3, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*173精骑*/ /*统率*/ 70, /*武力*/ 60, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 3, /*兵器*/ 0, /*水军*/ 0},
                                      {/*174匠魂*/ /*统率*/ 70, /*武力*/ 60, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 3, /*水军*/ 0},
                                      {/*175撞角*/ /*统率*/ 70, /*武力*/ 60, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 3},
                                      {/*176枪锋*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 3, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*177枪速*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*178戟刃*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 3, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*179戟舞*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 2, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*180箭芒*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 3, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*181箭痕*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 2, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*182铁骑*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 3, /*兵器*/ 0, /*水军*/ 0},
                                      {/*183能工*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 3, /*水军*/ 0},
                                      {/*184巧匠*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 80, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*185摧城*/ /*统率*/ 90, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 3, /*水军*/ 0},
                                      {/*186横江*/ /*统率*/ 90, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 3},
                                      {/*187披坚*/ /*统率*/ 90, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 3, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*188执锐*/ /*统率*/ 90, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 3, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*189灭地*/ /*统率*/ 90, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 3, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*190践踏*/ /*统率*/ 90, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 3, /*兵器*/ 0, /*水军*/ 0},
                                      {/*191善枪*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 3, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*192善戟*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 3, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*193善射*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 3, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*194善骑*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 3, /*兵器*/ 0, /*水军*/ 0},
                                      {/*195善工*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 3, /*水军*/ 0},
                                      {/*196善舟*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 3},
                                      {/*197逆势*/ /*统率*/ 90, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 3, /*戟*/ 3, /*弩*/ 3, /*马*/ 3, /*兵器*/ 0, /*水军*/ 0},
                                      {/*198重镇*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 85, /*魅力*/ 6,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*199严防*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 80, /*魅力*/ 80,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*200纵火*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 80, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*201苦肉*/ /*统率*/ 60, /*武力*/ 60, /*智力*/ 60, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*202反击*/ /*统率*/ 60, /*武力*/ 65, /*智力*/ 40, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*203伪退*/ /*统率*/ 60, /*武力*/ 60, /*智力*/ 70, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*204魅惑*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 80,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*205收拢*/ /*统率*/ 80, /*武力*/ 60, /*智力*/ 60, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*206激昂*/ /*统率*/ 90, /*武力*/ 90, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*207引燃*/ /*统率*/ 80, /*武力*/ 0, /*智力*/ 80, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*208强击*/ /*统率*/ 85, /*武力*/ 82, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 2, /*戟*/ 2, /*弩*/ 2, /*马*/ 2, /*兵器*/ 0, /*水军*/ 0},
                                      {/*209整顿*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 70, /*政治*/ 70, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*210客逆*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*211安抚*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 80, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*212护驾*/ /*统率*/ 70, /*武力*/ 75, /*智力*/ 70, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*213复归*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*214幻术*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 75, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*215幕帘*/ /*统率*/ 70, /*武力*/ 0, /*智力*/ 60, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 3, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*216阵势*/ /*统率*/ 70, /*武力*/ 60, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*217良将*/ /*统率*/ 60, /*武力*/ 60, /*智力*/ 30, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*218符道*/ /*统率*/ 100, /*武力*/ 100, /*智力*/ 100, /*政治*/ 100, /*魅力*/ 100,
                                       /*枪*/ 15, /*戟*/ 15, /*弩*/ 15, /*马*/ 15, /*兵器*/ 15, /*水军*/ 15},
                                      {/*219监牢*/ /*统率*/ 40, /*武力*/ 85, /*智力*/ 85, /*政治*/ 85, /*魅力*/ 40,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*220治县*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 60, /*政治*/ 60, /*魅力*/ 60,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*221轻狂*/ /*统率*/ 60, /*武力*/ 60, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 60,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*222点兵*/ /*统率*/ 75, /*武力*/ 75, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*223重臣*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 0, /*政治*/ 30, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*224毁粮*/ /*统率*/ 70, /*武力*/ 0, /*智力*/ 50, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*225列阵*/ /*统率*/ 80, /*武力*/ 50, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*226破阵*/ /*统率*/ 80, /*武力*/ 50, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*227轻辎*/ /*统率*/ 50, /*武力*/ 50, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 0,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*228纳贤*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 0, /*政治*/ 60, /*魅力*/ 70,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*229硬甲*/ /*统率*/ 60, /*武力*/ 70, /*智力*/ 0, /*政治*/ 60, /*魅力*/ 0,
                                       /*枪*/ 1, /*戟*/ 3, /*弩*/ 1, /*马*/ 1, /*兵器*/ 1, /*水军*/ 1},
                                      {/*230倾国*/ /*统率*/ 0, /*武力*/ 00, /*智力*/ 0, /*政治*/ 0, /*魅力*/ 80,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*231治民*/ /*统率*/ 0, /*武力*/ 00, /*智力*/ 0, /*政治*/ 80, /*魅力*/ 80,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*232学者*/ /*统率*/ 0, /*武力*/ 00, /*智力*/ 85, /*政治*/ 60, /*魅力*/ 60,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*233文化*/ /*统率*/ 0, /*武力*/ 00, /*智力*/ 80, /*政治*/ 70, /*魅力*/ 60,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*234悲歌*/ /*统率*/ 65, /*武力*/ 00, /*智力*/ 50, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*235军威*/ /*统率*/ 90, /*武力*/ 00, /*智力*/ 00, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*236玄策*/ /*统率*/ 80, /*武力*/ 00, /*智力*/ 80, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*237智迟*/ /*统率*/ 00, /*武力*/ 00, /*智力*/ 85, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*238掠敌*/ /*统率*/ 85, /*武力*/ 60, /*智力*/ 00, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*239军心*/ /*统率*/ 85, /*武力*/ 00, /*智力*/ 70, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*240骄恣*/ /*统率*/ 85, /*武力*/ 80, /*智力*/ 00, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 2, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*241伏骑*/ /*统率*/ 90, /*武力*/ 00, /*智力*/ 00, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*242连破*/ /*统率*/ 90, /*武力*/ 75, /*智力*/ 00, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*243断粮*/ /*统率*/ 70, /*武力*/ 0, /*智力*/ 00, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*244良臣*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 00, /*政治*/ 75, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*245参谋*/ /*统率*/ 0, /*武力*/ 0, /*智力*/ 70, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*246飨军*/ /*统率*/ 70, /*武力*/ 70, /*智力*/ 70, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*247射马*/ /*统率*/ 70, /*武力*/ 00, /*智力*/ 00, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 1, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*248奋战*/ /*统率*/ 70, /*武力*/ 0, /*智力*/ 00, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 1, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*248善兵*/ /*统率*/ 70, /*武力*/ 0, /*智力*/ 00, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*250重弩*/ /*统率*/ 70, /*武力*/ 0, /*智力*/ 00, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 2, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*251智将*/ /*统率*/ 70, /*武力*/ 0, /*智力*/ 80, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0},
                                      {/*252据守*/ /*统率*/ 70, /*武力*/ 0, /*智力*/ 0, /*政治*/ 00, /*魅力*/ 00,
                                       /*枪*/ 0, /*戟*/ 0, /*弩*/ 0, /*马*/ 0, /*兵器*/ 0, /*水军*/ 0}
                                    };