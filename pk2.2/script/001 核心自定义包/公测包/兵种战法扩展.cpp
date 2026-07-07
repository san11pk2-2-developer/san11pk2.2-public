/*{
author=pk2.2
version=2.0
date=2022/04/03
}*/

/***
满足科技可解锁其他兵种战法
① 「精锐枪兵」枪兵可在「砂地」使用战法，可使用「横扫」；若研究「云梯」，可使用「破碎」
② 「精锐戟兵」可使用「突击」；若研究「云梯」，可使用「破碎」
③ 「精锐弩兵」可使用攻城战法「火矢」；若研究「云梯」，可使用「破碎」
④ 「精锐骑兵」骑兵可在「湿地」使用战法，可使用弩兵「火矢」；若研究「云梯」，可使用「破碎」
***/

// ## 2023/11/07 # 黑店小小二# 韩文翻译为中文 ##
// ## 2022/04/03 # 江东新风# 精锐枪兵骑兵分别解锁砂地湿地战法限制 ##
// ## 2020/07/26 ##
/*
@만든이: 기마책사
@Update: '19.3.2   / 최초적용: 기교개발에 따른 병과별 추가전법 교차사용
@Update: '19.5.4   / 변경내용: 타이틀화면 초기화 조건 추가

*/

namespace 야전부대전법확장
{
    //---------------------------------------------------------------------------------------
    // 유저 설정
    const bool 部队战法_技巧设定 = true; // 根据技巧的不同，每个兵种的战法可以互相解锁（可以在精英攻城和精英战斗中使用）

    const bool 部队战法_攻城扩展 = true; // 운제 & 정예기교 개발시 전투병과의 파쇄 전법 추가
    const bool 部队战法_野战扩展 = true; // 정예기교 개발 시 전투병과의 전투용 전법추가

    //---------------------------------------------------------------------------------------
    class Main
    {

        Main()
        {
            pk::bind(102, pk::trigger102_t(onGameInit));
            pk::bind(111, pk::trigger111_t(onTurnStart));
            pk::bind(112, pk::trigger112_t(onTurnEnd));
            pk::bind(100, pk::trigger100_t(onGameTitle));
        }

        //---------------------------------------------------------------------------------------

        // 스크립트 설정용 변수 (수정금지)
        pk::array<bool> 枪兵战法(可用战法_末, false);
        pk::array<bool> 戟兵战法(可用战法_末, false);
        pk::array<bool> 弩兵战法(可用战法_末, false);
        pk::array<bool> 骑兵战法(可用战法_末, false);
        pk::array<bool> 冲车战法(可用战法_末, false);
        pk::array<bool> 木兽战法(可用战法_末, false);
        pk::array<bool> 井栏战法(可用战法_末, false);
        pk::array<bool> 投石战法(可用战法_末, false);
        pk::array<bool> 走舸战法(可用战法_末, false);
        pk::array<bool> 楼船战法(可用战法_末, false);
        pk::array<bool> 斗舰战法(可用战法_末, false);
        bool has_精锐戟兵;
        //---------------------------------------------------------------------------------------

        // 게임 초기화
        void onGameInit()
        {

            change_tactics_name();
            pk::force @force = pk::get_force(pk::get_current_turn_force_id());

            onTurnStart(force); // 턴 시작 함수 실행
        }

        // 매턴 시작 시 : 병과별 전법설정값 백업, 세력 조건에 따른 병과별 전법설정값
        void onTurnStart(pk::force @force)
        {
            reset_tactics_info(); // 초기화
            // backup_tactics_info();  // 백업

            if (部队战法_技巧设定)
                custom_tech_tactics(force); // 커스텀 기교전법 설정
        }

        // 매턴 종료 시 병과별 전법설정값 원복
        void onTurnEnd(pk::force @force)
        {
            reset_tactics_info(); // 초기화
        }

        // 타이틀 화면
        void onGameTitle()
        {
            backup_tactics_info(); // 백업
        }

        //---------------------------------------------------------------------------------------

        // 전법 명칭 변경 함수
        void change_tactics_name()
        {
            pk::get_tactics(战法_攻城火矢).name = pk::encode("火箭");
        }

        //---------------------------------------------------------------------------------------

        // 커스텀 기교전법 설정 함수
        void custom_tech_tactics(pk::force @force)
        {
            if (!pk::is_normal_force(force))
                return;
            // 旧精锐兵种科技已删除，使用新科技系统

            // 步兵可使用破碎 (科技效果_步兵可使用破碎 = 265, 新科技 40-云梯攻城)
            if (部队战法_攻城扩展 and pk::has_tech(force, pk::get_tech_effect(科技效果_步兵可使用破碎).tech_id))
            {
                pk::get_equipment(兵器_枪).tactics[战法_攻城破碎] = true;
                pk::get_equipment(兵器_戟).tactics[战法_攻城破碎] = true;
                pk::get_equipment(兵器_弩).tactics[战法_攻城破碎] = true;
                pk::get_equipment(兵器_战马).tactics[战法_攻城破碎] = true;
            }
        }
        //---------------------------------------------------------------------------------------

        // 창극노기 전법 설정 백업
        void backup_tactics_info()
        {
            pk::get_equipment(兵器_投石).tactics[战法_攻城火矢] = true;
            pk::get_equipment(兵器_木兽).tactics[战法_攻城破碎] = true;
            for (int i = 0; i < 可用战法_末; i++)
            {
                枪兵战法[i] = pk::get_equipment(兵器_枪).tactics[i];
                戟兵战法[i] = pk::get_equipment(兵器_戟).tactics[i];
                弩兵战法[i] = pk::get_equipment(兵器_弩).tactics[i];
                骑兵战法[i] = pk::get_equipment(兵器_战马).tactics[i];
                冲车战法[i] = pk::get_equipment(兵器_冲车).tactics[i];
                木兽战法[i] = pk::get_equipment(兵器_木兽).tactics[i];
                井栏战法[i] = pk::get_equipment(兵器_井阑).tactics[i];
                投石战法[i] = pk::get_equipment(兵器_投石).tactics[i];
                走舸战法[i] = pk::get_equipment(兵器_走舸).tactics[i];
                楼船战法[i] = pk::get_equipment(兵器_楼船).tactics[i];
                斗舰战法[i] = pk::get_equipment(兵器_斗舰).tactics[i];
            }
        }

        // 창극노기 전법 설정 가져오기
        void reset_tactics_info()
        {
            for (int i = 0; i < 可用战法_末; i++)
            {
                pk::get_equipment(兵器_枪).tactics[i] = 枪兵战法[i];
                pk::get_equipment(兵器_戟).tactics[i] = 戟兵战法[i];
                pk::get_equipment(兵器_弩).tactics[i] = 弩兵战法[i];
                pk::get_equipment(兵器_战马).tactics[i] = 骑兵战法[i];
                pk::get_equipment(兵器_冲车).tactics[i] = 冲车战法[i];
                pk::get_equipment(兵器_木兽).tactics[i] = 木兽战法[i];
                pk::get_equipment(兵器_井阑).tactics[i] = 井栏战法[i];
                pk::get_equipment(兵器_投石).tactics[i] = 投石战法[i];
                pk::get_equipment(兵器_走舸).tactics[i] = 走舸战法[i];
                pk::get_equipment(兵器_楼船).tactics[i] = 楼船战法[i];
                pk::get_equipment(兵器_斗舰).tactics[i] = 斗舰战法[i];
            }
        }

        //---------------------------------------------------------------------------------------
    }

    Main main;
} // namespace 야전부대전법확장
