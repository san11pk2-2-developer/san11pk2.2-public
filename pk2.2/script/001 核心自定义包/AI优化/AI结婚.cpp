/*{
author=pk2.2（韩国论坛、江东新风）
date=2022/02/14
}*/

// ## 2022/02/14 # 江东新风 # 部分常量中文化 ##
// ## 2020/12/12 #江东新风# 修复trace参数类型错误 ##
// ## 2020/08/09 #江东新风#排除身分?fu虏的结婚以及和君主母亲的结婚##
// ## 2020/08/01 ##
namespace AI_结婚
{
    class Main
    {
        Main()
        {
            pk::bind(111, pk::trigger111_t(callbackTurnStart));
        }

        int best_woman_id;
        int best_woman_score;
        int best_man_id;
        int best_man_score;

        void callbackTurnStart(pk::force @force)
        {
            best_woman_id = -1;
            best_man_id = -1;
            best_woman_score = 0;
            best_man_score = 0;

            if (pk::get_elapsed_months() < 12)
                return;

            if (!(pk::get_day() == 1 and pk::is_first_month_of_quarter(pk::get_month())))
                return;

            if (force.get_id() >= 非贼势力_末 or force.player >= 0)
                return;
            pk::person @kunshu = pk::get_person(force.kunshu);
            if (int(force.tp) < 500 or int(kunshu.stat[武将能力_智力] + kunshu.stat[武将能力_政治]) <= int(pk::rand(150)))
                return;

            array<pk::person @> person_list;
            int force_id = force.get_id();

            for (int i = 0; i < 可用武将_末; i++)
            {
                pk::person @person = pk::get_person(i);

                if (person.get_force_id() == force_id && person.spouse < 0 && person.mibun != 身分_俘虏)
                {
                    if (person.sex == 性别_女)
                    {
                        if (best_woman_id < 0)
                            best_woman_id = person.get_id();

                        if (checkBest(kunshu, person, i, true))
                            best_woman_id = person.get_id();
                    }
                    else if (person.sex == 性别_男)
                    {
                        person_list.insertLast(person);
                    }
                }
            }

            int person_list_length = int(person_list.length);
            if (best_woman_id >= 0 and person_list_length > 0)
            {
                for (int j = 0; j < person_list_length; j++)
                {
                    pk::person @person = person_list[j];
                    if (best_man_id < 0)
                        best_man_id = person.get_id();

                    if (checkBest(kunshu, person, j, false))
                        best_man_id = person.get_id();
                }
            }

            if (best_woman_id >= 0 && best_man_id >= 0 && best_man_score > int(pk::rand(100)))
            {
                pk::person @final_woman = pk::get_person(best_woman_id);
                pk::person @final_man = pk::get_person(best_man_id);

                pk::event::play_se(10);
                pk::set_spouse(final_man, final_woman.get_id());
                pk::set_spouse(final_woman, final_man.get_id());
                pk::history_log(pk::get_current_turn_force_id(), force.color, pk::encode(pk::format("\x1b[1x{}\x1b[0x势力的\x1b[2x{}\x1b[0x与\x1b[2x{}\x1b[0x共结连理", pk::decode(pk::get_name(kunshu)), pk::decode(pk::get_name(final_man)), pk::decode(pk::get_name(final_woman)))));
            }
        }

        // 무장 수치비교값 계산공식 = 능력 + 충성 + 공적 + 혈연 + 의형제 + 친애무장 + 랜덤 武将数据比較公式 = 能力 +
        // 忠诚 + 功績 + 血缘 + 义兄弟 + 亲爱武将 + 随机
        // 該武将最大能力?*2+平均能力?*3+功績/100+忠诚+君主血亲300+君主义兄弟200+君主亲爱武将100+随机1~200，女性最大能力大於90加100，小於81减100
        bool checkBest(pk::person @kunshu, pk::person @person, int person_id, bool is_woman)
        {
            bool result = false;

            int score = 0;
            int max_stat = 0;
            int avg_stat = 0;

            for (int i = 0; i < 武将能力_末; i++)
            {
                int s = person.stat[i];
                max_stat = pk::max(max_stat, s);
                avg_stat = avg_stat + s;
            }
            avg_stat = avg_stat / 武将能力_末;

            // 該武将最大能力?*2+平均能力?*3+功績/100+忠诚+君主血亲(父母子女)300+君主义兄弟200+君主亲爱武将100+随机1~200
            score += (max_stat * 2) + (avg_stat * 3);
            score += (person.kouseki / 100) + person.loyalty;

            if (pk::is_oyako(kunshu, person_id))
                score += 300;
            if (pk::is_gikyoudai(kunshu, person_id))
                score += 200;
            if (pk::is_like(kunshu, person_id))
                score += 100;
            score += pk::rand(200);

            if (is_woman)
            {
                if (best_woman_score == 0)
                    best_woman_score = score + 1;

                best_woman_score = score < best_woman_score ? score : best_woman_score;
                result = score < best_woman_score;
            }
            else if (best_woman_id >= 0)
            {
                pk::person @best_woman_person = pk::get_person(best_woman_id);

                if (max_stat > 90)
                    score += 100;

                if (max_stat < 81)
                    score -= 100;

                int n = score;
                int g = best_woman_score + 200;

                if (pk::is_dislike(best_woman_person, person_id))
                    result = false;
                if (best_woman_person.mibun == 身份_君主)
                    g += 100 * best_woman_person.ambition;
                if (person.birth - best_woman_person.birth >= 10)
                    g += 500;
                if (person.birth - best_woman_person.birth <= -20)
                    g += 500;

                g -= 75 - (pk::get_aishou_distance(best_woman_person, person_id) * 10);
                g -= pk::rand(100);

                if (pk::is_like(best_woman_person, person_id))
                    g -= 100 * best_woman_person.giri;
                if (person.character == best_woman_person.character)
                    g -= 100;
                if (person.kanshitsu == best_woman_person.kanshitsu)
                    g -= 100;

                result = n > g && (n - g) > best_man_score;

                // 父母子女及血缘关系排除，年龄相差大於40排除，江东新风增加：排除君主母亲，排除fu虏
                if (is_unacceptable_union(person, best_woman_person, kunshu))
                    result = false;
                if (best_man_id == person_id && result == false)
                    best_man_id = -1;

                if (result)
                    best_man_score = (n - g);
            }

            return result;
        }

        bool is_unacceptable_union(pk::person @male, pk::person @female, pk::person @kunshu)
        {
            bool result = false;
            // 父母子女及血缘关系排除，年龄相差大於40排除，江东新风增加：排除君主母亲，排除俘虏
            if (pk::is_oyako(female, male.get_id()) or pk::is_ketsuen(female, male.get_id()))
                result = true;
            if (pk::is_oyako(male, female.get_id()) or pk::is_ketsuen(male, female.get_id()))
                result = true;
            if (abs(female.birth - male.birth) >= 40)
                result = true;
            if (female.get_id() == kunshu.mother) // 可以给君主爹取老婆
                result = true;
            if (female.mibun == 身分_俘虏 or male.mibun == 身分_俘虏)
                result = true;
            return result;
        }
    }

    Main main;
} // namespace AI_结婚