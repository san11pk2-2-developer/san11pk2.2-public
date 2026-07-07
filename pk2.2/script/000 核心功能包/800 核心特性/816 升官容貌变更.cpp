﻿ // ## 2023/05/16 # 江东新风 # 为了适配血色，调整头像位置，并将该文件设为核心文件 ##
    // ## 2022/03/17 # 江东新风 # 关平老年头像错误 ##
    // ## 2021/10/01 # 江东新风 # 官职条件错误修复 ##
    // ## 2021/09/19 # 江东新风 # 改写高位判断逻辑，简化代码 ##
    // ## 2020/12/24 # 江东新风 # 修复trace参数报错 ##
    // ## 2020/07/26 ##
    /*
    @제작자: HoneyBee
    @설명: 무장의 공적이 일정 수준이상이 되었을 경우에 [군주/도독] 신분이거나 [평북장군] 이상의 관직이면 고위 일러스트로
    자동 변경되는 SCRIPT


    ※ 무장들의 老年은 50세로 통일 (각 무장마다 취향에 맞게 변경하셔도 됩니다.)
    ※ 조조, 유비, 유선, 손견, 손책, 손권, 원소, 원술은 군주 신분이면서 세력의 작위가 王 이상이어야 변경됨
    ※ GOLD EDITION PATCH에 동봉된 FACE DATA를 활용하셔야 정상적으로 반영됩니다. (중요)


    */

    namespace 升官容貌变更
{

    // ================ CUSTOMIZE ================

    const int 功绩门槛 = 20000; // 공적이 12000 이상인 경우
    const int 官职条件 = 55;    // 官职_平北将军; // 관직이 평북장군 이상인 경우

    enum face_type
    {
        face_young = 0,      // 青年
        face_old = 1,        // 老年
        face_high_young = 2, // 高位青年
        face_high_old = 3,   // 高位老年
        face_none = 4
    }

    const array<int>
        special_kunshu = {武将_曹操, 武将_刘备, 武将_孙权, 武将_孙坚, 武将_孙策, 武将_袁绍, 武将_袁术, 武将_吕布};

    class Main
    {
        Main()
        {
            // pk::bind(107, pk::trigger107_t(callback));
            pk::bind(108, pk::trigger108_t(callback)); // 以月为单位变或许好点？
            pk::bind(203, pk::trigger203_t(callback)); // 原游戏中容貌变更的trigger，基本是以年为单位
        }

        void callback()
        {
            new_face_change_set();
        }

        void new_face_change_set()
        {
            if (ch::is_血色剧本())
                return; // 排除血色剧本
            for (int i = 0; i < 武将_末; ++i)
            {
                pk::person @person_0 = pk::get_person(i);
                int type = get_face_type(person_0);
                int face_id = pk::get_face_set(i, type);
                if (pk::is_valid_face_id(face_id)) // if (face_id >-1 and face_id < 2400)//
                {
                    pk::set_face(person_0, face_id);
                    // pk::model_change(person_0, true); // 此函数用于武将头像变更后对应武将模型的变更
                }
            }
        }
        int get_face_type(pk::person @person)
        {
            // 7,13剧本只有年轻头像
            // 特殊君主武将只在爵位到时改高位
            // 普通武将功绩达到改高位
            int person_id = person.get_id();
            bool high_rank = false;
            bool old = false;
            if (person.mibun == 身份_君主 and special_kunshu.find(person_id) > 0)
            {
                if (pk::get_force(person.get_force_id()).title >= 爵位_王)
                {
                    high_rank = true;
                }
                else
                {
                    high_rank = false;
                }
            }
            else
            {
                if ((person.kouseki >= 功绩门槛) and (person.rank <= 官职条件))
                {
                    high_rank = true;
                }
                else
                {
                    high_rank = false;
                }
            }

            if (pk::get_scenario().no == 7 or pk::get_scenario().no == 13)
            {
                if (person.old_age != 255 and (person.old_age + person.birth - 1) > pk::get_year())
                {
                    old = true;
                }
            }

            int type = 0;
            if (high_rank)
                type += 2;
            if (old)
                type += 1;
            return type;
        }

    } // class Main

    Main main;

} // namespace
