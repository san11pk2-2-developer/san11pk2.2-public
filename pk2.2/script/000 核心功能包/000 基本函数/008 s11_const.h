typedef uint32 uint32_t;
typedef uint16 uint16_t;
typedef uint8 uint8_t;
typedef int32 int32_t;
typedef int16 int16_t;
typedef int8 int8_t;

typedef int Error;
enum ErrorEnum
{
    Error_Success = 0,
    Error_Undefined,
    Error_BadArgument,
    Error_NotImplemented,

    // IO
    Error_Read,
    Error_Write,
    Error_BadFormat,
    Error_VersionNotSupported,

    // zlib
    Error_Compress,
    Error_Decompress,
};

typedef int Encoding;
enum EncodingEnum
{
    // Encoding_EN,
    Encoding_ShiftJIS, // 932
    Encoding_ShiftJIS_KR,
    Encoding_EUC_KR, // 949
    Encoding_Big5,   // 950
                   // Encoding_PK3,
};

typedef int FileType;
enum FileTypeEnum
{
    FileType_SysSave = 5,
    FileType_MakeData = 8,
    FileType_Scen = 0x16,
    FileType_Scenario = 0x18,
    FileType_SysSavePK = 0x19,
    FileType_Save = 0x1a,
    FileType_TS = 0x1b,

    FileType_311x = 0x78313133,
};

typedef uint8 LanguageId;
enum LanguageIdEnum
{
};

typedef uint32 StringId;
enum StringIdEnum
{
    StringCategory_None = 0,
    StringCategory_Scenario = 1,
    StringCategory_Map,
    StringCategory_CityName,
    StringCategory_CityRead,
    StringCategory_GateName,
    StringCategory_GateRead,
    StringCategory_PortName,
    StringCategory_PortRead,
    StringCategory_ForceDesc,
    StringCategory_PersonSei,
    StringCategory_PersonMei,
    StringCategory_PersonAzana,
    StringCategory_PersonNameRead,
    StringCategory_PersonAzanaRead,
    StringCategory_ItemName,
    StringCategory_ItemRead,
    StringCategory_ProvinceName,
    StringCategory_ProvinceRead,
    StringCategory_ProvinceDesc,
    StringCategory_RegionName,
    StringCategory_RegionRead,
    StringCategory_FacilityName,
    StringCategory_FacilityRead,
    StringCategory_FacilityDesc,
    StringCategory_FacilityCond,
    StringCategory_EquipmentName,
    StringCategory_EquipmentRead,
    StringCategory_EquipmentDesc,
    StringCategory_TitleName,
    StringCategory_TitleRead,
    StringCategory_RankName,
    StringCategory_RankRead,
    StringCategory_KokugouName,
    StringCategory_KokugouRead,
    StringCategory_KokugouDesc,
    StringCategory_SkillName,
    StringCategory_SkillRead,
    StringCategory_SkillDesc,
    StringCategory_TechName,
    StringCategory_TechRead,
    StringCategory_TechDesc,
    StringCategory_TacticName,
    StringCategory_TacticRead,
    StringCategory_TerrainName,
    StringCategory_TerrainRead,
    StringCategory_KanjiCh,
    StringCategory_KanjiRead,
    StringCategory_AbilityName,
    StringCategory_AbilityDesc,
    StringCategory_CustomPersonHistory,
    StringCategory_CustomItemHistory,

    StringCategory_Exe = 0x79, // ..0x7F San11PK.exe 클라이언트 호환

    // s11msg00 5629
    // s11msg01 10878
    // s11msg02 2418
    // s11msg03 4087
    //          23012
    StringCategory_Message = 0x80,

    StringId_ScenarioName = 0,
    StringId_ScenarioDesc = 1,
    StringId_ScenarioAuthor = 2,
    StringId_MapName = 0,
    StringId_MapDesc = 1,
    StringId_MapAuthor = 2,
};

typedef int ScenObjectType;
enum ScenObjectTypeEnum
{
    ScenObjectType_Scenario = 0,
    ScenObjectType_Force = 1,
    ScenObjectType_District = 2,
    ScenObjectType_Region = 3,
    ScenObjectType_Province = 4,
    ScenObjectType_Building = 5,
    ScenObjectType_City = 6,
    ScenObjectType_Gate = 7,
    ScenObjectType_Port = 8,
    ScenObjectType_Facility = 9,
    ScenObjectType_Person = 0xa,
    ScenObjectType_Unit = 0xb,
    ScenObjectType_Equipment = 0xc,
    ScenObjectType_Item = 0xd,
    ScenObjectType_Kokugou = 0xe,
    ScenObjectType_Title = 0xf,
    ScenObjectType_Rank = 0x10,
    ScenObjectType_Skill = 0x11,
    ScenObjectType_Campaign = 0x12,
    ScenObjectType_13 = 0x13, // ?
    ScenObjectType_Kanji = 0x14,
    ScenObjectType_Tech = 0x15,
    ScenObjectType_Tactic = 0x16,
    ScenObjectType_Terrain = 0x17,
    ScenObjectType_CustomPerson = 0x18,
    ScenObjectType_CustomItem = 0x19,
    ScenObjectType_MapObject = 0x1a,
    ScenObjectType_HexObject = 0x1b,
    ScenObjectType_KyotenObject = 0x1c,
    ScenObjectType_Ability = 0x1d,
};

typedef int KyotenType;
enum KyotenTypeEnum
{
    KyotenType_City = 0,
    KyotenType_Gate = 1,
    KyotenType_Port = 2,
};

typedef int KyotenStatus;
enum KyotenStatusEnum
{
    KyotenStatus_Rear = 0,   // 후방(국경과 거리가 2이상)
    KyotenStatus_Middle = 1, // 경계(국경과 거리 1)
    KyotenStatus_Front = 2,  // 전방(국경)
    KyotenStatus_Battle = 3, // 전투(구역에 적군 있음)
    KyotenStatus_Max = 4,
};

typedef int GameMode;
enum GameModeEnum
{
    GameMode_Historical = 0,
    GameMode_Virtual = 1,
    GameMode_Max = 2,
};

typedef uint32 ScenarioStateFlag;
typedef int ScenarioState;
enum ScenarioStateEnum
{
    // 탐색 이벤트
    ScenarioState_TravelerEvent_Kada = 0,       // 1 화타
    ScenarioState_TravelerEvent_ShibakiA = 1,   // 2 사마휘
    ScenarioState_TravelerEvent_ShibakiB = 2,   // 4 사마휘
    ScenarioState_TravelerEvent_Ukitsu = 3,     // 8 우길
    ScenarioState_TravelerEvent_Koushougen = 4, // 0x10 황승언
    ScenarioState_TravelerEvent_Kanro = 5,      // 0x20 관로
    ScenarioState_TravelerEvent_Kyoshou = 6,    // 0x40 허소
    ScenarioState_TravelerEvent_Deikou = 7,     // 0x80 예형
    ScenarioState_TravelerEvent_Max = 8,

    ScenarioState_EncirclingA = 8,
    ScenarioState_EncirclingB = 9,
    ScenarioState_EncirclingC = 0xa,
    ScenarioState_EncirclingFirst = ScenarioState_EncirclingA,
    ScenarioState_EncirclingLast = ScenarioState_EncirclingC,
};

typedef int8 Difficulty;
enum DifficultyEnum
{
    Difficulty_Easy = 0,
    Difficulty_Normal = 1,
    Difficulty_Hard = 2,
    Difficulty_Max = 3,
};

typedef int8 BattleDeathMode;
enum BattleDeathModeEnum
{
    BattleDeathMode_None = 0,   // 없음
    BattleDeathMode_Normal = 1, // 표준
    BattleDeathMode_High = 2,   // 많음
    BattleDeathMode_Max = 3,
};

typedef int8 StatAgingMode;
enum StatAgingModeEnum
{
    StatAgingMode_Enabled = 0,  // 유효
    StatAgingMode_Disabled = 1, // 무효
    StatAgingMode_Max = 2,
};

typedef int8 FaceAgingMode;
enum FaceAgingModeEnum
{
    FaceAgingMode_Enabled = 0,  // 유효
    FaceAgingMode_Disabled = 1, // 무효
    FaceAgingMode_Max = 2,
};

typedef int8 MagicMode;
enum MagicModeEnum
{
    MagicMode_Enabled = 0,  // 유효
    MagicMode_Disabled = 1, // 무효
    MagicMode_Max = 2,
};

typedef int8 FemaleMode;
enum FemaleModeEnum
{
    FemaleMode_Historical = 0, // 사실무장
    FemaleMode_Events = 1,     // 이벤트
    FemaleMode_Max = 2,
};

typedef int8 LifeMode;
enum LifeModeEnum
{
    LifeMode_Historical = 0, // 사실
    LifeMode_Longevity = 1,  // 장수
    LifeMode_Fictional = 2,  // 가상
    LifeMode_Virtual = 3,    // ?
    LifeMode_Max = 4,
};

typedef int8 EventMode;
enum EventModeEnum
{
    EventMode_ShowAll = 0,     // 모두발생
    EventMode_GeneralOnly = 1, // 범용만
    EventMode_None = 2,        // 없음
    EventMode_Max = 3,
};

typedef int8 KetsuenMode;
enum KetsuenModeEnum
{
    KetsuenMode_Historical = 0, // 사실
    KetsuenMode_Fictional = 1,  // 가상
    KetsuenMode_Max = 2,
};

typedef int8 RelationMode;
enum RelationModeEnum
{
    RelationMode_Historical = 0, // 사실
    RelationMode_Fictional = 1,  // 가상
    RelationMode_Max = 2,
};

typedef int8 AishouMode;
enum AishouModeEnum
{
    AishouMode_Historical = 0, // 사실
    AishouMode_Fictional = 1,  // 가상
    AishouMode_Max = 2,
};

typedef int8 SeikakuMode;
enum SeikakuModeEnum
{
    SeikakuMode_Historical = 0, // 사실
    SeikakuMode_Fictional = 1,  // 가상
    SeikakuMode_Max = 2,
};

typedef int8 DebutMode;
enum DebutModeEnum
{
    DebutMode_Historical = 0, // 사실
    DebutMode_Fictional = 1,  // 가상
    DebutMode_Max = 2,
};

typedef int8 Season;
enum SeasonEnum
{
    Season_None = -1,
    Season_Spring = 0,
    Season_Summer = 1,
    Season_Autumn = 2,
    Season_Winter = 3,
};

// s11_wip;
typedef int8 FunctionId;
enum FunctionIdEnum
{
    FunctionId_Advance = 0,        // 진행
    FunctionId_AutoUnitAction = 1, // 위임부대 행동
    FunctionId_Save = 2,
    FunctionId_Load = 3,
    FunctionId_4 = 4, // 개발, 기교연구, 출진, 능력연구, 설치 취소 60203d 602762 60849f 6085e8 60cae9 60d267 610a83
                      // 610ce4 610e0e 610e9d 612338 6123c4 613e0d 613f50 649b74
    FunctionId_5 = 5,                 // 부대 선택, 명령, 출진 취소 577af5 577e3f 578095 578428 5789f8 57dece 57e8be
    FunctionId_TacticChance = 6,      // 전법 확률
    FunctionId_Bandit = 7,            // 본거지
    FunctionId_BanditUnit = 8,        // 본거지 부대
    FunctionId_ObjectAI = 9,          // 586595 자동 공격, 5dee55 5e4f38 부대AI
    FunctionId_DistrictAI = 0xa,      // 군단 AI
    FunctionId_MilitaryAI = 0xb,      // 공격, 방어, 건설, 수송
    FunctionId_ForceDiplomacy = 0xc,  // 외교 AI
    FunctionId_UnitAIAttack = 0xd,    // 부대 공격
    FunctionId_UnitAITactic = 0xe,    // 부대 전법
    FunctionId_UnitAIDuel = 0xf,      // 부대 일기토
    FunctionId_UnitAIStrategy = 0x10, // 부대 계략
    FunctionId_UnitAIBuild = 0x11,    // 부대 건설
    FunctionId_UnitAIRepair = 0x12,   // 부대 보수
    FunctionId_Advice = 0x13,         // 턴 시작 메시지
    FunctionId_BASE_TARGETING = 0x14, // 거점 타겟팅 577926
    FunctionId_15 = 0x15, // 재해, 치안 하락, 재야 이동(임관), 거병, 우호도 변화, 충성도 변화, 황제 사망, 작위 수여, 합병
    FunctionId_DUEL_FAIL = 0x16,            // 일기토 확률 58b868 58bcce
    FunctionId_UnitRetreat = 0x17,          // AI 부대 퇴각
    FunctionId_Hobaku = 0x18,               // 포박
    FunctionId_DUEL_AI_RETREAT = 0x19,      // AI 일기토 퇴각? 50864b
    FunctionId_Shikan = 0x1a,               // 임관
    FunctionId_ForceAI = 0x1b,              // 세력 AI
    FunctionId_DEBATE_DAMAGE = 0x1c,        // 설전 부상 51f9f6
    FunctionId_DUEL_ZTK = 0x1d,             // 일기토 일합 50873d 50c4bd
    FunctionId_HISTORY_LOG = 0x1e,          // 역사 로그 63b59c
    FunctionId_UnitAIAttackSurround = 0x1f, // 부대 일제공격
    FunctionId_Max = 0x20,

    功能_进行 = 0,
    功能_委任部队_行动 = 1,
    功能_存档 = 2,
    功能_读档 = 3,
    功能_内政指令_取消 = 4,
    功能_部队指令_取消 = 5,
    功能_战法_成功率 = 6,
    功能_根据地_生成 = 7,
    功能_根据地部队_生成 = 8,
    功能_军事单位_行动 = 9,//586595自动攻击，5dee55 5e4f38部队AI
    功能_势力AI内政 = 10,
    功能_势力AI出征 = 11,
    功能_势力AI外交 = 12,
    功能_部队AI攻击 = 13,
    功能_部队AI战法 = 14,
    功能_部队AI单挑 = 15,
    功能_部队AI计略 = 16,
    功能_部队AI建设 = 17,
    功能_部队AI修复 = 18,
    功能_回合建议 = 19,
    功能_据点_目标 = 20,
    功能_一般_事件 = 21,
    功能_单挑_几率 = 22,
    功能_部队撤退_AI = 23,
    功能_捕缚 = 24,
    功能_单挑撤退_AI = 25,
    功能_仕官 = 26,
    功能_势力AI = 27,
    功能_舌战_暴击 = 28,
    功能_单挑_秒杀 = 29,
    功能_历史_日志 = 30,
    功能_AI部队齐攻 = 31,
    功能_最大值 = 32,
};

/// <summary>도시</summary>
typedef int16 CityId;
enum CityIdEnum
{
    CityId_Xiangping = 0,    // 양평
    CityId_Beiping = 1,      // 북평
    CityId_Ji = 2,           // 계
    CityId_Nanpi = 3,        // 남피
    CityId_Pingyuan = 4,     // 평원
    CityId_Jinyang = 5,      // 진양
    CityId_Ye = 6,           // 업
    CityId_Beihai = 7,       // 북해
    CityId_Xiapi = 8,        // 하비
    CityId_Xiaopei = 9,      // 소패
    CityId_Shouchun = 0xa,   // 수춘
    CityId_Puyang = 0xb,     // 복양
    CityId_Chenliu = 0xc,    // 진류
    CityId_Xuchang = 0xd,    // 허창
    CityId_Runan = 0xe,      // 여남
    CityId_Luoyang = 0xf,    // 낙양
    CityId_Wan = 0x10,       // 완
    CityId_Changan = 0x11,   // 장안
    CityId_Shangyong = 0x12, // 상용
    CityId_Anding = 0x13,    // 안정
    CityId_Tianshui = 0x14,  // 천수
    CityId_Wuwei = 0x15,     // 무위
    CityId_Jianye = 0x16,    // 건업
    CityId_Wu = 0x17,        // 오
    CityId_Huiji = 0x18,     // 회계
    CityId_Lujiang = 0x19,   // 여강
    CityId_Chaisang = 0x1a,  // 시상
    CityId_Jiangxia = 0x1b,  // 강하
    CityId_Xinye = 0x1c,     // 신야
    CityId_Xiangyang = 0x1d, // 양양
    CityId_Jiangling = 0x1e, // 강릉
    CityId_Changsha = 0x1f,  // 장사
    CityId_Wuling = 0x20,    // 무릉
    CityId_Guiyang = 0x21,   // 계양
    CityId_Lingling = 0x22,  // 영릉
    CityId_Yongan = 0x23,    // 영안
    CityId_Hanzhong = 0x24,  // 한중
    CityId_Zitong = 0x25,    // 자동
    CityId_Jiangzhou = 0x26, // 강주
    CityId_Chengdu = 0x27,   // 성도
    CityId_Jianning = 0x28,  // 건녕
    CityId_Yunnan = 0x29,    // 운남
    CityId_Max = 0x2a,
};

/// <summary>재해</summary>
typedef uint32 DisasterFlag;
typedef int8 DisasterType;
enum DisasterTypeEnum
{
    DisasterType_Ekibyou = 0, // 역병
    DisasterType_Inago = 1,   // 메뚜기
    DisasterType_Housaku = 2, // 풍작
    DisasterType_Max = 3,
};

typedef uint32 CityStateFlag;
typedef int CityState;
enum CityStateEnum
{
    CityState_PatrolsEnded = 0,   // 순찰완료
    CityState_MerchantDone = 1,   // 거래완료
    CityState_SpecLeviesPaid = 2, // 징수
    CityState_TaxExempt = 3,      // 면세
    CityState_DrillsEnded = 4,    // 훈련완료
};

typedef int CityPolicy;
enum CityPolicyEnum
{
    CityPolicy_0 = 0, // ?
    CityPolicy_1 = 1, // ?
    CityPolicy_2 = 2, // ?
    CityPolicy_3 = 3, // ?
    CityPolicy_Max = 4,
};

/// <summary>관문</summary>
typedef int16 GateId;
enum GateIdEnum
{
    GateId_Hu = 0,       // 호관
    GateId_Hulao = 1,    // 호로관
    GateId_Tong = 2,     // 동관
    GateId_Hangu = 3,    // 함곡관
    GateId_Wu = 4,       // 무관
    GateId_Yangping = 5, // 양평관
    GateId_Jiange = 6,   // 검각
    GateId_Jiameng = 7,  // 가맹관
    GateId_Peishui = 8,  // 부수관
    GateId_Mianzhu = 9,  // 면죽관
    GateId_Max = 0xa,
};

typedef uint32 GateStateFlag;
typedef int GateState;
enum GateStateEnum
{
    GateState_DrillsEnded = 0, // 훈련완료
};

/// <summary>항구</summary>
typedef int16 PortId;
enum PortIdEnum
{
    PortId_Anping = 0,      // 안평항
    PortId_Gaotang = 1,     // 고당항
    PortId_Xihe = 2,        // 서하항
    PortId_Baima = 3,       // 백마항
    PortId_Changyang = 4,   // 창양항
    PortId_Linji = 5,       // 임제항
    PortId_Hailing = 6,     // 해릉항
    PortId_Jiangduo = 7,    // 강도항
    PortId_Ruxu = 8,        // 유수항
    PortId_Dunqiu = 9,      // 돈구항
    PortId_Guandu = 0xa,    // 관도항
    PortId_Mengjin = 0xb,   // 맹진항
    PortId_Jiexian = 0xc,   // 해현항
    PortId_Xinfeng = 0xd,   // 신풍항
    PortId_Xiayang = 0xe,   // 하양항
    PortId_Fangling = 0xf,  // 방릉항
    PortId_Wuhu = 0x10,     // 무호항
    PortId_Hulin = 0x11,    // 호림항
    PortId_Qua = 0x12,      // 곡아항
    PortId_Juzhang = 0x13,  // 구장항
    PortId_Wankou = 0x14,   // 환구항
    PortId_Jiujiang = 0x15, // 구강항
    PortId_Lukou = 0x16,    // 육구항
    PortId_Bouyang = 0x17,  // 파양항
    PortId_Luling = 0x18,   // 노릉항
    PortId_Xiakou = 0x19,   // 하구항
    PortId_Huyang = 0x1a,   // 호양항
    PortId_Zhonglu = 0x1b,  // 중려항
    PortId_Wulin = 0x1c,    // 오림항
    PortId_Hanjin = 0x1d,   // 한진항
    PortId_Jiangjin = 0x1e, // 강진항
    PortId_Luxian = 0x1f,   // 나현항
    PortId_Dongting = 0x20, // 동정항
    PortId_Gongan = 0x21,   // 공안항
    PortId_Wuxian = 0x22,   // 무현항
    PortId_Max = 0x23,
};

/// <summary>세력</summary>
typedef int16 ForceId;
enum ForceIdEnum
{
    ForceId_Kyou = 0x2a,    // 강
    ForceId_Sanetsu = 0x2b, // 산월
    ForceId_Ugan = 0x2c,    // 오환
    ForceId_Nanban = 0x2d,  // 남만
    ForceId_Bandit = 0x2e,  // 도적
    ForceId_Max = 0x2f,

    ForceId_Qiang = 0x2a,   // 강
    ForceId_Shanyue = 0x2b, // 산월
    ForceId_Wuwan = 0x2c,   // 오환
    ForceId_Nanman = 0x2d,  // 남만

    ForceId_NormalFirst = 0,
    ForceId_NormalLast = 0x29,
    ForceId_NormalMax = 0x2a,
    ForceId_IminzokuFirst = 0x2a,
    ForceId_IminzokuLast = 0x2d,
    ForceId_BanditFirst = 0x2e,
    ForceId_BanditLast = 0x2e,
};

/// <summary>세력 방침</summary>
typedef int8 ForcePolicy;
enum ForcePolicyEnum
{
    ForcePolicy_UnifyChina = 0,     // 중화 통일
    ForcePolicy_UnifyRegion = 1,    // 지방 통일
    ForcePolicy_UnifyProvince = 2,  // 주 통일
    ForcePolicy_MaintainStatus = 3, // 현상 유지
    ForcePolicy_HoldWuyue = 4,      // 오월 할거
    ForcePolicy_HoldBaShu = 5,      // 파촉 할거
    ForcePolicy_Max = 6,
};

typedef uint32 ForceStateFlag;
typedef int ForceState;
enum ForceStateEnum
{

    // ForceState_Normal = 29, // 일반
    // ForceState_Iminzoku = 30, // 이민족
    // ForceState_Bandit = 31, // 도적

};

/// <summary>우호</summary>
typedef int Yookou;
enum YookouEnum
{
    Yookou_Low = 0,        // 험악
    Yookou_MiddleLow = 1,  // 불화
    Yookou_Middle = 2,     // 중립
    Yookou_MiddleHigh = 3, // 호의
    Yookou_High = 4,       // 친밀
    Yookou_Max = 5,
};

typedef int8 PlayerId;
enum PlayerIdEnum
{
    PlayerId_Max = 8,
};

/// <summary>군단</summary>
typedef int16 DistrictId;
enum DistrictIdEnum
{
    DistrictId_Max = 47,
};

/// <summary>군단 방침</summary>
typedef int8 DistrictPolicy;
enum DistrictPolicyEnum
{
    DistrictPolicy_CaptureForce = 0,    // 세력 공략
    DistrictPolicy_CaptureRegion = 1,   // 지방 공략
    DistrictPolicy_CaptureProvince = 2, // 주 공략
    DistrictPolicy_CaptureCity = 3,     // 도시 공략
    DistrictPolicy_Defense = 4,         // 전수 방어
    DistrictPolicy_ProtectEmperor = 5,  // 황제 보호
    DistrictPolicy_Max = 6,
};

typedef int DistrictCommandPolicy;
enum DistrictCommandPolicyEnum
{
    DistrictCommandPolicy_CaptureForce = 0, // 세력 공략
    DistrictCommandPolicy_CaptureCity = 1,  // 도시 공략
    DistrictCommandPolicy_Auto = 2,         // 위임(지방 공략)
    DistrictCommandPolicy_Max = 3,
};

/// <summary>군단 중기목표</summary>
typedef int8 DistrictMidObjective;
enum DistrictMidObjectiveEnum
{
    DistrictMidObjective_ImproveMilitary = 0,  // 군비 충실
    DistrictMidObjective_ImproveDomestics = 1, // 내정 충실
    DistrictMidObjective_SecurePersonnel = 2,  // 인재 확보
    DistrictMidObjective_CityAttack = 3,       // 도시 공격
    DistrictMidObjective_DiplomaticAttack = 4, // 외교 공세
    DistrictMidObjective_EmergencyDefense = 5, // 긴급 방비
    DistrictMidObjective_Max = 6,
};

typedef uint32 DistrictSettingFlag;
typedef int DistrictSetting;
enum DistrictSettingEnum
{
    DistrictSetting_ConserveGold = 0,    // 1 금 저축
    DistrictSetting_ConserveFood = 1,    // 2 병량 저축
    DistrictSetting_GatherTroops = 2,    // 4 병사 충실
    DistrictSetting_ProduceHorses = 3,   // 8 군마 생산
    DistrictSetting_ProduceBows = 4,     // 0x10 노 생산
    DistrictSetting_ProduceSpears = 5,   // 0x20 창 생산
    DistrictSetting_ProducePikes = 6,    // 0x40 극 생산
    DistrictSetting_ProduceVessels = 7,  // 0x80 함선 생산
    DistrictSetting_ProduceWeaponry = 8, // 0x100 병기 생산
    DistrictSetting_Personnel = 9,       // 0x200 인재
    DistrictSetting_Attack = 10,         // 0x400 공격
    DistrictSetting_Transport = 11,      // 0x800 수송
    DistrictSetting_Max = 12,
    DistrictSetting_Auto = 31, // 위임
};

/// <summary>무장</summary>
typedef int16 PersonId;
enum PersonIdEnum
{
    PersonId_Akainan = 0,                 // 아회남
    PersonId_Ishou = 1,                   // 위소
    PersonId_Iseki = 2,                   // 이적
    PersonId_Inshou = 3,                  // 윤상
    PersonId_Indaimoku = 4,               // 윤대목
    PersonId_Inmoku = 5,                  // 윤묵
    PersonId_Ukin = 6,                    // 우금
    PersonId_Usen = 7,                    // 우전
    PersonId_Eikan = 8,                   // 위관
    PersonId_Eni = 9,                     // 원유
    PersonId_Enin = 0xa,                  // 원윤
    PersonId_Enu = 0xb,                   // 염우
    PersonId_Enkan = 0xc,                 // 원환
    PersonId_Enki = 0xd,                  // 원희
    PersonId_Enkou = 0xe,                 // 염행
    PersonId_Enjuu = 0xf,                 // 염유
    PersonId_Enjutsu = 0x10,              // 원술
    PersonId_Enshou_Kenho = 0x11,         // 원상
    PersonId_Enshou_Honsho = 0x12,        // 원소
    PersonId_Enshou_Zou = 0x13,           // 염상
    PersonId_Entan = 0x14,                // 원담
    PersonId_Enho = 0x15,                 // 염포
    PersonId_Enyou = 0x16,                // 원요
    PersonId_Oui_Male = 0x17,             // 왕위
    PersonId_Oui_Female = 0x18,           // 왕이
    PersonId_Ouin = 0x19,                 // 왕윤
    PersonId_Ouki_Hakuyo = 0x1a,          // 왕기
    PersonId_Ouki_Kouseki = 0x1b,         // 왕기
    PersonId_Oukyou = 0x1c,               // 왕광
    PersonId_Ougyou = 0x1d,               // 왕업
    PersonId_Oukei = 0x1e,                // 왕경
    PersonId_Oukou = 0x1f,                // 왕항
    PersonId_Oukon = 0x20,                // 왕혼
    PersonId_Ousan = 0x21,                // 왕찬
    PersonId_Oushuu = 0x22,               // 왕수
    PersonId_Oujuu = 0x23,                // 왕융
    PersonId_Oushuku = 0x24,              // 왕숙
    PersonId_Oushun = 0x25,               // 왕준
    PersonId_Oushou = 0x26,               // 왕상
    PersonId_Ousei = 0x27,                // 구성
    PersonId_Ousou = 0x28,                // 왕쌍
    PersonId_Ouchuu = 0x29,               // 왕충
    PersonId_Ouchou = 0x2a,               // 왕창
    PersonId_Outou = 0x2b,                // 왕도
    PersonId_Outon = 0x2c,                // 왕돈
    PersonId_Ouhei = 0x2d,                // 왕평
    PersonId_Ouho = 0x2e,                 // 왕보
    PersonId_Oumon = 0x2f,                // 왕문
    PersonId_Ouryou = 0x30,               // 왕릉
    PersonId_Ourui = 0x31,                // 왕누
    PersonId_Ourou = 0x32,                // 왕랑
    PersonId_Onkai = 0x33,                // 온회
    PersonId_Kaan = 0x34,                 // 하안
    PersonId_Kaietsu = 0x35,              // 괴월
    PersonId_Kairyou = 0x36,              // 괴량
    PersonId_Kaka = 0x37,                 // 가화
    PersonId_Kakaku = 0x38,               // 화핵
    PersonId_Kaki = 0x39,                 // 가규
    PersonId_Kagi = 0x3a,                 // 하의
    PersonId_Kakin = 0x3b,                // 화흠
    PersonId_Kaku = 0x3c,                 // 가후
    PersonId_Kakueki = 0x3d,              // 곽혁
    PersonId_Kakuen = 0x3e,               // 곽원
    PersonId_Kakuka = 0x3f,               // 곽가
    PersonId_Gakukan = 0x40,              // 악환
    PersonId_Kakushi = 0x41,              // 곽사
    PersonId_Gakushuu = 0x42,             // 악취
    PersonId_Kakushun = 0x43,             // 곽준
    PersonId_Kakushou = 0x44,             // 학소
    PersonId_Gakushin = 0x45,             // 악진
    PersonId_Gakuchin = 0x46,             // 악침
    PersonId_Kakuto = 0x47,               // 곽도
    PersonId_Kakuba = 0x48,               // 곽마
    PersonId_Kakubou = 0x49,              // 학맹
    PersonId_Kakuyuushi = 0x4a,           // 곽유지
    PersonId_Kakuyoku = 0x4b,             // 곽익
    PersonId_Kakuwai = 0x4c,              // 곽회
    PersonId_Kakoui = 0x4d,               // 하후위
    PersonId_Kakouen = 0x4e,              // 하후연
    PersonId_Kakouon = 0x4f,              // 하후은
    PersonId_Kakouka = 0x50,              // 하후화
    PersonId_Kakoukei = 0x51,             // 하후혜
    PersonId_Kakougen = 0x52,             // 하후현
    PersonId_Kakoushou = 0x53,            // 하후상
    PersonId_Kakoutoku = 0x54,            // 하후덕
    PersonId_Kakouton = 0x55,             // 하후돈
    PersonId_Kakouha = 0x56,              // 하후패
    PersonId_Kakoubou = 0x57,             // 하후무
    PersonId_Kakoureijo = 0x58,           // 하후영애
    PersonId_Kajuu = 0x59,                // 가충
    PersonId_Kashoku = 0x5a,              // 하식
    PersonId_Kashin = 0x5b,               // 하진
    PersonId_Gasei = 0x5c,                // 하제
    PersonId_Kahan = 0x5d,                // 가범
    PersonId_Kaman = 0x5e,                // 화만
    PersonId_Kayuu = 0x5f,                // 화웅
    PersonId_Kani = 0x60,                 // 관이
    PersonId_Kanin = 0x61,                // 한윤
    PersonId_Kanu = 0x62,                 // 관우
    PersonId_Kankai = 0x63,               // 환계
    PersonId_Kangai = 0x64,               // 관해
    PersonId_Kankyuuken = 0x65,           // 관구검
    PersonId_Kankyuushuu = 0x66,          // 관구수
    PersonId_Kankyuuden = 0x67,           // 관구전
    PersonId_Kankyoshi = 0x68,            // 한거자
    PersonId_Kangen = 0x69,               // 한현
    PersonId_Kankou_Genshi = 0x6a,        // 한호
    PersonId_Kankou_Ankoku = 0x6b,        // 관흥
    PersonId_Kansaku = 0x6c,              // 관색
    PersonId_Kansui = 0x6d,               // 한수
    PersonId_Kansuu = 0x6e,               // 한숭
    PersonId_Kansei = 0x6f,               // 관정
    PersonId_Kansen = 0x70,               // 한섬
    PersonId_Kantaku = 0x71,              // 감택
    PersonId_Kanchuu = 0x72,              // 한충
    PersonId_Kantou = 0x73,               // 관통
    PersonId_Kantou_Gikou = 0x74,         // 한당
    PersonId_Kantoku = 0x75,              // 한덕
    PersonId_Kannei = 0x76,               // 감녕
    PersonId_Kanhan = 0x77,               // 환범
    PersonId_Kanfuku = 0x78,              // 한복
    PersonId_Kanpei = 0x79,               // 관평
    PersonId_Kanyou = 0x7a,               // 간옹
    PersonId_Ganryou = 0x7b,              // 안량
    PersonId_Gien = 0x7c,                 // 위연
    PersonId_Kikugi = 0x7d,               // 국의
    PersonId_Kishisai = 0x7e,             // 희지재
    PersonId_Gizoku = 0x7f,               // 위속
    PersonId_Gibaku = 0x80,               // 위막
    PersonId_Gifuu = 0x81,                // 위풍
    PersonId_Giyuu = 0x82,                // 위유
    PersonId_Gyuukin = 0x83,              // 우금2
    PersonId_Kyuuken = 0x84,              // 구건
    PersonId_Kyuuho = 0x85,               // 우보
    PersonId_Kyuuhon = 0x86,              // 구본
    PersonId_Kiyou = 0x87,                // 계옹
    PersonId_Kyoui = 0x88,                // 강유
    PersonId_Kyoushi = 0x89,              // 공지
    PersonId_Kyouzui = 0x8a,              // 교수
    PersonId_Kyouto = 0x8b,               // 공도
    PersonId_Kyoubou = 0x8c,              // 교모
    PersonId_Kyogi = 0x8d,                // 허의
    PersonId_Kyokou = 0x8e,               // 허공
    PersonId_Kyosei = 0x8f,               // 허정
    PersonId_Kyocho = 0x90,               // 허저
    PersonId_Kyoyuu = 0x91,               // 허유
    PersonId_Kirei = 0x92,                // 기령
    PersonId_Kini = 0x93,                 // 금의
    PersonId_Kinkansanketsu = 0x94,       // 금환삼결
    PersonId_Kinsen = 0x95,               // 금선
    PersonId_Gushi = 0x96,                // 우사
    PersonId_Guhon = 0x97,                // 우번
    PersonId_Keidouei = 0x98,             // 형도영
    PersonId_Gekisei = 0x99,              // 극정
    PersonId_Gengan = 0x9a,               // 엄안
    PersonId_Kenkou = 0x9b,               // 견홍
    PersonId_Genkou = 0x9c,               // 엄강
    PersonId_Genshun = 0x9d,              // 엄준
    PersonId_Kenshou = 0x9e,              // 견초
    PersonId_Gensei = 0x9f,               // 엄정
    PersonId_Genhakuko = 0xa0,            // 엄백호
    PersonId_Genyo = 0xa1,                // 엄여
    PersonId_Goi = 0xa2,                  // 오의
    PersonId_Kougai = 0xa3,               // 황개
    PersonId_Koukan = 0xa4,               // 고간
    PersonId_Kou_Getsuei = 0xa5,          // 황월영
    PersonId_Kouken = 0xa6,               // 황권
    PersonId_Koukou = 0xa7,               // 황호
    PersonId_Koujuu = 0xa8,               // 고유
    PersonId_Koujun = 0xa9,               // 고순
    PersonId_Koushou_Tobu = 0xaa,         // 고상
    PersonId_Koushou_Noboru = 0xab,       // 고승
    PersonId_Kousuu = 0xac,               // 황숭
    PersonId_Kousei = 0xad,               // 후성
    PersonId_Kousen = 0xae,               // 후선
    PersonId_Kouso = 0xaf,                // 황조
    PersonId_Kousonetsu = 0xb0,           // 공손월
    PersonId_Kousonen = 0xb1,             // 공손연
    PersonId_Kousonkyou = 0xb2,           // 공손공
    PersonId_Kousonkou = 0xb3,            // 공손강
    PersonId_Kousonsan = 0xb4,            // 공손찬
    PersonId_Kousonshoku = 0xb5,          // 공손속
    PersonId_Kousondo = 0xb6,             // 공손도
    PersonId_Kousonhan = 0xb7,            // 공손범
    PersonId_Kouchuu_Kousho = 0xb8,       // 공주
    PersonId_Kouchuu_Kanshou = 0xb9,      // 황충
    PersonId_Koutei = 0xba,               // 고정
    PersonId_Koudouryuu = 0xbb,           // 고당융
    PersonId_Kouhai = 0xbc,               // 고패
    PersonId_Kouhosuu = 0xbd,             // 황보숭
    PersonId_Kouyuu = 0xbe,               // 공융
    PersonId_Kouran_Taka = 0xbf,          // 고람
    PersonId_Goen = 0xc0,                 // 오연
    PersonId_Gokyo = 0xc1,                // 오거
    PersonId_Kokuen = 0xc2,               // 국연
    PersonId_Gokei = 0xc3,                // 오경
    PersonId_Gogen = 0xc4,                // 오언
    PersonId_Gokou = 0xc5,                // 오강
    PersonId_Gokokutai = 0xc6,            // 오국태
    PersonId_Kosai = 0xc7,                // 호제
    PersonId_Gosan = 0xc8,                // 오찬
    PersonId_Koshitsu = 0xc9,             // 호질
    PersonId_Goshitsu = 0xca,             // 오질
    PersonId_Koshaji = 0xcb,              // 호거아
    PersonId_Kojun = 0xcc,                // 호준
    PersonId_Koshin = 0xcd,               // 호진
    PersonId_Kotan = 0xce,                // 고담
    PersonId_Gotsutotsukotsu = 0xcf,      // 올돌골
    PersonId_Kohan = 0xd0,                // 호반
    PersonId_Gohan = 0xd1,                // 오반
    PersonId_Kofun = 0xd2,                // 호분
    PersonId_Koyou = 0xd3,                // 고옹
    PersonId_Goran = 0xd4,                // 오란
    PersonId_Koretsu = 0xd5,              // 호열
    PersonId_Saien = 0xd6,                // 최염
    PersonId_Saien_Bunki = 0xd7,          // 채염
    PersonId_Saika = 0xd8,                // 채화
    PersonId_Saishi = 0xd9,               // 채씨
    PersonId_Saichuu = 0xda,              // 채중
    PersonId_Saibou = 0xdb,               // 채모
    PersonId_Sairin = 0xdc,               // 최림
    PersonId_Saeki = 0xdd,                // 좌혁
    PersonId_Sakuyuu = 0xde,              // 착융
    PersonId_Shisaku = 0xdf,              // 시삭
    PersonId_Shisan = 0xe0,               // 사찬
    PersonId_Shibai = 0xe1,               // 사마의
    PersonId_Shibaen = 0xe2,              // 사마염
    PersonId_Shibashi = 0xe3,             // 사마사
    PersonId_Shibashou = 0xe4,            // 사마소
    PersonId_Shibachuu = 0xe5,            // 사마주
    PersonId_Shibafu = 0xe6,              // 사마부
    PersonId_Shibabou = 0xe7,             // 사마망
    PersonId_Shibayuu = 0xe8,             // 사마유
    PersonId_Shibarou = 0xe9,             // 사마랑
    PersonId_Shasei = 0xea,               // 사정
    PersonId_Shachuu = 0xeb,              // 차주
    PersonId_Shamaka = 0xec,              // 사마가
    PersonId_Shui = 0xed,                 // 주이
    PersonId_Shuukin = 0xee,              // 주흔
    PersonId_Shuukou = 0xef,              // 주앙
    PersonId_Shuushi = 0xf0,              // 주지
    PersonId_Shuusou = 0xf1,              // 주창
    PersonId_Shuutai_Youhei = 0xf2,       // 주태
    PersonId_Shuutai_Su = 0xf3,           // 주태
    PersonId_Shuuhou = 0xf4,              // 주방
    PersonId_Shuuyu = 0xf5,               // 주유
    PersonId_Shukan = 0xf6,               // 주환
    PersonId_Shukyo = 0xf7,               // 주거
    PersonId_Shukuyuu = 0xf8,             // 축융
    PersonId_Shushun = 0xf9,              // 주준
    PersonId_Shuzen = 0xfa,               // 주연
    PersonId_Shuchi = 0xfb,               // 주치
    PersonId_Shuhou = 0xfc,               // 주포
    PersonId_Shurei = 0xfd,               // 주령
    PersonId_Juniku = 0xfe,               // 순욱
    PersonId_Junukei = 0xff,              // 순우경
    PersonId_Jungi = 0x100,               // 순의
    PersonId_Junkyoku = 0x101,            // 순욱
    PersonId_Junshin = 0x102,             // 순심
    PersonId_Junyuu = 0x103,              // 순유
    PersonId_Shoui = 0x104,               // 초이
    PersonId_Shouiku = 0x105,             // 종육
    PersonId_Shouen = 0x106,              // 장완
    PersonId_Shoukai = 0x107,             // 종회
    PersonId_Shoukan = 0x108,             // 장간
    PersonId_Shougikyo = 0x109,           // 장의거
    PersonId_Shoukyou = 0x10a,            // 소교
    PersonId_Shoukin = 0x10b,             // 장흠
    PersonId_Shousai = 0x10c,             // 장제
    PersonId_Shoushuu = 0x10d,            // 초주
    PersonId_Shoujo = 0x10e,              // 장서
    PersonId_Shuushoku = 0x10f,           // 초촉
    PersonId_Shouchou = 0x110,            // 향총
    PersonId_Shoutei_Genhaku = 0x111,     // 소제
    PersonId_Shouhan = 0x112,             // 장반
    PersonId_Shouhin = 0x113,             // 장빈
    PersonId_Shouyou = 0x114,             // 종요
    PersonId_Shouriboku = 0x115,          // 종리목
    PersonId_Shourou = 0x116,             // 향랑
    PersonId_Joei = 0x117,                // 서영
    PersonId_Shokatsukaku = 0x118,        // 제갈각
    PersonId_Shokatsukyou = 0x119,        // 제갈교
    PersonId_Shokatsukin_Shiyu = 0x11a,   // 제갈근
    PersonId_Shokatsukin = 0x11b,         // 제갈균
    PersonId_Shokatsusho = 0x11c,         // 제갈서
    PersonId_Shokatsushou = 0x11d,        // 제갈상
    PersonId_Shokatsusei = 0x11e,         // 제갈정
    PersonId_Shokatsusen = 0x11f,         // 제갈첨
    PersonId_Shokatsutan = 0x120,         // 제갈탄
    PersonId_Shokatsuryou = 0x121,        // 제갈량
    PersonId_Jokou = 0x122,               // 서황
    PersonId_Joshi = 0x123,               // 서씨
    PersonId_Joshitsu = 0x124,            // 서질
    PersonId_Josho = 0x125,               // 서서
    PersonId_Josei = 0x126,               // 서성
    PersonId_Jobaku = 0x127,              // 서막
    PersonId_Shinei = 0x128,              // 심영
    PersonId_Shingi = 0x129,              // 신의
    PersonId_Shinkeiei = 0x12a,           // 신헌영
    PersonId_Shinkon = 0x12b,             // 잠혼
    PersonId_Shinshi = 0x12c,             // 견씨
    PersonId_Shinshou = 0x12d,            // 신창
    PersonId_Shintan = 0x12e,             // 신탐
    PersonId_Shinpai = 0x12f,             // 심배
    PersonId_Shinpi = 0x130,              // 신비
    PersonId_Shinpyou = 0x131,            // 신평
    PersonId_Shinfuku = 0x132,            // 진복
    PersonId_Shinrou = 0x133,             // 진랑
    PersonId_Suigenshin = 0x134,          // 휴원진
    PersonId_Suiko = 0x135,               // 휴고
    PersonId_Suushi = 0x136,              // 추씨
    PersonId_Suusei = 0x137,              // 추정
    PersonId_Suutan = 0x138,              // 추단
    PersonId_Seigi = 0x139,               // 성의
    PersonId_Seikouei = 0x13a,            // 성공영
    PersonId_Seiman = 0x13b,              // 성만
    PersonId_Sekihou = 0x13c,             // 석포
    PersonId_Setsuei = 0x13d,             // 설영
    PersonId_Setsuku = 0x13e,             // 설후
    PersonId_Setsusou = 0x13f,            // 설종
    PersonId_Zeni = 0x140,                // 전의
    PersonId_Zeneki = 0x141,              // 전역
    PersonId_Zenki = 0x142,               // 전기
    PersonId_Zenkei = 0x143,              // 단경
    PersonId_Zenshou = 0x144,             // 전상
    PersonId_Zensou = 0x145,              // 전종
    PersonId_Zentan = 0x146,              // 전단
    PersonId_Souu = 0x147,                // 조우
    PersonId_Souei = 0x148,               // 조예
    PersonId_Soukan = 0x149,              // 조환
    PersonId_Sougi = 0x14a,               // 조희
    PersonId_Soukyuu = 0x14b,             // 조휴
    PersonId_Soukun = 0x14c,              // 조훈
    PersonId_Souken_Kenpou = 0x14d,       // 송헌
    PersonId_Souken_Kenkyo = 0x14e,       // 송겸
    PersonId_Soukou_Shishuu = 0x14f,      // 조앙
    PersonId_Soukou_Shiren = 0x150,       // 조홍
    PersonId_Soujun = 0x151,              // 조순
    PersonId_Soushou = 0x152,             // 조창
    PersonId_Soushoku = 0x153,            // 조식
    PersonId_Soushin = 0x154,             // 조진
    PersonId_Soujin = 0x155,              // 조인
    PersonId_Sousei = 0x156,              // 조성
    PersonId_Sousou_Moutoku = 0x157,      // 조조
    PersonId_Sousou_Shouhaku = 0x158,     // 조상
    PersonId_Souchuu = 0x159,             // 조충
    PersonId_Zouha = 0x15a,               // 장패
    PersonId_Souhi = 0x15b,               // 조비
    PersonId_Souhyou = 0x15c,             // 조표
    PersonId_Souhou = 0x15d,              // 조방
    PersonId_Soubou = 0x15e,              // 조모
    PersonId_Souyuu = 0x15f,              // 조웅
    PersonId_Sokoku = 0x160,              // 저곡
    PersonId_Soju = 0x161,                // 저수
    PersonId_Sohi = 0x162,                // 소비
    PersonId_Somo = 0x163,                // 조무
    PersonId_Soyuu = 0x164,               // 소유
    PersonId_Soni = 0x165,                // 손이
    PersonId_Sonka = 0x166,               // 손화
    PersonId_Sonkan_Shukubu = 0x167,      // 손환
    PersonId_Sonkan_Chuudai = 0x168,      // 손관
    PersonId_Sonki = 0x169,               // 손기
    PersonId_Sonkyuu = 0x16a,             // 손휴
    PersonId_Sonkyou = 0x16b,             // 손광
    PersonId_Sonkin = 0x16c,              // 손흠
    PersonId_Sonken_Bundai = 0x16d,       // 손견
    PersonId_Sonken_Kouyuu = 0x16e,       // 손건
    PersonId_Sonken_Chuubou = 0x16f,      // 손권
    PersonId_Sonkou_Gensou = 0x170,       // 손호
    PersonId_Sonkou_Shukurou = 0x171,     // 손교
    PersonId_Sonsaku = 0x172,             // 손책
    PersonId_Sonshi = 0x173,              // 손씨
    PersonId_Sonshuu = 0x174,             // 손수
    PersonId_Sonshun = 0x175,             // 손준
    PersonId_Sonshou = 0x176,             // 손소
    PersonId_Sonshoukou = 0x177,          // 손상향
    PersonId_Sonshin = 0x178,             // 손진
    PersonId_Sonsei = 0x179,              // 손정
    PersonId_Sonchuu = 0x17a,             // 손중
    PersonId_Sonchin = 0x17b,             // 손침
    PersonId_Sontou = 0x17c,              // 손등
    PersonId_Sonyu = 0x17d,               // 손유
    PersonId_Sonyoku = 0x17e,             // 손익
    PersonId_Sonryou = 0x17f,             // 손량
    PersonId_Sonrei = 0x180,              // 손례
    PersonId_Sonrou = 0x181,              // 손랑
    PersonId_Sonrohan = 0x182,            // 손노반
    PersonId_Daikyou = 0x183,             // 대교
    PersonId_Taishikyou = 0x184,          // 태사향
    PersonId_Taishiji = 0x185,            // 태사자
    PersonId_Tairaidoushu = 0x186,        // 대래동주
    PersonId_Tairyou = 0x187,             // 대릉
    PersonId_Dashidaiou = 0x188,          // 타사대왕
    PersonId_Tanyuu = 0x189,              // 담웅
    PersonId_Chouin = 0x18a,              // 장윤
    PersonId_Chouun = 0x18b,              // 조운
    PersonId_Chouei_Konoe = 0x18c,        // 장위
    PersonId_Chouei_Eigo = 0x18d,         // 장영
    PersonId_Chouen = 0x18e,              // 장연
    PersonId_Chouou = 0x18f,              // 장횡
    PersonId_Chouon = 0x190,              // 장온
    PersonId_Chouka = 0x191,              // 장화
    PersonId_Chougai = 0x192,             // 장개
    PersonId_Choukaku = 0x193,            // 장각
    PersonId_Chouki = 0x194,              // 장기
    PersonId_Choukyuu_Shukushi = 0x195,   // 장휴
    PersonId_Choukyuu_Tama = 0x196,       // 장구
    PersonId_Chougyoku = 0x197,           // 장억
    PersonId_Choukun = 0x198,             // 장훈
    PersonId_Chouko = 0x199,              // 장호
    PersonId_Choukou_Shikou = 0x19a,      // 장굉
    PersonId_Choukou_Shungai = 0x19b,     // 장합
    PersonId_Choukou_Hiroi = 0x19c,       // 조광
    PersonId_Choukou_Hiroshi = 0x19d,     // 조홍
    PersonId_Chousai = 0x19e,             // 장제
    PersonId_Choushuu = 0x19f,            // 장수
    PersonId_Choushuu_Keichuu = 0x1a0,    // 장집
    PersonId_Choujun = 0x1a1,             // 장준
    PersonId_Choushunka = 0x1a2,          // 장춘화
    PersonId_Choushou_Shifu = 0x1a3,      // 장소
    PersonId_Choushou_Einen = 0x1a4,      // 장송
    PersonId_Choushou_Chouhi = 0x1a5,     // 장소
    PersonId_Choushou_Chuushi = 0x1a6,    // 장승
    PersonId_Choujin = 0x1a7,             // 장임
    PersonId_Chousen = 0x1a8,             // 초선
    PersonId_Choutei = 0x1a9,             // 장제
    PersonId_Choutou = 0x1aa,             // 조통
    PersonId_Choutoku = 0x1ab,            // 장특
    PersonId_Chounan_Gi = 0x1ac,          // 장남
    PersonId_Chounan_Bunshin = 0x1ad,     // 장남
    PersonId_Choubaku = 0x1ae,            // 장막
    PersonId_Chouhan = 0x1af,             // 조범
    PersonId_Chouhi = 0x1b0,              // 장비
    PersonId_Choufu = 0x1b1,              // 장포
    PersonId_Chouhou = 0x1b2,             // 장포
    PersonId_Chouhou_Takara = 0x1b3,      // 장보
    PersonId_Choumansei = 0x1b4,          // 장만성
    PersonId_Chouyou = 0x1b5,             // 장양
    PersonId_Chouyoku = 0x1b6,            // 장익
    PersonId_Chouryou_Bunen = 0x1b7,      // 장료
    PersonId_Chouryou_Hari = 0x1b8,       // 장량
    PersonId_Chourui = 0x1b9,             // 조누
    PersonId_Chouro = 0x1ba,              // 장노
    PersonId_Chinou_Yoko = 0x1bb,         // 진횡
    PersonId_Chinou = 0x1bc,              // 진응
    PersonId_Chinki = 0x1bd,              // 진기
    PersonId_Chinkyuu = 0x1be,            // 진궁
    PersonId_Chinkyou = 0x1bf,            // 진교
    PersonId_Chingun = 0x1c0,             // 진군
    PersonId_Chinkei = 0x1c1,             // 진규
    PersonId_Chinken = 0x1c2,             // 진건
    PersonId_Chinju = 0x1c3,              // 진수
    PersonId_Chinshoku = 0x1c4,           // 진식
    PersonId_Chinshin = 0x1c5,            // 진진
    PersonId_Chintai = 0x1c6,             // 진태
    PersonId_Chintou_Genryuu = 0x1c7,     // 진등
    PersonId_Chintou_Shukushi = 0x1c8,    // 진도
    PersonId_Chinhyou = 0x1c9,            // 진표
    PersonId_Chinbu = 0x1ca,              // 진무
    PersonId_Chinran = 0x1cb,             // 진란
    PersonId_Chinrin = 0x1cc,             // 진림
    PersonId_Teiiku = 0x1cd,              // 정욱
    PersonId_Teienshi = 0x1ce,            // 정원지
    PersonId_Teigi = 0x1cf,               // 정의
    PersonId_Teigin = 0x1d0,              // 정은
    PersonId_Teigen = 0x1d1,              // 정원
    PersonId_Teifu = 0x1d2,               // 정보
    PersonId_Teibu = 0x1d3,               // 정무
    PersonId_Teihei = 0x1d4,              // 정병
    PersonId_Teihou_Shouen = 0x1d5,       // 정봉
    PersonId_Teihou_Fuuji = 0x1d6,        // 정봉
    PersonId_Teni = 0x1d7,                // 전위
    PersonId_Denkai = 0x1d8,              // 전해
    PersonId_Denzoku = 0x1d9,             // 전속
    PersonId_Denchuu = 0x1da,             // 전주
    PersonId_Denpou = 0x1db,              // 전풍
    PersonId_Tenman = 0x1dc,              // 전만
    PersonId_Denyo = 0x1dd,               // 전예
    PersonId_Touin_Shoushi = 0x1de,       // 등윤
    PersonId_Touin_Kyuushou = 0x1df,      // 동윤
    PersonId_Touwa = 0x1e0,               // 동화
    PersonId_Tougai = 0x1e1,              // 등애
    PersonId_Toukin = 0x1e2,              // 당균
    PersonId_Touketsu = 0x1e3,            // 동궐
    PersonId_Touken_Kyouso = 0x1e4,       // 도겸
    PersonId_Touken_Kashikoi = 0x1e5,     // 등현
    PersonId_Toushi_Hakubyou = 0x1e6,     // 등지
    PersonId_Toushi_Kara = 0x1e7,         // 당자
    PersonId_Toushuu_Gendai = 0x1e8,      // 동습
    PersonId_Toushuu = 0x1e9,             // 등수
    PersonId_Toushun = 0x1ea,             // 도준
    PersonId_Toushou_Uketamawaru = 0x1eb, // 동승
    PersonId_Toushou_Koujin = 0x1ec,      // 동소
    PersonId_Toutaku = 0x1ed,             // 동탁
    PersonId_Touchuu = 0x1ee,             // 등충
    PersonId_Touchou = 0x1ef,             // 동조
    PersonId_Toutona = 0x1f0,             // 동도나
    PersonId_Touhin = 0x1f1,              // 당빈
    PersonId_Toubin = 0x1f2,              // 동민
    PersonId_Toumo = 0x1f3,               // 등무
    PersonId_Toki = 0x1f4,                // 두기
    PersonId_Doyo = 0x1f5,                // 두예
    PersonId_Neizui = 0x1f6,              // 녕수
    PersonId_Haigenshou = 0x1f7,          // 배원소
    PersonId_Haishuu = 0x1f8,             // 배수
    PersonId_Ba_Unryoku = 0x1f9,          // 마운
    PersonId_Bagan = 0x1fa,               // 마완
    PersonId_Bakyuu = 0x1fb,              // 마휴
    PersonId_Bakin = 0x1fc,               // 마균
    PersonId_Hasai = 0x1fd,               // 파재
    PersonId_Bajun = 0x1fe,               // 마준
    PersonId_Bashoku = 0x1ff,             // 마속
    PersonId_Batai = 0x200,               // 마대
    PersonId_Bachuu_Go = 0x201,           // 마충
    PersonId_Bachuu_Tokushin = 0x202,     // 마충
    PersonId_Bachou = 0x203,              // 마초
    PersonId_Batetsu = 0x204,             // 마철
    PersonId_Batou = 0x205,               // 마등
    PersonId_Babaku = 0x206,              // 마막
    PersonId_Baryou = 0x207,              // 마량
    PersonId_Baniku = 0x208,              // 만욱
    PersonId_Hanken = 0x209,              // 번건
    PersonId_Hanshi = 0x20a,              // 번씨
    PersonId_Hanshun = 0x20b,             // 반준
    PersonId_Hanshou = 0x20c,             // 반장
    PersonId_Hanchuu = 0x20d,             // 번주
    PersonId_Hannou = 0x20e,              // 번능
    PersonId_Hanpou = 0x20f,              // 반봉
    PersonId_Hii = 0x210,                 // 비의
    PersonId_Hien = 0x211,                // 비연
    PersonId_Hishi = 0x212,               // 비시
    PersonId_Bishi = 0x213,               // 미씨
    PersonId_Bijiku = 0x214,              // 미축
    PersonId_Bihou = 0x215,               // 미방
    PersonId_Hiyou = 0x216,               // 비요
    PersonId_Buankoku = 0x217,            // 무안국
    PersonId_Fuushuu = 0x218,             // 풍습
    PersonId_Fuka = 0x219,                // 부하
    PersonId_Fushijin = 0x21a,            // 부사인
    PersonId_Fusen = 0x21b,               // 부첨
    PersonId_Fuson = 0x21c,               // 부손
    PersonId_Futou = 0x21d,               // 부동
    PersonId_Bunou = 0x21e,               // 문앙
    PersonId_Bunkin = 0x21f,              // 문흠
    PersonId_Bunko = 0x220,               // 문호
    PersonId_Bunshuu = 0x221,             // 문추
    PersonId_Bunpei = 0x222,              // 문빙
    PersonId_Benki = 0x223,               // 변희
    PersonId_Benshi = 0x224,              // 변씨
    PersonId_Houetsu = 0x225,             // 방열
    PersonId_Houkai = 0x226,              // 방회
    PersonId_Bougachou = 0x227,           // 망아장
    PersonId_Houki = 0x228,               // 봉기
    PersonId_Hougi = 0x229,               // 방희
    PersonId_Housanjou = 0x22a,           // 포삼랑
    PersonId_Houshin = 0x22b,             // 포신
    PersonId_Housei = 0x22c,              // 법정
    PersonId_Houtou = 0x22d,              // 방통
    PersonId_Houtoku = 0x22e,             // 방덕
    PersonId_Houryuu = 0x22f,             // 포융
    PersonId_Hokyou = 0x230,              // 보협
    PersonId_Bokujun = 0x231,             // 목순
    PersonId_Bokuyoukou = 0x232,          // 복양흥
    PersonId_Bokurokudaiou = 0x233,       // 목록대왕
    PersonId_Hoshitsu = 0x234,            // 보즐
    PersonId_Hosen = 0x235,               // 보천
    PersonId_Manchou = 0x236,             // 만총
    PersonId_Moukai = 0x237,              // 모개
    PersonId_Moukaku = 0x238,             // 맹획
    PersonId_Mousou = 0x239,              // 맹종
    PersonId_Moutatsu = 0x23a,            // 맹달
    PersonId_Mouyuu = 0x23b,              // 맹우
    PersonId_Yushou = 0x23c,              // 유섭
    PersonId_Youkai = 0x23d,              // 양회
    PersonId_Yougai = 0x23e,              // 옹개
    PersonId_Yougi = 0x23f,               // 양의
    PersonId_Youkin = 0x240,              // 양흔
    PersonId_Youko = 0x241,               // 양호
    PersonId_Youkou_Hiroshi = 0x242,      // 양홍
    PersonId_Youkou_Takaburu = 0x243,     // 양앙
    PersonId_Yousai = 0x244,              // 양제
    PersonId_Youshuu = 0x245,             // 양추
    PersonId_Youshuu_Tokuso = 0x246,      // 양수
    PersonId_Youshuu_Aki = 0x247,         // 양추
    PersonId_Youshou = 0x248,             // 양송
    PersonId_Youjin = 0x249,              // 양임
    PersonId_Youso = 0x24a,               // 양조
    PersonId_Youchou = 0x24b,             // 양조
    PersonId_Youhaku = 0x24c,             // 양백
    PersonId_Youfu = 0x24d,               // 양부
    PersonId_Youhou_Tatematsuru = 0x24e,  // 양봉
    PersonId_Youhou_Hoko = 0x24f,         // 양봉
    PersonId_Raidou = 0x250,              // 뇌동
    PersonId_Raihaku = 0x251,             // 뇌박
    PersonId_Rakutou = 0x252,             // 낙통
    PersonId_Raken = 0x253,               // 나헌
    PersonId_Rii = 0x254,                 // 이이
    PersonId_Rikai = 0x255,               // 이회
    PersonId_Rikaku = 0x256,              // 이각
    PersonId_Rikugai = 0x257,             // 육개
    PersonId_Rikukou = 0x258,             // 육항
    PersonId_Rikuseki = 0x259,            // 육적
    PersonId_Rikuson = 0x25a,             // 육손
    PersonId_Rigen = 0x25b,               // 이엄
    PersonId_Riju = 0x25c,                // 이유
    PersonId_Rishuku = 0x25d,             // 이숙
    PersonId_Rishou = 0x25e,              // 이승
    PersonId_Ritan = 0x25f,               // 이감
    PersonId_Ritsuu = 0x260,              // 이통
    PersonId_Riten = 0x261,               // 이전
    PersonId_Rifu = 0x262,                // 이부
    PersonId_Rihou = 0x263,               // 이풍
    PersonId_Rihou_Ankoku = 0x264,        // 이풍
    PersonId_Rihou_Enjutsu = 0x265,       // 이풍
    PersonId_Ryuuen = 0x266,              // 유언
    PersonId_Ryuuka = 0x267,              // 유화
    PersonId_Ryuukai = 0x268,             // 유괴
    PersonId_Ryuuki = 0x269,              // 유기
    PersonId_Ryuugu = 0x26a,              // 유우
    PersonId_Ryuukun = 0x26b,             // 유훈
    PersonId_Ryuuken = 0x26c,             // 유현
    PersonId_Ryuusan = 0x26d,             // 유찬
    PersonId_Ryuushi = 0x26e,             // 유씨
    PersonId_Ryuujun = 0x26f,             // 유순
    PersonId_Ryuushou_Kigyoku = 0x270,    // 유장
    PersonId_Ryuushou_Kousai = 0x271,     // 유소
    PersonId_Ryuujou = 0x272,             // 유승
    PersonId_Ryuushin = 0x273,            // 유심
    PersonId_Ryuusen = 0x274,             // 유선
    PersonId_Ryuuzen = 0x275,             // 유선
    PersonId_Ryuusou = 0x276,             // 유종
    PersonId_Ryuutai = 0x277,             // 유대
    PersonId_Ryuudo = 0x278,              // 유도
    PersonId_Ryuuha = 0x279,              // 유파
    PersonId_Ryuuban = 0x27a,             // 유반
    PersonId_Ryuubi = 0x27b,              // 유비
    PersonId_Ryuuhyou_Keishou = 0x27c,    // 유표
    PersonId_Ryuufuku = 0x27d,            // 유복
    PersonId_Ryuuhei = 0x27e,             // 유평
    PersonId_Ryuuheki = 0x27f,            // 유벽
    PersonId_Ryuuhou = 0x280,             // 유봉
    PersonId_Ryuuyou_Shiyou = 0x281,      // 유엽
    PersonId_Ryuuyou_Seirei = 0x282,      // 유요
    PersonId_Ryuuryaku = 0x283,           // 유량
    PersonId_Ryoikou = 0x284,             // 여위황
    PersonId_Ryouka = 0x285,              // 요화
    PersonId_Ryoukou_Kyou = 0x286,        // 양흥
    PersonId_Ryoukou_Kou = 0x287,         // 양강
    PersonId_Ryoushu = 0x288,             // 양습
    PersonId_Ryousho = 0x289,             // 양서
    PersonId_Ryousou = 0x28a,             // 능조
    PersonId_Ryoutou = 0x28b,             // 능통
    PersonId_Ryouritsu = 0x28c,           // 요림
    PersonId_Ryogai = 0x28d,              // 여개
    PersonId_Ryokyo = 0x28e,              // 여거
    PersonId_Ryoken = 0x28f,              // 여건
    PersonId_Ryokou = 0x290,              // 여광
    PersonId_Ryoshou = 0x291,             // 여상
    PersonId_Ryotai = 0x292,              // 여대
    PersonId_Ryohan = 0x293,              // 여범
    PersonId_Ryofu = 0x294,               // 여포
    PersonId_Ryomou = 0x295,              // 여몽
    PersonId_Ryoreiki = 0x296,            // 여영기
    PersonId_Rinchoku = 0x297,            // 윤직
    PersonId_Reihou = 0x298,              // 냉포
    PersonId_Roukei = 0x299,              // 누규
    PersonId_Rougen = 0x29a,              // 누현
    PersonId_Roshuku_Shikei = 0x29b,      // 노숙
    PersonId_Roshuku = 0x29c,             // 노숙
    PersonId_Roshoku = 0x29d,             // 노식

    PersonId_Reitei = 0x2bc,         // 영제
    PersonId_Shoutei = 0x2bd,        // 소제
    PersonId_Kentei = 0x2be,         // 헌제
    PersonId_Ukitsu = 0x2bf,         // 우길
    PersonId_Kada = 0x2c0,           // 화타
    PersonId_Kanro = 0x2c1,          // 관로
    PersonId_Kyoshou = 0x2c2,        // 허소
    PersonId_Saji = 0x2c3,           // 좌자
    PersonId_Shibaki = 0x2c4,        // 사마휘
    PersonId_Deikou = 0x2c5,         // 예형
    PersonId_Koushougen = 0x2c6,     // 황승언
    PersonId_Kyougen = 0x2c7,        // 교현
    PersonId_Hokuto = 0x2c8,         // 북두
    PersonId_Nanto = 0x2c9,          // 남두
    PersonId_Touzoku = 0x2ca,        // 도적
    PersonId_Bunkan = 0x2cb,         // 문관
    PersonId_Heishi = 0x2cc,         // 병사
    PersonId_Otoko = 0x2cd,          // 남
    PersonId_Onna = 0x2ce,           // 녀
    PersonId_Roujin = 0x2cf,         // 노인
    PersonId_Kodomo = 0x2d0,         // 어린이
    PersonId_Ugandaiou = 0x2d1,      // 오환두목
    PersonId_Ugan_Bushou = 0x2d2,    // 오환장수
    PersonId_Kyoudaiou = 0x2d3,      // 강두목
    PersonId_Kyou_Bushou = 0x2d4,    // 강장수
    PersonId_Sanetsudaiou = 0x2d5,   // 산월두목
    PersonId_Sanetsu_Bushou = 0x2d6, // 산월장수
    PersonId_Nanbandaiou = 0x2d7,    // 남만두목
    PersonId_Nanban_Bushou = 0x2d8,  // 남만장수
    PersonId_Choujou = 0x2d9,        // 장양
    PersonId_Kenseki = 0x2da,        // 건석
    PersonId_Akanbou = 0x2db,        // 아기
    PersonId_Denrei = 0x2dc,         // 전령
    PersonId_Yuuryokusha = 0x2dd,    // 귀족
    PersonId_Isha = 0x2de,           // 의사
    PersonId_Tenmonkan = 0x2df,      // 천문관
    PersonId_Kougou = 0x2e0,         // 황후
    PersonId_Rouou = 0x2e1,          // 노옹
    PersonId_Rouba = 0x2e2,          // 노파
    PersonId_Sennin = 0x2e3,         // 신선
    PersonId_Akushin = 0x2e4,        // 간신
    PersonId_Kangan = 0x2e5,         // 환관
    PersonId_Shisha = 0x2e6,         // 사자
    PersonId_Bukan = 0x2e7,          // 무장
    PersonId_Eishi = 0x2e8,          // 위병
    PersonId_Hizoku = 0x2e9,         // 적장
    PersonId_Koukinzoku = 0x2ea,     // 황건적
    PersonId_Bugeisha = 0x2eb,       // 무술가
    PersonId_Noumin = 0x2ec,         // 농민
    PersonId_Shounin = 0x2ed,        // 상인
    PersonId_Roudousha = 0x2ee,      // 노동자
    PersonId_Wakamono = 0x2ef,       // 청년
    PersonId_Machimusume = 0x2f0,    // 처녀
    PersonId_Douji = 0x2f1,          // 소년
    PersonId_Doujo = 0x2f2,          // 소녀
    PersonId_Kanemochi = 0x2f3,      // 부호
    PersonId_Shokunin = 0x2f4,       // 장인
    PersonId_Dorobou = 0x2f5,        // 도둑
    PersonId_Tabibito = 0x2f6,       // 나그네
    PersonId_Shukamusume = 0x2f7,    // 주모
    PersonId_Hantenmusume = 0x2f8,   // 주인
    PersonId_Ryoushi = 0x2f9,        // 여부
    PersonId_Gakusha = 0x2fa,        // 학자

    PersonId_Koukyuu = 0x320,           // 공구
    PersonId_Sonpin = 0x321,            // 손빈
    PersonId_Chougi = 0x322,            // 장의
    PersonId_Gakuki = 0x323,            // 악의
    PersonId_Rinshoujo = 0x324,         // 린상여
    PersonId_Hakuki = 0x325,            // 백기
    PersonId_Eisei = 0x326,             // 리정
    PersonId_Rishi = 0x327,             // 이사
    PersonId_Ousen = 0x328,             // 왕전
    PersonId_Mouten = 0x329,            // 몽념
    PersonId_Kouseki = 0x32a,           // 항적
    PersonId_Hanzou = 0x32b,            // 범증
    PersonId_Eifu = 0x32c,              // 영포
    PersonId_Ryuuhou_Kouso = 0x32d,     // 유방 계
    PersonId_Chouryou_Shibou = 0x32e,   // 장량 자방
    PersonId_KanshiN = 0x32f,           // 한신
    PersonId_Houetsu_Chuu = 0x330,      // 팽월
    PersonId_Kakukyohei = 0x331,        // 곽거병
    PersonId_Youtaigan = 0x332,         // 양대안
    PersonId_Chinkeishi = 0x333,        // 진경지
    PersonId_Kouchoukyou = 0x334,       // 고장공
    PersonId_Riseki = 0x335,            // 이적
    PersonId_Shinkei = 0x336,           // 진경
    PersonId_Utsuchikyou = 0x337,       // 위지공
    PersonId_Gakuhi = 0x338,            // 악비
    PersonId_Shinryougyoku = 0x339,     // 진양옥
    PersonId_Teiseikou = 0x33a,         // 정성공
    PersonId_Kanigo = 0x33b,            // 관이오
    PersonId_Houshukuga = 0x33c,        // 포숙아
    PersonId_Ryoshou_Taikoubou = 0x33d, // 여상 태공망
    PersonId_Goki = 0x33e,              // 오기
    PersonId_Shouka = 0x33f,            // 소하

    PersonId_HistoricalFirst = 0,
    PersonId_HistoricalLast = 0x2bb,     // 699
    PersonId_EventFirst = 0x2bc,         // 700
    PersonId_EventLast = 0x31f,          // 799
    PersonId_OldHistoricalFirst = 0x320, // 800
    PersonId_OldHistoricalLast = 0x351,  // 849
    PersonId_CustomFirst = 0x352,        // 850
    PersonId_CustomLast = 0x3e7,         // 999
    PersonId_TemporaryFirst = 0x3e8,     // 1000
    PersonId_TemporaryLast = 0x44b,      // 1099
    PersonId_Max = 0x44c,                // 1100

    PersonId_Unknown00 = 2000, // 원소 부친
    PersonId_Unknown01 = 2001, // 원윤 부친
    PersonId_Unknown02 = 2002, // 원유 부친
    PersonId_Unknown03 = 2003, // 원술 부친
    PersonId_Unknown04 = 2004, // 왕윤 부친
    PersonId_Unknown05 = 2005, // 왕릉 부친
    PersonId_Unknown06 = 2006, // 괴월 부친
    PersonId_Unknown07 = 2007, // 하후상, 하후덕 부친
    PersonId_Unknown08 = 2008, // 하후연 부친
    PersonId_Unknown09 = 2009, // 관구검, 관구수 부친
    PersonId_Unknown10 = 2010, // 한현, 한호 부친
    PersonId_Unknown11 = 2011, // 엄백호, 엄여 부친
    PersonId_Unknown12 = 2012, // 고간, 고유 부친
    PersonId_Unknown13 = 2013, // 공손월, 공손찬 부친
    PersonId_Unknown14 = 2014, // 공손범 부친
    PersonId_Unknown15 = 2015, // 채화, 채중 부친
    PersonId_Unknown16 = 2016, // 채씨, 채모 부친
    PersonId_Unknown17 = 2017, // 사마의, 사마부, 사마랑 부친
    PersonId_Unknown18 = 2018, // 주흔, 주앙 부친
    PersonId_Unknown19 = 2019, // 축융, 대래동주 부친
    PersonId_Unknown20 = 2020, // 순욱, 순심 부친
    PersonId_Unknown21 = 2021, // 순유 부친
    PersonId_Unknown22 = 2022, // 순욱 부친
    PersonId_Unknown23 = 2023, // 상랑 부친
    PersonId_Unknown24 = 2024, // 상총 부친
    PersonId_Unknown25 = 2025, // 제갈근, 제갈균, 제갈량 부친
    PersonId_Unknown26 = 2026, // 신의, 신탐 부친
    PersonId_Unknown27 = 2027, // 신비, 신평 부친
    PersonId_Unknown28 = 2028, // 조조 부친
    PersonId_Unknown29 = 2029, // 조휴 부친
    PersonId_Unknown30 = 2030, // 조진 부친
    PersonId_Unknown31 = 2031, // 조순, 조인 부친
    PersonId_Unknown32 = 2032, // 조홍 부친
    PersonId_Unknown33 = 2033, // 조모 부친
    PersonId_Unknown34 = 2034, // 손환 부친
    PersonId_Unknown35 = 2035, // 손소 부친
    PersonId_Unknown36 = 2036, // 손견, 손정 부친
    PersonId_Unknown37 = 2037, // 손수 부친
    PersonId_Unknown38 = 2038, // 손준 부친
    PersonId_Unknown39 = 2039, // 손침 부친
    PersonId_Unknown40 = 2040,
    PersonId_Unknown41 = 2041, // 손흠, 손진 부친
    PersonId_Unknown42 = 2042, // 장각, 장보, 장량 부친
    PersonId_Unknown43 = 2043,
    PersonId_Unknown44 = 2044, // 장제 부친
    PersonId_Unknown45 = 2045, // 장수 부친
    PersonId_Unknown46 = 2046, // 장위, 장로 부친
    PersonId_Unknown47 = 2047, // 정봉, 정봉 부친
    PersonId_Unknown48 = 2048, // 동탁, 동민 부친
    PersonId_Unknown49 = 2049,
    PersonId_Unknown50 = 2050, // 마대 부친
    PersonId_Unknown51 = 2051, // 마속, 마량 부친
    PersonId_Unknown52 = 2052, // 미씨, 미축, 미방 부친
    PersonId_Unknown53 = 2053, // 맹획, 맹우 부친
    PersonId_Unknown54 = 2054, // 양송, 양백 부친
    PersonId_Unknown55 = 2055, // 육손 부친
    PersonId_Unknown56 = 2056, // 육개 부친
    PersonId_Unknown57 = 2057, // 유대, 유요 부친
    PersonId_Unknown58 = 2058, // 여광, 여상 부친
    PersonId_Unknown59 = 2059, // 오경, 오국태 부친

    PersonId_UnknownFirst = 2000,
    PersonId_UnknownLast = 2060,

    PersonId_Ahuinan = 0,           // 아회남
    PersonId_Weizhao = 1,           // 위소
    PersonId_Yiji = 2,              // 이적
    PersonId_Yinshang = 3,          // 윤상
    PersonId_Yindamu = 4,           // 윤대목
    PersonId_Yinmo = 5,             // 윤묵
    PersonId_Yujin = 6,             // 우금
    PersonId_Yuquan = 7,            // 우전
    PersonId_Weiguan = 8,           // 위관
    PersonId_Yuanyi = 9,            // 원유
    PersonId_Yuanyin = 0xa,         // 원윤
    PersonId_Yanyu = 0xb,           // 염우
    PersonId_Yuanhuan = 0xc,        // 원환
    PersonId_Yuanxi = 0xd,          // 원희
    PersonId_Yanxing = 0xe,         // 염행
    PersonId_Yanrou = 0xf,          // 염유
    PersonId_Yuanshu = 0x10,        // 원술
    PersonId_Yuanshang = 0x11,      // 원상
    PersonId_Yuanshao = 0x12,       // 원소
    PersonId_Yanxiang = 0x13,       // 염상
    PersonId_Yuantan = 0x14,        // 원담
    PersonId_Yanpu = 0x15,          // 염포
    PersonId_Yuanyao = 0x16,        // 원요
    PersonId_Wangwei = 0x17,        // 왕위
    PersonId_Wangyi = 0x18,         // 왕이
    PersonId_Wangyun = 0x19,        // 왕윤
    PersonId_Wangji = 0x1a,         // 왕기
    PersonId_Wangqi = 0x1b,         // 왕기
    PersonId_Wangkuang = 0x1c,      // 왕광
    PersonId_Wangye = 0x1d,         // 왕업
    PersonId_Wangjing = 0x1e,       // 왕경
    PersonId_Wangkang = 0x1f,       // 왕항
    PersonId_Wanghun = 0x20,        // 왕혼
    PersonId_Wangcan = 0x21,        // 왕찬
    PersonId_Wangxiu = 0x22,        // 왕수
    PersonId_Wangrong = 0x23,       // 왕융
    PersonId_Wangsu = 0x24,         // 왕숙
    PersonId_Wangjun = 0x25,        // 왕준
    PersonId_Wangxiang = 0x26,      // 왕상
    PersonId_Ouxing = 0x27,         // 구성
    PersonId_Wangshuang = 0x28,     // 왕쌍
    PersonId_Wangzhong = 0x29,      // 왕충
    PersonId_Wangchang = 0x2a,      // 왕창
    PersonId_Wangtao = 0x2b,        // 왕도
    PersonId_Wangdun = 0x2c,        // 왕돈
    PersonId_Wangping = 0x2d,       // 왕평
    PersonId_Wangfu = 0x2e,         // 왕보
    PersonId_Wangmen = 0x2f,        // 왕문
    PersonId_Wangling = 0x30,       // 왕릉
    PersonId_Wanglei = 0x31,        // 왕누
    PersonId_Wanglang = 0x32,       // 왕랑
    PersonId_Wenhui = 0x33,         // 온회
    PersonId_Heyan = 0x34,          // 하안
    PersonId_Kuaiyue = 0x35,        // 괴월
    PersonId_Kuailiang = 0x36,      // 괴량
    PersonId_Jiahua = 0x37,         // 가화
    PersonId_Huahe = 0x38,          // 화핵
    PersonId_Jiakui = 0x39,         // 가규
    PersonId_Heyi = 0x3a,           // 하의
    PersonId_Huaxin = 0x3b,         // 화흠
    PersonId_Jiaxu = 0x3c,          // 가후
    PersonId_Guoyi = 0x3d,          // 곽혁
    PersonId_Guoyuan = 0x3e,        // 곽원
    PersonId_Guojia = 0x3f,         // 곽가
    PersonId_Ehuan = 0x40,          // 악환
    PersonId_Guosi = 0x41,          // 곽사
    PersonId_Yuejiu = 0x42,         // 악취
    PersonId_Huojun = 0x43,         // 곽준
    PersonId_Haozhao = 0x44,        // 학소
    PersonId_Yuejin = 0x45,         // 악진
    PersonId_Yuechen = 0x46,        // 악침
    PersonId_Guotu = 0x47,          // 곽도
    PersonId_Guoma = 0x48,          // 곽마
    PersonId_Haomeng = 0x49,        // 학맹
    PersonId_Guoyouzhi = 0x4a,      // 곽유지
    PersonId_Huoyi = 0x4b,          // 곽익
    PersonId_Guohuai = 0x4c,        // 곽회
    PersonId_Xiahouwei = 0x4d,      // 하후위
    PersonId_Xiahouyuan = 0x4e,     // 하후연
    PersonId_Xiahouen = 0x4f,       // 하후은
    PersonId_Xiahouhe = 0x50,       // 하후화
    PersonId_Xiahouhui = 0x51,      // 하후혜
    PersonId_Xiahouxuan = 0x52,     // 하후현
    PersonId_Xiahoushang = 0x53,    // 하후상
    PersonId_Xiahoude = 0x54,       // 하후덕
    PersonId_Xiahoudun = 0x55,      // 하후돈
    PersonId_Xiahouba = 0x56,       // 하후패
    PersonId_Xiahoumao = 0x57,      // 하후무
    PersonId_Xiahoulingnu = 0x58,   // 하후영애
    PersonId_Jiachong = 0x59,       // 가충
    PersonId_Hezhi = 0x5a,          // 하식
    PersonId_Hejin = 0x5b,          // 하진
    PersonId_Heqi = 0x5c,           // 하제
    PersonId_Jiafan = 0x5d,         // 가범
    PersonId_Huaman = 0x5e,         // 화만
    PersonId_Huaxiong = 0x5f,       // 화웅
    PersonId_Guanyi = 0x60,         // 관이
    PersonId_Hanyin = 0x61,         // 한윤
    PersonId_Guanyu = 0x62,         // 관우
    PersonId_Huanjie = 0x63,        // 환계
    PersonId_Guanhai = 0x64,        // 관해
    PersonId_Guanqiujian = 0x65,    // 관구검
    PersonId_Guanqiuxiu = 0x66,     // 관구수
    PersonId_Guanqiudian = 0x67,    // 관구전
    PersonId_Hanjuzi = 0x68,        // 한거자
    PersonId_Hanxuan = 0x69,        // 한현
    PersonId_Hanhao = 0x6a,         // 한호
    PersonId_Guanxing = 0x6b,       // 관흥
    PersonId_Guansuo = 0x6c,        // 관색
    PersonId_Hansui = 0x6d,         // 한수
    PersonId_Hansong = 0x6e,        // 한숭
    PersonId_Guanjing = 0x6f,       // 관정
    PersonId_Hanxian = 0x70,        // 한섬
    PersonId_Kanze = 0x71,          // 감택
    PersonId_Hanzhong = 0x72,       // 한충
    PersonId_Guantong = 0x73,       // 관통
    PersonId_Handang = 0x74,        // 한당
    PersonId_Hande = 0x75,          // 한덕
    PersonId_Ganning = 0x76,        // 감녕
    PersonId_Huanfan = 0x77,        // 환범
    PersonId_Hanfu = 0x78,          // 한복
    PersonId_Guanping = 0x79,       // 관평
    PersonId_Jianyong = 0x7a,       // 간옹
    PersonId_Yanliang = 0x7b,       // 안량
    PersonId_Weiyan = 0x7c,         // 위연
    PersonId_Quyi = 0x7d,           // 국의
    PersonId_Xizhicai = 0x7e,       // 희지재
    PersonId_Weixu = 0x7f,          // 위속
    PersonId_Weimiao = 0x80,        // 위막
    PersonId_Weifeng = 0x81,        // 위풍
    PersonId_Weiyou = 0x82,         // 위유
    PersonId_Niujin = 0x83,         // 우금2
    PersonId_Qiujian = 0x84,        // 구건
    PersonId_Niufu = 0x85,          // 우보
    PersonId_Qiuben = 0x86,         // 구본
    PersonId_Jiyong = 0x87,         // 계옹
    PersonId_Jiangwei = 0x88,       // 강유
    PersonId_Gongzhi = 0x89,        // 공지
    PersonId_Qiaorui = 0x8a,        // 교수
    PersonId_Gongdu = 0x8b,         // 공도
    PersonId_Qiaomao = 0x8c,        // 교모
    PersonId_Xuyi = 0x8d,           // 허의
    PersonId_Xugong = 0x8e,         // 허공
    PersonId_Xujing = 0x8f,         // 허정
    PersonId_Xuzhu = 0x90,          // 허저
    PersonId_Xuyou = 0x91,          // 허유
    PersonId_Jiling = 0x92,         // 기령
    PersonId_Jinyi = 0x93,          // 금의
    PersonId_Jinhuansanjie = 0x94,  // 금환삼결
    PersonId_Jinxuan = 0x95,        // 금선
    PersonId_Yusi = 0x96,           // 우사
    PersonId_Yufan = 0x97,          // 우번
    PersonId_Xingdaorong = 0x98,    // 형도영
    PersonId_Xizheng = 0x99,        // 극정
    PersonId_Yanyan = 0x9a,         // 엄안
    PersonId_Qianhong = 0x9b,       // 견홍
    PersonId_Yangang = 0x9c,        // 엄강
    PersonId_Yanjun = 0x9d,         // 엄준
    PersonId_Qianzhao = 0x9e,       // 견초
    PersonId_Yanzheng = 0x9f,       // 엄정
    PersonId_Yanbaihu = 0xa0,       // 엄백호
    PersonId_Yanyu2 = 0xa1,         // 엄여
    PersonId_Wuyi = 0xa2,           // 오의
    PersonId_Huanggai = 0xa3,       // 황개
    PersonId_Gaogan = 0xa4,         // 고간
    PersonId_Huangying = 0xa5,      // 황월영
    PersonId_Huangquan = 0xa6,      // 황권
    PersonId_Huanghao = 0xa7,       // 황호
    PersonId_Gaorou = 0xa8,         // 고유
    PersonId_Gaoshun = 0xa9,        // 고순
    PersonId_Gaoxiang = 0xaa,       // 고상
    PersonId_Gaosheng = 0xab,       // 고승
    PersonId_Huangchong = 0xac,     // 황숭
    PersonId_Houcheng = 0xad,       // 후성
    PersonId_Houxuan = 0xae,        // 후선
    PersonId_Huangzu = 0xaf,        // 황조
    PersonId_Gongsunyue = 0xb0,     // 공손월
    PersonId_Gongsunyuan = 0xb1,    // 공손연
    PersonId_Gongsungong = 0xb2,    // 공손공
    PersonId_Gongsunkang = 0xb3,    // 공손강
    PersonId_Gongsunzan = 0xb4,     // 공손찬
    PersonId_Gongsunxu = 0xb5,      // 공손속
    PersonId_Gongsundu = 0xb6,      // 공손도
    PersonId_Gongsunfan = 0xb7,     // 공손범
    PersonId_Kongzhou = 0xb8,       // 공주
    PersonId_Huangzhong = 0xb9,     // 황충
    PersonId_Gaoding = 0xba,        // 고정
    PersonId_Gaotanglong = 0xbb,    // 고당융
    PersonId_Gaopei = 0xbc,         // 고패
    PersonId_Huangfusong = 0xbd,    // 황보숭
    PersonId_Kongrong = 0xbe,       // 공융
    PersonId_Gaolan = 0xbf,         // 고람
    PersonId_Wuyan = 0xc0,          // 오연
    PersonId_Wuju = 0xc1,           // 오거
    PersonId_Guoyuan2 = 0xc2,       // 국연
    PersonId_Wujing = 0xc3,         // 오경
    PersonId_Wuyan2 = 0xc4,         // 오언
    PersonId_Wugang = 0xc5,         // 오강
    PersonId_Wuguotai = 0xc6,       // 오국태
    PersonId_Huji = 0xc7,           // 호제
    PersonId_Wucan = 0xc8,          // 오찬
    PersonId_Huzhi = 0xc9,          // 호질
    PersonId_Wuzhi = 0xca,          // 오질
    PersonId_Hucheer = 0xcb,        // 호거아
    PersonId_Huzun = 0xcc,          // 호준
    PersonId_Huzhen = 0xcd,         // 호진
    PersonId_Gutan = 0xce,          // 고담
    PersonId_Wutugu = 0xcf,         // 올돌골
    PersonId_Huban = 0xd0,          // 호반
    PersonId_Wuban = 0xd1,          // 오반
    PersonId_Hufen = 0xd2,          // 호분
    PersonId_Guyong = 0xd3,         // 고옹
    PersonId_Wulan = 0xd4,          // 오란
    PersonId_Hulie = 0xd5,          // 호열
    PersonId_Cuiyan = 0xd6,         // 최염
    PersonId_Caiyan = 0xd7,         // 채염
    PersonId_Caihe = 0xd8,          // 채화
    PersonId_Caishi = 0xd9,         // 채씨
    PersonId_Caizhong = 0xda,       // 채중
    PersonId_Caimao = 0xdb,         // 채모
    PersonId_Cuilin = 0xdc,         // 최림
    PersonId_Zuoyi = 0xdd,          // 좌혁
    PersonId_Zerong = 0xde,         // 착융
    PersonId_Shishuo = 0xdf,        // 시삭
    PersonId_Shizuan = 0xe0,        // 사찬
    PersonId_Simayi = 0xe1,         // 사마의
    PersonId_Simayan = 0xe2,        // 사마염
    PersonId_Simashi = 0xe3,        // 사마사
    PersonId_Simazhao = 0xe4,       // 사마소
    PersonId_Simazhou = 0xe5,       // 사마주
    PersonId_Simafu = 0xe6,         // 사마부
    PersonId_Simawang = 0xe7,       // 사마망
    PersonId_Simayou = 0xe8,        // 사마유
    PersonId_Simalang = 0xe9,       // 사마랑
    PersonId_Xiejing = 0xea,        // 사정
    PersonId_Chezhou = 0xeb,        // 차주
    PersonId_Shamoke = 0xec,        // 사마가
    PersonId_Zhuyi = 0xed,          // 주이
    PersonId_Zhouxin = 0xee,        // 주흔
    PersonId_Zhouang = 0xef,        // 주앙
    PersonId_Zhouzhi = 0xf0,        // 주지
    PersonId_Zhoucang = 0xf1,       // 주창
    PersonId_Zhoutai = 0xf2,        // 주태
    PersonId_Zhoutai2 = 0xf3,       // 주태
    PersonId_Zhoufang = 0xf4,       // 주방
    PersonId_Zhouyu = 0xf5,         // 주유
    PersonId_Zhuhuan = 0xf6,        // 주환
    PersonId_Zhuju = 0xf7,          // 주거
    PersonId_Zhurong = 0xf8,        // 축융
    PersonId_Zhujun = 0xf9,         // 주준
    PersonId_Zhuran = 0xfa,         // 주연
    PersonId_Zhuzhi = 0xfb,         // 주치
    PersonId_Zhubao = 0xfc,         // 주포
    PersonId_Zhuling = 0xfd,        // 주령
    PersonId_Xunyu = 0xfe,          // 순욱
    PersonId_Chunyuqiong = 0xff,    // 순우경
    PersonId_Xunyi = 0x100,         // 순의
    PersonId_Xunxu = 0x101,         // 순욱
    PersonId_Xunchen = 0x102,       // 순심
    PersonId_Xunyou = 0x103,        // 순유
    PersonId_Jiaoyi = 0x104,        // 초이
    PersonId_Zhongyu = 0x105,       // 종육
    PersonId_Jiangwan = 0x106,      // 장완
    PersonId_Zhonghui = 0x107,      // 종회
    PersonId_Jianggan = 0x108,      // 장간
    PersonId_Jiangyiqu = 0x109,     // 장의거
    PersonId_Xiaoqiao = 0x10a,      // 소교
    PersonId_Jiangqin = 0x10b,      // 장흠
    PersonId_Jiangji = 0x10c,       // 장제
    PersonId_Qiaozhou = 0x10d,      // 초주
    PersonId_Jiangshu = 0x10e,      // 장서
    PersonId_Jiaochu = 0x10f,       // 초촉
    PersonId_Xiangchong = 0x110,    // 향총
    PersonId_Shaoti = 0x111,        // 소제
    PersonId_Jiangban = 0x112,      // 장반
    PersonId_Jiangbin = 0x113,      // 장빈
    PersonId_Zhongyao = 0x114,      // 종요
    PersonId_Zhonglimu = 0x115,     // 종리목
    PersonId_Xianglang = 0x116,     // 향랑
    PersonId_Xurong = 0x117,        // 서영
    PersonId_Zhugeke = 0x118,       // 제갈각
    PersonId_Zhugeqiao = 0x119,     // 제갈교
    PersonId_Zhugejin = 0x11a,      // 제갈근
    PersonId_Zhugejun = 0x11b,      // 제갈균
    PersonId_Zhugexu = 0x11c,       // 제갈서
    PersonId_Zhugeshang = 0x11d,    // 제갈상
    PersonId_Zhugejing = 0x11e,     // 제갈정
    PersonId_Zhugezhan = 0x11f,     // 제갈첨
    PersonId_Zhugedan = 0x120,      // 제갈탄
    PersonId_Zhugeliang = 0x121,    // 제갈량
    PersonId_Xuhuang = 0x122,       // 서황
    PersonId_Xushi = 0x123,         // 서씨
    PersonId_Xuzhi = 0x124,         // 서질
    PersonId_Xushu = 0x125,         // 서서
    PersonId_Xusheng = 0x126,       // 서성
    PersonId_Xumiao = 0x127,        // 서막
    PersonId_Shenying = 0x128,      // 심영
    PersonId_Shenyi = 0x129,        // 신의
    PersonId_Xinxianying = 0x12a,   // 신헌영
    PersonId_Cenhun = 0x12b,        // 잠혼
    PersonId_Zhenshi = 0x12c,       // 견씨
    PersonId_Xinchang = 0x12d,      // 신창
    PersonId_Shendan = 0x12e,       // 신탐
    PersonId_Shenpei = 0x12f,       // 심배
    PersonId_Xinpi = 0x130,         // 신비
    PersonId_Xinping = 0x131,       // 신평
    PersonId_Qinmi = 0x132,         // 진복
    PersonId_Qinlang = 0x133,       // 진랑
    PersonId_Suiyuanjin = 0x134,    // 휴원진
    PersonId_Suigu = 0x135,         // 휴고
    PersonId_Zoushi = 0x136,        // 추씨
    PersonId_Zoujing = 0x137,       // 추정
    PersonId_Zoudan = 0x138,        // 추단
    PersonId_Chengyi = 0x139,       // 성의
    PersonId_Chenggongying = 0x13a, // 성공영
    PersonId_Shengman = 0x13b,      // 성만
    PersonId_Shibao = 0x13c,        // 석포
    PersonId_Xueying = 0x13d,       // 설영
    PersonId_Xuexu = 0x13e,         // 설후
    PersonId_Xuecong = 0x13f,       // 설종
    PersonId_Quanyi = 0x140,        // 전의
    PersonId_Quanyi2 = 0x141,       // 전역
    PersonId_Quanji = 0x142,        // 전기
    PersonId_Shanjing = 0x143,      // 단경
    PersonId_Quanshang = 0x144,     // 전상
    PersonId_Quancong = 0x145,      // 전종
    PersonId_Quanduan = 0x146,      // 전단
    PersonId_Caoyu = 0x147,         // 조우
    PersonId_Caorui = 0x148,        // 조예
    PersonId_Caohuan = 0x149,       // 조환
    PersonId_Caoxi = 0x14a,         // 조희
    PersonId_Caoxiu = 0x14b,        // 조휴
    PersonId_Caoxun = 0x14c,        // 조훈
    PersonId_Songxian = 0x14d,      // 송헌
    PersonId_Songqian = 0x14e,      // 송겸
    PersonId_Caoang = 0x14f,        // 조앙
    PersonId_Caohong = 0x150,       // 조홍
    PersonId_Caochun = 0x151,       // 조순
    PersonId_Caozhang = 0x152,      // 조창
    PersonId_Caozhi = 0x153,        // 조식
    PersonId_Caozhen = 0x154,       // 조진
    PersonId_Caoren = 0x155,        // 조인
    PersonId_Caoxing = 0x156,       // 조성
    PersonId_Caocao = 0x157,        // 조조
    PersonId_Caoshuang = 0x158,     // 조상
    PersonId_Caochong = 0x159,      // 조충
    PersonId_Zangba = 0x15a,        // 장패
    PersonId_Caopi = 0x15b,         // 조비
    PersonId_Caobao = 0x15c,        // 조표
    PersonId_Caofang = 0x15d,       // 조방
    PersonId_Caomao = 0x15e,        // 조모
    PersonId_Caoxiong = 0x15f,      // 조웅
    PersonId_Juhu = 0x160,          // 저곡
    PersonId_Jushou = 0x161,        // 저수
    PersonId_Sufei = 0x162,         // 소비
    PersonId_Zumao = 0x163,         // 조무
    PersonId_Suyou = 0x164,         // 소유
    PersonId_Sunyi = 0x165,         // 손이
    PersonId_Sunhe = 0x166,         // 손화
    PersonId_Sunhuan = 0x167,       // 손환
    PersonId_Sunguan = 0x168,       // 손관
    PersonId_Sunji = 0x169,         // 손기
    PersonId_Sunxiu = 0x16a,        // 손휴
    PersonId_Sunkuang = 0x16b,      // 손광
    PersonId_Sunxin = 0x16c,        // 손흠
    PersonId_Sunjian = 0x16d,       // 손견
    PersonId_Sunqian = 0x16e,       // 손건
    PersonId_Sunquan = 0x16f,       // 손권
    PersonId_Sunhao = 0x170,        // 손호
    PersonId_Sunjiao = 0x171,       // 손교
    PersonId_Sunce = 0x172,         // 손책
    PersonId_Sunshi = 0x173,        // 손씨
    PersonId_Sunxiu2 = 0x174,       // 손수
    PersonId_Sunjun = 0x175,        // 손준
    PersonId_Sunshao = 0x176,       // 손소
    PersonId_Sunshangxiang = 0x177, // 손상향
    PersonId_Sunzhen = 0x178,       // 손진
    PersonId_Sunjing = 0x179,       // 손정
    PersonId_Sunzhong = 0x17a,      // 손중
    PersonId_Sunchen = 0x17b,       // 손침
    PersonId_Sundeng = 0x17c,       // 손등
    PersonId_Sunyu = 0x17d,         // 손유
    PersonId_Sunyi2 = 0x17e,        // 손익
    PersonId_Sunliang = 0x17f,      // 손량
    PersonId_Sunli = 0x180,         // 손례
    PersonId_Sunlang = 0x181,       // 손랑
    PersonId_Sunluban = 0x182,      // 손노반
    PersonId_Daqiao = 0x183,        // 대교
    PersonId_Taishixiang = 0x184,   // 태사향
    PersonId_Taishici = 0x185,      // 태사자
    PersonId_Dailaidongzhu = 0x186, // 대래동주
    PersonId_Dailing = 0x187,       // 대릉
    PersonId_Kingduosi = 0x188,     // 타사대왕
    PersonId_Tanxiong = 0x189,      // 담웅
    PersonId_Zhangyun = 0x18a,      // 장윤
    PersonId_Zhaoyun = 0x18b,       // 조운
    PersonId_Zhanggu = 0x18c,       // 장위
    PersonId_Zhangying = 0x18d,     // 장영
    PersonId_Zhangyan = 0x18e,      // 장연
    PersonId_Zhangheng = 0x18f,     // 장횡
    PersonId_Zhangwen = 0x190,      // 장온
    PersonId_Zhanghua = 0x191,      // 장화
    PersonId_Zhangkai = 0x192,      // 장개
    PersonId_Zhangjiao = 0x193,     // 장각
    PersonId_Zhangji = 0x194,       // 장기
    PersonId_Zhangxiu = 0x195,      // 장휴
    PersonId_Zhangqiu = 0x196,      // 장구
    PersonId_Zhangyi = 0x197,       // 장억
    PersonId_Zhangxun = 0x198,      // 장훈
    PersonId_Zhanghu = 0x199,       // 장호
    PersonId_Zhanghong = 0x19a,     // 장굉
    PersonId_Zhangyue = 0x19b,      // 장합
    PersonId_Zhaoguang = 0x19c,     // 조광
    PersonId_Zhaohong = 0x19d,      // 조홍
    PersonId_Zhangji2 = 0x19e,      // 장제
    PersonId_Zhangxiu2 = 0x19f,     // 장수
    PersonId_Zhangji3 = 0x1a0,      // 장집
    PersonId_Zhangzun = 0x1a1,      // 장준
    PersonId_Zhangchunhua = 0x1a2,  // 장춘화
    PersonId_Zhangzhao = 0x1a3,     // 장소
    PersonId_Zhangsong = 0x1a4,     // 장송
    PersonId_Zhangshao = 0x1a5,     // 장소
    PersonId_Zhangcheng = 0x1a6,    // 장승
    PersonId_Zhangren = 0x1a7,      // 장임
    PersonId_Diaochan = 0x1a8,      // 초선
    PersonId_Zhangti = 0x1a9,       // 장제
    PersonId_Zhaotong = 0x1aa,      // 조통
    PersonId_Zhangte = 0x1ab,       // 장특
    PersonId_Zhangnan = 0x1ac,      // 장남
    PersonId_Zhangnan2 = 0x1ad,     // 장남
    PersonId_Zhangmiao = 0x1ae,     // 장막
    PersonId_Zhaofan = 0x1af,       // 조범
    PersonId_Zhangfei = 0x1b0,      // 장비
    PersonId_Zhangbu = 0x1b1,       // 장포
    PersonId_Zhangbao = 0x1b2,      // 장포
    PersonId_Zhangbao2 = 0x1b3,     // 장보
    PersonId_Zhangmancheng = 0x1b4, // 장만성
    PersonId_Zhangyang = 0x1b5,     // 장양
    PersonId_Zhangyi2 = 0x1b6,      // 장익
    PersonId_Zhangliao = 0x1b7,     // 장료
    PersonId_Zhangliang = 0x1b8,    // 장량
    PersonId_Zhaolei = 0x1b9,       // 조누
    PersonId_Zhanglu = 0x1ba,       // 장노
    PersonId_Chenheng = 0x1bb,      // 진횡
    PersonId_Chenying = 0x1bc,      // 진응
    PersonId_Chenji = 0x1bd,        // 진기
    PersonId_Chengong = 0x1be,      // 진궁
    PersonId_Chenjiao = 0x1bf,      // 진교
    PersonId_Chenqun = 0x1c0,       // 진군
    PersonId_Chengui = 0x1c1,       // 진규
    PersonId_Chenqian = 0x1c2,      // 진건
    PersonId_Chenshou = 0x1c3,      // 진수
    PersonId_Chenshi = 0x1c4,       // 진식
    PersonId_Chenzhen = 0x1c5,      // 진진
    PersonId_Chentai = 0x1c6,       // 진태
    PersonId_Chendeng = 0x1c7,      // 진등
    PersonId_Chendao = 0x1c8,       // 진도
    PersonId_Chenbiao = 0x1c9,      // 진표
    PersonId_Chenwu = 0x1ca,        // 진무
    PersonId_Chenlan = 0x1cb,       // 진란
    PersonId_Chenlin = 0x1cc,       // 진림
    PersonId_Chengyu = 0x1cd,       // 정욱
    PersonId_Chengyuanzhi = 0x1ce,  // 정원지
    PersonId_Dingyi = 0x1cf,        // 정의
    PersonId_Chengyin = 0x1d0,      // 정은
    PersonId_Dingyuan = 0x1d1,      // 정원
    PersonId_Chengpu = 0x1d2,       // 정보
    PersonId_Chengwu = 0x1d3,       // 정무
    PersonId_Chengbing = 0x1d4,     // 정병
    PersonId_Dingfeng = 0x1d5,      // 정봉
    PersonId_Dingfeng2 = 0x1d6,     // 정봉
    PersonId_Dianwei = 0x1d7,       // 전위
    PersonId_Tiankai = 0x1d8,       // 전해
    PersonId_Tianxu = 0x1d9,        // 전속
    PersonId_Tianchou = 0x1da,      // 전주
    PersonId_Tianfeng = 0x1db,      // 전풍
    PersonId_Dianman = 0x1dc,       // 전만
    PersonId_Tianyu = 0x1dd,        // 전예
    PersonId_Tengyin = 0x1de,       // 등윤
    PersonId_Dongyun = 0x1df,       // 동윤
    PersonId_Donghe = 0x1e0,        // 동화
    PersonId_Dengai = 0x1e1,        // 등애
    PersonId_Dangjun = 0x1e2,       // 당균
    PersonId_Dongjue = 0x1e3,       // 동궐
    PersonId_Taoqian = 0x1e4,       // 도겸
    PersonId_Dengxian = 0x1e5,      // 등현
    PersonId_Dengzhi = 0x1e6,       // 등지
    PersonId_Tangzi = 0x1e7,        // 당자
    PersonId_Dongxi = 0x1e8,        // 동습
    PersonId_Tengxiu = 0x1e9,       // 등수
    PersonId_Taojun = 0x1ea,        // 도준
    PersonId_Dongcheng = 0x1eb,     // 동승
    PersonId_Dongzhao = 0x1ec,      // 동소
    PersonId_Dongzhuo = 0x1ed,      // 동탁
    PersonId_Dengzhong = 0x1ee,     // 등충
    PersonId_Dongchao = 0x1ef,      // 동조
    PersonId_Dongtuna = 0x1f0,      // 동도나
    PersonId_Tangbin = 0x1f1,       // 당빈
    PersonId_Dongmin = 0x1f2,       // 동민
    PersonId_Dengmao = 0x1f3,       // 등무
    PersonId_Duji = 0x1f4,          // 두기
    PersonId_Duyu = 0x1f5,          // 두예
    PersonId_Ningsui = 0x1f6,       // 녕수
    PersonId_Peiyuanshao = 0x1f7,   // 배원소
    PersonId_Peixiu = 0x1f8,        // 배수
    PersonId_Mayunlu = 0x1f9,       // 마운
    PersonId_Mawan = 0x1fa,         // 마완
    PersonId_Maxiu = 0x1fb,         // 마휴
    PersonId_Majun = 0x1fc,         // 마균
    PersonId_Bocai = 0x1fd,         // 파재
    PersonId_Mazun = 0x1fe,         // 마준
    PersonId_Masu = 0x1ff,          // 마속
    PersonId_Madai = 0x200,         // 마대
    PersonId_Mazhong = 0x201,       // 마충
    PersonId_Mazhong2 = 0x202,      // 마충
    PersonId_Machao = 0x203,        // 마초
    PersonId_Matie = 0x204,         // 마철
    PersonId_Mateng = 0x205,        // 마등
    PersonId_Mamiao = 0x206,        // 마막
    PersonId_Maliang = 0x207,       // 마량
    PersonId_Wanyu = 0x208,         // 만욱
    PersonId_Fanjian = 0x209,       // 번건
    PersonId_Fanshi = 0x20a,        // 번씨
    PersonId_Panjun = 0x20b,        // 반준
    PersonId_Panzhang = 0x20c,      // 반장
    PersonId_Fanchou = 0x20d,       // 번주
    PersonId_Fanneng = 0x20e,       // 번능
    PersonId_Panfeng = 0x20f,       // 반봉
    PersonId_Feiyi = 0x210,         // 비의
    PersonId_Beiyan = 0x211,        // 비연
    PersonId_Feishi = 0x212,        // 비시
    PersonId_Mishi = 0x213,         // 미씨
    PersonId_Mizhu = 0x214,         // 미축
    PersonId_Mifang = 0x215,        // 미방
    PersonId_Feiyao = 0x216,        // 비요
    PersonId_Wuanguo = 0x217,       // 무안국
    PersonId_Fengxi = 0x218,        // 풍습
    PersonId_Fujia = 0x219,         // 부하
    PersonId_Furen = 0x21a,         // 부사인
    PersonId_Fuqian = 0x21b,        // 부첨
    PersonId_Fuxun = 0x21c,         // 부손
    PersonId_Futong = 0x21d,        // 부동
    PersonId_Wenyang = 0x21e,       // 문앙
    PersonId_Wenqin = 0x21f,        // 문흠
    PersonId_Wenhu = 0x220,         // 문호
    PersonId_Wenchou = 0x221,       // 문추
    PersonId_Wenpin = 0x222,        // 문빙
    PersonId_Bianxi = 0x223,        // 변희
    PersonId_Bianshi = 0x224,       // 변씨
    PersonId_Fangyue = 0x225,       // 방열
    PersonId_Panghui = 0x226,       // 방회
    PersonId_Mangyachang = 0x227,   // 망아장
    PersonId_Fengji = 0x228,        // 봉기
    PersonId_Pangxi = 0x229,        // 방희
    PersonId_Baosanniang = 0x22a,   // 포삼랑
    PersonId_Baoxin = 0x22b,        // 포신
    PersonId_Fazheng = 0x22c,       // 법정
    PersonId_Pangtong = 0x22d,      // 방통
    PersonId_Pangde = 0x22e,        // 방덕
    PersonId_Baolong = 0x22f,       // 포융
    PersonId_Buxie = 0x230,         // 보협
    PersonId_Mushun = 0x231,        // 목순
    PersonId_Puyangxing = 0x232,    // 복양흥
    PersonId_Muluduosi = 0x233,     // 목록대왕
    PersonId_Buzhi = 0x234,         // 보즐
    PersonId_Buchan = 0x235,        // 보천
    PersonId_Manchong = 0x236,      // 만총
    PersonId_Maojie = 0x237,        // 모개
    PersonId_Menghuo = 0x238,       // 맹획
    PersonId_Mengzong = 0x239,      // 맹종
    PersonId_Mengda = 0x23a,        // 맹달
    PersonId_Mengyou = 0x23b,       // 맹우
    PersonId_Yushe = 0x23c,         // 유섭
    PersonId_Yanghuai = 0x23d,      // 양회
    PersonId_Yongkai = 0x23e,       // 옹개
    PersonId_Yangyi = 0x23f,        // 양의
    PersonId_Yangxin = 0x240,       // 양흔
    PersonId_Yanghu = 0x241,        // 양호
    PersonId_Yanghong = 0x242,      // 양홍
    PersonId_Yangang2 = 0x243,      // 양앙
    PersonId_Yangji = 0x244,        // 양제
    PersonId_Yangchou = 0x245,      // 양추
    PersonId_Yangxiu = 0x246,       // 양수
    PersonId_Yangqiu = 0x247,       // 양추
    PersonId_Yangsong = 0x248,      // 양송
    PersonId_Yangren = 0x249,       // 양임
    PersonId_Yangzuo = 0x24a,       // 양조
    PersonId_Yangzhao = 0x24b,      // 양조
    PersonId_Yangbo = 0x24c,        // 양백
    PersonId_Yangfu = 0x24d,        // 양부
    PersonId_Yangfeng = 0x24e,      // 양봉
    PersonId_Yangfeng2 = 0x24f,     // 양봉
    PersonId_Leitong = 0x250,       // 뇌동
    PersonId_Leibo = 0x251,         // 뇌박
    PersonId_Luotong = 0x252,       // 낙통
    PersonId_Luoxian = 0x253,       // 나헌
    PersonId_Liyi = 0x254,          // 이이
    PersonId_Lihui = 0x255,         // 이회
    PersonId_Lijue = 0x256,         // 이각
    PersonId_Lukai = 0x257,         // 육개
    PersonId_Lukang = 0x258,        // 육항
    PersonId_Luji = 0x259,          // 육적
    PersonId_Luxun = 0x25a,         // 육손
    PersonId_Liyan = 0x25b,         // 이엄
    PersonId_Liru = 0x25c,          // 이유
    PersonId_Lisu = 0x25d,          // 이숙
    PersonId_Lisheng = 0x25e,       // 이승
    PersonId_Likan = 0x25f,         // 이감
    PersonId_Litong = 0x260,        // 이통
    PersonId_Lidian = 0x261,        // 이전
    PersonId_Lifu = 0x262,          // 이부
    PersonId_Lifeng = 0x263,        // 이풍
    PersonId_Lifeng2 = 0x264,       // 이풍
    PersonId_Lifeng3 = 0x265,       // 이풍
    PersonId_Liuyan = 0x266,        // 유언
    PersonId_Liuhe = 0x267,         // 유화
    PersonId_Liukui = 0x268,        // 유괴
    PersonId_Liuqi = 0x269,         // 유기
    PersonId_Liuyu = 0x26a,         // 유우
    PersonId_Liuxun = 0x26b,        // 유훈
    PersonId_Liuxian = 0x26c,       // 유현
    PersonId_Liuzan = 0x26d,        // 유찬
    PersonId_Liushi = 0x26e,        // 유씨
    PersonId_Liuxun2 = 0x26f,       // 유순
    PersonId_Liuzhang = 0x270,      // 유장
    PersonId_Liushao = 0x271,       // 유소
    PersonId_Liucheng = 0x272,      // 유승
    PersonId_Liuchen = 0x273,       // 유심
    PersonId_Liuxuan = 0x274,       // 유선
    PersonId_Liuchan = 0x275,       // 유선
    PersonId_Liucong = 0x276,       // 유종
    PersonId_Liudai = 0x277,        // 유대
    PersonId_Liudu = 0x278,         // 유도
    PersonId_Liuba = 0x279,         // 유파
    PersonId_Liupan = 0x27a,        // 유반
    PersonId_Liubei = 0x27b,        // 유비
    PersonId_Liubiao = 0x27c,       // 유표
    PersonId_Liufu = 0x27d,         // 유복
    PersonId_Liuping = 0x27e,       // 유평
    PersonId_Liupi = 0x27f,         // 유벽
    PersonId_Liufeng = 0x280,       // 유봉
    PersonId_Liuye = 0x281,         // 유엽
    PersonId_Liuyao = 0x282,        // 유요
    PersonId_Liulue = 0x283,        // 유략
    PersonId_Luweihuang = 0x284,    // 여위황
    PersonId_Liaohua = 0x285,       // 요화
    PersonId_Liangxing = 0x286,     // 양흥
    PersonId_Lianggang = 0x287,     // 양강
    PersonId_Liangxi = 0x288,       // 양습
    PersonId_Liangxu = 0x289,       // 양서
    PersonId_Lingcao = 0x28a,       // 능조
    PersonId_Lingtong = 0x28b,      // 능통
    PersonId_Liaoli = 0x28c,        // 요립
    PersonId_Lukai2 = 0x28d,        // 여개
    PersonId_Luju = 0x28e,          // 여거
    PersonId_Luqian = 0x28f,        // 여건
    PersonId_Lukuang = 0x290,       // 여광
    PersonId_Luxiang = 0x291,       // 여상
    PersonId_Ludai = 0x292,         // 여대
    PersonId_Lufan = 0x293,         // 여범
    PersonId_Lubu = 0x294,          // 여포
    PersonId_Lumeng = 0x295,        // 여몽
    PersonId_Lulingqi = 0x296,      // 여영기
    PersonId_Lunzhi = 0x297,        // 윤직
    PersonId_Lengbao = 0x298,       // 냉포
    PersonId_Lougui = 0x299,        // 누규
    PersonId_Louxuan = 0x29a,       // 누현
    PersonId_Lusu = 0x29b,          // 노숙
    PersonId_Lushu = 0x29c,         // 노숙
    PersonId_Luzhi = 0x29d,         // 노식

    PersonId_EmperorLing = 0x2bc,    // 영제
    PersonId_EmperorShao = 0x2bd,    // 소제
    PersonId_EmperorXian = 0x2be,    // 헌제
    PersonId_Yuji = 0x2bf,           // 우길
    PersonId_Huatuo = 0x2c0,         // 화타
    PersonId_Guanlu = 0x2c1,         // 관로
    PersonId_Xushao = 0x2c2,         // 허소
    PersonId_Zuoci = 0x2c3,          // 좌자
    PersonId_Simahui = 0x2c4,        // 사마휘
    PersonId_Miheng = 0x2c5,         // 예형
    PersonId_Huangchengyan = 0x2c6,  // 황승언
    PersonId_Qiaoxuan = 0x2c7,       // 교현
    PersonId_NorthStar = 0x2c8,      // 북두
    PersonId_SouthStar = 0x2c9,      // 남두
    PersonId_Thief = 0x2ca,          // 도적
    PersonId_CivilOfficial = 0x2CB,  // 문관
    PersonId_Soldier = 0x2cc,        // 병사
    PersonId_Male = 0x2cd,           // 남
    PersonId_Female = 0x2ce,         // 여
    PersonId_OldMan = 0x2cf,         // 노인
    PersonId_Child = 0x2d0,          // 어린이
    PersonId_WuwanChief = 0x2d1,     // 오환두목
    PersonId_WuwanOfficer = 0x2d2,   // 오환장수
    PersonId_QiangChief = 0x2d3,     // 강두목
    PersonId_QiangOfficer = 0x2d4,   // 강장수
    PersonId_ShanyueChief = 0x2d5,   // 산월두목
    PersonId_ShanyueOfficer = 0x2d6, // 산월장수
    PersonId_NanmanChief = 0x2d7,    // 남만두목
    PersonId_NanmanOfficer = 0x2d8,  // 남만장수
    PersonId_Zhangrang = 0x2d9,      // 장양_십상시
    PersonId_Jianshuo = 0x2da,       // 건석_십상시
    PersonId_Baby = 0x2db,           // 아기
    PersonId_Messenger = 0x2dc,      // 전령
    PersonId_Noble = 0x2dd,          // 귀족
    PersonId_Doctor = 0x2de,         // 의사
    PersonId_Aeromancer = 0x2df,     // 천문관
    PersonId_Empress = 0x2e0,        // 황후
    PersonId_OldMan2 = 0x2e1,        // 노옹
    PersonId_OldWoman = 0x2e2,       // 노파
    PersonId_Wizard = 0x2e3,         // 신선
    PersonId_Miscreant = 0x2e4,      // 간신
    PersonId_Eunuch = 0x2e5,         // 환관
    PersonId_Envoy = 0x2e6,          // 사자
    PersonId_Person = 0x2e7,         // 무장
    PersonId_Guard = 0x2e8,          // 위병
    PersonId_Bandit = 0x2e9,         // 적장
    PersonId_YTurbanRebel = 0x2ea,   // 황건적
    PersonId_Warrior = 0x2eb,        // 무술가
    PersonId_Farmer = 0x2ec,         // 농민
    PersonId_Merchant = 0x2ed,       // 상인
    PersonId_Worker = 0x2ee,         // 노동자
    PersonId_Youth = 0x2ef,          // 청년
    PersonId_YoungWoman = 0x2f0,     // 처녀
    PersonId_Boy = 0x2f1,            // 소년
    PersonId_Girl = 0x2f2,           // 소녀
    PersonId_Rich = 0x2f3,           // 부호
    PersonId_Crafts = 0x2f4,         // 장인
    PersonId_Burglar = 0x2f5,        // 도둑
    PersonId_Traveler = 0x2f6,       // 나그네
    PersonId_Barmaid = 0x2f7,        // 주모
    PersonId_Waitress = 0x2f8,       // 주인
    PersonId_Fisher = 0x2f9,         // 어부
    PersonId_Scholar = 0x2fa,        // 학자

    PersonId_Kongqiu = 0x320,        // 공구
    PersonId_Sunbin = 0x321,         // 손빈
    PersonId_Zhangyi3 = 0x322,       // 장의
    PersonId_Yueyi = 0x323,          // 악의
    PersonId_Linxiangru = 0x324,     // 린상여
    PersonId_Baiqi = 0x325,          // 백기
    PersonId_Yingzheng = 0x326,      // 리정
    PersonId_Lisi = 0x327,           // 이사
    PersonId_Wangjian = 0x328,       // 왕전
    PersonId_Mengtian = 0x329,       // 몽념
    PersonId_Xiangji = 0x32a,        // 항적
    PersonId_Fanzeng = 0x32b,        // 범증
    PersonId_Yingbu = 0x32c,         // 영포
    PersonId_Liubang = 0x32d,        // 유방
    PersonId_Zhangliang2 = 0x32e,    // 장량_자방
    PersonId_Hanxin = 0x32f,         // 한신
    PersonId_Pengyue = 0x330,        // 팽월
    PersonId_Huoqubing = 0x331,      // 곽거병
    PersonId_Yangdayang = 0x332,     // 양대안
    PersonId_Chenqing = 0x333,       // 진경지
    PersonId_Gaochanggong = 0x334,   // 고장공
    PersonId_Liji = 0x335,           // 이적_무공
    PersonId_Qinqiong = 0x336,       // 진경
    PersonId_Weichigong = 0x337,     // 위지공
    PersonId_Yuefei = 0x338,         // 악비
    PersonId_Qinliangyu = 0x339,     // 진양옥
    PersonId_Zhengchenggong = 0x33a, // 정성공
    PersonId_Guanyiwu = 0x33b,       // 관이오
    PersonId_Baoshuya = 0x33c,       // 포숙아
    PersonId_Lushang = 0x33d,        // 여상_태공망
    PersonId_Wuqi = 0x33e,           // 오기
    PersonId_Xiaohe = 0x33f,         // 소하
    PersonId_Cuizhouping = 0x340,    // 고대33 최주평
    PersonId_Shitao = 0x341,         // 고대34 석도
    PersonId_Mengjian = 0x342,       // 고대35 맹건
    PersonId_Dongbai = 0x343,        // 고대36 동백
    PersonId_Dushi = 0x344,          // 고대37 두씨
    PersonId_Pange = 0x345,          // 고대38 방아(조아)
    PersonId_Guanning = 0x346,       // 고대39 관녕
    PersonId_Zhangshiping = 0x347,   // 고대40 장세평
    PersonId_Lubaishe = 0x348,       // 고대41 여백사
    PersonId_Wangtao2 = 0x349,       // 고대42 왕도
    PersonId_Wangyue = 0x34a,        // 고대43 왕열
    PersonId_Guanyinping = 0x34B,    // 고대44 관은평
    PersonId_Guoshi = 0x34C,         // 고대45 곽씨
    PersonId_Xiahoushi = 0x34D,      // 고대46 하후씨
    PersonId_Zhangshi = 0x34E,       // 고대47 장씨
    PersonId_Yangshi = 0x34F,        // 고대48 양씨
    PersonId_Luyusheng = 0x350,      // 고대49 육울생
    PersonId_Lishi = 0x351,          // 고대50 이씨
};

typedef int PersonFaceId;
enum PersonFaceIdEnum
{
    PersonFaceId_OldFirst = 1000,
    PersonFaceId_OldLast = 1999,
    PersonFaceId_Max = 2400,
};

typedef int8 Gender;
enum GenderEnum
{
    Gender_Male = 0,
    Gender_Female = 1,
    Gender_Max = 2,
};

typedef int8 DeathType;
enum DeathTypeEnum
{
    DeathType_Natural = 0,
    DeathType_NonNatural = 1,
    DeathType_Event = 2,
    DeathType_Max = 3,
};

typedef uint32 MibunFlag;
typedef int8 Mibun;
enum MibunEnum
{
    Mibun_Kunshu = 0,   // 1 군주
    Mibun_Totoku = 1,   // 2 도독
    Mibun_Taishu = 2,   // 4 태수
    Mibun_Ippan = 3,    // 8 일반
    Mibun_Zaiya = 4,    // 0x10 재야
    Mibun_Horyo = 5,    // 0x20 포로
    Mibun_Mitoujou = 6, // 0x40 미등장
    Mibun_Mihakken = 7, // 0x80 미발견
    Mibun_Shibou = 8,   // 0x100 사망
    Mibun_Max = 9,
};

typedef int8 Tekisei;
enum TekiseiEnum
{
    Tekisei_C = 0,
    Tekisei_B = 1,
    Tekisei_A = 2,
    Tekisei_S = 3,
    Tekisei_Max = 4,
};

typedef int8 PersonStatType;
enum PersonStatTypeEnum
{
    PersonStatType_Leadership = 0,   // 통솔
    PersonStatType_Strength = 1,     // 무력
    PersonStatType_Intelligence = 2, // 지력
    PersonStatType_Politics = 3,     // 정치
    PersonStatType_Charisma = 4,     // 매력
    PersonStatType_Max = 5,
};

// 48A4E0
typedef int8 PersonStatAging;
enum PersonStatAgingEnum
{
    PersonStatAging_VeryResilient = 0,       // 초지속형
    PersonStatAging_Resilient = 1,           // 지속형
    PersonStatAging_Precocious = 2,          // 조숙형
    PersonStatAging_PrecociousResilient = 3, // 조숙지속형
    PersonStatAging_Normal = 4,              // 보통형
    PersonStatAging_NormalResilient = 5,     // 보통지속형
    PersonStatAging_LateBloomer = 6,         // 만성형
    PersonStatAging_VeryLateBloomer = 7,     // 초만성형
    PersonStatAging_ZhangfeiLike = 8,        // 장비형
    PersonStatAging_Max = 9,
};

/// <summary>의리</summary>
typedef int8 Giri;
enum GiriEnum
{
    Giri_Worst = 0,  // 매우낮음
    Giri_Bad = 1,    // 낮음
    Giri_Normal = 2, // 보통
    Giri_Good = 3,   // 높음
    Giri_Best = 4,   // 매우높음
    Giri_Max = 5,
};

/// <summary>야망</summary>
typedef int8 Ambition;
enum AmbitionEnum
{
    Ambition_Low = 0,        // 매우 낮음
    Ambition_MiddleLow = 1,  // 낮음
    Ambition_Middle = 2,     // 보통
    Ambition_MiddleHigh = 3, // 높음
    Ambition_High = 4,       // 매우 높음
    Ambition_Max = 5,
};

/// <summary>기용</summary>
typedef int8 Promotion;
enum PromotionEnum
{
    Promotion_Abilities = 0,    // 능력
    Promotion_Achievements = 1, // 실적
    Promotion_Fame = 2,         // 명성
    Promotion_Obligation = 3,   // 의리
    Promotion_Choose = 4,       // 임의
    Promotion_Max = 5,
};

/// <summary>성격</summary>
typedef int8 Seikaku;
enum SeikakuEnum
{
    Seikaku_Shoushin = 0, // 소심
    Seikaku_Reisei = 1,   // 냉정
    Seikaku_Goutan = 2,   // 대담
    Seikaku_Chototsu = 3, // 저돌
    Seikaku_Max = 4,
};

/// <summary>음성</summary>
typedef int VoiceId;
enum VoiceIdEnum
{
    VoiceId_TimidMan = 0,    // 소심남
    VoiceId_CoolMan = 1,     // 냉정남
    VoiceId_BoldMan = 2,     // 대담남
    VoiceId_RecklessMan = 3, // 저돌남
    VoiceId_CoolWoman = 4,   // 냉정녀
    VoiceId_BoldWoman = 5,   // 대담녀
    VoiceId_Lubu = 6,        // 여포
    VoiceId_Zhugeliang = 7,  // 제갈량
    VoiceId_Max = 8,
};

/// <summary>말투</summary>
typedef int8 Tone;
enum ToneEnum
{
    Tone_FormerBarbarian = 0,  // 만족녀
    Tone_FemaleMaleDress = 1,  // 남장녀
    Tone_FemalePolite = 2,     // 정중녀
    Tone_FemaleYoungWoman = 3, // 영양녀
    Tone_FemaleNormal = 4,     // 보통녀
    Tone_Zhangfei = 5,         // 장비
    Tone_MaleBarbarian = 6,    // 만족남
    Tone_Guanyu = 7,           // 관우
    Tone_MaleFrank = 8,        // 호방남
    Tone_MaleDignified = 9,    // 위엄남
    Tone_MalePompous = 0xa,    // 거만남
    Tone_MaleReckless = 0xb,   // 난폭남
    Tone_MaleHumble = 0xc,     // 겸손남
    Tone_MaleCourteous = 0xd,  // 은근남
    Tone_MalePolite = 0xe,     // 정중남
    Tone_MaleNormal = 0xf,     // 보통남
    Tone_Max = 0x10,
};

/// <summary>한실</summary>
typedef int8 Kanshitsu;
enum KanshitsuEnum
{
    Kanshitsu_Ignore = 0,     // 무시
    Kanshitsu_Normal = 1,     // 보통
    Kanshitsu_Importance = 2, // 중시
    Kanshitsu_Max = 3,
};

/// <summary>전략경향</summary>
typedef int8 StrategicTendency;
enum StrategicTendencyEnum
{
    StrategicTendency_UnifyChina = 0,     // 중화 통일
    StrategicTendency_UnifyRegion = 1,    // 지방 통일
    StrategicTendency_UnifyProvince = 2,  // 주 통일
    StrategicTendency_MaintainStatus = 3, // 현상유지
    StrategicTendency_Max = 4,
};

/// <summary>지역집착</summary>
typedef int8 LocalAffiliation;
enum LocalAffiliationEnum
{
    LocalAffiliation_Important = 0,   // 중시
    LocalAffiliation_AsNeeded = 1,    // 임기응변
    LocalAffiliation_Indifferent = 2, // 무관심
    LocalAffiliation_Max = 3,
};

typedef int8 BodyPart;
enum BodyPartEnum
{
    BodyPart_Helmet = 0, // 투구
    BodyPart_Face = 1,   // 얼굴
    BodyPart_Chest = 2,  // 상체
    BodyPart_Cloak = 3,  // 망토
    BodyPart_Arms = 4,   // 팔
    BodyPart_Legs = 5,   // 다리
    BodyPart_Quiver = 6, // 화살통
    BodyPart_7 = 7,      // ?
    BodyPart_Max = 8,
};

typedef uint32 PersonStateFlag;
typedef int PersonState;
enum PersonStateEnum
{
    PersonState_ActionDone = 0,      // 행동 완료
    PersonState_BonusDone = 1,       // 포상 완료
    PersonState_EstimatedDeath = 2,  // 사망예정
    PersonState_WajutsuDaikatsu = 3, // 대갈
    PersonState_WajutsuKiben = 4,    // 궤변
    PersonState_WajutsuMushi = 5,    // 무시
    PersonState_WajutsuChinsei = 6,  // 진정
    PersonState_WajutsuGyakujou = 7, // 흥분
    PersonState_Longevity = 8,       // 장수
    PersonState_DistrictChanged = 9, // 군단 변경됨
    PersonState_Targeted = 10,       // 무장등용 대상 지정됨

    // PersonState_Historical = 26, // 역사무장
    // PersonState_OldHistorical = 27, // 고대무장
    // PersonState_Temporary = 28,
    // PersonState_Event = 29, // 이벤트 무장
    // PersonState_NPC = 30,
    // PersonState_Custom = 31, // 신무장

};

/// <summary>무장 임무</summary>
typedef int8 PersonOrderId;
enum PersonOrderIdEnum
{
    PersonOrderId_Develop = 0,      // 개발
    PersonOrderId_Recruit = 1,      // 징병
    PersonOrderId_Produce = 2,      // 병기생산
    PersonOrderId_Patrol = 3,       // 순찰
    PersonOrderId_Merchant = 4,     // 상인
    PersonOrderId_ResearchTech = 5, // 기교연구
    PersonOrderId_Drill = 6,        // 훈련
    PersonOrderId_Deploy = 7,       // 출진
    PersonOrderId_ComDeploy = 8,
    PersonOrderId_Move = 9,           // 이동
    PersonOrderId_Summon = 0xa,       // 소환
    PersonOrderId_Search = 0xb,       // 인재탐색
    PersonOrderId_Employ = 0xc,       // 인재등용
    PersonOrderId_Bonus = 0xd,        // 포상
    PersonOrderId_Reward = 0xe,       // 수여
    PersonOrderId_Donate = 0xf,       // 친선
    PersonOrderId_Alliance = 0x10,    // 동맹
    PersonOrderId_Discard = 0x11,     // 파기
    PersonOrderId_Ceasefire = 0x12,   // 정전협정
    PersonOrderId_Annex = 0x13,       // 항복권고
    PersonOrderId_Exchange = 0x14,    // 포로교환
    PersonOrderId_Reinforce = 0x15,   // 원군요청
    PersonOrderId_Disrupt = 0x16,     // 이호경식
    PersonOrderId_Collaborate = 0x17, // 구호탄랑
    PersonOrderId_Rumor = 0x18,       // 유언비어
    PersonOrderId_Council = 0x19,     // 평정
    PersonOrderId_District = 0x1a,
    PersonOrderId_DistrictNew = 0x1b,     // 군단신설
    PersonOrderId_DistrictReform = 0x1c,  // 군단재편
    PersonOrderId_DistrictDestroy = 0x1d, // 군단해산
    PersonOrderId_Strategist = 0x1e,      // 군사
    PersonOrderId_Rank = 0x1f,            // 관직
    PersonOrderId_Mediate = 0x20,
    PersonOrderId_MediateGikyoudai = 0x21, // 의형제
    PersonOrderId_MediateMarriage = 0x22,  // 혼인
    PersonOrderId_Banish = 0x23,           // 추방
    PersonOrderId_Destroy = 0x24,          // 철거
    PersonOrderId_Return = 0x25,           // 귀환
    PersonOrderId_Merge = 0x26,            // 흡수합병
    PersonOrderId_ResearchAbility = 0x27,  // 능력연구
    PersonOrderId_Train = 0x28,
    PersonOrderId_TrainBaseStat = 0x29,      // 기초능력육성
    PersonOrderId_TrainHeishuTekisei = 0x2a, // 병종적성육성
    PersonOrderId_TrainSkill = 0x2b,         // 특기육성
    PersonOrderId_Max = 0x2c,
};

/// <summary>상병</summary>
typedef int8 Shoubyou;
enum ShoubyouEnum
{
    Shoubyou_Kenkou = 0,  // 건강
    Shoubyou_Keishou = 1, // 경증
    Shoubyou_Juushou = 2, // 중증
    Shoubyou_Hinshi = 3,  // 빈사
    Shoubyou_Ninshin = 4, // 임신(사용 안 함)
    Shoubyou_Max = 5,
};

typedef int KinType;
enum KinTypeEnum
{
    KinType_Me = 0,                      // 나 0
    KinType_Father = 1,                  // 아버지 1
    KinType_Mother = 2,                  // 어머니
    KinType_Son = 3,                     // 아들
    KinType_Daughter = 4,                // 딸
    KinType_Sofu = 5,                    // 할아버지 2
    KinType_Sobo = 6,                    // 할머니
    KinType_Gaisofu = 7,                 // 외할아버지
    KinType_Gaisobo = 8,                 // 외할머니
    KinType_OlderBrother = 9,            // 형(오빠)
    KinType_YoungerBrother = 10,         // 남동생
    KinType_OlderSister = 11,            // 누나(언니)
    KinType_YoungerSister = 12,          // 여동생
    KinType_Mago = 13,                   // 손자(内孫)
    KinType_Magomusume = 14,             // 손녀(内孫娘)
    KinType_Sotomago = 15,               // 외손자(外孫)
    KinType_Sotomagomusume = 16,         // 외손녀(外孫娘)
    KinType_FatherSofu = 17,             // 아버지의 할아버지 3
    KinType_FatherSobo = 18,             // 아버지의 할머니
    KinType_FatherGaisofu = 19,          // 아버지의 외할아버지
    KinType_FatherGaisobo = 20,          // 아버지의 외할머니
    KinType_MotherSofu = 21,             // 어머니의 할아버지
    KinType_MotherSobo = 22,             // 어머니의 할머니
    KinType_MotherGaisofu = 23,          // 어머니의 외할아버지
    KinType_MotherGaisobo = 24,          // 어머니의 외할머니
    KinType_ElderPaternalUncle = 25,     // 아버지의 형
    KinType_ElderPaternalAunt = 26,      // 아머지의 누나
    KinType_YoungerPaternalUncle = 27,   // 아버지의 남동생
    KinType_YoungerPaternalAunt = 28,    // 아버지의 여동생
    KinType_ElderMaternalUncle = 29,     // 어머니의 오빠
    KinType_ElderMaternalAunt = 30,      // 어머니의 언니
    KinType_YoungerMaternalUncle = 31,   // 어머니의 남동생
    KinType_YoungerMaternalAunt = 32,    // 어머니의 여동생
    KinType_BrotherSon = 33,             // 남자형제의 아들(조카)
    KinType_BrotherDaughter = 34,        // 남자형제의 딸(조카)
    KinType_SisterSon = 35,              // 여자형제의 아들(조카)
    KinType_SisterDaughter = 36,         // 여자형제의 딸(조카)
    KinType_SonMago = 37,                // 아들의 손자
    KinType_SonMagomusume = 38,          // 아들의 손녀
    KinType_DaughterMago = 39,           // 딸의 손자
    KinType_DaughterMagomusume = 40,     // 딸의 손녀
    KinType_SonSotomago = 41,            // 아들의 외손자
    KinType_SonSotomagomusume = 42,      // 아들의 외손녀
    KinType_DaughterSotomago = 43,       // 딸의 외손자
    KinType_DaughterSotomagomusume = 44, // 딸의 외손녀
    KinType_Max = 45,
};

typedef int KunshuRelationType;
enum KunshuRelationTypeEnum
{
    KunshuRelationType_Child = 0,     // 군주의 자식
    KunshuRelationType_Brother = 1,   // 형제
    KunshuRelationType_Father = 2,    // 군주의 부친
    KunshuRelationType_Mother = 3,    // 군주의 모친
    KunshuRelationType_Ketsuen = 4,   // 혈연
    KunshuRelationType_Spouse = 5,    // 배우자
    KunshuRelationType_Gikyoudai = 6, // 의형제
    KunshuRelationType_Other = 7,     // 기타
};

typedef uint32 PersonRelationFlag;
enum PersonRelationBitEnum
{
};

/// <summary>보물</summary>
typedef int16 ItemId;
enum ItemIdEnum
{
    ItemId_RedHare = 0,                  // 적토마
    ItemId_HexMark = 1,                  // 적로
    ItemId_GrayLightning = 2,            // 조황비전
    ItemId_ShadowRunner = 3,             // 절영
    ItemId_FireStar1 = 4,                // 대완마1
    ItemId_FireStar2 = 5,                // 대완마2
    ItemId_FireStar3 = 6,                // 대완마3
    ItemId_SevenStarSword = 7,           // 칠성보도
    ItemId_SwordOfHeaven = 8,            // 의천검
    ItemId_SwordOfLight = 9,             // 청강검
    ItemId_SwordsOfFate = 0xa,           // 자웅일대검
    ItemId_CrescentHalberd = 0xb,        // 방천화극
    ItemId_BlueDragon = 0xc,             // 청룡언월도
    ItemId_SerpentBlade = 0xd,           // 사모
    ItemId_ShootingStar = 0xe,           // 유성추
    ItemId_FlyingSwords1 = 0xf,          // 비도
    ItemId_FlyingSwords2 = 0x10,         // 비도
    ItemId_ThrowingBlade1 = 0x11,        // 단극
    ItemId_ThrowingBlade2 = 0x12,        // 단극
    ItemId_HandSpear1 = 0x13,            // 수극
    ItemId_HandSpear2 = 0x14,            // 수극
    ItemId_IronFlail = 0x15,             // 철쇄
    ItemId_YangsBow = 0x16,              // 양유기의활
    ItemId_LiBow = 0x17,                 // 이광의활
    ItemId_SandalwoodBow1 = 0x18,        // 단궁
    ItemId_SandalwoodBow2 = 0x19,        // 단궁
    ItemId_DonghuBow1 = 0x1a,            // 동호비궁
    ItemId_DonghuBow2 = 0x1b,            // 동호비궁
    ItemId_LeopardBow1 = 0x1c,           // 맥궁
    ItemId_LeopardBow2 = 0x1d,           // 맥궁
    ItemId_ArtOfWar = 0x1e,              // 손자병법
    ItemId_24ChaptersOfWar = 0x1f,       // 병법24편
    ItemId_MengDesWarManual = 0x20,      // 맹덕신서
    ItemId_SixScabbards = 0x21,          // 육도
    ItemId_ThreeStrategies = 0x22,       // 삼략
    ItemId_Wuqi = 0x23,                  // 오자
    ItemId_Weiliaotzu = 0x24,            // 위료자
    ItemId_WarringStatesStrategy = 0x25, // 전국책
    ItemId_WarMinistersMethods = 0x26,   // 사마법
    ItemId_Mozi = 0x27,                  // 묵자
    ItemId_WayOfPeace = 0x28,            // 태평요술서
    ItemId_ImperialSeal = 0x29,          // 옥새
    ItemId_BronzePheasant = 0x2a,        // 동작
    ItemId_Max = 0x64,

    ItemId_CustomFirst = 0x32,
    ItemId_CustomLast = 0x63,
};

typedef int8 ItemType;
enum ItemTypeEnum
{
    ItemType_EliteHorse = 0,     // 명마
    ItemType_Sword = 1,          // 검
    ItemType_LongSpear = 2,      // 긴무기
    ItemType_ThrowingKnife = 3,  // 암기
    ItemType_Bow = 4,            // 활
    ItemType_Book = 5,           // 서책
    ItemType_ImperialSeal = 6,   // 옥새
    ItemType_BronzePheasant = 7, // 동작
    ItemType_Max = 8,
};

typedef int8 ItemStatus;
enum ItemStatusEnum
{
    ItemStatus_Mihakken = 0,  // 미등장
    ItemStatus_Normal = 1,    // 등장
    ItemStatus_Destroyed = 2, // 파기
    ItemStatus_Max = 3,
};

typedef int ItemFaceId;
enum ItemFaceIdEnum
{
    ItemFaceId_Max = 0x176,
};

/// <summary>주</summary>
typedef int16 ProvinceId;
enum ProvinceIdEnum
{
    ProvinceId_You = 0,        // 유주
    ProvinceId_Ji = 1,         // 기주
    ProvinceId_Qingxu = 2,     // 청서
    ProvinceId_Yanyu = 3,      // 연예
    ProvinceId_Sili = 4,       // 사례
    ProvinceId_Jingzhao = 5,   // 경조
    ProvinceId_Liang = 6,      // 량주
    ProvinceId_Yang = 7,       // 양주
    ProvinceId_Jingbei = 8,    // 형북
    ProvinceId_Jingnan = 9,    // 형남
    ProvinceId_Yi = 0xa,       // 익주
    ProvinceId_Nanzhong = 0xb, // 남중
    ProvinceId_Max = 12,
};

/// <summary>지방</summary>
typedef int16 RegionId;
enum RegionIdEnum
{
    RegionId_Neibei = 0,           // 하북
    RegionId_TheCentralPlains = 1, // 중원
    RegionId_Xiliang = 2,          // 서량
    RegionId_Jiangdong = 3,        // 강동
    RegionId_Bashu = 4,            // 파촉
    RegionId_Nanman = 5,           // 남만
    RegionId_Max = 6,
};

/// <summary>시설</summary>
typedef int16 FacilityId;
enum FacilityIdEnum
{
    FacilityId_City = 0,                // 도시
    FacilityId_Gate = 1,                // 관문
    FacilityId_Port = 2,                // 항구
    FacilityId_Camp = 3,                // 진
    FacilityId_Outpost = 4,             // 요새
    FacilityId_Fort = 5,                // 성채
    FacilityId_Tower = 6,               // 궁노
    FacilityId_BallistaTower = 7,       // 연노로
    FacilityId_Wall = 8,                // 토루
    FacilityId_StoneWall = 9,           // 석벽
    FacilityId_CatapultTower = 0xa,     // 투석대
    FacilityId_DrumTower = 0xb,         // 태고대
    FacilityId_BandTower = 0xc,         // 군악대
    FacilityId_Golems = 0xd,            // 석병팔진
    FacilityId_Base = 0xe,              // 본거지(이민족)
    FacilityId_Den = 0xf,               // 본거지(도적)
    FacilityId_Fire = 0x10,             // 불씨
    FacilityId_HellFire = 0x11,         // 화염종
    FacilityId_FireBall = 0x12,         // 화구
    FacilityId_HellFireBall = 0x13,     // 화염구
    FacilityId_FireShip = 0x14,         // 화선
    FacilityId_InfernoBall = 0x15,      // 업화구
    FacilityId_Inferno = 0x16,          // 업화종
    FacilityId_Rockfall = 0x17,         // 낙석
    FacilityId_Levee = 0x18,            // 제방
    FacilityId_Sandbar = 0x19,          // 얕은여
    FacilityId_Mountains = 0x1a,        // 산악
    FacilityId_GreatWall = 0x1b,        // 장성
    FacilityId_Relic = 0x1c,            // 유적
    FacilityId_Shrine = 0x1d,           // 묘
    FacilityId_PheasantTower = 0x1e,    // 동작대
    FacilityId_Market = 0x1f,           // 시장
    FacilityId_Farm = 0x20,             // 농장
    FacilityId_Barracks = 0x21,         // 병영
    FacilityId_Smith = 0x22,            // 대장간
    FacilityId_Stable = 0x23,           // 마구간
    FacilityId_Workshop = 0x24,         // 공방
    FacilityId_Shipyard = 0x25,         // 조선
    FacilityId_Mint = 0x26,             // 조폐
    FacilityId_Garner = 0x27,           // 곡창
    FacilityId_TallyOffice = 0x28,      // 부절태
    FacilityId_MilitaryOffice = 0x29,   // 군사부
    FacilityId_PersonnelOffice = 0x2a,  // 인재부
    FacilityId_DiplomaticOffice = 0x2b, // 외교부
    FacilityId_StrategemOffice = 0x2c,  // 계략부
    FacilityId_TrainingSchool = 0x2d,   // 연병소
    FacilityId_CentralMarket = 0x2e,    // 대시장
    FacilityId_FishMarket = 0x2f,       // 어시장
    FacilityId_BlackMarket = 0x30,      // 암시장
    FacilityId_MilitaryFarm = 0x31,     // 군둔농
    FacilityId_MarketLv2 = 0x32,        // 시장2단
    FacilityId_MarketLv3 = 0x33,        // 시장3단
    FacilityId_FarmLv2 = 0x34,          // 농장2단
    FacilityId_FarmLv3 = 0x35,          // 농장3단
    FacilityId_BarracksLv2 = 0x36,      // 병영2단
    FacilityId_BarracksLv3 = 0x37,      // 병영3단
    FacilityId_SmithLv2 = 0x38,         // 대장간2단
    FacilityId_SmithLv3 = 0x39,         // 대장간3단
    FacilityId_StableLv2 = 0x3a,        // 마구간2단
    FacilityId_StableLv3 = 0x3b,        // 마구간3단
    FacilityId_WorkshopLv2 = 0x3c,      // 공방2단
    FacilityId_WorkshopLv3 = 0x3d,      // 공방3단
    FacilityId_ShipyardLv2 = 0x3e,      // 조선2단
    FacilityId_ShipyardLv3 = 0x3f,      // 조선3단
    FacilityId_Max = 0x40,

    FacilityId_GovFirst = FacilityId_Market,
    FacilityId_GovLast = FacilityId_ShipyardLv3,
};

typedef int8 FacilityType;
enum FacilityTypeEnum
{
    FacilityType_General = 0,    // 고정시설
    FacilityType_Military = 1,   // 군사시설
    FacilityType_Obstacle = 2,   // 장애물
    FacilityType_Trap = 3,       // 함정
    FacilityType_Government = 4, // 내정시설
    FacilityType_Max = 5,
};

typedef int BuildType;
enum BuildTypeEnum
{
    BuildType_Camp = 0,          // 진, 요새, 성채
    BuildType_Tower = 1,         // 궁노, 연노로
    BuildType_CatapultTower = 2, // 투석대
    BuildType_DrumTower = 3,     // 태고대
    BuildType_BandTower = 4,     // 군악대
    BuildType_Golems = 5,        // 석병팔진
    BuildType_Wall = 6,          // 토루, 석벽
    BuildType_Fire = 7,          // 불씨, 화염종, 업화종
    BuildType_FireBall = 8,      // 화구, 화염구, 업화구
    BuildType_FireShip = 9,      // 화선
    BuildType_Max = 10,
};

/// <summary>병기</summary>
typedef int16 EquipmentId;
enum EquipmentIdEnum
{
    EquipmentId_Ken = 0,      // 검
    EquipmentId_Yari = 1,     // 창
    EquipmentId_Geki = 2,     // 극
    EquipmentId_Bow = 3,      // 노
    EquipmentId_Horse = 4,    // 군마
    EquipmentId_Shousha = 5,  // 충차
    EquipmentId_Seiran = 6,   // 정란
    EquipmentId_Touseki = 7,  // 투석
    EquipmentId_Mokujuu = 8,  // 목수
    EquipmentId_Souka = 9,    // 주가
    EquipmentId_Rousen = 0xa, // 누선
    EquipmentId_Toukan = 0xb, // 투함
    EquipmentId_Max = 12,

    EquipmentId_Sword = 0, // 검
    EquipmentId_Spear = 1, // 창
    EquipmentId_Pike = 2,  // 극

    // EquipmentId_Ram = 5, // 충차
    // EquipmentId_Tower = 6, // 정란
    // EquipmentId_Catapult = 7, // 투석
    // EquipmentId_Juggernaut = 8, // 목수
    // EquipmentId_Boat = 9, // 주가
    // EquipmentId_Ship = 0xa, // 누선
    // EquipmentId_Warship = 0xb, // 투함

    EquipmentId_WeaponFirst = EquipmentId_Sword,
    EquipmentId_WeaponLast = EquipmentId_Horse,
    EquipmentId_WeaponMax = EquipmentId_WeaponLast + 1,
    EquipmentId_SiegeFirst = EquipmentId_Shousha,
    EquipmentId_SiegeLast = EquipmentId_Mokujuu,
    EquipmentId_VesselFirst = EquipmentId_Souka,
    EquipmentId_VesselLast = EquipmentId_Toukan,
};

typedef int8 EquipmentType;
enum EquipmentTypeEnum
{
    EquipmentType_Spear = 0,           // 창
    EquipmentType_Pike = 1,            // 극
    EquipmentType_Bow = 2,             // 노
    EquipmentType_Horse = 3,           // 군마
    EquipmentType_PrimaryOrdnance = 4, // 직접 병기(충차, 목수)
    EquipmentType_SupportOrdnance = 5, // 간접 병기(정란, 투석)
    EquipmentType_Vessel = 6,          // 함선
    EquipmentType_Max = 7,
};

typedef int8 EquipmentStatType;
enum EquipmentStatTypeEnum
{
    EquipmentStatType_Attack = 0,   // 공격
    EquipmentStatType_Defense = 1,  // 방어
    EquipmentStatType_Movement = 2, // 이동
    EquipmentStatType_Max = 3,
};

/// <summary>병종</summary>
typedef int8 Heishu;
enum HeishuEnum
{
    Heishu_Yari = 0,    // 창병
    Heishu_Geki = 1,    // 극병
    Heishu_Bow = 2,     // 노병
    Heishu_Cavalry = 3, // 기병
    Heishu_Siege = 4,   // 병기
    Heishu_Navy = 5,    // 수군
    Heishu_Max = 6,

    Heishu_Spear = 0, // 창병
    Heishu_Pike = 1,  // 극병
};

/// <summary>작위</summary>
typedef int16 TitleId;
enum TitleIdEnum
{
    TitleId_Emperor = 0,               // 황제
    TitleId_King = 1,                  // 왕
    TitleId_HighLord = 2,              // 공
    TitleId_LordGrandMarshal = 3,      // 대사마
    TitleId_CommanderInChief = 4,      // 대장군
    TitleId_CommanderOfFivePosts = 5,  // 오관중랑장
    TitleId_CommanderOfRoyalGuard = 6, // 우림중랑장
    TitleId_Governor = 7,              // 주목
    TitleId_LtGovernor = 8,            // 주자사
    TitleId_None = 9,                  // 없음
    TitleId_Max = 10,

    TitleId_Regent = 1,       // 왕
    TitleId_Duke = 2,         // 공
    TitleId_Baron = 3,        // 대사마
    TitleId_GrandGeneral = 4, // 대장군
    TitleId_FieldMarshal = 5, // 오관중랑장
    TitleId_General = 6,      // 우림중랑장
};

/// <summary>관직</summary>
typedef int16 RankId;
enum RankIdEnum
{
    RankId_PrimeMinister = 0,         // 승상
    RankId_ChiefMinister = 1,         // 사공
    RankId_ChiefOfficer = 2,          // 태위
    RankId_SeniorMinister = 3,        // 사도
    RankId_Minister = 4,              // 대도독
    RankId_GuardCaptain = 5,          // 위장군
    RankId_HorseCaptain = 6,          // 표기장군
    RankId_Marshal = 7,               // 거기장군
    RankId_Chancellor = 8,            // 광록훈
    RankId_SubChancellor = 9,         // 대사농
    RankId_CourtOfficer = 0xa,        // 정위
    RankId_GuardOfficer = 0xb,        // 위위
    RankId_EOffConquest = 0xc,        // 정동장군
    RankId_SOffConquest = 0xd,        // 정남장군
    RankId_WOffConquest = 0xe,        // 정서장군
    RankId_NOffConquest = 0xf,        // 정북장군
    RankId_SecretaryGeneral = 0x10,   // 상서령
    RankId_ChiefSecretary = 0x11,     // 태복
    RankId_Undersecretary = 0x12,     // 태상
    RankId_ChiefAdministrator = 0x13, // 대홍려
    RankId_EOffSubjugation = 0x14,    // 진동장군
    RankId_SOffSubjugation = 0x15,    // 진남장군
    RankId_WOffSubjugation = 0x16,    // 진서장군
    RankId_NOffSubjugation = 0x17,    // 진북장군
    RankId_JnrMinister = 0x18,        // 중서령
    RankId_ChiefOfRecords = 0x19,     // 어사중승
    RankId_FinanceAdvisor = 0x1a,     // 집금오
    RankId_JnrPrefect = 0x1b,         // 소부
    RankId_EOffDefense = 0x1c,        // 안동장군
    RankId_SOffDefense = 0x1d,        // 안남장군
    RankId_WOffDefense = 0x1e,        // 안서장군
    RankId_NOffDefense = 0x1f,        // 안북장군
    RankId_SecurityChief = 0x20,      // 비서령
    RankId_Commandant = 0x21,         // 시중
    RankId_RecordsOfficer = 0x22,     // 유부장사
    RankId_Fellow = 0x23,             // 태학박사
    RankId_ECommander = 0x24,         // 좌장군
    RankId_WCommander = 0x25,         // 우장군
    RankId_ForeCommander = 0x26,      // 전장군
    RankId_RearCommander = 0x27,      // 후장군
    RankId_SnrAdvisor = 0x28,         // 알자복사
    RankId_CityOfficer = 0x29,        // 도위
    RankId_Attendant = 0x2a,          // 황문시랑
    RankId_RecordsSecretary = 0x2b,   // 태사령
    RankId_OffStrategy = 0x2c,        // 군사장군
    RankId_OffDefense = 0x2d,         // 안국장군
    RankId_OffPrisoners = 0x2e,       // 파로장군
    RankId_OffNegotiation = 0x2f,     // 토역장군
    RankId_SeniorSecretary = 0x30,    // 낭중
    RankId_Secretary = 0x31,          // 종사중랑
    RankId_JnrSecretary = 0x32,       // 장사
    RankId_Sima = 0x33,               // 사마
    RankId_ESubOfficer = 0x34,        // 평동장군
    RankId_SSubOfficer = 0x35,        // 평남장군
    RankId_WSubOfficer = 0x36,        // 평서장군
    RankId_NSubOfficer = 0x37,        // 평북장군
    RankId_Administrator = 0x38,      // 태악령
    RankId_TreasuryOfficer = 0x39,    // 대창령
    RankId_ArmoryOfficer = 0x3a,      // 무고령
    RankId_SnrGuard = 0x3b,           // 위사령
    RankId_Gatekeeper = 0x3c,         // 아문장군
    RankId_Guard = 0x3d,              // 호군
    RankId_Lieutenant = 0x3e,         // 편장군
    RankId_2ndLieutenant = 0x3f,      // 비장군
    RankId_SeniorOfficer = 0x40,      // 주부
    RankId_Negotiator = 0x41,         // 간의대부
    RankId_ChiefRetainer = 0x42,      // 시랑
    RankId_Retainer = 0x43,           // 중랑
    RankId_OfficerLoyalty = 0x44,     // 충의교위
    RankId_OfficerBelief = 0x45,      // 소신교위
    RankId_OfficerConfucian = 0x46,   // 유림교위
    RankId_OfficerSuggestion = 0x47,  // 건의교위
    RankId_ERetainer = 0x48,          // 좌복사
    RankId_WRetainer = 0x49,          // 우복사
    RankId_AgricAdvisor = 0x4a,       // 전농교위
    RankId_Vassal = 0x4b,             // 의랑
    RankId_OfficerComfort = 0x4c,     // 분위교위
    RankId_OfficerLongevity = 0x4d,   // 장수교위
    RankId_OfficerDefeat = 0x4e,      // 파적교위
    RankId_OfficerPrestige = 0x4f,    // 무위교위
    RankId_None = 0x50,               // 없음
    RankId_Max = 0x51,
};

typedef int RankType;
enum RankTypeEnum
{
    RankType_Special = 0,
    RankType_Military = 1,
    RankType_Civil = 2,
};

/// <summary>국호</summary>
typedef int16 KokugouId;
enum KokugouIdEnum
{
    KokugouId_Wei = 0,          // 위
    KokugouId_Wu = 1,           // 오
    KokugouId_Shu = 2,          // 촉
    KokugouId_Ji = 3,           // 진
    KokugouId_Cheng = 4,        // 성
    KokugouId_YellowTurban = 5, // 황건
    KokugouId_Han = 6,          // 한
    KokugouId_Xia = 7,          // 하
    KokugouId_Shang = 8,        // 상
    KokugouId_Zhou = 9,         // 주
    KokugouId_Qin = 0xa,        // 진
    KokugouId_Xin = 0xb,        // 신
    KokugouId_Yan = 0xc,        // 연
    KokugouId_Zhao = 0xd,       // 조
    KokugouId_Qi = 0xe,         // 제
    KokugouId_Ji2 = 0xf,        // 기
    KokugouId_Lu = 0x10,        // 노
    KokugouId_Cao = 0x11,       // 조
    KokugouId_Xue = 0x12,       // 설
    KokugouId_Xu = 0x13,        // 서
    KokugouId_Song = 0x14,      // 송
    KokugouId_Chen = 0x15,      // 진
    KokugouId_Su = 0x16,        // 소
    KokugouId_Han2 = 0x17,      // 한
    KokugouId_Gu = 0x18,        // 위
    KokugouId_Zheng = 0x19,     // 정
    KokugouId_Xu2 = 0x1a,       // 허
    KokugouId_Yu = 0x1b,        // 우
    KokugouId_Liang = 0x1c,     // 양
    KokugouId_Liang2 = 0x1d,    // 양
    KokugouId_Cai = 0x1e,       // 채
    KokugouId_Tang = 0x1f,      // 당
    KokugouId_Deng = 0x20,      // 등
    KokugouId_Shen = 0x21,      // 신
    KokugouId_Sui = 0x22,       // 수
    KokugouId_Chu = 0x23,       // 초
    KokugouId_Yue = 0x24,       // 월
    KokugouId_Wuwan = 0x25,     // 오환
    KokugouId_Qiang = 0x26,     // 강
    KokugouId_Shanyue = 0x27,   // 산월
    KokugouId_Nanman = 0x28,    // 남만
    KokugouId_Bandit = 0x29,    // 적
    KokugouId_CustomFirst = 0x2a,
    KokugouId_Max = KokugouId_CustomFirst + (ForceId_NormalLast - ForceId_NormalFirst + 1),
};

/// <summary>특기</summary>
typedef int16 SkillId;
enum SkillIdEnum
{
    SkillId_Hishou = 0,         // 비장
    SkillId_Tonsou = 1,         // 도주
    SkillId_Kyoukou = 2,        // 강행
    SkillId_Chouku = 3,         // 행군
    SkillId_Suishin = 4,        // 추진
    SkillId_Souda = 5,          // 조타
    SkillId_Touha = 6,          // 답파
    SkillId_Unpan = 7,          // 운반
    SkillId_Gedoku = 8,         // 해독
    SkillId_Soutou = 9,         // 소탕
    SkillId_Ifuu = 0xa,         // 위풍
    SkillId_Kouyou = 0xb,       // 앙양
    SkillId_Rensen = 0xc,       // 연전
    SkillId_Kyuushuu = 0xd,     // 급습
    SkillId_Kyoushuu = 0xe,     // 강습
    SkillId_Ransen = 0xf,       // 난전
    SkillId_Machibuse = 0x10,   // 매복
    SkillId_Koujou = 0x11,      // 공성
    SkillId_Kikaku = 0x12,      // 기각
    SkillId_Hobaku = 0x13,      // 포박
    SkillId_Seimyou = 0x14,     // 정묘
    SkillId_Goudatsu = 0x15,    // 강탈
    SkillId_Shinkou = 0x16,     // 심공
    SkillId_Kuchiku = 0x17,     // 구축
    SkillId_Shatei = 0x18,      // 사정
    SkillId_Hakuba = 0x19,      // 백마
    SkillId_Hosa = 0x1a,        // 보좌
    SkillId_Fukutsu = 0x1b,     // 불굴
    SkillId_Kongou = 0x1c,      // 금강
    SkillId_Teppeki = 0x1d,     // 철벽
    SkillId_Dohatsu = 0x1e,     // 노발
    SkillId_Toukou = 0x1f,      // 등갑
    SkillId_Kyouun = 0x20,      // 강운
    SkillId_Ketsuro = 0x21,     // 혈로
    SkillId_Soushou = 0x22,     // 창장
    SkillId_Gekishou = 0x23,    // 극장
    SkillId_Kyuushou = 0x24,    // 궁장
    SkillId_Kishou = 0x25,      // 기장
    SkillId_Suishou = 0x26,     // 수장
    SkillId_Yuushou = 0x27,     // 용장
    SkillId_Shinshou = 0x28,    // 신장
    SkillId_Toushin = 0x29,     // 투신
    SkillId_Soushin = 0x2a,     // 창신
    SkillId_Gekishin = 0x2b,    // 극신
    SkillId_Kyuushin = 0x2c,    // 궁신
    SkillId_Kishin = 0x2d,      // 기신
    SkillId_Koushin = 0x2e,     // 공신
    SkillId_Suijin = 0x2f,      // 수신
    SkillId_Haou = 0x30,        // 패왕
    SkillId_Shissou = 0x31,     // 질주
    SkillId_Shashu = 0x32,      // 사수
    SkillId_Mosa = 0x33,        // 맹장
    SkillId_Goei = 0x34,        // 호위
    SkillId_Kakou = 0x35,       // 화공
    SkillId_Gendoku = 0x36,     // 언독
    SkillId_Kiryaku = 0x37,     // 기략
    SkillId_Kikei = 0x38,       // 궤계
    SkillId_Kyojitsu = 0x39,    // 허실
    SkillId_Myoukei = 0x3a,     // 묘계
    SkillId_Hikei = 0x3b,       // 비책
    SkillId_Kanpa = 0x3c,       // 간파
    SkillId_Dousatsu = 0x3d,    // 통찰
    SkillId_Kashin = 0x3e,      // 화신
    SkillId_Shinsan = 0x3f,     // 신산
    SkillId_Hyakushutsu = 0x40, // 백출
    SkillId_Kibou = 0x41,       // 귀모
    SkillId_Renkan = 0x42,      // 연환
    SkillId_Shinbou = 0x43,     // 심모
    SkillId_Hankei = 0x44,      // 반계
    SkillId_Keikoku = 0x45,     // 경국
    SkillId_Youjyutsu = 0x46,   // 요술
    SkillId_Kimon = 0x47,       // 귀문
    SkillId_Kiritsu = 0x48,     // 규율
    SkillId_Chinchaku = 0x49,   // 침착
    SkillId_Meikyou = 0x4a,     // 명경
    SkillId_Gakusou = 0x4b,     // 주악
    SkillId_Shisou = 0x4c,      // 시상
    SkillId_Chikujou = 0x4d,    // 축성
    SkillId_Tonden = 0x4e,      // 둔전
    SkillId_Meisei = 0x4f,      // 명성
    SkillId_Nouri = 0x50,       // 능리
    SkillId_Hanshoku = 0x51,    // 번식
    SkillId_Hatsumei = 0x52,    // 발명
    SkillId_Zousen = 0x53,      // 조선
    SkillId_Shidou = 0x54,      // 지도
    SkillId_Ganriki = 0x55,     // 안력
    SkillId_Ronkyaku = 0x56,    // 논객
    SkillId_Fugou = 0x57,       // 부호
    SkillId_Beidou = 0x58,      // 미도
    SkillId_Chouzei = 0x59,     // 징세
    SkillId_Choushuu = 0x5a,    // 징수
    SkillId_Shinu = 0x5b,       // 친오
    SkillId_Shinkyou = 0x5c,    // 친강
    SkillId_Shinetsu = 0x5d,    // 친월
    SkillId_Shinban = 0x5e,     // 친만
    SkillId_Iatsu = 0x5f,       // 위압
    SkillId_Jinsei = 0x60,      // 인정
    SkillId_Fuusui = 0x61,      // 풍수
    SkillId_Kigan = 0x62,       // 기원
    SkillId_Naijo = 0x63,       // 내조
    SkillId_Max = 100,
};

typedef int8 SkillType;
enum SkillTypeEnum
{
    SkillType_March = 0,     // 행군
    SkillType_Attack = 1,    // 공격
    SkillType_Defense = 2,   // 방어
    SkillType_Strategy = 3,  // 계략
    SkillType_Support = 4,   // 보조
    SkillType_Domestics = 5, // 내정
    SkillType_Revenue = 6,   // 수입
    SkillType_Disasters = 7, // 재해
    SkillType_Ties = 8,      // 관계
    SkillType_Max = 9,
};

typedef uint32 SkillSynergyFlag;
typedef int SkillSynergy;
enum SkillSynergyEnum
{
    SkillSynergy_Yari = 0,
    SkillSynergy_Geki = 1,
    SkillSynergy_Bow = 2,
    SkillSynergy_Horse = 3,
    SkillSynergy_Shousha = 4,
    SkillSynergy_Seiran = 5,
    SkillSynergy_Navy = 6,
    SkillSynergy_Transport = 7,
    SkillSynergy_DeputyYari = 8,
    SkillSynergy_DeputyGeki = 9,
    SkillSynergy_DeputyBow = 10,
    SkillSynergy_DeputyHorse = 11,
    SkillSynergy_DeputyShousha = 12,
    SkillSynergy_DeputySeiran = 13,
    SkillSynergy_DeputyNavy = 14,
    SkillSynergy_DeputyTransport = 15,
    SkillSynergy_DeputyTier2 = 31,
};

typedef uint32 SkillDysergyFlag;
typedef int SkillDysergy;
enum SkillDysergyEnum
{
    SkillDysergy_DeputyYari = 0,
    SkillDysergy_DeputyGeki = 1,
    SkillDysergy_DeputyBow = 2,
    SkillDysergy_DeputyHorse = 3,
    SkillDysergy_DeputyShousha = 4,
    SkillDysergy_DeputySeiran = 5,
    SkillDysergy_DeputyNavy = 6,
    SkillDysergy_DeputyTransport = 7,
};

/// <summary>기교</summary>
typedef int16 TechId;
enum TechIdEnum
{
    TechId_Souheitanren = 0,       // 창병단련
    TechId_Hyouroushuugeki = 1,    // 병량습격
    TechId_Kisyuu = 2,             // 기습
    TechId_Seieisouhei = 3,        // 정예창병
    TechId_Gekiheitanren = 4,      // 극병단련
    TechId_Yatate = 5,             // 화살방패
    TechId_Ootate = 6,             // 큰방패
    TechId_Seieigekihei = 7,       // 정예극병
    TechId_Doheitanren = 8,        // 노병단련
    TechId_Ousya = 9,              // 응사
    TechId_Kyoudo = 0xa,           // 강노
    TechId_Seieidohei = 0xb,       // 정예노병
    TechId_Kiheitanren = 0xc,      // 기병단련
    TechId_Ryoubasansyutsu = 0xd,  // 양마산출
    TechId_Kisha = 0xe,            // 기사
    TechId_Seieikihei = 0xf,       // 정예기병
    TechId_Jukurenhei = 0x10,      // 숙련병
    TechId_Nanshokougun = 0x11,    // 난소행군
    TechId_Gunseikaikaku = 0x12,   // 군제개혁
    TechId_Untei = 0x13,           // 운제
    TechId_Shajikukyouka = 0x14,   // 차축강화
    TechId_Sekizoukenchiku = 0x15, // 석조건축
    TechId_Tousekikaihatsu = 0x16, // 투석개발
    TechId_Hekireki = 0x17,        // 벽력
    TechId_Kouheiikusei = 0x18,    // 공병육성
    TechId_Shisetsukyouka = 0x19,  // 시설강화
    TechId_Jouhekikyouka = 0x1a,   // 성벽강화
    TechId_Boueikyouka = 0x1b,     // 방어강화
    TechId_Mokujuukaihatsu = 0x1c, // 목수개발
    TechId_Shinkakei = 0x1d,       // 신화계
    TechId_Kayakurensei = 0x1e,    // 화약연성
    TechId_Bakuyakurensei = 0x1f,  // 폭약연성
    TechId_Mokugyuryuba = 0x20,    // 목우유마
    TechId_Koukankakuchou = 0x21,  // 항관확장
    TechId_Seireiseibi = 0x22,     // 법령정비
    TechId_Jinshinshouaku = 0x23,  // 인심장악
    TechId_Max = 36,
};

typedef int8 TechType;
enum TechTypeEnum
{
    TechType_Spears = 0,    // 창병
    TechType_Pikes = 1,     // 극병
    TechType_Bows = 2,      // 노병
    TechType_Cavalry = 3,   // 기병
    TechType_Command = 4,   // 연병
    TechType_Invention = 5, // 발명
    TechType_Defense = 6,   // 방어
    TechType_Fire = 7,      // 화공
    TechType_None = 8,      // 없음
    TechType_Max = 9,
};

/// <summary>전법</summary>
typedef int16 TacticId;
enum TacticIdEnum
{
    TacticId_Tsukidashi = 0,     // 돌출
    TacticId_Rasen = 1,          // 나선첨
    TacticId_Nidanduki = 2,      // 이단첨
    TacticId_Kumade = 3,         // 갈퀴
    TacticId_Yokonagi = 4,       // 횡치
    TacticId_Senpuu = 5,         // 선풍
    TacticId_Hiya = 6,           // 화시
    TacticId_Tsuranukiya = 7,    // 관시
    TacticId_Ransha = 8,         // 난사
    TacticId_Totsugeki = 9,      // 돌격
    TacticId_Toppa = 0xa,        // 돌파
    TacticId_Tosshin = 0xb,      // 돌진
    TacticId_S_Hiya = 0xc,       // 공성 화시
    TacticId_S_Hasai = 0xd,      // 공성 파쇄
    TacticId_S_Housha = 0xe,     // 공성 방사
    TacticId_S_Touseki = 0xf,    // 공성 투석
    TacticId_N_Hiya = 0x10,      // 함선 화시
    TacticId_N_Gekitotsu = 0x11, // 함선 격돌
    TacticId_N_Touseki = 0x12,   // 함선 투석
    TacticId_Max = 32,
};

typedef int8 TacticTargetType;
enum TacticTargetTypeEnum
{
    TacticTargetType_WeaponUnit = 0, // 부대
    TacticTargetType_SiegeUnit = 1,  // 공성
    TacticTargetType_VesselUnit = 2, // 함선
    TacticTargetType_Building = 3,   // 건물
    TacticTargetType_Max = 4,
};

typedef int TacticType;
enum TacticTypeEnum
{
    TacticType_Tsukidashi = 0,  // 돌출
    TacticType_Rasen = 1,       // 나선첨
    TacticType_Nidanduki = 2,   // 이단첨
    TacticType_Kumade = 3,      // 갈퀴
    TacticType_Yokonagi = 4,    // 횡치
    TacticType_Senpuu = 5,      // 선풍
    TacticType_Hiya = 6,        // 화시
    TacticType_Tsuranukiya = 7, // 관시
    TacticType_Ransha = 8,      // 난사
    TacticType_Totsugeki = 9,   // 돌격
    TacticType_Toppa = 0xa,     // 돌파
    TacticType_Tosshin = 0xb,   // 돌진
    TacticType_Hasai = 0xc,     // 파쇄
    TacticType_Housha = 0xd,    // 방사
    TacticType_Touseki = 0xe,   // 투석
    TacticType_Gekitotsu = 0xf, // 격돌
};

/// <summary>계략</summary>
typedef int16 StrategyId;
enum StrategyIdEnum
{
    StrategyId_Kakei = 0,      // 화계
    StrategyId_Shouka = 1,     // 소화
    StrategyId_Gihou = 2,      // 위보
    StrategyId_Kakuran = 3,    // 교란
    StrategyId_Chinsei = 4,    // 진정
    StrategyId_Fukuhei = 5,    // 복병
    StrategyId_Doushiuchi = 6, // 동토
    StrategyId_Yojutsu = 7,    // 요술
    StrategyId_Rakurai = 8,    // 낙뢰
    StrategyId_Max = 9,

    StrategyId_Fire = 0,
    StrategyId_Lingtning = 8,
};

/// <summary>지형</summary>
typedef int8 TerrainId;
enum TerrainIdEnum
{
    TerrainId_Grassland = 0,   // 초원
    TerrainId_Earth = 1,       // 땅
    TerrainId_Sand = 2,        // 모래
    TerrainId_Wetland = 3,     // 습지 Swamp
    TerrainId_Poison = 4,      // 독천
    TerrainId_Forest = 5,      // 숲
    TerrainId_Stream = 6,      // 내 River
    TerrainId_River = 7,       // 강
    TerrainId_Sea = 8,         // 바다
    TerrainId_Wasteland = 9,   // 황야
    TerrainId_Road = 0xa,      // 대로
    TerrainId_Cliffroad = 0xb, // 벼랑 Plankway
    TerrainId_Bridge = 0xc,    // 다리 Crossing
    TerrainId_Ford = 0xd,      // 여울
    TerrainId_Shore = 0xe,     // 물가
    TerrainId_Cliff = 0xf,     // 절벽
    TerrainId_City = 0x10,     // 도시
    TerrainId_Port = 0x11,     // 항구 Harbor
    TerrainId_Gate = 0x12,     // 관문 Barrier
    TerrainId_Shortcut = 0x13, // 샛길
    TerrainId_Max = 0x20,
};

typedef uint8 TerrainTypeFlag;
typedef int TerrainType;
enum TerrainTypeEnum
{
    TerrainType_Water = 0,
    TerrainType_Firable = 1,
    TerrainType_Nanshokougun = 2,
};

typedef int RouteType;
enum RouteTypeEnum
{
    RouteType_Normal = 0,    // 일반
    RouteType_Cliffroad = 1, // 벼랑길
    RouteType_Shortcut = 2,  // 샛길
    RouteType_Sea = 3,       // 강, 바다
    RouteType_Ford = 4,      // 여울
    RouteType_Poison = 5,    // 독천
    RouteType_Max = 6,

    RouteType_River = 3,
};

typedef int16 KanjiId;
enum KanjiIdEnum
{
    KanjiId_Max = 400,
};

typedef uint8 KanjiTypeFlag;
typedef int KanjiType;
enum KanjiTypeEnum
{
    KanjiType_Sei = 0, // 성
    KanjiType_Mei = 1, // 명
    KanjiType_2 = 2,
    KanjiType_3 = 3,
    KanjiType_4 = 4,
};

/// <summary>능력</summary>
typedef int16 AbilityId;
enum AbilityIdEnum
{
    AbilityId_BaseStatFirst = 0,
    AbilityId_BaseStatLast = 0xe,
    AbilityId_HeishuTekiseiFirst = 0xf,
    AbilityId_HeishuTekiseiLast = 0x1a,
    AbilityId_SkillFirst = 0x1b,
    AbilityId_SkillLast = 0x2f,
    AbilityId_HiddenSkillFirst = 0x30,
    AbilityId_HiddenSkillLast = 0x61,
    AbilityId_Max = 0x62,
};

typedef int8 AbilityType;
enum AbilityTypeEnum
{
    AbilityType_BaseStat = 0,
    AbilityType_HeishuTekisei = 1,
    AbilityType_Skill = 2,
    AbilityType_Max = 3,
};

typedef int8 AbilityTrainigLimit;
enum AbilityTrainigLimitEnum
{
    AbilityTrainigLimit_None = 0,
    AbilityTrainigLimit_1 = 1,
    AbilityTrainigLimit_3 = 2,
    AbilityTrainigLimit_5 = 3,
    AbilityTrainigLimit_Max = 4,
};

typedef int8 AbilityStatType;
enum AbilityStatTypeEnum
{
    AbilityStatType_Strength = 0,
    AbilityStatType_Leadership = 1,
    AbilityStatType_Politics = 2,
    AbilityStatType_Intelligence = 3,
    AbilityStatType_Max = 4,
};

/// <summary>건물</summary>
typedef int16 BuildingId;
enum BuildingIdEnum
{
    BuildingId_Max = 0x4000,
    BuildingId_CityFirst = 0,
    BuildingId_CityLast = BuildingId_CityFirst + CityId_Max - 1,
    BuildingId_GateFirst = BuildingId_CityLast + 1,
    BuildingId_GateLast = BuildingId_GateFirst + GateId_Max - 1,
    BuildingId_PortFirst = BuildingId_GateLast + 1,
    BuildingId_PortLast = BuildingId_PortFirst + PortId_Max - 1,
    BuildingId_KyotenFirst = BuildingId_CityFirst,
    BuildingId_KyotenLast = BuildingId_PortLast,
    BuildingId_KyotenMax = BuildingId_KyotenLast + 1,
    BuildingId_DestructibleFirst = BuildingId_KyotenLast + 1,
    BuildingId_DestructibleLast = BuildingId_Max - 1,
};

/// <summary>부대</summary>
typedef int16 UnitId;
enum UnitIdEnum
{
    UnitId_Max = 1000,
};

typedef int8 UnitType;
enum UnitTypeEnum
{
    UnitType_Combat = 0,    // 전투
    UnitType_Transport = 1, // 수송
    UnitType_Max = 2,
};

typedef int8 UnitStatus;
enum UnitStatusEnum
{
    UnitStatus_Normal = 0,   // 통상
    UnitStatus_Konran = 1,   // 혼란
    UnitStatus_Gihou = 2,    // 위보
    UnitStatus_Bousou = 3,   // 폭주
    UnitStatus_Ashidome = 4, // 저지
    UnitStatus_Yuuin = 5,    // 유인
    UnitStatus_Kaihi = 6,    // 회피
    UnitStatus_Max = 7,
};

/// <summary>부대 임무</summary>
typedef int8 UnitOrderId;
enum UnitOrderIdEnum
{
    UnitOrderId_Wait = 0,       // 대기
    UnitOrderId_Move = 1,       // 이동
    UnitOrderId_Build = 2,      // 설치
    UnitOrderId_Attack = 3,     // 공격
    UnitOrderId_Retreat = 4,    // 퇴각
    UnitOrderId_Expel = 5,      // 물림
    UnitOrderId_Escort = 6,     // 호위
    UnitOrderId_Siege = 7,      // 공성
    UnitOrderId_Repair = 8,     // 수복
    UnitOrderId_Subjugate = 9,  // 정복
    UnitOrderId_Supply = 0xa,   // 보급
    UnitOrderId_ComBuild = 0xb, // 방어 시설 설치
    UnitOrderId_None = 0xc,     // 없음
    UnitOrderId_Max = 0xd,
};

typedef int8 UnitOrderTargetType;
enum UnitOrderTargetTypeEnum
{
    UnitOrderTargetType_Building = 0, // 거점
    UnitOrderTargetType_Unit = 1,     // 부대
    UnitOrderTargetType_Pos = 2,      // 좌표
    UnitOrderTargetType_Person = 3,   // 무장
    UnitOrderTargetType_Max = 4,
};

typedef uint32 UnitStateFlag;
typedef int UnitState;
enum UnitStateEnum
{
    UnitState_ActionDone = 0, // 행동완료
    UnitState_1 = 1,
    UnitState_Alerted = 2, // 공격알림
    UnitState_3 = 3,
    UnitState_4 = 4,
    UnitState_5 = 5,
    UnitState_Tomari = 6, // 수송 후 머묾
};

typedef int8 UnitStatType;
enum UnitStatTypeEnum
{
    UnitStatType_Leadership = 0,   // 통솔
    UnitStatType_Strength = 1,     // 무력
    UnitStatType_Intelligence = 2, // 지력
    UnitStatType_Politics = 3,     // 정치
    UnitStatType_Charisma = 4,     // 매력
    UnitStatType_Attack = 5,       // 공격
    UnitStatType_Defense = 6,      // 방어
    UnitStatType_Build = 7,        // 건설
    UnitStatType_Movement = 8,     // 이동
    UnitStatType_Max = 9,
};

typedef int UnitCommandId;
enum UnitCommandIdEnum
{
    UnitCommandId_Attack = 0,   // 1 공격
    UnitCommandId_1 = 1,        // 2
    UnitCommandId_Supply = 2,   // 4 보급
    UnitCommandId_Duel = 3,     // 8 일기
    UnitCommandId_Repair = 4,   // 0x10 보수
    UnitCommandId_Surround = 5, // 0x20 일제
    UnitCommandId_6 = 6,        // 0x40
    UnitCommandId_7 = 7,        // 0x80
    UnitCommandId_Build = 8,    // 0x100 건설 가능
    UnitCommandId_Max = UnitCommandId_Build + BuildType_Max,
};

typedef int UnitActionType;
enum UnitActionTypeEnum
{
    UnitActionType_Move = 0,     // 이동
    UnitActionType_Attack = 1,   // 공격
    UnitActionType_Surround = 2, // 일제
    UnitActionType_Duel = 3,     // 일기
    UnitActionType_Tactic = 4,   // 전법
    UnitActionType_Strategy = 5, // 계략
    UnitActionType_Build = 6,    // 건설
    UnitActionType_Repair = 7,   // 보수
};

typedef int MovementDamageType;
enum MovementDamageTypeEnum
{
    MovementDamageType_None = 0,
    MovementDamageType_Poison = 1,
    MovementDamageType_Cliffroad = 2,
    MovementDamageType_Fire = 3,
};

typedef int DamageType;
enum DamageTypeEnum
{
    DamageType_Normal = 0,        // 일반
    DamageType_Counter = 1,       // 공격 반격
    DamageType_TacticCounter = 2, // 전법 반격
};

typedef int CriticalType;
enum CriticalTypeEnum
{
    CriticalType_Auto = 0, // 계산
    CriticalType_Hit = 1,  // 성공
    CriticalType_Miss = 2, // 실패
};

typedef int AttackType;
enum AttackTypeEnum
{
    AttackType_Normal = 0,     // 일반
    AttackType_Fukuhei = 1,    // 복병
    AttackType_Doushiuchi = 2, // 동토
    AttackType_Assist = 3,     // 지원
    AttackType_Rensen = 4,     // 연전
};

typedef int TrapTriggerReason;
enum TrapTriggerReasonEnum
{
    TrapTriggerReason_Attack = 0,     // 화시, 방사
    TrapTriggerReason_Strategy = 1,   // 화계, 낙뢰
    TrapTriggerReason_CollisionA = 2, // 돌출, 이단첨, 격돌
    TrapTriggerReason_CollisionB = 3, // 돌격, 돌진
};

typedef int ExpType;
enum ExpTypeEnum
{
    Exp_AttackCrticial = 0, // 공격
    Exp_Attack = 1,
    Exp_2 = 2,
    Exp_3 = 3,
    Exp_SurroundCritical = 4, // 일제
    Exp_Surround = 5,
    Exp_TsukidashiCritical = 6, // 돌출
    Exp_Tsukidashi = 7,
    Exp_TsukidashiMiss = 8,
    Exp_RasenCritical = 9, // 나선첨
    Exp_Rasen = 0xa,
    Exp_RasenMiss = 0xb,
    Exp_NidandukiCritical = 0xc, // 이단첨
    Exp_Nidanduki = 0xd,
    Exp_NidandukiMiss = 0xe,
    Exp_KumadeCritical = 0xf, // 갈퀴
    Exp_Kumade = 0x10,
    Exp_KumadeMiss = 0x11,
    Exp_YokonagiCritical = 0x12, // 횡치
    Exp_Yokonagi = 0x13,
    Exp_YokonagiMiss = 0x14,
    Exp_SenpuuCritical = 0x15, // 선풍
    Exp_Senpuu = 0x16,
    Exp_SenpuuMiss = 0x17,
    Exp_HiyaCritical = 0x18, // 화시
    Exp_Hiya = 0x19,
    Exp_HiyaMiss = 0x1a,
    Exp_TsuranukiyaCritical = 0x1b, // 관시
    Exp_Tsuranukiya = 0x1c,
    Exp_TsuranukiyaMiss = 0x1d,
    Exp_RanshaCritical = 0x1e, // 난사
    Exp_Ransha = 0x1f,
    Exp_RanshaMiss = 0x20,
    Exp_TotsugekiCritical = 0x21, // 돌격
    Exp_Totsugeki = 0x22,
    Exp_TotsugekiMiss = 0x23,
    Exp_ToppaCritical = 0x24, // 돌파
    Exp_Toppa = 0x25,
    Exp_ToppaMiss = 0x26,
    Exp_TosshinCritical = 0x27, // 돌진
    Exp_Tosshin = 0x28,
    Exp_TosshinMiss = 0x29,
    Exp_HasaiCritical = 0x2a, // 파쇄
    Exp_Hasai = 0x2b,
    Exp_HasaiMiss = 0x2c,
    Exp_HoushaCritical = 0x2d, // 방사
    Exp_Housha = 0x2e,
    Exp_HoushaMiss = 0x2f,
    Exp_TousekiCritical = 0x30, // 투석
    Exp_Touseki = 0x31,
    Exp_TousekiMiss = 0x32,
    Exp_GekitotsuCritical = 0x33, // 격돌
    Exp_Gekitotsu = 0x34,
    Exp_GekitotsuMiss = 0x35,
    Exp_KakeiCritical = 0x36, // 화계
    Exp_Kakei = 0x37,
    Exp_KakeiMiss = 0x38,
    Exp_ShoukaCritical = 0x39, // 소화
    Exp_Shouka = 0x3a,
    Exp_ShoukaMiss = 0x3b,
    Exp_GihouCritical = 0x3c, // 위보
    Exp_Gihou = 0x3d,
    Exp_GihouMiss = 0x3e,
    Exp_KakuranCritical = 0x3f, // 교란
    Exp_Kakuran = 0x40,
    Exp_KakuranMiss = 0x41,
    Exp_ChinseiCritical = 0x42, // 진정
    Exp_Chinsei = 0x43,
    Exp_ChinseiMiss = 0x44,
    Exp_FukuheiCritical = 0x45, // 복병
    Exp_Fukuhei = 0x46,
    Exp_FukuheiMiss = 0x47,
    Exp_DoushiuchiCritical = 0x48, // 동토
    Exp_Doushiuchi = 0x49,
    Exp_DoushiuchiMiss = 0x4a,
    Exp_YojutsuCritical = 0x4b, // 요술
    Exp_Yojutsu = 0x4c,
    Exp_YojutsuMiss = 0x4d,
    Exp_RakuraiCritical = 0x4e, // 낙뢰
    Exp_Rakurai = 0x4f,
    Exp_RakuraiMiss = 0x50,
    Exp_BuildTrap = 0x51,     // 함정 설치
    Exp_RepairTrap = 0x52,    // 함정 보수
    Exp_CompleteTrap = 0x53,  // 함정 완성(함정은 보통 한 번에 완성하기 때문에 안쓰임)
    Exp_Build = 0x54,         // 시설 설치
    Exp_Repair = 0x55,        // 시설 보수
    Exp_Complete = 0x56,      // 시설 완성
    Exp_TrapAttack = 0x57,    // 함정 화시, 방사
    Exp_TrapStrategy = 0x58,  // 함정 화계
    Exp_TrapCollision = 0x59, // 함정 유도
    Exp_5A = 0x5a,
    Exp_Assist = 0x5b, // 지원 공격
    Exp_5C = 0x5c,
    Exp_Attacked = 0x5d,       // 공격 당함
    Exp_Surrounded = 0x5e,     // 일제 당함
    Exp_TacticAttacked = 0x5f, // 전법 당함
    Exp_Supply = 0x60,         // 보급
    Exp_Max = 0x61,
};

typedef int16 CustomPersonId;
enum CustomPersonIdEnum
{
    CustomPersonId_Max = PersonId_CustomLast - PersonId_CustomFirst + 1,
};

typedef int16 CustomItemId;
enum CustomItemIdEnum
{
    CustomItemId_Max = ItemId_CustomLast - ItemId_CustomFirst + 1,
};

typedef int LocationId;
enum LocationIdEnum
{
    LocationId_CityFirst = 0,
    LocationId_CityLast = LocationId_CityFirst + CityId_Max - 1,
    LocationId_GateFirst = LocationId_CityLast + 1,
    LocationId_GateLast = LocationId_GateFirst + GateId_Max - 1,
    LocationId_PortFirst = LocationId_GateLast + 1,
    LocationId_PortLast = LocationId_PortFirst + PortId_Max - 1,
    LocationId_BuildingFirst = LocationId_CityFirst,
    LocationId_BuildingLast = LocationId_PortLast,
    LocationId_UnitFirst = LocationId_BuildingLast + 1,
    LocationId_UnitLast = LocationId_UnitFirst + UnitId_Max,
    LocationId_Max = LocationId_UnitLast + 1,
};

typedef int8 Direction;
enum DirectionEnum
{
    Direction_None = -1,
    Direction_UpLeft = 0,
    Direction_Up = 1,
    Direction_UpRight = 2,
    Direction_DownLeft = 3,
    Direction_Down = 4,
    Direction_DownRight = 5,
    Direction_Max = 6,
};

typedef int8 ObstacleType;
enum ObstacleTypeEnum
{
    ObstacleType_None = 0,     // 없음
    ObstacleType_Levee = 1,    // 제방
    ObstacleType_Rockfall = 2, // 낙석
    ObstacleType_Max = 3,
};

typedef int16 AreaId;
enum AreaIdEnum
{
    AreaId_KyotenFirst = BuildingId_KyotenFirst,
    AreaId_KyotenLast = BuildingId_KyotenLast,
    AreaId_Max = 93,
};

typedef int8 WeatherType;
enum WeatherTypeEnum
{
    WeatherType_Sunny = 0,
    WeatherType_Foggy = 1,
    WeatherType_Rainy = 2,
    WeatherType_Snowy = 3,
};

typedef int8 WindSpeed;
enum WindSpeedEnum
{
    WindSpeed_Calm = 0,
    WindSpeed_Light = 1,
    WindSpeed_Strong = 2,
};

/// <summary>화제</summary>
typedef int8 Wadai;
enum WadaiEnum
{
    Wadai_Fact = 0,  // 고사
    Wadai_Logic = 1, // 도리
    Wadai_Time = 2,  // 시절
    Wadai_Max = 3,
};

/// <summary>화술</summary>
typedef int8 Wajutsu; // Guile
enum WajutsuEnum
{
    Wajutsu_Daikatsu = 0, // 대갈
    Wajutsu_Kiben = 1,    // 궤변
    Wajutsu_Mushi = 2,    // 무시
    Wajutsu_Chinsei = 3,  // 진정
    Wajutsu_Gyakujou = 4, // 흥분
    Wajutsu_Max = 5,

    Wajutsu_Bellow = 0,
    Wajutsu_Sophistry = 1,
    Wajutsu_Ignore = 2,
    Wajutsu_Settle = 3,
    Wajutsu_Frenzy = 4,
};

/// <summary>패</summary>
typedef int8 DebateCard;
enum DebateCardEnum
{
    DebateCard_Rethink = 0,    // 재고 Saikou
    DebateCard_Fact1 = 1,      // 고사소
    DebateCard_Fact2 = 2,      // 고사중
    DebateCard_Fact3 = 3,      // 고사대
    DebateCard_Logic1 = 4,     // 도리소
    DebateCard_Logic2 = 5,     // 도리중
    DebateCard_Logic3 = 6,     // 도리대
    DebateCard_Time1 = 7,      // 시절소
    DebateCard_Time2 = 8,      // 시절중
    DebateCard_Time3 = 9,      // 시절대
    DebateCard_Daikatsu = 0xa, // 대갈
    DebateCard_Kiben = 0xb,    // 궤변
    DebateCard_Mushi = 0xc,    // 무시
    DebateCard_Chinsei = 0xd,  // 진정
    DebateCard_Gyakujou = 0xe, // 흥분
    DebateCard_Max = 0xf,

    DebateCard_Renew = 0,
    DebateCard_Bellow = 0xa,
    DebateCard_Sophistry = 0xb,
    DebateCard_Ignore = 0xc,
    DebateCard_Settle = 0xd,
    DebateCard_Frenzy = 0xe,
};

/// <summary>방침</summary>
typedef int DuelStance;
enum DuelStanceEnum
{
    DuelStance_Attack = 0,  // 공격중시
    DuelStance_Defense = 1, // 방어중시
    DuelStance_Spirit = 2,  // 투지중시
    DuelStance_Fury = 3,    // 일발중시
    DuelStance_Max = 4,

    DuelStance_Kougeki = 0,
    DuelStance_Bougyo = 1,
    DuelStance_Kiryoku = 2,
    DuelStance_Ippatsu = 3,
};

/// <summary>포로 처우</summary>
typedef int8 HoryoShoguu;
enum HoryoShoguuEnum
{
    HoryoShoguu_Touyou = 0,   // 등용
    HoryoShoguu_Hobaku = 1,   // 포로
    HoryoShoguu_Kaihou = 2,   // 해방
    HoryoShoguu_Shodan = 3,   // 처단
    HoryoShoguu_Unjudged = 4, // 플레이어가 아직 선택하지 않음
    HoryoShoguu_Escaped = 5,  // 탈출
};

/// <summary>등용 종류</summary>
typedef int TouyouType;
enum TouyouTypeEnum
{
    TouyouType_Normal = 0,              // 일반
    TouyouType_HoryouShoguu = 1,        // 포로 처우
    TouyouType_HoryouShoguu_Ruined = 2, // 포로 처우(세력 멸망)
};

typedef int PersonForceChangeReason;
enum PersonForceChangeReasonEnum
{
    PersonForceChangeReason_0,
    PersonForceChangeReason_Surrendered = 1, // 항복(병합)
    PersonForceChangeReason_Employed = 2,    // 등용
    PersonForceChangeReason_Followed = 3,    // 거병, 반란 참여
};

typedef int PersonDistrictChangeReason;
enum PersonDistrictChangeReasonEnum
{
    PersonDistrictChangeReason_0 = 0,
    PersonDistrictChangeReason_Employed = 1, // 등용
};

typedef int BuildingDistrictChangeReason;
enum BuildingDistrictChangeReasonEnum
{
    BuildingDistrictChangeReason_0 = 0,
    BuildingDistrictChangeReason_1 = 1,
    BuildingDistrictChangeReason_Surrendered = 2, // 항복(병합)
    BuildingDistrictChangeReason_Event = 3,       // 이벤트
    BuildingDistrictChangeReason_Edited = 4,      // 재편
};

typedef int OrderCancelReason;
enum OrderCancelReasonEnum
{
    // Person
    OrderCancelReason_PersonDies = 0,            // Person* 사망
    OrderCancelReason_PersonCaptured = 1,        // Person* 붙잡힘
    OrderCancelReason_PersonForceChanges = 2,    // Person* 세력 바뀜
    OrderCancelReason_PersonDistrictChanges = 3, // Person* 군단 바뀜
    OrderCancelReason_PersonReleased = 4,        // Person* 해방됨(탈출 포함)
    OrderCancelReason_PersonZaiya = 5,           // Person* 재야가 됨
    OrderCancelReason_PersonSucceeded = 6,       // Person* 후계
    OrderCancelReason_PersonEmployed = 7,        // Person* 등용됨
    OrderCancelReason_PersonTaishuDismissed = 8, // Person* 태수 해제됨
                                                 // Building
    OrderCancelReason_BuildingForceChanged = 9,      // Building* 세력 바뀜
    OrderCancelReason_BuildingDistrictChanged = 0xa, // Building* 군단 바뀜
    OrderCancelReason_B = 0xb,                       // ?
    OrderCancelReason_BuildingGovDestroys = 0xc,     // Building* 내정시설 파괴
    OrderCancelReason_BuildingAnnihilated = 0xd,     // Building* 재해로 병력 전멸함
    OrderCancelReason_BuildingTaishuDismissed = 0xe, // Building* 태수 해제됨
                                                     // Force
    OrderCancelReason_ForceRuins = 0xf,      // Force* 멸망
    OrderCancelReason_ForceAlliance = 0x10,  // Force*, Force* 동맹
    OrderCancelReason_ForceDiscard = 0x11,   // Force*, Force* 파기
    OrderCancelReason_ForceCeasefire = 0x12, // Force*, Force* 정전
    OrderCancelReason_ForceReinforce = 0x13, // Force*, Force* 원군요청
    OrderCancelReason_14 = 0x14,             // ?
                                 // Person
    OrderCancelReason_PersonForceChanged = 0x15,    // Person* 세력 바뀜
    OrderCancelReason_PersonDistrictChanged = 0x16, // Person* 군단 바뀜
};

typedef int OrderError;
enum OrderErrorEnum
{
    OrderError_Success = 0,
    OrderError_InvalidKyoten = 1,
    OrderError_NotEnoughActionPoints = 2, // 행동력 부족
    OrderError_NotEnoughGold = 3,         // 금 부족
    OrderError_NotEnoughBushou = 4,       // 무장 부족
};

/// <summary>외교 명령 결과</summary>
typedef int DiplomacyResult;
enum DiplomacyResultEnum
{
    DiplomacyResult_Success = 0,
    DiplomacyResult_Debate = 1,
    DiplomacyResult_Failure = 2,
};

/// <summary>원군 요청 결과</summary>
typedef int ReinforceError;
enum ReinforceErrorEnum
{
    ReinforceError_Success = 0,
    ReinforceError_NotEnoughBushou = 1,  // 무장 없음
    ReinforceError_NotEnoughTroops = 2,  // 병력 부족
    ReinforceError_NotEnoughFood = 3,    // 병량 부족
    ReinforceError_NotEnoughWeapons = 4, // 병기 부족
    ReinforceError_NotEnemy = 5,         // 대상 세력과 목표 세력이 적이 아님
};

/// <summary>계략 명령 결과</summary>
typedef int StrategyResult;
enum StrategyResultEnum
{
    StrategyResult_Success = 0,
    StrategyResult_Detected = 1,
    StrategyResult_Failure = 2,
    StrategyResult_Captured = 3,
};

typedef int AIOrderId;
enum AIOrderIdEnum
{
    AIOrderId_None = 0,
    AIOrderId_Develop = 1,           // 개발
    AIOrderId_Recruit = 2,           // 징병
    AIOrderId_Produce = 3,           // 생산
    AIOrderId_Patrol = 4,            // 순찰
    AIOrderId_Merchant = 5,          // 거래
    AIOrderId_Drill = 6,             // 훈련
    AIOrderId_Defense = 7,           // 방어
    AIOrderId_Attack = 8,            // 공격
    AIOrderId_Build = 9,             // 설치(군사시설, 함정)
    AIOrderId_Support = 0xa,         // 지원
    AIOrderId_Transport = 0xb,       // 수송
    AIOrderId_Move = 0xc,            // 이동
    AIOrderId_Summon = 0xd,          // 소환
    AIOrderId_Search = 0xe,          // 인재탐색
    AIOrderId_Employ = 0xf,          // 무장등용
    AIOrderId_Bonus = 0x10,          // 포상
    AIOrderId_Disrupt = 0x11,        // 이호경식
    AIOrderId_Collaborate = 0x12,    // 구호탄랑
    AIOrderId_Rumor = 0x13,          // 유언비어
    AIOrderId_EmployEnemy = 0x14,    // 적 무장 등용
    AIOrderId_Destroy = 0x15,        // 철거
    AIOrderId_Strategy = 0x16,       // 계략(이호경식, 구호탄랑, 유언비어)
    AIOrderId_SearchMax = 0x17,      // 최소 인재탐색
    AIOrderId_EmployMax = 0x18,      // 최소 무장등용
    AIOrderId_EmployEnemyMax = 0x19, // 최소 적 무장등용
    AIOrderId_MerchantExtra = 0x1a,  // 거래
    AIOrderId_Merge = 0x1b,          // 흡수합병
    AIOrderId_Max = 0x1c,
};

typedef int OpinionAIOrderId;
enum OpinionAIOrderIdEnum
{
    OpinionAIOrderId_Develop = 0,
    OpinionAIOrderId_Recruit = 1,
    OpinionAIOrderId_Produce = 2,
    OpinionAIOrderId_Patrol = 3,
    OpinionAIOrderId_Drill = 4,
    OpinionAIOrderId_Deploy = 5,
    OpinionAIOrderId_Search = 6,
    OpinionAIOrderId_Employ = 7,
    OpinionAIOrderId_Donate = 8,
    OpinionAIOrderId_Alliance = 9,
    OpinionAIOrderId_Discard = 0xa,
    OpinionAIOrderId_Ceasefire = 0xb,
    OpinionAIOrderId_Annex = 0xc,
    OpinionAIOrderId_Exchange = 0xd,
    OpinionAIOrderId_Reinforce = 0xe,
    OpinionAIOrderId_Disrupt = 0xf,
    OpinionAIOrderId_Collaborate = 0x10,
    OpinionAIOrderId_Rumor = 0x11,
    OpinionAIOrderId_Strategist = 0x12,
    OpinionAIOrderId_Destroy = 0x13,
    OpinionAIOrderId_ComDeploy = 0x14,
};

/// <summary>출진 종류</summary>
typedef int DeployType;
enum DeployTypeEnum
{
    DeployType_None = 0,
    DeployType_Attack = 1,    // 공격
    DeployType_Defense = 2,   // 방어
    DeployType_Transport = 3, // 수송
    DeployType_Build = 4,     // 건설
};

typedef int FloatingDamageType;
enum FloatingDamageTypeEnum
{
    FloatingDamageType_HP = 0,
    FloatingDamageType_Troops = 1,
    FloatingDamageType_Energy = 2,
    FloatingDamageType_Gold = 3,
    FloatingDamageType_Food = 4,
    FloatingDamageType_TechPoint = 5,
    FloatingDamageType_PublicOrder = 6,
    FloatingDamageType_Equipment = 7,
};

typedef int PingType;
enum PingTypeEnum
{
    PingType_Repeat = 0,
    PingType_Star = 1,
};

typedef int AttackAnimType;
enum AttackAnimTypeEnum
{
    AttackAnim_Normal = 0,  // 일반
    AttackAnim_Ousya = 1,   // 응사
    AttackAnim_Rensen = 2,  // 연전
    AttackAnim_Fukuhei = 3, // 복병
    AttackAnim_Assist = 4,  // 지원
};

typedef int EffectAnimType;
enum EffectAnimTypeEnum
{
    EffectAnim_ArrowW = 0,    // 활 공격
    EffectAnim_ArrowR = 1,    // 화시
    EffectAnim_ArrowG = 2,    // 관시
    EffectAnim_ArrowY = 3,    // 난사
    EffectAnim_TechPoint = 4, // 기교
    EffectAnim_Rock1 = 5,
    EffectAnim_Rock2 = 6,
    EffectAnim_Rock3 = 7,
    EffectAnim_Rock4 = 8,
    EffectAnim_FireLv1 = 9,
    EffectAnim_FireLv2 = 10,
    EffectAnim_FireLv3 = 11,
};

typedef int EffectId;
enum EffectIdEnum
{
    EffectId_Spring = 0,    // 봄
    EffectId_Summer = 1,    // 여름
    EffectId_Autumn = 2,    // 가을
    EffectId_Winter = 3,    // 겨울
    EffectId_Birds = 4,     // 새
    EffectId_Ekibyou = 5,   // 역병
    EffectId_Inago = 6,     // 메뚜기
    EffectId_Housaku = 7,   // 풍작
    EffectId_008 = 8,       // 물결
    EffectId_009 = 9,       // 물결
    EffectId_010 = 0xa,     // 물튐
    EffectId_011 = 0xb,     // 물 파동
    EffectId_012 = 0xc,     // 낙석
    EffectId_013 = 0xd,     // 불
    EffectId_014 = 0xe,     // 불 함정(소)
    EffectId_015 = 0xf,     // 불 함정(중)
    EffectId_016 = 0x10,    // 폭포 하비(150, 70)
    EffectId_017 = 0x11,    // 폭포2 ?
    EffectId_018 = 0x12,    // 폭포3 장안(54, 63)
    EffectId_019 = 0x13,    // 폭포4 시상(137, 142)
    EffectId_020 = 0x14,    // 폭포5 건녕(43, 186)
    EffectId_Cloud = 0x15,  // 구름 1e05a10
    EffectId_033 = 0x16,    // 물결
    EffectId_034 = 0x17,    // 독천
    EffectId_035 = 0x18,    // 기교 획득
    EffectId_037 = 0x19,    // 불 함정(대)
    EffectId_038 = 0x1a,    // 화면전환
    EffectId_Flood1 = 0x1b, // 제방
    EffectId_Flood2 = 0x1c, // 제방
    EffectId_Flood3 = 0x1d, // 제방
    EffectId_Flood4 = 0x1e, // 제방

    EffectId_100 = 0x1f,    // 교란
    EffectId_101 = 0x20,    // 위보
    EffectId_103 = 0x21,    // 공격(소)
    EffectId_104 = 0x22,    // 공격(중)
    EffectId_105 = 0x23,    // 괴멸
    EffectId_106 = 0x24,    // 극 전법
    EffectId_107 = 0x25,    // 방사
    EffectId_108 = 0x26,    // 군마 전법
    EffectId_109 = 0x27,    // 파쇄
    EffectId_110 = 0x28,    // 투석
    EffectId_111 = 0x29,    // 투석
    EffectId_112 = 0x2a,    // 연기
    EffectId_113 = 0x2b,    // 이동
    EffectId_114 = 0x2c,    // 돌출 당함 566f54
    EffectId_115 = 0x2d,    // 일제
    EffectId_116 = 0x2e,    // 전법 시전
    EffectId_117 = 0x2f,    // 돌출 567657
    EffectId_120 = 0x30,    // 이단첨
    EffectId_121 = 0x31,    // 갈퀴
    EffectId_122 = 0x32,    // 횡치
    EffectId_124 = 0x33,    // 선풍
    EffectId_ArrowW = 0x34, // 일반 화살
    EffectId_ArrowR = 0x35, // 화시 화살
    EffectId_ArrowG = 0x36, // 관사 화살
    EffectId_ArrowY = 0x37, // 난사 화살
    EffectId_131 = 0x38,    // 돌격
    EffectId_133 = 0x39,    // 돌파
    EffectId_135 = 0x3a,    // 소화 시전
    EffectId_137 = 0x3b,    // 소화 효과
    EffectId_138 = 0x3c,    // 진정 효과
    EffectId_139 = 0x3d,    // 기력상승 효과
    EffectId_140 = 0x3e,    // 복병
    EffectId_141 = 0x3f,    // 요술
    EffectId_142 = 0x40,    // 낙뢰
    EffectId_143 = 0x41,    // 투석(소)
    EffectId_144 = 0x42,    // 투석(대)
    EffectId_145 = 0x43,    // 활 공격 맞음
    EffectId_146 = 0x44,    // 요술 실행
    EffectId_147 = 0x45,    // 번개 실행
    EffectId_148 = 0x46,    // 투석 실행
    EffectId_149 = 0x47,    // 갈퀴 실행
    EffectId_150 = 0x48,    // 돌
    EffectId_151 = 0x49,    // 돌격
    EffectId_152 = 0x4a,    // 기력상승(빨강)
    EffectId_153 = 0x4b,    // 구름?
    EffectId_154 = 0x4c,    // 기력상승(보라)
    EffectId_155 = 0x4d,    // 기력상승(초록)
    EffectId_156 = 0x4e,    // 전법 실행
    EffectId_157 = 0x4f,    // 컷인(화계)
    EffectId_158 = 0x50,    // 투석
    EffectId_160 = 0x51,    // 태고대 효과
    EffectId_162 = 0x52,    // 공격방어(노랑)  철벽
    EffectId_163 = 0x53,    // 공격방어(빨강)
    EffectId_164 = 0x54,    // 계략방어(보라)
    EffectId_165 = 0x55,    // 계략방어(초록)
    EffectId_166 = 0x56,    // 계략방어(파랑)  호위, 화신 불 방어
    EffectId_167 = 0x57,    // 돌진
    EffectId_168 = 0x58,    // 투석
    EffectId_169 = 0x59,    // 요술 당함

    EffectId_200 = 0x5a, // 성 함락
    EffectId_201 = 0x5b, // 관문, 항구 함락
    EffectId_202 = 0x5c, // 시설 파괴
    EffectId_203 = 0x5d, // 거점 함락 폭죽(소)
    EffectId_204 = 0x5e, // 거점 함락 폭죽(중)
    EffectId_205 = 0x5f, // 거점 함락 폭죽(대)
    EffectId_206 = 0x60, // 시설 연기
    EffectId_207 = 0x61, // 건설
    EffectId_208 = 0x62, // 파란색 파동(진정)
    EffectId_209 = 0x63, // 땅에서 솟아오름
    EffectId_210 = 0x64, // 매우 작은 불
    EffectId_211 = 0x65, // 정육면체
    EffectId_213 = 0x66, // 북악대(음표, 초록)
    EffectId_214 = 0x67, // 북악대(음표, 노랑)
    EffectId_215 = 0x68, // 석병팔진
    EffectId_217 = 0x69, // 구를 둘러싼 불(약함)
    EffectId_218 = 0x6a, // 구를 둘러싼 불(보통)
    EffectId_219 = 0x6b, // 구를 둘러싼 불(강함)
    EffectId_222 = 0x6c, // 구 터짐
    EffectId_223 = 0x6d, // 3단 건물

    EffectId_City_Name1 = 0x6e,  // 시나리오 시작, 3글자
    EffectId_City_Name2 = 0x6f,  // 시나리오 시작, 4글자
    EffectId_City_Name3 = 0x70,  // 시나리오 시작, 5글자
    EffectId_Duel_Lose = 0x71,   // 제목효과(파란색)
    EffectId_Duel_Win = 0x72,    // 제목효과(불)
    EffectId_Performance = 0x73, // 컷인(전법)
    EffectId_Spell0 = 0x74,      // 컷인(함정, 소)
    EffectId_Spell1 = 0x75,      // 컷인(함정, 중)
    EffectId_Spell2 = 0x76,      // 컷인(함정, 대)
    EffectId_Spell3 = 0x77,      // 컷인(투석)
    EffectId_Spell4 = 0x78,      // 컷인(교란)
    EffectId_Spell5 = 0x79,      // 컷인(요술)
    EffectId_Spell6 = 0x7a,      // 컷인(낙뢰)
    EffectId_Spell7 = 0x7b,      // 컷인(제방)
    EffectId_Tech_Name = 0x7c,   // 컷인
    EffectId_Nou_End0 = 0x7d,    // 컷인(능력연구, 무력)
    EffectId_Nou_End1 = 0x7e,    // 컷인(능력연구, 통솔)
    EffectId_Nou_End2 = 0x7f,    // 컷인(능력연구, 정치)
    EffectId_Nou_End3 = 0x80,    // 컷인(능력연구, 지력)
    EffectId_Battle00_4 = 0x81,  // 결전재패 4글자
    EffectId_Battle00_5 = 0x82,  // 결전재패 5글자
    EffectId_Battle00_6 = 0x83,  // 결전재패 6글자
    EffectId_Battle01_4 = 0x84,  // 재패 4글자
    EffectId_Battle01_5 = 0x85,  // 재패 5글자
    EffectId_Battle01_6 = 0x86,  // 재패 6글자
    EffectId_Battle02_4 = 0x87,  // 패배 4글자
    EffectId_Battle02_5 = 0x88,  // 패배 5글자
    EffectId_Battle02_6 = 0x89, // 패배 6글자

    ﻿EffectId_600 = 0x8a, // ﻿본거지, 내정시설 건설중
    ﻿EffectId_601 = 0x8b, // ﻿태고대, 군악대 건설중
    ﻿EffectId_602 = 0x8c, // ﻿석병팔진 건설중
    ﻿EffectId_603 = 0x8d, // 사람
    ﻿EffectId_604 = 0x8e,     // 사람
    EffectId_605 = 0x8f,         // 사람
    EffectId_606 = 0x90,         // 시설
    EffectId_607 = 0x91,         // 시설
    EffectId_608 = 0x92,         // 시설
    EffectId_609 = 0x93,         // 시설
    EffectId_610 = 0x94,         // 시설
    EffectId_611 = 0x95,         // 사람
    EffectId_612 = 0x96,         // 사람
    EffectId_613 = 0x97,         // 사람
    EffectId_614 = 0x98,         //
    EffectId_615 = 0x99,         //
    EffectId_616 = 0x9a,         //
    EffectId_617 = 0x9b,         //
    EffectId_618 = 0x9c,         //
    EffectId_619 = 0x9d,         // 사람
    EffectId_620 = 0x9e,         // 사람
    EffectId_621 = 0x9f,         // 사람
    EffectId_622 = 0xa0,         // 사람
    EffectId_623 = 0xa1,         // ﻿군둔농
    EffectId_624 = 0xa2,         // ﻿시장2단
    EffectId_625 = 0xa3,         // ﻿시장3단
    EffectId_626 = 0xa4,         // ﻿농장2단
    EffectId_627 = 0xa5,         // ﻿농장3단
    EffectId_628 = 0xa6, // ﻿병영2단
    ﻿EffectId_629 = 0xa7, // ﻿병영3단
    ﻿EffectId_630 = 0xa8, // ﻿대장간2단
    ﻿EffectId_631 = 0xa9, // ﻿대장간3단
    ﻿EffectId_632 = 0xaa, // ﻿마구간2단
    ﻿EffectId_633 = 0xab, // ﻿마구간3단
    ﻿EffectId_Kyushu = 0xac,  // 흡수합병

    EffectId_300 = 0xad, //
    EffectId_301 = 0xae, // 메인 메뉴 연기
    EffectId_302 = 0xaf, // 메인 메뉴 연기
    EffectId_303 = 0xb0, // 메인 메뉴 구름(위)
    EffectId_304 = 0xb1, // 메인 메뉴 구름(아래)
    EffectId_305 = 0xb2, // 메인 메뉴 폭포
    EffectId_306 = 0xb3, // 메인 메뉴 초록색 반짝
    EffectId_307 = 0xb4, // 봄
    EffectId_308 = 0xb5, // 여름
    EffectId_309 = 0xb6, // 가을
    EffectId_310 = 0xb7, // 겨울
    EffectId_311 = 0xb8, // 메인 메뉴 초록색 반짝

    EffectId_400 = 0xb9,
    EffectId_401 = 0xba,
    EffectId_402 = 0xbb,
    EffectId_403 = 0xbc,
    EffectId_404 = 0xbd,
    EffectId_405 = 0xbe,
    EffectId_406 = 0xbf,
    EffectId_407 = 0xc0,
    EffectId_408 = 0xc1,
    EffectId_409 = 0xc2,
    EffectId_410 = 0xc3,
    EffectId_411 = 0xc4,
    EffectId_412 = 0xc5,
    EffectId_413 = 0xc6,
    EffectId_414 = 0xc7,
    EffectId_415 = 0xc8,
    EffectId_416 = 0xc9,
    EffectId_417 = 0xca,
    EffectId_418 = 0xcb,
    EffectId_419 = 0xcc,
    EffectId_426 = 0xcd,
    EffectId_427 = 0xce,
    EffectId_428 = 0xcf,
    EffectId_429 = 0xd0,
    EffectId_430 = 0xd1,
    EffectId_431 = 0xd2,
    EffectId_432 = 0xd3,
    EffectId_433 = 0xd4,
    EffectId_434 = 0xd5,
    EffectId_435 = 0xd6,
    EffectId_436 = 0xd7,
    EffectId_437 = 0xd8,
    EffectId_438 = 0xd9,

    EffectId_500 = 0xda,
    EffectId_501 = 0xdb,
    EffectId_502 = 0xdc,
    EffectId_503 = 0xdd,
    EffectId_504 = 0xde,
    EffectId_505 = 0xdf,
    EffectId_506 = 0xe0,
    EffectId_507 = 0xe1,
    EffectId_508 = 0xe2,
    EffectId_509 = 0xe3,
    EffectId_510 = 0xe4,
    EffectId_511 = 0xe5,
    EffectId_512 = 0xe6,
    EffectId_513 = 0xe7,
    EffectId_514 = 0xe8,
    EffectId_515 = 0xe9,
    EffectId_520 = 0xea,
    EffectId_521 = 0xeb,
    EffectId_522 = 0xec,
    EffectId_523 = 0xed,
    EffectId_524 = 0xee,
    EffectId_525 = 0xef,
    EffectId_526 = 0xf0,
    EffectId_527 = 0xf1,

    EffectId_900 = 0xf2,
    EffectId_901 = 0xf3,

    EffectId_Max = 0xf4,
};

typedef int VoiceLineId;
enum VoiceLineIdEnum
{
    VoiceLine_Due_Attack1 = 0,    // 필살(필살기, 무쌍, 급소)
    VoiceLine_Due_Attack2 = 1,    // 필살(필살기, 무쌍, 급소)
    VoiceLine_Due_Attack3 = 2,    // 일합
    VoiceLine_Due_Attack4 = 3,    // 활 일합
    VoiceLine_Due_Attack5 = 4,    // 연속 공격
    VoiceLine_Due_Attack6 = 5,    // 연속 공격
    VoiceLine_Due_Attack7 = 6,    // 거짓퇴각 공격
    VoiceLine_Due_Attack8 = 7,    // 암기
    VoiceLine_Due_Fall1 = 8,      // 패배
    VoiceLine_Due_Fall2 = 9,      // 패배
    VoiceLine_Due_Critical = 10,  // 크리티컬
    VoiceLine_Due_Retreat1 = 11,  // 퇴각, 거짓퇴각
    VoiceLine_Due_Retreat2 = 12,  // 퇴각, 거짓퇴각
    VoiceLine_Deb_Attack1 = 13,   // 설전 소
    VoiceLine_Deb_Attack2 = 14,   // 중
    VoiceLine_Deb_Attack3 = 15,   // 대
    VoiceLine_Deb_Wajutsu = 16,   // 화술
    VoiceLine_Deb_Damage1 = 17,   // 공격 당함
    VoiceLine_Deb_Damage2 = 18,   // 공격 당함(확률 낮음)
    VoiceLine_Deb_Damage3 = 19,   // 공격 당함(대갈, 패배)
    VoiceLine_Deb_Rage1 = 20,     // 흥분, 흥분상태에서 공격
    VoiceLine_Deb_Rage2 = 21,     // 흥분
    VoiceLine_Deb_Appease1 = 22,  // 진정
    VoiceLine_Deb_Appease2 = 23,  // 진정
    VoiceLine_Deb_Appeased = 24,  // 진정당함
    VoiceLine_Deb_Ignore = 25,    // 무시
    VoiceLine_War_Move1 = 26,     // 부대 이동
    VoiceLine_War_Move2 = 27,     // 이동
    VoiceLine_War_Attack1 = 28,   // 부대 공격(일제 포함)
    VoiceLine_War_Attack2 = 29,   // 부대 공격
    VoiceLine_War_Attack3 = 30,   // 건물 공격
    VoiceLine_War_Attack4 = 31,   // 건물 공격
    VoiceLine_War_Attack5 = 32,   // 일제
    VoiceLine_War_Attack6 = 33,   // 전법
    VoiceLine_War_Attack7 = 34,   // 보좌
    VoiceLine_War_Attack8 = 35,   // 일기
    VoiceLine_War_Attack9 = 36,   // 일기
    VoiceLine_War_Attack10 = 37,  // 창극투석(돌출, 나선첨, 이단첨, 횡치, 선풍, 투석)
    VoiceLine_War_Attack11 = 38,  // 극방사(갈퀴, 횡치, 선풍, 방사)
    VoiceLine_War_Attack12 = 39,  // 나선첨
    VoiceLine_War_Attack13 = 40,  // 돌출(돌출, 이단첨, 격돌)
    VoiceLine_War_Attack14 = 41,  // 갈퀴
    VoiceLine_War_Attack15 = 42,  // 노병(화시, 관시, 기사)
    VoiceLine_War_Attack16 = 43,  // 노병(화시, 관시, 기사)
    VoiceLine_War_Attack17 = 44,  // 난사
    VoiceLine_War_Attack18 = 45,  // 기병(돌격, 돌파, 돌진)
    VoiceLine_War_Attack19 = 46,  // 기병(돌격, 돌파, 돌진)
    VoiceLine_War_Attack20 = 47,  // 투석
    VoiceLine_War_Attack21 = 48,  // 격돌
    VoiceLine_War_Strategy1 = 49, // 계략
    VoiceLine_War_Strategy2 = 50, // 계략(위보, 교란, 복병, 동토)
    VoiceLine_War_Strategy3 = 51, // 화계
    VoiceLine_War_Strategy4 = 52, // 화계(방사 포함)
    VoiceLine_War_Strategy5 = 53, // 화계
    VoiceLine_War_Strategy6 = 54, // 소화
    VoiceLine_War_Strategy7 = 55, // 진정
    VoiceLine_War_Strategy8 = 56, // 요술, 낙뢰
    VoiceLine_War_Build1 = 57,    // 설치
    VoiceLine_War_Build2 = 58,    // 설치
    VoiceLine_War_Enforce = 59,   // 지형피해(독천, 벼랑길, 화염 지형 통과)
    VoiceLine_War_Select1 = 60,   // 선택
    VoiceLine_War_Select2 = 61,   // 선택
    VoiceLine_War_Select3 = 62,   // 선택(군주)
    VoiceLine_War_Retreat = 63,   // 퇴각
    VoiceLine_War_Answer1 = 64,   // 명령
    VoiceLine_War_Answer2 = 65,   // 명령(군주)
    VoiceLine_War_Damage1 = 66,   // 공격, 계략 당함
    VoiceLine_War_Damage2 = 67,   // 공격 당함
    VoiceLine_War_Damage3 = 68,   // 계략 당함
    VoiceLine_War_Kanpa1 = 69,    // 계략 간파
    VoiceLine_War_Kanpa2 = 70,    // 계략 간파
    VoiceLine_Max = 71,
};

typedef int BuildingMenuId;
enum BuildingMenuIdEnum
{
    BuildingMenuId_City = 0,               // 도시
    BuildingMenuId_Military = 1,           // 군사
    BuildingMenuId_Personnel = 2,          // 인재
    BuildingMenuId_Diplomacy = 3,          // 외교
    BuildingMenuId_Strategy = 4,           // 계략
    BuildingMenuId_Kunshu = 5,             // 군주
    BuildingMenuId_Develop = 6,            // 개발
    BuildingMenuId_Merge = 7,              // 흡수합병
    BuildingMenuId_Recruit = 8,            // 징병
    BuildingMenuId_Produce = 9,            // 병기생산
    BuildingMenuId_Patrol = 0xa,           // 순찰
    BuildingMenuId_Merchant = 0xb,         // 상인
    BuildingMenuId_ResearchTech = 0xc,     // 기교연구
    BuildingMenuId_Drill = 0xd,            // 훈련
    BuildingMenuId_Deploy = 0xe,           // 출진
    BuildingMenuId_Transport = 0xf,        // 수송
    BuildingMenuId_Move = 0x10,            // 이동
    BuildingMenuId_Summon = 0x11,          // 소환
    BuildingMenuId_Search = 0x12,          // 탐색
    BuildingMenuId_Employ = 0x13,          // 등용
    BuildingMenuId_Bonus = 0x14,           // 포상
    BuildingMenuId_Reward = 0x15,          // 수여몰수
    BuildingMenuId_Donate = 0x16,          // 친선
    BuildingMenuId_Alliance = 0x17,        // 동맹
    BuildingMenuId_Discard = 0x18,         // 파기
    BuildingMenuId_Ceasefire = 0x19,       // 정전협정
    BuildingMenuId_Annex = 0x1a,           // 항복권고
    BuildingMenuId_Exchange = 0x1b,        // 포로교환
    BuildingMenuId_Reinforce = 0x1c,       // 원군요청
    BuildingMenuId_Disrupt = 0x1d,         // 이호경식
    BuildingMenuId_Collaborate = 0x1e,     // 구호탄랑
    BuildingMenuId_Rumor = 0x1f,           // 유언
    BuildingMenuId_Council = 0x20,         // 평정
    BuildingMenuId_District = 0x21,        // 군단
    BuildingMenuId_Strategist = 0x22,      // 군사
    BuildingMenuId_Rank = 0x23,            // 관직
    BuildingMenuId_Mediate = 0x24,         // 중개
    BuildingMenuId_Banish = 0x25,          // 추방
    BuildingMenuId_ResearchAbility = 0x26, // 능력연구
    BuildingMenuId_Train = 0x27,           // 무장육성
    BuildingMenuId_Destroy = 0x28,         // 철거
    BuildingMenuId_Max = 0x29,
};

typedef int UnitMenuId;
enum UnitMenuIdEnum
{
    UnitMenuId_Wait = 0,          // 대기
    UnitMenuId_Attack = 1,        // 공격
    UnitMenuId_Surround = 2,      // 일제
    UnitMenuId_Tactic = 3,        // 전법
    UnitMenuId_Duel = 4,          // 일기
    UnitMenuId_Strategy = 5,      // 계략
    UnitMenuId_Build = 6,         // 설치
    UnitMenuId_Repair = 7,        // 보수
    UnitMenuId_Supply = 8,        // 보급
    UnitMenuId_Retreat = 9,       // 퇴각
    UnitMenuId_Tactic1 = 0xa,     // 전법1
    UnitMenuId_Tactic2 = 0xb,     // 전법2
    UnitMenuId_Tactic3 = 0xc,     // 전법3
    UnitMenuId_Tactic4 = 0xd,     // 전법4
    UnitMenuId_Tactic5 = 0xe,     // 전법5
    UnitMenuId_Kakei = 0xf,       // 화계
    UnitMenuId_Shouka = 0x10,     // 소화
    UnitMenuId_Gihou = 0x11,      // 위보
    UnitMenuId_Kakuran = 0x12,    // 교란
    UnitMenuId_Chinsei = 0x13,    // 진정
    UnitMenuId_Fukuhei = 0x14,    // 복병
    UnitMenuId_Doushiuchi = 0x15, // 동토
    UnitMenuId_Yojutsu = 0x16,    // 요술
    UnitMenuId_Rakurai = 0x17,    // 낙뢰
    UnitMenuId_Max = 0x18,

    UnitMenuId_TacticFirst = UnitMenuId_Tactic1,
    UnitMenuId_TacticLast = UnitMenuId_Tactic5,
    UnitMenuId_StrategyFirst = UnitMenuId_Kakei,
    UnitMenuId_StrategyLast = UnitMenuId_Rakurai,
};

typedef int MessageId;
enum MessageIdEnum
{
    O_MCD_JINJI_MOVE_FOCUS = 0x1388,
    O_MCD_JINJI_MOVE_NOBUSHOU = 0x1389,
    O_MCD_JINJI_MOVE_EXISTENEMY = 0x138a,
    O_MCD_JINJI_MOVE_MPSHORT = 0x138b,
    O_MCD_JINJI_MOVE_NOCITY = 0x138c,
    O_MCD_JINJI_SEARCH_FOCUS = 0x138d,
    O_MCD_JINJI_SEARCH_NOBUSHOU = 0x138e,
    O_MCD_JINJI_SEARCH_MPSHORT = 0x138f,
    O_MCD_JINJI_EMPLOY_FOCUS = 0x1390,
    O_MCD_JINJI_EMPLOY_NOBUSHOU = 0x1391,
    O_MCD_JINJI_EMPLOY_MPSHORT = 0x1392,
    O_MCD_JINJI_EMPLOY_NOTARGET = 0x1393,
    O_MCD_JINJI_BONUS_FOCUS = 0x1394,
    O_MCD_JINJI_BONUS_NOBUSHOU = 0x1395,
    O_MCD_JINJI_BONUS_MONEYSHORT = 0x1396,
    O_MCD_JINJI_BONUS_MPSHORT = 0x1397,
    O_MCD_JINJI_REWARD_NOBUSHOU = 0x1398,
    O_MCD_JINJI_REWARD_MONEYSHORT = 0x1399,
    O_MCD_JINJI_REWARD_MPSHORT = 0x139a,
    O_MCD_JINJI_CALL_FOCUS = 0x139b,
    O_MCD_JINJI_CALL_NOCITY = 0x139c,
    O_MCD_JINJI_CALL_EXISTENEMY = 0x139d,
    O_MCD_JINJI_CALL_NOBUSHOU = 0x139e,
    O_MCD_JINJI_CALL_MPSHORT = 0x139f,
    O_MCD_JINJI_CALL_CANNOT = 0x13a0,
    O_MCD_MOVE_SELECT_CITY = 0x13a1,
    O_MCD_MOVE_SELECT_BUSHOU = 0x13a2,
    N_MCD_MOVE_YN = 0x13a3,
    N_MCD_MOVE_GUNDAN = 0x13a4,
    LD_MCD_MOVE_CANCEL = 0x13a5,
    LD_MCD_MOVE_RESULT = 0x13a6,
    LD_MCD_MOVE_TOTAL_RESULT = 0x13a7,
    F_MCD_MOVE_STARTING = 0x13a8,
    O_MCD_SEARCH_SELECT_BUSHOU = 0x13af,
    N_MCD_SEARCH_YN = 0x13b0,
    S_MCD_SEARCH_GOOD = 0x13b1,
    S_MCD_SEARCH_BAD = 0x13b2,
    S_MCD_SEARCH_FAILURE_GETITEM = 0x13b3,
    F_MCD_SEARCH_FAILURE_GETITEM = 0x13b4,
    S_MCD_SEARCH_FAILURE_GETMONEY = 0x13b9,
    F_MCD_SEARCH_FAILURE_GETMONEY = 0x13ba,
    S_MCD_SEARCH_FAILURE = 0x13c1,
    F_MCD_SEARCH_FAILURE = 0x13c2,
    S_MCD_SEARCH_SUCCESS_REPORT = 0x13cb,
    N_MCD_SEARCH_SUCCESS_EMPLOY_YN = 0x13d0,
    O_MCD_EMPLOY_SELECT_TARGET = 0x13d1,
    O_MCD_EMPLOY_SELECT_BUSHOU = 0x13d2,
    S_MCD_EMPLOY_GOOD = 0x13d3,
    S_MCD_EMPLOY_BAD = 0x13d4,
    N_MCD_EMPLOY_YN = 0x13d5,
    N_MCD_EMPLOY_CANCEL = 0x13d6,
    F_MCD_EMPLOY_STARTING = 0x13d7,
    LD_MCD_EMPLOY_FAULT = 0x13dc,
    S_MCD_EMPLOY_SUCCESS_REPORT = 0x13dd,
    N_MCD_EMPLOY_SUCCESS_REPORT_NARRATION = 0x13e5,
    N_MCD_EMPLOY_CAPTURED_REPORT = 0x13e6,
    S_MCD_EMPLOY_CAPTURED_REPORT = 0x13e7,
    N_MCD_EMPLOY_ALLIANCE_WORSE = 0x13e8,
    LD_MCD_EMPLOY_CANCEL = 0x13e9,
    S_MCD_EMPLOY_REFUSE = 0x13ea,
    N_MCD_EMPLOY_DEBATE_YN = 0x13ec,
    S_MCD_EMPLOY_DEBATE = 0x13ed,
    S_MCD_EMPLOY_DEBATE_OK = 0x13ee,
    O_MCD_BONUS_SELECT_TARGET = 0x13ef,
    O_MCD_BONUS_SELECT_POINTSHORT = 0x13f0,
    O_MCD_BONUS_SELECT_MONEYSHORT = 0x13f1,
    N_MCD_BONUS_YN = 0x13f2,
    N_MCD_BONUS_RESULT = 0x13f3,
    F_MCD_BONUS_RESULT = 0x13f4,
    O_MCD_REWARD_SELECT_TARGET = 0x13f9,
    O_MCD_REWARD_SELECT_ITEM = 0x13fa,
    N_MCD_REWARD_YN = 0x13fb,
    N_MCD_REWARD_RESULT = 0x13fc,
    S_MCD_REWARD_THANKS = 0x13fd,
    F_MCD_REWARD_THANKS = 0x13fe,
    N_MCD_SUMMON_GUNDAN = 0x1403,
    O_MCD_SUMMON_SELECT_BUSHOU = 0x1404,
    F_MCD_SUMMON_STARTING = 0x1405,
    S_MCD_EMPLOY_FAILURE = 0x1406,
    S_MCD_EMPLOY_SUCCESS_REPORT_NARRATION = 0x1407,
    N_MCD_EMPLOY_DEBATE_YN_VER1_2 = 0x1409,
    O_MCD_NOBUSHOU = 0x140a,
    O_MCD_MPSHORT = 0x140b,
    O_MCD_ENEMY_NEAR = 0x140c,
    MCD_DIALOG_RECOMMEND_BUSHOU = 0x140d,
    MCD_DIALOG_NO_RECOMMEND = 0x1411,
    O_MCD_SELECT_BUSHOU_S = 0x1412,
    O_MCD_SELECT_BUSHOU = 0x1413,
    O_MCD_CITY_CONSTRUCT_FOCUS = 0x1414,
    O_MCD_CITY_MONEYSHORT = 0x1415,
    O_MCD_MONEYSHORT_MSG = 0x1416,
    O_MCD_CITY_CONSTRUCT_NOSPACE = 0x1417,
    O_MCD_CITY_DEVELOP_FOCUS = 0x1418,
    O_MCD_CITY_DEVELOP_MONEYSHORT = 0x1419,
    O_MCD_CITY_DEVELOP_EXPECTSHORT = 0x141a,
    O_MCD_CITY_DEVELOP_ALLOVER = 0x141b,
    O_MCD_CITY_DEVELOP_ALREADY = 0x141c,
    O_MCD_CITY_MERCHANDISE_FOCUS = 0x141d,
    O_MCD_CITY_MERCHANDISE_ALREADY = 0x141e,
    O_MCD_CITY_MERCHANDISE_ABSENSE = 0x141f,
    O_MCD_CITY_MERCHANDISE_CANNOT = 0x1420,
    O_MCD_CITY_ARMPRODUCT_FOCUS = 0x1421,
    O_MCD_CITY_ARMPRODUCT_MONEYSHORT = 0x1422,
    O_MCD_CITY_ARMPRODUCT_OVER = 0x1423,
    O_MCD_CITY_ARMPRODUCT_NOFACTORY = 0x1424,
    O_MCD_CITY_TAXFREE_FOCUS = 0x1425,
    O_MCD_CITY_TAXFREE_EXPOVER = 0x1426,
    O_MCD_CITY_TAXFREE_ALREADY = 0x1427,
    O_MCD_CITY_TAXFREE_LAVY = 0x1428,
    O_MCD_CITY_RECRUIT_FOCUS = 0x1429,
    O_MCD_CITY_RECRUIT_OVER = 0x142a,
    O_MCD_CITY_RECRUIT_MONEYSHORT = 0x142b,
    O_MCD_CITY_RECRUIT_NOHEISHA = 0x142c,
    O_MCD_CITY_RECRUIT_ALREADY = 0x142d,
    O_MCD_CITY_PATROL_FOCUS = 0x142e,
    O_MCD_CITY_PATROL_MAXVALUE = 0x142f,
    O_MCD_CITY_PATROL_ALREADY = 0x1430,
    O_MCD_CITY_LAVY_FOCUS = 0x1431,
    O_MCD_CITY_LAVY_OVER = 0x1432,
    O_MCD_CITY_LAVY_EXPSHORT = 0x1433,
    O_MCD_CITY_LAVY_MINVALUE = 0x1434,
    O_MCD_CITY_LAVY_ALREADY = 0x1435,
    O_MCD_CITY_LAVY_TAXFREE = 0x1436,
    O_MCD_KENSETSU_DAIAROGU = 0x1437,
    O_MCD_KENSETSU_BUSHOUSENTAKU = 0x1438,
    O_MCD_KENSETSU_BUSHOUSENTAKU_SEIGEN = 0x1439,
    O_MCD_KENSETSU_SISESTSUSENTAKU = 0x143a,
    F_MCD_KENSETSU_START = 0x143b,
    LD_MCD_KENSETSU_CANCEL = 0x1443,
    S_MCD_KENSETSU_KANRYOU = 0x1444,
    F_MCD_KENSETSU_KANRYOU = 0x1445,
    F_MCD_KENSETSU_KANRYOU_SHOUSHIN = 0x1447,
    F_MCD_KENSETSU_KANRYOU_REISEI = 0x1448,
    F_MCD_KENSETSU_KANRYOU_GOUTAN = 0x1449,
    F_MCD_KENSETSU_KANRYOU_CHOTOTSU = 0x144a,
    LD_MCD_KENSETSU_KANRYOU = 0x144b,
    O_MCD_KENSETSU_DOUJYAKUSONZAI = 0x144c,
    O_MCD_KENSETSU_DOUJYAKUTARAZU = 0x144d,
    O_MCD_KENSETSU_KINTARAZU = 0x144e,
    O_MCD_KENSETSU_BUSHOUTARAZU = 0x144f,
    O_MCD_ARMPRODUCT_SELECT_BUSHOU = 0x1450,
    O_MCD_ARMPRODUCT_SELECT_ARM_OVER = 0x1451,
    O_MCD_ARMPRODUCT_SELECT_ARM_NO = 0x1452,
    O_MCD_ARMPRODUCT_SELECT_ARM_EMPTY = 0x1453,
    O_MCD_ARMPRODUCT_SELECT_ARM_MONEYSHORT = 0x1454,
    N_MCD_ARMPRODUCT_CANCEL = 0x1455,
    S_MCD_ARMPRODUCT_START = 0x1456,
    F_MCD_ARMPRODUCT_START = 0x1457,
    LD_MCD_ARMPRODUCT_CANCEL = 0x145c,
    S_MCD_ARMPRODUCT_RESULT = 0x145d,
    LD_MCD_ARMPRODUCT_RESULT = 0x145e,
    F_MCD_ARMPRODUCT_RESULT = 0x145f,
    O_MCD_MERCHANDISE_SELECT_BUSHOU = 0x1464,
    O_MCD_MERCHANDISE_CANNOTBUY_NOMONEY = 0x1465,
    O_MCD_MERCHANDISE_CANNOTBUY_OVER = 0x1466,
    O_MCD_MERCHANDISE_CANNOTSELL_MONEYOVER = 0x1467,
    O_MCD_MERCHANDISE_CANNOTSELL_OVER = 0x1468,
    O_MCD_MERCHANDISE_BUY_NOSTOCK = 0x1469,
    O_MCD_MERCHANDISE_BUY_OVERMAX = 0x146a,
    O_MCD_MERCHANDISE_SELL_NOSTOCK = 0x146b,
    O_MCD_MERCHANDISE_CALC_DIALOG = 0x146c,
    N_MCD_MERCHANDISE_CANCEL = 0x146d,
    S_MCD_MERCHANDISE_START = 0x146e,
    S_MCD_MERCHANDISE_BUY_RESULT = 0x146f,
    F_MCD_MERCHANDISE_BUY_RESULT = 0x1470,
    S_MCD_MERCHANDISE_SELL_RESULT = 0x1475,
    F_MCD_MERCHANDISE_SELL_RESULT = 0x1476,
    O_MCD_PATROL_SELECT_BUSHOU = 0x147b,
    S_MCD_PATROL_START = 0x147c,
    S_MCD_PATROL_RESULT = 0x147d,
    F_MCD_PATROL_RESULT = 0x147e,
    O_MCD_LAVY_SELECT_BUSHOU = 0x1,
    S_MCD_LAVY_ADVICE = 0x1487,
    N_MCD_LAVY_YN = 0x1488,
    S_MCD_LAVY_START = 0x1489,
    S_MCD_LAVY_RESULT = 0x148a,
    O_MCD_DEVELOP_SELECT_BUSHOU = 0x148b,
    O_MCD_DEVELOP_SELECT_TECH = 0x148c,
    F_MCD_DEVELOP_START_MSG = 0x148d,
    LD_MCD_DEVELOP_CANCEL = 0x1492,
    F_MCD_DEVELOP_RESULT = 0x1493,
    S_MCD_DEVELOP_RESULT = 0x1494,
    N_MCD_DEVELOP_GRADEUP_WOODANIMAL = 0x1499,
    N_MCD_DEVELOP_GRADEUP_THROWSTONE = 0x149a,
    O_MCD_TAXFREE_SELECT_BUSHOU = 0x149b,
    S_MCD_TAXFREE_START = 0x149c,
    F_MCD_TAXFREE_START = 0x149d,
    LD_MCD_TAXFREE_CANCEL = 0x149e,
    S_MCD_TAXFREE_RESULT = 0x149f,
    LD_MCD_TAXFREE_RESULT = 0x14a0,
    O_MCD_RECRUIT_SELECT_BUSHOU = 0x14a1,
    S_MCD_RECRUIT_START = 0x14a2,
    F_MCD_RECRUIT_START = 0x14a3,
    LD_MCD_RECRUIT_CANCEL = 0x14a4,
    S_MCD_RECRUIT_RESULT = 0x14a5,
    LD_MCD_RECRUIT_RESULT = 0x14a6,
    F_MCD_RECRUIT_RESULT = 0x14a7,
    O_MID_EXISTENEMY = 0x14ac,
    O_MID_MPSHORT = 0x14ad,
    O_MID_WITHDRAW_FOCUS = 0x14ae,
    O_MCD_TEKKO_KAKUNIN = 0x14af,
    O_MCD_DIALOG_FOCUS_PROPOSALMONEY = 0x14b0,
    O_MCD_DIALOG_NO_DIFFERENT = 0x14b1,
    O_MCD_DIALOG_NO_PRISONER = 0x14b2,
    O_MCD_DIALOG_NO_TARGETBUSHOU = 0x14b3,
    O_MCD_DIALOG_NO_TARGETFORCE = 0x14b4,
    O_MCD_DIALOG_NO_TARGETPOINT = 0x14b5,
    O_MCD_DIALOG_NO_WORKER = 0x14b6,
    O_MCD_DEVELOP_DIALOG_ALREADY_DEVELOPED = 0x14b7,
    O_MCD_DEVELOP_DIALOG_CANNOT_MONEY = 0x14b8,
    O_MCD_DEVELOP_DIALOG_CANNOT_TECHP = 0x14b9,
    O_MCD_DEVELOP_DIALOG_CANNOT_CONDITION = 0x14ba,
    O_MCD_DEVELOP_DIALOG_NO_TECH = 0x14bb,
    O_MCD_MERCHANDISE_DIALOG_FOOD = 0x14bc,
    O_MCD_CEASEFIRE_DIALOG_TERM = 0x14bd,
    O_MCD_REINFORCE_DIALOG_TARGETPOINT = 0x14be,
    O_MCD_REINFORCE_DIALOG_TERM = 0x14bf,
    O_MCD_PRISONER_DIALOG_REQUEST = 0x14c0,
    O_MCD_PRISONER_DIALOG_RELEASE = 0x14c1,
    O_MCD_PRISONER_DIALOG_NOBUSHOU = 0x14c2,
    O_MCD_PRISONER_DIALOG_BARTER = 0x14c3,
    O_MCD_DISRUPT_DIALOG_TARGET = 0x14c4,
    O_MCD_DISRUPT_DIALOG_AIM = 0x14c5,
    O_MCD_DISTRICT_DIALOG_CITY_BUTTON = 0x14c6,
    O_MCD_DISTRICT_DIALOG_NO_CITY = 0x14c7,
    O_MCD_DISTRICT_DIALOG_NO_PLAN = 0x14c8,
    O_MCD_DISTRICT_DIALOG_NO_TARGET = 0x14c9,
    O_MCD_DISTRICT_DIALOG_PLAN_BUTTON = 0x14ca,
    O_MCD_STRATEGIST_DIALOG_DISMISS_BUTTON = 0x14cb,
    O_MCD_STRATEGIST_DIALOG_DISMISS_NEW = 0x14cc,
    O_MCD_STRATEGIST_DIALOG_DISMISS_NO = 0x14cd,
    O_MCD_RANK_DIALOG_NOBUSHOU = 0x14ce,
    O_MCD_DIALOG_ARMPRODUCT_MAX = 0x14cf,
    O_MCD_DIALOG_ARMPRODUCT_SMITH_EMPTY = 0x14d0,
    O_MCD_DIALOG_ARMPRODUCT_STABLE_EMPTY = 0x14d1,
    O_MCD_DIALOG_ARMPRODUCT_FACTORY_EMPTY = 0x14d2,
    O_MCD_DIALOG_ARMPRODUCT_DOCK_EMPTY = 0x14d3,
    O_MCD_DIALOG_ARMPRODUCT_MONEYSHORT = 0x14d4,
    O_MCD_DISTRICT_DIALOG_NOT_OFFENSE = 0x14d5,
    O_MCD_REINFORCE_TARGET_SELECT = 0x14d6,
    O_MCD_DIPLOMACY_MONEYSHORT = 0x14d7,
    O_MCD_CITY_DONATE_FOCUS = 0x14d8,
    O_MCD_DIPLOMACY_DONATE_OVER = 0x14d9,
    O_MCD_DIPLOMACY_CALC_DIALOG = 0x14da,
    O_MCD_CITY_DISCARD_FOCUS = 0x14db,
    O_MCD_DIPLOMACY_DISCARD_OVER = 0x14dc,
    O_MCD_DIPLOMACY_DISCARD_REINFORCE = 0x14dd,
    O_MCD_CITY_ALLIANCE_FOCUS = 0x14de,
    O_MCD_DIPLOMACY_ALLIANCE_OVER = 0x14df,
    O_MCD_CITY_ANNEX_FOCUS = 0x14e0,
    O_MCD_DIPLOMACY_ANNEX_NOFORCE = 0x14e1,
    O_MCD_DIPLOMACY_ANNEX_ALLPLAYER = 0x14e2,
    O_MCD_CITY_CEASEFIRE_FOCUS = 0x14e3,
    O_MCD_DIPLOMACY_CEASEFIRE_OVER = 0x14e4,
    O_MCD_CITY_PRISONER_FOCUS = 0x14e5,
    O_MCD_DIPLOMACY_PRISONER_OVER = 0x14e6,
    O_MCD_DIPLOMACY_PRISONER_NOTHING = 0x14e7,
    O_MCD_CITY_REINFORCE_FOCUS = 0x14e8,
    O_MCD_DIPLOMACY_REINFORCE_OVER = 0x14e9,
    O_MCD_DIPLOMACY_REINFORCE_ALREADY = 0x14ea,
    O_MCD_DIPLOMACY_REINFORCE_NOCITY = 0x14eb,
    O_MCD_DIPLOMACY_REINFORCE_NOTARGET = 0x14ec,
    O_MCD_DIPLOMACY_SELECT_FORCE = 0x14ed,
    O_MCD_DIPLOMACY_SELECT_MAPOBJECT = 0x14ee,
    O_MCD_DEBATE_BUSHOU = 0x14ef,
    S_MCD_DONATE_ADVICE_GOOD = 0x14f0,
    S_MCD_DONATE_ADVICE_BAD = 0x14f1,
    N_MCD_DONATE_DO_YN = 0x14f2,
    F_MCD_DONATE_START = 0x14f3,
    S_MCD_DONATE_START = 0x14f8,
    LD_MCD_DONATE_CANCEL = 0x14f9,
    S_MCD_DIPLOMACY_RECEPTION = 0x14fa,
    S_MCD_DONATE_PROPOSAL = 0x14fb,
    S_MCD_DONATE_REACTION = 0x14fc,
    S_MCD_DONATE_OK = 0x14fd,
    N_MCD_DONATE_RESULT_GOOD = 0x14fe,
    N_MCD_DONATE_RESULT = 0x14ff,
    F_MCD_DISCARD_START = 0x1500,
    S_MCD_DISCARD_START = 0x1505,
    LD_MCD_DISCARD_CANCEL = 0x1506,
    S_MCD_DISCARD_PROPOSAL = 0x1507,
    S_MCD_DISCARD_REACTION = 0x1508,
    S_MCD_DISCARD_SUCCESS = 0x1509,
    S_MCD_DISCARD_SUCCESS_REACTION = 0x150a,
    N_MCD_DISCARD_RESULT = 0x150b,
    LD_MCD_DISCARD_CPUFORCE = 0x150c,
    S_MCD_ALLIANCE_ADVICE_GOOD = 0x150d,
    S_MCD_ALLIANCE_ADVICE_BAD = 0x150e,
    S_MCD_ALLIANCE_START = 0x150f,
    F_MCD_ALLIANCE_START = 0x1510,
    LD_MCD_ALLIANCE_CANCEL = 0x1515,
    S_MCD_ALLIANCE_PROPOSAL = 0x1516,
    S_MCD_ALLIANCE_REACTION = 0x1517,
    S_MCD_ALLIANCE_DEBATE = 0x1518,
    S_MCD_ALLIANCE_REFUSE = 0x1519,
    S_MCD_ALLIANCE_DEBATE_REFLAIN = 0x151a,
    S_MCD_ALLIANCE_SUCCESS = 0x151b,
    S_MCD_ALLIANCE_SUCCESS_REACTION = 0x151c,
    S_MCD_ALLIANCE_REFUSE_STRONG = 0x151d,
    S_MCD_ALLIANCE_REFUSE_MUTUAL_HATE = 0x151e,
    S_MCD_ALLIANCE_REFUSE_PRISONER = 0x151f,
    S_MCD_ALLIANCE_ABANDON = 0x1520,
    N_MCD_ALLIANCE_RESULT_GOOD = 0x1521,
    LD_MCD_ALLIANCE_CPUFORCE = 0x1522,
    S_MCD_ANNEX_ADVICE_GOOD = 0x1523,
    S_MCD_ANNEX_ADVICE_BAD = 0x1524,
    N_MCD_ANNEX_DO_YN = 0x1525,
    S_MCD_ANNEX_START = 0x1526,
    F_MCD_ANNEX_START = 0x1527,
    LD_MCD_ANNEX_CANCEL = 0x152c,
    S_MCD_ANNEX_PROPOSAL = 0x152d,
    S_MCD_ANNEX_REACTION = 0x152e,
    S_MCD_ANNEX_DEBATE = 0x152f,
    S_MCD_ANNEX_SUCCESS = 0x1530,
    S_MCD_ANNEX_SUCCESS_REACTION = 0x1531,
    S_MCD_ANNEX_REFUSE_STRONG = 0x1532,
    S_MCD_ANNEX_ABANDON = 0x1533,
    N_MCD_ANNEX_RESULT = 0x1534,
    S_MCD_CEASEFIRE_ADVICE_GOOD = 0x1535,
    S_MCD_CEASEFIRE_ADVICE_BAD = 0x1536,
    N_MCD_CEASEFIRE_DO_YN = 0x1537,
    N_MCD_CEASEFIRE_EXTEND_YN = 0x1538,
    S_MCD_CEASEFIRE_START = 0x1539,
    F_MCD_CEASEFIRE_START = 0x153a,
    LD_MCD_CEASEFIRE_CANCEL = 0x153f,
    S_MCD_CEASEFIRE_PROPOSAL = 0x1540,
    S_MCD_CEASEFIRE_REACTION = 0x1541,
    S_MCD_CEASEFIRE_DEBATE = 0x1542,
    S_MCD_CEASEFIRE_REFUSE = 0x1543,
    S_MCD_CEASEFIRE_DEBATE_REFLAIN = 0x1544,
    S_MCD_CEASEFIRE_SUCCESS = 0x1545,
    S_MCD_CEASEFIRE_SUCCESS_REACTION = 0x1546,
    S_MCD_CEASEFIRE_REFUSE_STRONG = 0x1547,
    S_MCD_CEASEFIRE_ABANDON = 0x1548,
    N_MCD_CEASEFIRE_RESULT = 0x1549,
    LD_MCD_CEASEFIRE_CPUFORCE = 0x154a,
    O_MCD_DIPLOMACY_SELECT_PRISONER = 0x154b,
    O_MCD_DIPLOMACY_SELECT_EXCHANGE_PRISONER = 0x154c,
    S_MCD_PRISONER_ADVICE_GOOD = 0x154d,
    S_MCD_PRISONER_ADVICE_BAD = 0x154e,
    N_MCD_PRISONER_EXCHANGE_YN = 0x154f,
    S_MCD_PRISONER_START = 0x1550,
    F_MCD_PRISONER_START = 0x1551,
    LD_MCD_PRISONER_CANCEL = 0x1556,
    S_MCD_PRISONER_PROPOSAL_MONEY = 0x1557,
    S_MCD_PRISONER_PROPOSAL_EXCHANGE = 0x1558,
    S_MCD_PRISONER_REACTION = 0x1559,
    S_MCD_PRISONER_DEBATE = 0x155a,
    S_MCD_PRISONER_REFUSE = 0x155b,
    S_MCD_PRISONER_DEBATE_REFLAIN = 0x155c,
    S_MCD_PRISONER_DEBATE_DEBATE = 0x155d,
    S_MCD_PRISONER_SUCCESS = 0x155e,
    S_MCD_PRISONER_SUCCESS_REACTION = 0x155f,
    S_MCD_PRISONER_REFUSE_STRONG = 0x1560,
    S_MCD_PRISONER_ABANDON = 0x1561,
    N_MCD_PRISONER_RESULT = 0x1562,
    S_MCD_REINFORCE_ADVICE_GOOD = 0x1563,
    S_MCD_REINFORCE_ADVICE_BAD = 0x1564,
    N_MCD_REINFORCE_DO_YN = 0x1565,
    S_MCD_REINFORCE_START_M = 0x1566,
    F_MCD_REINFORCE_START_M = 0x1567,
    LD_MCD_REINFORCE_CANCEL = 0x156c,
    S_MCD_REINFORCE_PROPOSAL_M = 0x156d,
    S_MCD_REINFORCE_REACTION = 0x156e,
    S_MCD_REINFORCE_CANNOT_SOLDIER = 0x156f,
    S_MCD_REINFORCE_CANNOT_GENERAL = 0x1570,
    S_MCD_REINFORCE_CANNOT_FOOD = 0x1571,
    S_MCD_REINFORCE_CANNOT_ALLIANCE = 0x1572,
    S_MCD_REINFORCE_CANNOT_ANSWER = 0x1573,
    S_MCD_REINFORCE_DEBATE = 0x1574,
    S_MCD_REINFORCE_REFUSE = 0x1575,
    S_MCD_REINFORCE_DEBATE_REFLAIN = 0x1576,
    S_MCD_REINFORCE_SUCCESS = 0x1577,
    S_MCD_REINFORCE_SUCCESS_REACTION = 0x1578,
    S_MCD_REINFORCE_REFUSE_STRONG = 0x1579,
    S_MCD_REINFORCE_ABANDON = 0x157a,
    LD_MCD_REINFORCE_SUCCESS_REPORT_M = 0x157b,
    S_MCD_ALLIANCE_DEBATE_START = 0x157c,
    S_MCD_ALLIANCE_DEBATE_DEBATE = 0x157d,
    S_MCD_ANNEX_DEBATE_START = 0x157e,
    S_MCD_CEASEFIRE_DEBATE_START = 0x157f,
    S_MCD_CEASEFIRE_DEBATE_DEBATE = 0x1580,
    S_MCD_PRISONER_DEBATE_START = 0x1581,
    S_MCD_REINFORCE_DEBATE_START = 0x1582,
    S_MCD_REINFORCE_DEBATE_DEBATE = 0x1583,
    S_MCD_REINFORCE_CANNOT_EQUIPMENT = 0x1584,
    O_MCD_DIPLOMACY_DONATE_CANTSELECT = 0x1585,
    S_MCD_REINFORCE_ADVICE_SOLDIER_5000 = 0x1586,
    O_MCD_CITY_DISRUPT_FOCUS = 0x1587,
    O_MCD_PLOT_DISRUPT_NOFORCE = 0x1588,
    O_MCD_CITY_COLLABORATE_FOCUS = 0x1589,
    O_MCD_PLOT_COLLABORATE_NOCITY = 0x158a,
    O_MCD_CITY_RUMOR_FOCUS = 0x158b,
    O_MCD_RUMOR_ALLEMPTY = 0x158c,
    S_MCD_DISRUPT_ADVICE_GOOD = 0x158d,
    S_MCD_DISRUPT_ADVICE_BAD = 0x158e,
    S_MCD_DISRUPT_START = 0x158f,
    F_MCD_DISRUPT_START = 0x1590,
    LD_MCD_DISRUPT_CANCEL = 0x1595,
    LD_MCD_DISRUPT_RESULT_GOODJOB = 0x1596,
    F_MCD_DISRUPT_RESULT_GOODJOB = 0x1597,
    LD_MCD_DISRUPT_RESULT_FAILURE = 0x1598,
    N_MCD_DISRUPT_RESULT_CAPTURED = 0x1599,
    LD_MCD_DISRUPT_RESULT_BADJOB = 0x159a,
    LD_MCD_DISRUPT_RESULT_DETECTED = 0x159b,
    N_MCD_DISRUPT_RESULT_CAPTURING = 0x159c,
    O_MCD_PLOT_SELECT_CITY = 0x159d,
    S_MCD_COLLABORATION_ADVICE_GOOD = 0x159e,
    S_MCD_COLLABORATION_ADVICE_BAD = 0x159f,
    S_MCD_COLLABORATION_START = 0x15a0,
    F_MCD_COLLABORATION_START = 0x15a1,
    LD_MCD_COLLABORATION_CANCEL = 0x15a6,
    LD_MCD_COLLABORATION_RESULT_GOODJOB = 0x15a7,
    LD_MCD_COLLABORATION_RESULT_FAILURE = 0x15a8,
    N_MCD_COLLABORATION_RESULT_CAPTURED = 0x15a9,
    LD_MCD_COLLABORATION_RESULT_DETECTED = 0x15aa,
    N_MCD_COLLABORATION_RESULT_CAPTURING = 0x15ab,
    N_MCD_COLLABORATION_RESULT_REBELLION = 0x15ac,
    O_MCD_PLOT_SELECT_MAPOBJ = 0x15ad,
    S_MCD_RUMOR_ADVICE_GOOD = 0x15ae,
    S_MCD_RUMOR_ADVICE_BAD = 0x15af,
    S_MCD_RUMOR_START = 0x15b0,
    F_MCD_RUMOR_START = 0x15b1,
    LD_MCD_RUMOR_CANCEL = 0x15b6,
    LD_MCD_RUMOR_RESULT_SUCCESS = 0x15b7,
    F_MCD_RUMOR_REACTION = 0x15b8,
    LD_MCD_RUMOR_RESULT_GOODJOB = 0x15b9,
    LD_MCD_RUMOR_RESULT_FAILURE = 0x15ba,
    N_MCD_RUMOR_RESULT_CAPTURED = 0x15bb,
    LD_MCD_RUMOR_RESULT_BADJOB = 0x15bc,
    LD_MCD_RUMOR_RESULT_DETECTED = 0x15bd,
    N_MCD_RUMOR_RESULT_CAPTURING = 0x15be,
    O_MCD_DISRUPT_SELECT_FORCE = 0x15bf,
    O_MCD_CITY_UNITIZE_FOCUS = 0x15c0,
    O_MCD_MILITARY_UNITIZE_NOSOLDIER = 0x15c1,
    O_MCD_MILITARY_UNITIZE_NOFOOD = 0x15c2,
    O_MCD_MILITARY_UNITIZE_NOPLACE = 0x15c3,
    O_MCD_CITY_TRANSPORT_FOCUS = 0x15c4,
    O_MCD_CITY_DRILL_FOCUS = 0x15c5,
    O_MCD_MILITARY_DRILL_NOCITY = 0x15c6,
    O_MCD_MILITARY_DRILL_OVER = 0x15c7,
    O_MCD_MILITARY_DRILL_ALREADY = 0x15c8,
    O_MCD_DRILL_SELECT_BUSHOU = 0x15c9,
    S_MCD_DRILL_START = 0x15ca,
    F_MCD_DRILL_START = 0x15cb,
    LD_MCD_DRILL_CANCEL = 0x15cc,
    S_MCD_DRILL_RESULT = 0x15cd,
    LD_MCD_DRILL_RESULT = 0x15ce,
    F_MCD_DRILL_RESULT = 0x15cf,
    O_MCD_MILITARY_SHUTSUZIN_SENTOU_OK = 0x15db,
    O_MCD_MILITARY_SHUTSUZIN_HOKYU_OK = 0x15dc,
    O_MCD_MILITARY_SHUTSUZIN_KOUGEKI_OK = 0x15dd,
    O_MCD_MILITARY_SHUTSUZIN_BOUGYO_OK = 0x15de,
    O_MCD_MILITARY_SHUTSUZIN_KENSETSU_OK = 0x15df,
    O_MCD_MILITARY_SHUTSUZIN_IDOU_OK = 0x15e0,
    O_MCD_MILITARY_SHUTSUZIN_HEISOU_OK = 0x15e1,
    O_MCD_MILITARY_SHUTSUZIN_KANSEN_OK = 0x15e2,
    O_MCD_MILITARY_SHUTSUZIN_HEISHI_OK = 0x15e3,
    O_MCD_MILITARY_SHUTSUZIN_MONEY_OK = 0x15e4,
    O_MCD_MILITARY_SHUTSUZIN_RICE_OK = 0x15e5,
    O_MCD_MILITARY_SHUTSUZIN_SHUTSUGEKI = 0x15e6,
    O_MCD_MILITARY_SHUTSUZIN_BUSHOULIST = 0x15e7,
    O_MCD_MILITARY_YUSOU_BUSHOULIST = 0x15e8,
    O_MCD_MILITARY_YUSOU_KYOTENLIST = 0x15e9,
    O_MCD_MILITARY_SHUTSUZIN_BUSHOU_NG = 0x15ea,
    O_MCD_MILITARY_SHUTSUZIN_HEISOU_NG = 0x15eb,
    O_MCD_MILITARY_SHUTSUZIN_KANSEN_NG = 0x15ec,
    O_MCD_MILITARY_SHUTSUZIN_HEISHI_NG = 0x15ed,
    O_MCD_MILITARY_SHUTSUZIN_MONEY_NG = 0x15ee,
    O_MCD_MILITARY_SHUTSUZIN_RICE_NG = 0x15ef,
    O_MCD_MILITARY_SHUTSUZIN_KETTEI_NG = 0x15f0,
    O_MCD_MILITARY_SHUTSUZIN_ALLMAX_NG = 0x15f1,
    O_MCD_MILITARY_SHUTSUZIN_ALLMIN_NG = 0x15f2,
    O_MCD_MILITARY_SHUTSUZIN_CITYMONEYRICE_NG = 0x15f3,
    O_MCD_MILITARY_SHUTSUZIN_CITYMONEY_NG = 0x15f4,
    O_MCD_MILITARY_SHUTSUZIN_CITYRICE_NG = 0x15f5,
    O_MCD_MILITARY_YUSOUININ = 0x15f6,
    O_MCD_CITY_COUNCIL_FOCUS = 0x15f7,
    O_MCD_CITY_DISTRICT_FOCUS = 0x15f8,
    O_MCD_SOVEREIGN_DISTRICT_NOCITY = 0x15f9,
    O_MCD_SOVEREIGN_DISTRICT_ENTRUST_FORCE = 0x15fa,
    O_MCD_SOVEREIGN_DISTRICT_ENTRUST_CITY = 0x15fb,
    O_MCD_SOVEREIGN_DISTRICT_ENTRUST_ALL = 0x15fc,
    O_MCD_CITY_STRATEGIST_FOCUS = 0x15fd,
    O_MCD_SOVEREIGN_STRATEGIST_NOBUSHOU = 0x15fe,
    O_MCD_CITY_RANK_FOCUS = 0x15ff,
    O_MCD_SOVEREIGN_RANK_NOBUSHOU = 0x1600,
    O_MCD_SOVEREIGN_RANK_YELLOW = 0x1601,
    O_MCD_SOVEREIGN_RANK_ALLOUT = 0x1602,
    O_MCD_CITY_MEDIATE_FOCUS = 0x1603,
    O_MCD_CITY_MEDIATE_MARRIAGE = 0x1604,
    O_MCD_CITY_MEDIATE_BROSINLOW = 0x1605,
    O_MCD_SOVEREIGN_MEDIATE_EXPECTSHORT = 0x1606,
    O_MCD_SOVEREIGN_MEDIATE_NOBUSHOU = 0x1607,
    O_MCD_CITY_BANISH_FOCUS = 0x1608,
    O_MCD_SOVEREIGN_BANISH_NOBUSHOU = 0x1609,
    O_MCD_CITY_DISTRICT_FOCUS_NEW = 0x160a,
    O_MCD_CITY_DISTRICT_FOCUS_EDIT = 0x160b,
    O_MCD_CITY_DISTRICT_FOCUS_DESTROY = 0x160c,
    O_MCD_DISTRICT_DIALOG_NO_MORECITY = 0x160d,
    O_MCD_DISTRICT_NEW_CANNOT_NOCITY = 0x160e,
    O_MCD_DISTRICT_NEW_CANNOT_OVER = 0x160f,
    O_MCD_DISTRICT_NEW_CANNOT_NOBUSHOU = 0x1610,
    O_MCD_DISTRICT_REFORM_CANNOT_NOTHING = 0x1611,
    O_MCD_DISTRICT_REFORM_CANNOT_ONECITY = 0x1612,
    O_MCD_DISTRICT_DESTROY_CANNOT_NOTHING = 0x1613,
    O_MCD_DISTRICT_NEW_TARGET_CITY = 0x1614,
    O_MCD_DISTRICT_NEW_TARGET_FORCE = 0x1615,
    O_MCD_DISTRICT_SELECT_CITY = 0x1616,
    O_MCD_DISTRICT_SELECT_RULER = 0x1617,
    N_MCD_DISTRICT_RESULT_NEW = 0x1618,
    O_MCD_REFORM_SELECT_DISTRICT = 0x1619,
    O_MCD_REFORM_CANNOT_NOBUSHOU = 0x161a,
    O_MCD_DESTROY_SELECT_DISTRICT = 0x161b,
    N_MCD_DISTRICT_RESULT_ = 0x161c,
    LD_MCD_DISTRICT_RESULT_ = 0x161d,
    S_MCD_DISTRICT_RESULT_NEW = 0x161e,
    S_MCD_DISTRICT_RESULT_REFORM = 0x161f,
    S_MCD_DISTRICT_RESULT_DESTROY = 0x1620,
    O_MCD_STRATEGIST_SELECT_BUSHOU = 0x1621,
    S_MCD_STRATEGIST_REACTION_BAD = 0x1622,
    S_MCD_STRATEGIST_REACTION_ANGRY = 0x1623,
    S_MCD_STRATEGIST_RESULT = 0x1624,
    S_MCD_STRATEGIST_DISMISS = 0x1625,
    N_MCD_STRATEGIST_RESULT_DOWN = 0x1626,
    O_MCD_RANK_DRAGDROP = 0x1627,
    S_MCD_RANK_RESULT = 0x1628,
    O_MCD_MEDIATE_BROSINLOW_CANNOT_NOBUSHOU = 0x1629,
    O_MCD_MEDIATE_MARRIAGE_CANNOT_NOBUSHOU = 0x162a,
    O_MCD_MEDIATE_CANNOT_NOBUSHOU_FAMILY = 0x162b,
    O_MCD_BROSINLOW_SELECT_BUSHOUS = 0x162c,
    N_MCD_BROSINLOW_CANNOT_OTHERSEX = 0x162d,
    S_MCD_BROSINLOW_CANNOT_HATE = 0x162e,
    S_MCD_BROSINLOW_START = 0x162f,
    S_MCD_BROSINLOW_CEREMONY_START_A = 0x1631,
    S_MCD_BROSINLOW_CEREMONY_START_B = 0x1632,
    S_MCD_BROSINLOW_CEREMONY_START_C = 0x1633,
    S_MCD_BROSINLOW_CEREMONY_ROYAL_A = 0x1634,
    S_MCD_BROSINLOW_CEREMONY_ROYAL_B = 0x1635,
    S_MCD_BROSINLOW_CEREMONY_ROYAL_C = 0x1636,
    N_MCD_BROSINLOW_REPORT2 = 0x1637,
    N_MCD_BROSINLOW_REPORT3 = 0x1638,
    O_MCD_MARRIAGE_SELECT_BUSHOUS = 0x1639,
    O_MCD_MARRIAGE_SELECT_HUSBAND_BUSHOU = 0x163a,
    O_MCD_MARRIAGE_SELECT_WIFE_BUSHOU = 0x163b,
    N_MCD_MARRIAGE_CANNOT_SAMESEX = 0x163c,
    N_MCD_MARRIAGE_CANNOT_FAMILY = 0x163d,
    N_MCD_MARRIAGE_CANNOT_SETTING_EVENT = 0x163e,
    S_MCD_MARRIAGE_CANNOT_HATE = 0x163f,
    S_MCD_MARRIAGE_CANNOT_AGE = 0x1640,
    S_MCD_MARRIAGE_START = 0x1641,
    S_MCD_MARRIAGE_CEREMONY_START_A = 0x1642,
    S_MCD_MARRIAGE_CEREMONY_START_B = 0x1643,
    S_MCD_MARRIAGE_CEREMONY_HUSBAND_A0 = 0x1644,
    S_MCD_MARRIAGE_CEREMONY_HUSBAND_A1 = 0x1645,
    S_MCD_MARRIAGE_CEREMONY_HUSBAND_B0 = 0x1646,
    S_MCD_MARRIAGE_CEREMONY_WIFE_A = 0x1647,
    S_MCD_MARRIAGE_CEREMONY_WIFE_B = 0x1648,
    N_MCD_MARRIAGE_WEDDING = 0x1649,
    N_MCD_MARRIAGE_POWERUP = 0x164a,
    O_MCD_BANISH_SELECT_BUSHOUS = 0x164b,
    S_MCD_BANISH_REACTION_ANGRY = 0x164c,
    S_MCD_BANISH_REACTION_THANKS = 0x1659,
    N_MCD_BANISH_REALLY_YN = 0x1665,
    N_MCD_BANISH_RESULT_PRISONER = 0x1666,
    N_MCD_BANISH_RESULT_BUSHOU = 0x1667,
    O_MCD_DISTRICT_2TAISHU_NO = 0x1668,
    N_MCD_DISTRICT_DESTROY_YN = 0x1669,
    N_EVT_SHOUTEISOKUI = 0x166a, // 소제즉위
    N_EVT_KENTEISOKUI = 0x166b,  // 헌제즉위
    N_EVT_KENTEIHOUGYO = 0x166c, // 헌제붕어
    N_EVT_GOKANEND = 0x166d,
    S_EVT_SHOKUIJUYO_HAIKA = 0x166e, // 작위 수여
    S_EVT_SHOKUIJUYO_SHISYA = 0x166f,
    S_EVT_SHOKUIJUYO_KUNSHU = 0x1670,
    N_EVT_SHOKUIJUYO = 0x1671,
    S_EVT_SHOKUIJISHOU_HAIKA = 0x1672, // 작위 자칭
    S_EVT_SHOKUIJISHOU_KUNSHU = 0x1673,
    N_EVT_SHOKUIJISHOU = 0x1674,
    S_EVT_OUKOUJUYO_HAIKA = 0x1675, // 왕, 공 수여
    S_EVT_OUKOUJUYO_KOUTEI = 0x1676,
    S_EVT_OUKOUJUYO_KUNSHU_YOURITSU = 0x1677,
    S_EVT_OUKOUJUYO_SHISYA = 0x1678,
    S_EVT_OUKOUJUYO_KUNSHU_NOTYOURITSU = 0x1679,
    N_EVT_OUKOUJUYO = 0x167a,
    S_EVT_OUKOUJISHOU_HAIKA = 0x167b, // 왕, 공 자칭
    S_EVT_OUKOUJISHOU_KUNSHU_SENGEN = 0x167c,
    N_EVT_OUKOUJISHOU = 0x167d,
    S_EVT_OUKOU_SUKI = 0x167e,
    S_EVT_OUKOU_KUNSHU_KANSHYA = 0x167f,
    S_EVT_OUKOU_KETSUEN = 0x1680,
    S_EVT_OUKOU_NOURYOKU = 0x1681,
    S_EVT_OUKOU_KUNSHU_SHIME = 0x1682,
    S_EVT_ZENJOU_HAIKA = 0x1683, // 선양
    S_EVT_ZENJOU_KOUTEI_ONE = 0x1684,
    S_EVT_ZENJOU_KUNSHU_ONE = 0x1685,
    S_EVT_ZENJOU_KOUTEI_TWO = 0x1686,
    S_EVT_ZENJOU_KUNSHU_TWO = 0x1687,
    S_EVT_ZENJOU_KOUTEI_THREE = 0x1688,
    S_EVT_ZENJOU_KUNSHU_THREE = 0x1689,
    S_EVT_ZENJOU_KOUTEI = 0x168a,
    S_EVT_ZENJOU_KUNSHU_SHIME = 0x168b,
    S_EVT_ZENJOU_SHINGEN_RYUU = 0x168c,
    S_EVT_ZENJOU_KUNSHU_KAN = 0x168d,
    S_EVT_ZENJOU_KUNSHU_NOTKAN = 0x168e,
    N_EVT_ZENJOU = 0x168f,
    S_EVT_SANDATSU_HAIKA = 0x1690, // 찬탈
    S_EVT_SANDATSU_KOUTEI_ONE = 0x1691,
    S_EVT_SANDATSU_HAIKA_ONE = 0x1692,
    S_EVT_SANDATSU_KOUTEI_TWO = 0x1693,
    S_EVT_SANDATSU_HAIKA_TWO = 0x1694,
    S_EVT_SANDATSU_KOUTEI_THREE = 0x1695,
    S_EVT_SANDATSU_HAIKA_THREE = 0x1696,
    S_EVT_SANDATSU_KOUTEI = 0x1697,
    S_EVT_SANDATSU_KUNSHU_SENGEN = 0x1698,
    N_EVT_SANDATSU = 0x1699,
    S_EVT_KOUTEIJISHOU_HAIKA = 0x169a, // 황제 자칭
    S_EVT_KOUTEIJISHOU_HAIKA_ONE = 0x169b,
    S_EVT_KOUTEIJISHOU_KUNSHU_ONE = 0x169c,
    S_EVT_KOUTEIJISHOU_HAIKA_TWO = 0x169d,
    S_EVT_KOUTEIJISHOU_KUNSHU_TWO = 0x169e,
    S_EVT_KOUTEIJISHOU_KUNSHU_SENGEN = 0x169f,
    N_EVT_KOUTEIJISHOU = 0x16a0,
    S_EVT_KOUTEI_SUKI = 0x16a1,
    S_EVT_KOUTEI_KUNSHU_KANSHYA = 0x16a2,
    S_EVT_KOUTEI_KETSUEN = 0x16a3,
    S_EVT_KOUTEI_NOURYOKU = 0x16a4,
    S_EVT_KOUTEI_SHINGEN_KOKUGOU = 0x16a5,
    S_EVT_KOUTEI_KUNSHU_KOKUGOU = 0x16a6,
    S_EVT_KOUTEI_KUNSHU_SHIME = 0x16a7,
    N_EVT_END_ZERO = 0x16a8,
    LB_COM_BUTAI_KAIMETSU = 0x16a9,
    F_COM_BUTAI_ITEM_GOUDATSU = 0x16aa,
    S_COM_BUTAI_KAIMETSU_YOUSEI_CANSEL_YOUSEIMOTO = 0x16ac,
    S_COM_BUTAI_KAIMETSU_YOUSEI_CANSEL_YOUSEISAKI = 0x16ad,
    F_COM_BUTAI_KAIMETSU = 0x16ae,
    LD_COM_KENSETSU_STOP = 0x16b9,
    LB_COM_BUTAI_SHOUMETSU = 0x16ba,
    QN_COM_YUSOU_KIKAN = 0x16bb,
    N_COM_YUSOU_CHOICE_TOMARI = 0x16bc,
    N_COM_YUSOU_CHOICE_MODORI = 0x16bd,
    F_COM_BUTAI_TAIKYAKU = 0x16be,
    LB_COM_BUTAI_TAIKYAKU = 0x16c9,
    LD_COM_BUTAI_TAIKYAKU = 0x16ca,
    F_COM_BUTAI_MEIREI_CANSEL = 0x16cb,
    F_COM_BUTAI_KONRAN = 0x16d6,
    LB_COM_JOUTAI_HENKA_KONRAN_SHIKAKE = 0x16e1,
    LB_COM_JOUTAI_HENKA_KONRAN_YARARE = 0x16e2,
    LD_COM_JOUTAI_HENKA_KONRAN = 0x16e3,
    F_COM_BUTAI_GIHOU = 0x16e4,
    LB_COM_JOUTAI_HENKA_GIHOU_SHIKAKE = 0x16f0,
    LB_COM_JOUTAI_HENKA_GIHOU_YARARE = 0x16f1,
    LD_COM_JOUTAI_HENKA_GIHOU = 0x16f2,
    LD_COM_JOUTAI_KAIFUKU = 0x16f3,
    O_COM_HORYO_KUNSHU_SHOGUU_DLG = 0x16f4,
    O_COM_HORYO_SHOGUU_TOUYOU = 0x16f5,
    O_COM_HORYO_SHOGUU_HORYO = 0x16f6,
    O_COM_HORYO_SHOGUU_KAIHOU = 0x16f7,
    O_COM_HORYO_SHOGUU_SHODAN = 0x16f8,
    S_COM_HORYO_TOUYOU_SEIKOU = 0x16f9,
    S_COM_HORYO_TOUYOU_SHIPPAI = 0x1706,
    S_COM_HORYO_HOKAKU = 0x1711,
    S_COM_HORYO_KUNSHU_SHOGUU_KAIHOU = 0x171d,
    S_COM_HORYO_KUNSHU_SHOGUU_SHODAN = 0x1729,
    N_COM_SHISETSU_KANRAKU = 0x1737,
    LB_COM_SHISETSU_KANRAKU = 0x1738,
    N_COM_SHISETSU_SEIATSU = 0x1739,
    LB_COM_SHISETSU_SEIATSU = 0x173a,
    LB_COM_SHISETSU_KOURYAKU = 0x173b,
    F_COM_SHISETSU_ZOKU_ZURAKARU = 0x173c,
    N_COM_SHISETSU_KAIMETSU = 0x173d,
    N_COM_SHISETSU_KAIMETSU_NO_KAGAI = 0x173e,
    LB_COM_SHISETSU_KAIMETSU = 0x173f,
    LB_COM_SHISETSU_KAIMETSU_NO_KAGAI = 0x1740,
    N_COM_SHISETSU_HAKAI = 0x1741,
    LB_COM_SHISETSU_HAKAI = 0x1742,
    LB_COM_SHISETSU_GEKIHA = 0x1743,
    LB_COM_SHISETSU_GEKIHA_NO_KAGAI = 0x1744,
    LD_COM_RISAN = 0x1745,
    F_COM_BUTAI_KONRAN_DOUMEI_IHAN = 0x1746,
    S_COM_BUTAI_KONRAN_DOUMEI_IHAN = 0x1748,
    LB_COM_HORYO_TOUYOU_SEIKOU_JIKKOU = 0x1749,
    LB_COM_HORYO_TOUYOU_SEIKOU_TAISHOU = 0x174a,
    LB_COM_HORYO_KAIHOU_SEIKOU_JIKKOU = 0x174b,
    LD_COM_HORYO_KAIHOU_SEIKOU_TAISHOU = 0x174c,
    LB_COM_HORYO_SHODAN_SEIKOU_JIKKOU = 0x174d,
    LD_COM_HORYO_SHODAN_SEIKOU_TAISHOU = 0x174e,
    N_COM_DEATH_REPORT = 0x174f,
    LB_COM_DEATH_REPORT = 0x1750,
    LD_COM_DEATH_REPORT = 0x1751,
    F_COM_DEATH_ITEM_GET = 0x1752,
    LD_COM_BUSHOU_CANSEL_KIKAN = 0x1753,
    S_COM_GEYA_DECLARE = 0x1754,
    LB_COM_GEYA_REPORT = 0x1758,
    LD_COM_GEYA_REPORT = 0x1759,
    S_COM_BUSHOU_TRANSFER_YOUSEI_CANSEL_YOUSEIMOTO = 0x175a,
    S_COM_BUSHOU_TRANSFER_YOUSEI_CANSEL_YOUSEISAKI = 0x175b,
    LB_COM_BUSHOU_NEGAERI_SHISETSU = 0x175c,
    LB_COM_BUSOU_JOIN = 0x175d,
    N_COM_NOURYOKU_UP = 0x175e,
    LB_COM_NOURYOKU_UP = 0x175f,
    N_COM_TEKISEI_UP = 0x1760,
    LB_COM_TEKISEI_UP = 0x1761,
    S_COM_KAO_CHANGE_KAKOUTON_DOUKYO_00 = 0x1762,
    S_COM_KAO_CHANGE_KAKOUTON_DOUKYO_01 = 0x1763,
    S_COM_KAO_CHANGE_KAKOUTON_DOUKYO_02 = 0x1764,
    S_COM_KAO_CHANGE_KAKOUTON_DOUKYO_03 = 0x1765,
    S_COM_KAO_CHANGE_KAKOUTON_HANARE_00 = 0x1766,
    S_COM_KAO_CHANGE_KAKOUTON_HANARE_01 = 0x1767,
    S_COM_KAO_CHANGE_KAKOUTON_HANARE_02 = 0x1768,
    S_COM_KAO_CHANGE_KAKOUTON_HANARE_03 = 0x1769,
    S_COM_KAO_CHANGE_KAKOUTON_HANARE_04 = 0x176a,
    QN_COM_KOUTEI_SHOGUU = 0x176b,
    S_COM_KOUTEI_YOURITSU = 0x176c,
    N_COM_KOUTEI_YOURITSU = 0x1771,
    LB_COM_KOUTEI_YOURITSU = 0x1772,
    S_COM_KOUTEI_YOURITSU_SANDOU = 0x1773,
    S_COM_KOUTEI_HAIRITSU = 0x1774,
    N_COM_KOUTEI_HAIRITSU = 0x1775,
    LB_COM_KOUTEI_HAIRITSU = 0x1776,
    S_COM_KOUTEI_HAIRITSU_FUMAN = 0x1777,
    S_COM_KOUTEI_HAIRITSU_TEKI = 0x177a,
    N_COM_KOUKEI_START = 0x177b,
    O_COM_KOUKEI_BUSHOU_LIST = 0x177c,
    S_COM_KOUKEI_DECLARE = 0x177d,
    LB_COM_KOUKEI_DECLARE = 0x178f,
    N_COM_FORCE_RUIN = 0x1790,
    LB_COM_FORCE_RUIN = 0x1791,
    N_COM_FORCE_RUIN_ALL = 0x1792,
    N_COM_FORCE_RUIN_GAMEOVER = 0x1793,
    QN_COM_FORCE_RUIN_AUTOPLAY = 0x1794,
    F_COM_FORCE_RUIN_YOUSEI_CANSEL = 0x1795,
    S_COM_FORCE_RUIN_YOUSEI_CANSEL = 0x1797,
    S_COM_FORCE_INDEPENDENCE_KUNSHU = 0x1798,
    N_COM_FORCE_INDEPENDENCE_HANRAN = 0x1799,
    LB_COM_FORCE_INDEPENDENCE_HANRAN = 0x179a,
    N_COM_FORCE_INDEPENDENCE_HATAAGE = 0x179b,
    LB_COM_FORCE_INDEPENDENCE_HATAAGE = 0x179c,
    S_COM_FORCE_INDEPENDENCE_HANRAN_DOUKOU = 0x179d,
    F_COM_KYOTEN_CHANGE_YOUSEI_WIN = 0x179e,
    S_COM_KYOTEN_CHANGE_YOUSEI_WIN = 0x17a0,
    F_COM_KYOTEN_CHANGE_YOUSEI_ACHIEVE = 0x17a1,
    S_COM_KYOTEN_CHANGE_YOUSEI_ACHIEVE = 0x17a3,
    F_COM_KYOTEN_CHANGE_YOUSEI_CANSEL = 0x17a4,
    S_COM_KYOTEN_CHANGE_YOUSEI_CANSEL = 0x17a6,
    S_COM_KOUTEI_KUUHAKU = 0x17a7,
    S_COM_KAO_CHANGE_KAKOUTON_KUNSHU_00 = 0x17a8,
    S_COM_KAO_CHANGE_KAKOUTON_KUNSHU_01 = 0x17a9,
    N_COM_KAO_CHANGE_KAKOUTON_KUNSHU_02 = 0x17aa,
    N_DEB_DEBATE_KAKUNIN = 0x17ab,
    O_DEB_COMMAND_HELP_SAIKOU = 0x17ac,
    O_DEB_COMMAND_HELP_SAIKOU_CANNOT = 0x17ad,
    O_DEB_COMMAND_HELP_CANNOT_ANGER = 0x17ae,
    O_DEB_COMMAND_HELP_CANNOT_CALM_ANGER = 0x17af,
    O_DEB_COMMAND_HELP_DAIKATSU = 0x17b0,
    O_DEB_COMMAND_HELP_KIBEN = 0x17b1,
    O_DEB_COMMAND_HELP_CHINSEI = 0x17b2,
    O_DEB_COMMAND_HELP_GYAKUJOU = 0x17b3,
    O_DEB_COMMAND_HELP_MUSHI = 0x17b4,
    O_DEB_ANGER_HELP_COWARD = 0x17b5,
    O_DEB_ANGER_HELP_CALM = 0x17b6,
    O_DEB_ANGER_HELP_BOLD = 0x17b7,
    O_DEB_ANGER_HELP_RECKLESS = 0x17b8,
    F_DEB_GREETING = 0x17b9,
    F_DEB_GREETING_LB = 0x17ba,
    F_DEB_GREETING_ZF = 0x17bb,
    F_DEB_GREETING_HIGH = 0x17bc,
    F_DEB_GREETING_LOW = 0x17bd,
    F_DEB_STARTING = 0x17be,
    F_DEB_SHUTUP = 0x17c2,
    F_DEB_SOON_DEFEAT = 0x17c6,
    F_DEB_TOPIC_HISTORY_LARGE = 0x17ca,
    F_DEB_TOPIC_HISTORY_MIDDLE = 0x17d0,
    F_DEB_TOPIC_HISTORY_SMALL = 0x17d4,
    F_DEB_TOPIC_REASON_LARGE = 0x17d8,
    F_DEB_TOPIC_REASON_MIDDLE = 0x17de,
    F_DEB_TOPIC_REASON_SMALL = 0x17e2,
    F_DEB_TOPIC_CURRENT_LARGE = 0x17e6,
    F_DEB_TOPIC_CURRENT_MIDDLE = 0x17f0,
    F_DEB_TOPIC_CURRENT_SMALL = 0x17fb,
    F_DEB_TOPIC_CURRENT_SMALL_HIGH = 0x17fc,
    F_DEB_TOPIC_CURRENT_SMALL_MIDDLE = 0x17ff,
    F_DEB_TOPIC_ATTACK_DAMAGE = 0x1808,
    F_DEB_SPECIAL_SOPHISTRY = 0x180b,
    F_DEB_SPECIAL_SOPHISTRY_ANTIAPPEASE = 0x180d,
    F_DEB_SPECIAL_SOPHISTRY_ANTIRAGE = 0x180f,
    F_DEB_SPECIAL_DAMAGE_SOPHISTORY = 0x1811,
    F_DEB_SPECIAL_THUNDER = 0x1814,
    F_DEB_SPECIAL_DAMAGE_THUNDER = 0x1816,
    F_DEB_SPECIAL_IGNORE = 0x1819,
    F_DEB_SPECIAL_DAMAGE_IGNORE = 0x181b,
    F_DEB_SPECIAL_RAGE = 0x181e,
    F_DEB_SPECIAL_APPEASE = 0x1821,
    F_DEB_SPECIAL_DAMAGE_APPEASE = 0x1823,
    F_DEB_SPECIAL_REFLECT_APPEASE = 0x1826,
    F_DEB_SPECIAL_REFLECT_RAGE = 0x1827,
    F_DEB_SPECIAL_RETHINK = 0x1828,
    F_DEB_ANGER_RECKLESS = 0x182b,
    F_DEB_ANGER_BOLD = 0x182e,
    F_DEB_ANGER_ATTACK_RECKLESS = 0x1831,
    F_DEB_ANGER_CALM = 0x1832,
    F_DEB_ANGER_COWARD = 0x1833,
    F_DEB_ANGER_COWARD_00 = 0x1834,
    F_DEB_ANGER_COWARD_01 = 0x1835,
    F_DEB_ANGER_COWARD_02 = 0x1836,
    F_DEB_ANGER_COWARD_03 = 0x1837,
    F_DEB_ANGER_COWARD_04 = 0x1838,
    F_DEB_ANGER_COWARD_05 = 0x1839,
    F_DEB_ANGER_COWARD_06 = 0x183a,
    F_DEB_ANGER_APPEASED = 0x183b,
    F_DEB_ANGER_COUNTER_STRESS = 0x183d,
    F_DEB_ANGER_COUNTER = 0x183f,
    F_DEB_ANGER_ATTACK_BOLD = 0x1840,
    F_DEB_ANGER_ATTACK_CALM = 0x1841,
    F_DEB_FINAL_DEFEAT = 0x1842,
    F_DEB_FATAL_BLOW_SHAME = 0x1844,
    F_DEB_FATAL_BLOW_RESPECT = 0x1846,
    F_DEB_FATAL_BLOW_BREAK = 0x1848,
    F_DEB_VICTORY = 0x1849,
    O_DEB_FATALBLOW_SELECTION_A = 0x184c,
    O_DEB_FATALBLOW_SELECTION_B = 0x184d,
    O_DEB_FATALBLOW_INJURED = 0x184e,
    N_PRO_GAMEEND = 0x184f,
    S_PRO_BUSHOU_TOUJYOU = 0x1850,
    LB_PRO_BUSHOU_TOUJYOU = 0x1857,
    S_PRO_BUHOU_SHIBOUYOKOKU = 0x1858,
    LD_PRO_BUSHOU_SHOUBYOUHOUKOKU = 0x185c,
    LD_PRO_BUSHOU_KAIHUKUHOUKOKU = 0x185d,
    S_PRO_HORYO_TOUBOU = 0x185e,
    LB_PRO_HORYO_TOUBOU = 0x1867,
    N_PRO_SAIGAI_EKIBYOU_HASSEI = 0x1868,
    LB_PRO_SAIGAI_EKIBYOU_HASSEI = 0x1869,
    LB_PRO_SAIGAI_EKIBYOU_CHINSEIKA = 0x186a,
    N_PRO_SAIGAI_EKIBYOU_DENPA = 0x186b,
    LB_PRO_SAIGAI_EKIBYOU_DENPA = 0x186c,
    N_PRO_SAIGAI_INAGO_HASSEI = 0x186d,
    LB_PRO_SAIGAI_INAGO_HASSEI = 0x186e,
    LB_PRO_SAIGAI_INAGO_CHINSEIKA = 0x186f,
    N_PRO_SAIGAI_INAGO_DENPA = 0x1870,
    LB_PRO_SAIGAI_INAGO_DENPA = 0x1871,
    N_PRO_SAIGAI_HOUSAKU_HASSEI = 0x1872,
    LB_PRO_SAIGAI_HOUSAKU_HASSEI = 0x1873,
    S_PRO_HORYO_KAIHOU = 0x1874,
    LB_PRO_HORYO_KAIHOU = 0x1875,
    S_PRO_HORYO_KAIHOU_P = 0x1876,
    S_PRO_BUSHOU_HOUROKU_MIBARAI = 0x1877,
    LB_PRO_BUSHOU_HOUROKU_MIBARAI = 0x1878,
    S_PRO_SHIKAN_ZAIYA_A = 0x1879,
    S_PRO_SHIKAN_ZAIYA_B = 0x187a,
    N_PRO_SHIKAN_JYUDAKUHANTEI = 0x1888,
    S_PRO_SHIKAN_ZAIYA_SHOUDAKU = 0x1889,
    LB_PRO_SHIKAN_ZAIYA_SHOUDAKU = 0x1893,
    S_PRO_SHIKAN_ZAIYA_KYOHI = 0x1894,
    S_PRO_BUSHOU_GEYAHOUKOKU = 0x189d,
    LB_PRO_BUSHOU_GEYAHOUKOKU = 0x189e,
    S_PRO_ZOKUSHUTSUGEN_PLAYER = 0x189f,
    LD_PRO_ZOKUSHUTSUGEN_CPU = 0x18a0,
    F_PRO_NO_KOME = 0x18a1,
    LB_PRO_NO_KOME = 0x18a4,
    F_PRO_BURN_TO_DEATH = 0x18a5,
    F_PRO_BURN = 0x18b0,
    S_PRO_TEISENKIKAN_SHUURYOU = 0x18bb,
    LD_PRO_TEISENKIKAN_SHUURYOU = 0x18bc,
    F_PRO_FORCE_YOUSEI_CANCEL = 0x18bd,
    LD_PRO_YOUSEI_CANCEL = 0x18bf,
    LB_PRO_KIKANN_HOUKOKU = 0x18c0,
    LB_PRO_SAIGAI_INAGO_NOUJYOUHAKAI = 0x18c1,
    S_PRO_START_GREETING = 0x18c2,
    S_PRO_START_KOUKIN = 0x18c3,
    S_PRO_START_ENEMY = 0x18c4,
    S_PRO_START_ALLY = 0x18c5,
    S_PRO_START_FRIEND = 0x18c6,
    S_PRO_START_INCOME = 0x18c7,
    S_PRO_START_LOSS = 0x18c8,
    S_PRO_START_FIN = 0x18c9,
    S_PRO_SINKOUHOUKOKU = 0x18cb,
    S_PRO_JOGEN_SENRYAKU_KIKI = 0x18cc,
    S_PRO_JOGEN_SENRYAKU_YUURI = 0x18cd,
    S_PRO_JOGEN_AKAJI_HYOUROU = 0x18ce,
    S_PRO_JOGEN_AKAJI_KIN = 0x18cf,
    S_PRO_SEIRYOKU_TURNHOUKOKU_KANTEI = 0x18d0,
    S_PRO_SEIRYOKU_TURNHOUKOKU = 0x18d3,
    N_PRO_ANNEXATION_START = 0x18d4,
    S_PRO_ANNEXATION_PROPOSAL = 0x18d5,
    S_PRO_ANNEXATION_OK = 0x18d6,
    N_PRO_ANNEXATION_COMPLETE = 0x18d7,
    O_PRO_KINGDOM_ERROR = 0x18d8,
    S_PRO_YUUKOU_WORSEN = 0x18d9,
    LB_PRO_YUUKOU_CHANGE = 0x18da,
    S_PRO_YUUKOU_CHANGE_FOR_THE_BETTER = 0x18db,
    S_PRO_YUUKOU_WORSEN_FAR = 0x18dc,
    S_PRO_YUUKOU_CHANGE_FOR_THE_BETTER_FAR = 0x18dd,
    N_PRO_ENCIRCLING_START = 0x18de,
    S_PRO_ENCIRCLING_PROPOSAL = 0x18df,
    S_PRO_ENCIRCLING_OK = 0x18e0,
    S_PRO_ENCIRCLING_AGREE = 0x18e1,
    N_PRO_ENCIRCLING_COMPLETE = 0x18e2,
    N_PRO_FOREIGN_COOPERATION_START = 0x18e3,
    S_PRO_FOREIGN_COOPERATION_PROPOSAL = 0x18e4,
    N_PRO_FOREIGN_COOPERATION_COMPLETE = 0x18e5,
    O_WAR_KOUDO_NG = 0x18e6,
    O_WAR_HEIKI_NG = 0x18e7,
    O_WAR_TAISHO_NG = 0x18e8,
    O_WAR_TEKISEI_NG = 0x18e9,
    O_WAR_KIRYOKU_NG = 0x18ea,
    O_WAR_CHIKEI_NG = 0x18eb,
    O_WAR_MONEY_NG = 0x18ec,
    O_WAR_HEIKA_NG = 0x18ed,
    O_WAR_TECHNOLOGY_NG = 0x18ee,
    O_WAR_TAIKI_OK = 0x18ef,
    O_WAR_KOUGEKI_OK = 0x18f0,
    O_WAR_ISSEI_OK = 0x18f1,
    O_WAR_ISSEI_NG = 0x18f2,
    O_WAR_IKKI_OK = 0x18f3,
    O_WAR_IKKI_NG = 0x18f4,
    O_WAR_TSUKIDASHI_OK = 0x18f5,
    O_WAR_RASENTSUKI_OK = 0x18f6,
    O_WAR_NIDANTSUKI_OK = 0x18f7,
    O_WAR_KUMADE_OK = 0x18f8,
    O_WAR_YOKONAGI_OK = 0x18f9,
    O_WAR_SENPU_OK = 0x18fa,
    O_WAR_HIYA_OK = 0x18fb,
    O_WAR_TSURANUKIYA_OK = 0x18fc,
    O_WAR_RANSHA_OK = 0x18fd,
    O_WAR_TOTSUGEKI_OK = 0x18fe,
    O_WAR_TOPPA_OK = 0x18ff,
    O_WAR_TOSSHIN_OK = 0x1900,
    O_WAR_HEIKIHIYA_OK = 0x1901,
    O_WAR_HASAI_OK = 0x1902,
    O_WAR_TOUSEKI_OK = 0x1903,
    O_WAR_HOSHA_OK = 0x1904,
    O_WAR_GEKITOTSU_OK = 0x1905,
    O_WAR_KANSENHIYA_OK = 0x1906,
    O_WAR_KANSENTOUSEKI_OK = 0x1907,
    O_WAR_KAKEI_OK = 0x1908,
    O_WAR_SHOKA_OK = 0x1909,
    O_WAR_KAKURAN_OK = 0x190a,
    O_WAR_GIHO_OK = 0x190b,
    O_WAR_CHINSEI_OK = 0x190c,
    O_WAR_DOUSHIUCHI_OK = 0x190d,
    O_WAR_FUKUHEI_OK = 0x190e,
    O_WAR_RAKURAI_OK = 0x190f,
    O_WAR_YOJUTSU_OK = 0x1910,
    O_WAR_SENPOU_OK = 0x1911,
    O_WAR_TSUKIDASHI_OK_2 = 0x1912,
    O_WAR_RASENTSUKI_OK_2 = 0x1913,
    O_WAR_NIDANTSUKI_OK_2 = 0x1914,
    O_WAR_KUMADE_OK_2 = 0x1915,
    O_WAR_YOKONAGI_OK_2 = 0x1916,
    O_WAR_SENPU_OK_2 = 0x1917,
    O_WAR_HIYA_OK_2 = 0x1918,
    O_WAR_TSURANUKIYA_OK_2 = 0x1919,
    O_WAR_RANSHA_OK_2 = 0x191a,
    O_WAR_TOTSUGEKI_OK_2 = 0x191b,
    O_WAR_TOPPA_OK_2 = 0x191c,
    O_WAR_TOSSHIN_OK_2 = 0x191d,
    O_WAR_HEIKIHIYA_OK_2 = 0x191e,
    O_WAR_HASAI_OK_2 = 0x191f,
    O_WAR_TOUSEKI_OK_2 = 0x1920,
    O_WAR_HOSHA_OK_2 = 0x1921,
    O_WAR_GEKITOTSU_OK_2 = 0x1922,
    O_WAR_KANSENHIYA_OK_2 = 0x1923,
    O_WAR_KANSENTOUSEKI_OK_2 = 0x1924,
    O_WAR_KEIRYAKU_OK = 0x1925,
    O_WAR_KAKEI_OK_2 = 0x1926,
    O_WAR_SHOKA_OK_2 = 0x1927,
    O_WAR_KAKURAN_OK_2 = 0x1928,
    O_WAR_GIHO_OK_2 = 0x1929,
    O_WAR_CHINSEI_OK_2 = 0x192a,
    O_WAR_DOUSHIUCHI_OK_2 = 0x192b,
    O_WAR_FUKUHEI_OK_2 = 0x192c,
    O_WAR_FUKUHEI_NG = 0x192d,
    O_WAR_RAKURAI_OK_2 = 0x192e,
    O_WAR_YOJUTSU_OK_2 = 0x192f,
    O_WAR_SECCHI_OK = 0x1930,
    O_WAR_SECCHI_NG = 0x1931,
    O_WAR_HOSHU_OK = 0x1932,
    O_WAR_HOSHU_NG = 0x1933,
    O_WAR_HOKYU_OK = 0x1934,
    O_WAR_HOKYU_NG = 0x1935,
    O_WAR_ININ_OK = 0x1936,
    O_WAR_ININ_NG = 0x1937,
    O_WAR_KORYAKU_OK = 0x1938,
    O_WAR_GEIGEKI_OK = 0x1939,
    O_WAR_TAIKYAKU_OK = 0x193a,
    O_WAR_TAIKYAKU_NG = 0x193b,
    O_WAR_CHOKI_IDO = 0x193c,
    O_WAR_CHOKI_SECCHI = 0x193d,
    O_WAR_CHOKI_SECCHI_NG = 0x193e,
    O_WAR_CHOKI_SENMETSU = 0x193f,
    O_WAR_CHOKI_OIHARAI = 0x1940,
    O_WAR_CHOKI_TSUIJU = 0x1941,
    O_WAR_CHOKI_HOKYU = 0x1942,
    O_WAR_CHOKI_HOKYU_NG = 0x1943,
    O_WAR_BUSHO_NG = 0x1944,
    O_WAR_ZAIKO_NG = 0x1945,
    O_WAR_HEISHI_NG = 0x1946,
    O_WAR_HEISHI_NG2 = 0x1947,
    O_WAR_MONEY_NG2 = 0x1948,
    O_WAR_MONEY_NG3 = 0x1949,
    O_WAR_HYOUROU_NG = 0x194a,
    O_WAR_HYOUROU_NG2 = 0x194b,
    O_WAR_KETTEI_NG = 0x194c,
    O_WAR_PLACE_NG = 0x194d,
    F_WAR_IDOU_KYOTEN_MINE = 0x194e,
    F_WAR_IDOU_KYOTEN_EMPTY = 0x194f,
    N_WAR_IDOU_KYOTEN_MINE = 0x1950,
    N_WAR_IDOU_KYOTEN_EMPTY = 0x1951,
    F_WAR_GIMMIC_A = 0x1952,
    F_WAR_GIMMIC_B = 0x195c,
    F_WAR_GIMMIC_C = 0x1967,
    F_WAR_TSUUJO_A = 0x1972,
    F_WAR_TSUUJO_B = 0x1982,
    F_WAR_TSUUJO_C = 0x1993,
    F_WAR_ISSEI_A = 0x19a5,
    F_WAR_ISSEI_B = 0x19b6,
    F_WAR_ISSEI_C = 0x19b7,
    F_WAR_TSUKIDASHI_ATC = 0x19e8,
    F_WAR_TSUKIDASHI_CRITICAL_ATC = 0x19f8,
    F_WAR_RASHENTSUKI_ATC = 0x1a01,
    F_WAR_RASHENTSUKI_CRITICAL_ATC = 0x1a11,
    F_WAR_NIDANTSUKI_ATC = 0x1a12,
    F_WAR_NIDANTSUKI_CRITICAL_ATC = 0x1a22,
    F_WAR_KUMADE_ATC = 0x1a23,
    F_WAR_KUMADE_CRITICAL_ATC = 0x1a33,
    F_WAR_YOKONAGI_ATC = 0x1a37,
    F_WAR_YOKONAGI_CRITICAL_ATC = 0x1a47,
    F_WAR_SENPU_ATC = 0x1a48,
    F_WAR_SENPU_CRITICAL_ATC = 0x1a58,
    F_WAR_HIYA_ATC = 0x1a59,
    F_WAR_HIYA_CRITICAL_ATC = 0x1a69,
    F_WAR_TSURANUKIYA_ATC = 0x1a6d,
    F_WAR_TSURANUKIYA_CRITICAL_ATC = 0x1a7d,
    F_WAR_RANSHA_ATC = 0x1a7e,
    F_WAR_RANSHA_CRITICAL_ATC = 0x1a8e,
    F_WAR_TOTSUGEKI_ATC = 0x1a8f,
    F_WAR_TOTSUGEKI_CRITICAL_ATC = 0x1aa0,
    F_WAR_TOPPA_ATC = 0x1aaa,
    F_WAR_TOPPA_CRITICAL_ATC = 0x1abb,
    F_WAR_TOSSHIN_ATC = 0x1abc,
    F_WAR_TOSSHIN_CRITICAL_ATC = 0x1acc,
    F_WAR_HEIKIHIYA_ATC = 0x1acd,
    F_WAR_HEIKIHIYA_CRITICAL_ATC = 0x1adc,
    F_WAR_HASAI_ATC = 0x1ade,
    F_WAR_HASAI_CRITICAL_ATC = 0x1aed,
    F_WAR_TOUSEKI_ATC = 0x1aee,
    F_WAR_TOUSEKI_CRITICAL_ATC = 0x1afd,
    F_WAR_HOUSHA_ATC = 0x1afe,
    F_WAR_HOUSHA_CRITICAL_ATC = 0x1b0d,
    F_WAR_KANSENHIYA_ATC = 0x1b0e,
    F_WAR_KANSENHIYA_CRITICAL_ATC = 0x1b1e,
    F_WAR_GEKITOTSU_ATC = 0x1b21,
    F_WAR_GEKITOTSU_CRITICAL_ATC = 0x1b31,
    F_WAR_KANSENTOUSEKI_ATC = 0x1b32,
    F_WAR_KANSENTOUSEKI_CRITICAL_ATC = 0x1b41,
    F_WAR_TSUKIDASHI_DEF = 0x1b42,
    F_WAR_RASENTSUKI_DEF = 0x1b52,
    F_WAR_NIDANTSUKI_DEF = 0x1b53,
    F_WAR_KUMADE_DEF = 0x1b54,
    F_WAR_YOKONAGI_DEF = 0x1b55,
    F_WAR_SENPU_DEF = 0x1b56,
    F_WAR_HIYA_DEF = 0x1b57,
    F_WAR_TSURANUKIYA_DEF = 0x1b58,
    F_WAR_RANSHA_DEF = 0x1b59,
    F_WAR_TOTSUGEKI_DEF = 0x1b5a,
    F_WAR_TOPPA_DEF = 0x1b5b,
    F_WAR_TOSSHIN_DEF = 0x1b5c,
    F_WAR_HEIKIHIYA_DEF = 0x1b5d,
    F_WAR_HASAI_DEF = 0x1b60,
    F_WAR_TOUSEKI_DEF = 0x1b63,
    F_WAR_HOUSHA_DEF = 0x1b64,
    F_WAR_KANSENHIYA_DEF = 0x1b65,
    F_WAR_GEKITOTSU_DEF = 0x1b66,
    F_WAR_KANSENTOUSEKI_DEF = 0x1b67,
    F_WAR_KAKEI_HATSUDOU = 0x1b68,
    F_WAR_KAKEI_HATSUDOU2 = 0x1b69,
    F_WAR_KAKEI_SEIKOU = 0x1b76,
    F_WAR_KAKEI_SEIKOU2 = 0x1b82,
    F_WAR_KAKEI_SHIPPAI = 0x1b8f,
    F_WAR_SHOUKA_HATSUDOU = 0x1b9b,
    F_WAR_SHOUKA_SEIKOU = 0x1ba5,
    F_WAR_SHOUKA_SHIPPAI = 0x1bad,
    F_WAR_GIHOU_HATSUDOU = 0x1bb7,
    F_WAR_GIHOU_SHIPPAI = 0x1bc3,
    F_WAR_KAKURAN_HATSUDOU = 0x1bc4,
    F_WAR_KAKURAN_SHIPPAI = 0x1bd1,
    F_WAR_CHINSEI_HATSUDOU = 0x1bd2,
    F_WAR_CHINSEI_SEIKOU = 0x1bdc,
    F_WAR_CHINSEI_SHIPPAI = 0x1be3,
    F_WAR_FUKUHEI_SHIKAKE = 0x1bed,
    F_WAR_FUKUHEI_SEIKOU = 0x1bf8,
    F_WAR_FUKUHEI_SHIPPAI = 0x1c03,
    F_WAR_DOUSHIUCHI_HATSUDOU = 0x1c0f,
    F_WAR_DOUSHIUCHI_SEIKOU = 0x1c1b,
    F_WAR_DOUSHIUCHI_SHIPPAI = 0x1c26,
    F_WAR_YOJUTSU_HATSUDOU = 0x1c31,
    F_WAR_YOJUTSU_SHIPPAI = 0x1c32,
    F_WAR_RAKURAI_HATSUDOU = 0x1c3d,
    F_WAR_RAKURAI_SEIKOU = 0x1c3e,
    F_WAR_RAKURAI_SEIKOU2 = 0x1c4b,
    F_WAR_RAKURAI_SHIPPAI = 0x1c4c,
    F_WAR_IKKI_A = 0x1c4d,
    F_WAR_IKKI_B = 0x1c5a,
    F_WAR_IKKI_C = 0x1c68,
    F_WAR_IKKI_E = 0x1c76,
    N_WAR_IKKI_JIDO = 0x1c83,
    N_WAR_IKKI_KAKUNIN = 0x1c84,
    N_WAR_IKKI_UKE = 0x1c85,
    F_WAR_IKKI_ATO_A = 0x1c86,
    F_WAR_IKKI_ATO_B = 0x1c94,
    F_WAR_IKKI_HORYO_A = 0x1ca2,
    F_WAR_IKKI_HORYO_B = 0x1cb0,
    F_WAR_IKKI_SHIBOU = 0x1cbe,
    F_WAR_IKKI_HIKIWAKE_A = 0x1cbf,
    N_WAR_IKKI_INJURY = 0x1cc8,
    F_WAR_SECCHI_FINISH = 0x1cc9,
    F_WAR_SPECIALATTACK_SHIEN_A = 0x1cd1,
    F_WAR_SPECIALATTACK_SHIEN_B = 0x1cd2,
    F_WAR_SPECIALATTACK_SHUGEKI_A = 0x1cd4,
    F_WAR_SPECIALATTACK_SHUGEKI_B = 0x1ce1,
    F_WAR_SPECIALATTACK_TOKUSHU = 0x1ce2,
    F_WAR_DOKUSEN = 0x1cef,
    F_WAR_SANDOU = 0x1cfd,
    F_WAR_FIRE = 0x1d0b,
    F_WAR_CHARGE_TO_DEATH = 0x1d19,
    F_WAR_ARROW_TO_WOUND = 0x1d26,
    F_WAR_HIWANA_HIGAI = 0x1d33,
    F_WAR_RAKUSEKI_HATSUDOU = 0x1d40,
    F_WAR_RAKUSEKI_HIGAI = 0x1d48,
    F_WAR_TEIBOU_HATSUDOU = 0x1d50,
    F_WAR_TEIBOU_HIGAI = 0x1d58,
    F_WAR_IDOUININ = 0x1d68,
    F_WAR_IDUININ_CANCEL = 0x1d6b,
    F_WAR_SECCHIININ = 0x1d6e,
    F_WAR_KOUGEKIININ = 0x1d6f,
    F_WAR_ININKAIJO_IDOU_BUTAI = 0x1d70,
    F_WAR_ININKAIJO_IDOU_TATEMONO = 0x1d71,
    F_WAR_ININKAIJO_IDOU_FIRE = 0x1d72,
    F_WAR_ININKAIJO_KOUGEKI_BUTAI = 0x1d73,
    F_WAR_ININKAIJO_KOUGEKI_TATEMONO = 0x1d74,
    F_WAR_ININKAIJO_KOUGEKI_KYOTEN = 0x1d75,
    F_WAR_ININKAIJO_KOUGEKI_BASHO = 0x1d76,
    F_WAR_ININKAIJO_SECCHI_BUTAI = 0x1d77,
    F_WAR_ININKAIJO_SECCHI_TATEMONO = 0x1d78,
    F_WAR_ININKAIJO_SECCHI_FIRE = 0x1d79,
    F_WAR_ININKAIJO_TAIKYAKU = 0x1d7a,
    N_WAR_IDOUININ_KYOTEN_MINE = 0x1d7b,
    N_WAR_YUSOUININ_KYOTEN_MINE = 0x1d7c,
    N_WAR_IDOUININ_KYOTEN_EMPTY = 0x1d7d,
    N_WAR_KOUGEKIININ = 0x1d7e,
    N_WAR_ENGOININ = 0x1d7f,
    N_WAR_HOKYUININ = 0x1d80,
    N_WAR_HOSHUININ = 0x1d81,
    N_WAR_BOUEIININ = 0x1d82,
    N_WAR_TAIKYAKUININ = 0x1d83,
    S_WAR_KAKOUTON_SEKIGAN = 0x1d84,
    N_WAR_KAKOUTON_SEKIGAN = 0x1d85,
    F_WAR_TOKUGI_GEDOKU = 0x1d86,
    F_WAR_TOKUGI_RENSEN = 0x1d8e,
    F_WAR_TOKUGI_KYUSHU = 0x1d8f,
    F_WAR_TOKUGI_KYOSHU = 0x1d90,
    F_WAR_TOKUGI_FUKUTSU = 0x1d91,
    F_WAR_TOKUGI_KONGOU = 0x1d92,
    F_WAR_TOKUGI_TEPPEKI = 0x1d93,
    F_WAR_TOKUGI_DOHATSU = 0x1d94,
    F_WAR_TOKUGI_SHISSOU = 0x1d95,
    F_WAR_TOKUGI_RENKAN = 0x1d96,
    F_WAR_TOKUGI_HANKEI = 0x1d97,
    F_WAR_TOKUGI_KIRITSU = 0x1d98,
    F_WAR_TOKUGI_CHINCHAKU = 0x1d99,
    F_WAR_TOKUGI_MEIKYO = 0x1d9a,
    F_WAR_GIKO_KISYU_A = 0x1d9b,
    F_WAR_GIKO_KISYU_B = 0x1da3,
    F_WAR_GIKO_RICE = 0x1daa,
    F_WAR_GIKO_OSHA = 0x1db2,
    O_WAR_IKKILIST_A = 0x1dba,
    O_WAR_IKKILIST_B = 0x1dbb,
    F_WAR_SECCHI_START = 0x1dbc,
    O_WAR_HOKYU_MONEYRICE_NG = 0x1dc4,
    O_WAR_HOKYU_MONEY_NG = 0x1dc5,
    O_WAR_HOKYU_RICE_NG = 0x1dc6,
    S_WAR_IDOUININ_KYOTEN_MINE_OVER = 0x1dc7,
    S_WAR_YUSOUININ_KYOTEN_MINE_OVER = 0x1dc8,
    S_WAR_IDOUININ_KYOTEN_EMPTY_OVER = 0x1dc9,
    S_WAR_TAIKYAKUININ_OVER = 0x1dca,
    F_WAR_GIKO_YATATE = 0x1dcb,
    F_WAR_GIKO_OTATE = 0x1dcd,
    O_WAR_SET_UP_DOUMEI_TEISEN_NG = 0x1dcf,
    O_WAR_GORYU_A = 0x1dd0,
    O_WAR_GORYU_B = 0x1dd1,
    O_WAR_BUNSAN_A = 0x1dd2,
    O_WAR_BUNSAN_B = 0x1dd3,
    O_WAR_BUNSAN_C = 0x1dd4,
    O_WAR_BUNSAN_D = 0x1dd5,
    O_WAR_BUNSAN_E = 0x1dd6,
    O_WAR_BUNSAN_F = 0x1dd7,
    F_WAR_FUKUHEI_HAKKEN_A = 0x1dd8,
    F_WAR_FUKUHEI_HAKKEN_B = 0x1dd9,
    F_WAR_IDOU_HAKKEN = 0x1dda,
    F_WAR_KOBU_HATSUDOU = 0x1ddb,
    F_WAR_KOBU_SEIKOU = 0x1ddc,
    F_WAR_FUKUHEI_ATTACK_A = 0x1ddd,
    F_WAR_FUKUHEI_ATTACK_B = 0x1dde,
    F_WAR_TSUKIKAESHI_ATC = 0x1ddf,
    F_WAR_TSUKIKUZUSHI_ATC = 0x1de0,
    F_WAR_KAGISAKI_ATC = 0x1de1,
    F_WAR_IKAKUSHAGEKI_ATC = 0x1de2,
    F_WAR_CHUOUTOPPA_ATC = 0x1de3,
    F_WAR_YAARASHI_ATC = 0x1de4,
    F_WAR_TSUKIKAESHI_DEF = 0x1de5,
    F_WAR_TSUKIKUZUSHI_DEF = 0x1de6,
    F_WAR_KAGISAKI_DEF = 0x1de7,
    F_WAR_IKAKUSHAGEKI_DEF = 0x1de8,
    F_WAR_CHUOUTOPPA_DEF = 0x1de9,
    F_WAR_YAARASHI_DEF = 0x1dea,
    O_WAR_HOKYU_HEISHI_B = 0x1deb,
    O_WAR_HOKYU_HEISHI_C = 0x1dec,
    O_WAR_HOKYU_MONEY_B = 0x1ded,
    O_WAR_HOKYU_MONEY_C = 0x1dee,
    O_WAR_HOKYU_HYOUROU_B = 0x1def,
    O_WAR_HOKYU_HYOUROU_C = 0x1df0,
    F_WAR_KEIRYAKU_SHIPPAI = 0x1df1,
    F_WAR_SHIKI_HATSUDOU = 0x1df2,
    F_WAR_SHIKI_SEIKOU = 0x1df3,
    N_WAR_IKKI_UKE_VER1_2 = 0x1df4,
    O_WAR_TAISHO_SENPOU_CHIKEI_NG = 0x1df5,
    S_BOU_SHIKAKENANORI = 0x1df6,
    S_BOU_UKENANORI = 0x1e25,
    S_BOU_SENSEI = 0x1e37,
    S_BOU_SENSEIHIGAI = 0x1e3f,
    S_BOU_ENTRY = 0x1e42,
    S_BOU_CHANGE = 0x1e49,
    S_BOU_ATTACKCRT = 0x1e4a,
    S_BOU_DEFENCECRT = 0x1e51,
    S_BOU_KIRYOKUCRT = 0x1e58,
    S_BOU_SPECIAL_SPECIAL = 0x1e5f,
    S_BOU_SPECIAL_SPECIALHIGAI = 0x1e66,
    S_BOU_SPECIAL_KIAI = 0x1e6b,
    S_BOU_SPECIAL_GUAD = 0x1e72,
    S_BOU_SPECIAL_RUN = 0x1e79,
    S_BOU_SPECIAL_RUN_FAIL = 0x1e80,
    S_BOU_SPECIAL_POINT = 0x1e87,
    S_BOU_SPECIAL_POINTHIGAI = 0x1e8e,
    S_BOU_SPECIAL_MUSOU = 0x1e93,
    S_BOU_SPECIAL_MUSOUHIGAI = 0x1e9a,
    S_BOU_SPECIAL_ANKI = 0x1e9e,
    S_BOU_SPECIAL_ANKIHIGAI = 0x1ea3,
    S_BOU_SPECIAL_FAKEHIGAI = 0x1ea6,
    S_BOU_SPECIAL_FAKEKOUGEKI = 0x1ead,
    S_BOU_SPECIAL_FAKEYARARE = 0x1eb4,
    S_BOU_SPECIAL_RUN_SUCCESS = 0x1eb7,
    S_BOU_WIN = 0x1ec2,
    S_BOU_SHIKAKEDRAW = 0x1ed4,
    S_BOU_UKEDRAW = 0x1edd,
    O_BOU_NORMAL = 0x1ee6,
    O_BOU_HOUSHINATTACK = 0x1ee7,
    O_BOU_HOUSHINDEFENCE = 0x1ee8,
    O_BOU_HOUSHINKIRYOKU = 0x1ee9,
    O_BOU_HOUSHINIPPATSU = 0x1eea,
    O_BOU_SPECIALBTN = 0x1eeb,
    O_BOU_SPECIALBTN_NG = 0x1eec,
    O_BOU_KOUTAIBTN = 0x1eed,
    O_BOU_STOPBTN = 0x1eee,
    O_BOU_KOUTAI = 0x1eef,
    O_BOU_STOP = 0x1ef0,
    O_BOU_SPECIAL = 0x1ef1,
    O_BOU_SPECIAL_SPECIAL = 0x1ef2,
    O_BOU_SPECIAL_KIAI = 0x1ef3,
    O_BOU_SPECIAL_GUAD = 0x1ef4,
    O_BOU_SPECIAL_RUN = 0x1ef5,
    O_BOU_SPECIAL_POINT = 0x1ef6,
    O_BOU_SPECIAL_MUSOU = 0x1ef7,
    O_BOU_SPECIAL_NG = 0x1ef8,
    O_BOU_SPECIAL_ANKI = 0x1ef9,
    O_BOU_SPECIAL_ANKI_NG = 0x1efa,
    O_BOU_SPECIAL_FAKE = 0x1efb,
    O_BOU_SPECIAL_FAKE_NG = 0x1efc,
    O_BOU_SPECIAL_FAKE_NG2 = 0x1efd,
    O_BOU_SPECIAL_FAKE_NG3 = 0x1efe,
    O_BOU_SPECIAL_CANCEL = 0x1eff,
    O_BOU_KOUTAI_KETTEI = 0x1f00,
    O_INF_UNITDISABLE = 0x1f01,
    O_INF_ITEMDISABLE = 0x1f02,
    O_INF_OFFICERDISABLE = 0x1f03,
    SO_INF_HORSE_EFFECT = 0x1f04,
    SO_INF_SWORD_EFFECT = 0x1f05,
    SO_INF_LONGHANDLE_EFFECT = 0x1f06,
    SO_INF_CONCEAL_EFFECT = 0x1f07,
    SO_INF_BOW_EFFECT = 0x1f08,
    SO_INF_BOOK_EFFECT = 0x1f09,
    SO_INF_SEAL_EFFECT = 0x1f0a,
    SO_INF_PHEASANT_EFFECT = 0x1f0b,
    N_INF_SAVE_NG = 0x1f0c,
    N_INF_SAVECOMMENT_NEW = 0x1f0d,
    N_INF_SAVECOMMENT_OVERWRITE = 0x1f0e,
    N_INF_LOAD_NOSAVE_YESNO = 0x1f0f,
    N_INF_LOAD_NG = 0x1f10,
    N_INF_INIT_NOSAVE_YESNO = 0x1f11,
    N_INF_INIT_RETURN_YESNO = 0x1f12,
    N_INF_GAME_END_YESNO = 0x1f13,
    N_INF_NOSAVE_END_YESNO = 0x1f14,
    N_INF_TOCOMP_YESNO = 0x1f15,
    N_INF_NOSAVE_TOCOMP_YESNO = 0x1f16,
    N_INF_ALLCOMP_YESNO = 0x1f17,
    N_INF_NOSAVE_ALLCOMP_YESNO = 0x1f18,
    N_INF_ADVANCE_BTN_YESNO = 0x1f19,
    O_INF_REBELOFFICER_DISABLE = 0x1f1a,
    O_INF_ALLCANCEL_DESABLE = 0x1f1b,
    O_INF_EXPERIENCE_RESTRICT = 0x1f1c,
    N_INF_ADVANCE_BTN_MIKOUDOU_YESNO = 0x1f1d,
    S_MCD_COUNCIL_START = 0x1f1e,
    S_MCD_COUNCIL_CATEGORY_00 = 0x1f27,
    S_MCD_COUNCIL_CATEGORY_01 = 0x1f2d,
    S_MCD_COUNCIL_CATEGORY_02 = 0x1f33,
    S_MCD_COUNCIL_CATEGORY_03 = 0x1f39,
    S_MCD_COUNCIL_CATEGORY_AGREE = 0x1f3f,
    S_MCD_COUNCIL_ATTENTION = 0x1f43,
    S_MCD_COUNCIL_KEEP_ONE = 0x1f49,
    S_MCD_COUNCIL_KEEP_ALL = 0x1f4f,
    S_MCD_COUNCIL_KEEP_MANY = 0x1f55,
    S_MCD_COUNCIL_QUIT = 0x1f5b,
    S_MCD_COUNCIL_DETAIL_KAIHATSU = 0x1f61,
    S_MCD_COUNCIL_DETAIL_CHOUHEI = 0x1f6c,
    S_MCD_COUNCIL_DETAIL_SEISAN = 0x1f77,
    S_MCD_COUNCIL_DETAIL_JUNSATSU = 0x1f82,
    S_MCD_COUNCIL_DETAIL_KUNREN = 0x1f8d,
    S_MCD_COUNCIL_DETAIL_SHUTSUJIN_KOUGEKI = 0x1f98,
    S_MCD_COUNCIL_DETAIL_SHUTSUJIN_GEIGEKI = 0x1fa3,
    S_MCD_COUNCIL_DETAIL_SHUTSUJIN_KENSETSU = 0x1fa9,
    S_MCD_COUNCIL_DETAIL_TANSAKU = 0x1faf,
    S_MCD_COUNCIL_DETAIL_TOUYOU = 0x1fb6,
    S_MCD_COUNCIL_DETAIL_SHINZEN = 0x1fbd,
    S_MCD_COUNCIL_DETAIL_DOUMEI = 0x1fc4,
    S_MCD_COUNCIL_DETAIL_HAKI = 0x1fcb,
    S_MCD_COUNCIL_DETAIL_TEISEN = 0x1fd2,
    S_MCD_COUNCIL_DETAIL_KOUFUKU = 0x1fd9,
    S_MCD_COUNCIL_DETAIL_HORYO = 0x1fe0,
    S_MCD_COUNCIL_DETAIL_ENGUN = 0x1fed,
    S_MCD_COUNCIL_DETAIL_NIKO = 0x1ff4,
    S_MCD_COUNCIL_DETAIL_KUKO = 0x1ffb,
    S_MCD_COUNCIL_DETAIL_RYUUGEN = 0x2002,
    S_MCD_COUNCIL_DETAIL_GUNSHI = 0x2009,
    S_MCD_COUNCIL_DETAIL_TEKKYO = 0x200f,
    S_MCD_COUNCIL_DETAIL_AGREE = 0x2012,
    S_MCD_COUNCIL_DECIDE = 0x2016,
    S_MCD_COUNCIL_DECIDE_YES_ONE = 0x201c,
    S_MCD_COUNCIL_DECIDE_YES_ALL = 0x2022,
    S_MCD_COUNCIL_DECIDE_YES_MANY = 0x2028,
    S_MCD_COUNCIL_DECIDE_NO = 0x202e,
    S_MCD_COUNCIL_NONE = 0x2034,
    S_MCD_COUNCIL_STOP = 0x203e,
    N_MCD_COUNCIL_CATEGORY_00 = 0x2044,
    N_MCD_COUNCIL_CATEGORY_01 = 0x2045,
    N_MCD_COUNCIL_CATEGORY_02 = 0x2046,
    N_MCD_COUNCIL_CATEGORY_03 = 0x2047,
    N_MCD_COUNCIL_DETAIL_KAIHATSU = 0x2048,
    N_MCD_COUNCIL_DETAIL_CHOUHEI = 0x2049,
    N_MCD_COUNCIL_DETAIL_SEISAN = 0x204a,
    N_MCD_COUNCIL_DETAIL_JUNSATSU = 0x204b,
    N_MCD_COUNCIL_DETAIL_KUNREN = 0x204c,
    N_MCD_COUNCIL_DETAIL_SHUTSUJIN_KOUGEKI = 0x204d,
    N_MCD_COUNCIL_DETAIL_SHUTSUJIN_GEIGEKI = 0x204e,
    N_MCD_COUNCIL_DETAIL_SHUTSUJIN_KENSETSU = 0x204f,
    N_MCD_COUNCIL_DETAIL_TANSAKU = 0x2050,
    N_MCD_COUNCIL_DETAIL_TOUYOU = 0x2051,
    N_MCD_COUNCIL_DETAIL_SHINZEN = 0x2052,
    N_MCD_COUNCIL_DETAIL_DOUMEI = 0x2053,
    N_MCD_COUNCIL_DETAIL_HAKI = 0x2054,
    N_MCD_COUNCIL_DETAIL_TEISEN = 0x2055,
    N_MCD_COUNCIL_DETAIL_KOUFUKU = 0x2056,
    N_MCD_COUNCIL_DETAIL_HORYO = 0x2057,
    N_MCD_COUNCIL_DETAIL_ENGUN = 0x2058,
    N_MCD_COUNCIL_DETAIL_NIKO = 0x2059,
    N_MCD_COUNCIL_DETAIL_KUKO = 0x205a,
    N_MCD_COUNCIL_DETAIL_RYUUGEN = 0x205b,
    N_MCD_COUNCIL_DETAIL_GUNSHI = 0x205c,
    N_MCD_COUNCIL_DETAIL_TEKKYO = 0x205d,
    N_MCD_COUNCIL_QUIT_YN = 0x205e,
    N_MCD_COUNCIL_DO_YN = 0x205f,
    O_MCD_COUNCIL_FOCUS_NO = 0x2060,
    LB_COM_GIKOU_POINT_GET = 0x2061,
    LB_COM_GIKOU_POINT_LOST = 0x2062,
    LB_COM_HEISHI_GET = 0x2063,
    LB_COM_HEISHI_LOST = 0x2064,
    LB_COM_GUTS_GET = 0x2065,
    LB_COM_GUTS_LOST = 0x2066,
    LB_COM_KIN_GET = 0x2067,
    LB_COM_KIN_LOST = 0x2068,
    LB_COM_KOME_GET = 0x2069,
    LB_COM_KOME_LOST = 0x206a,
    LB_COM_CHIAN_GET = 0x206b,
    LB_COM_CHIAN_LOST = 0x206c,
    LB_COM_KENKOU_RESTORE = 0x206d,
    LB_COM_KENKOU_WORSEN = 0x206e,
    LB_COM_FUSHOU = 0x206f,
    LB_COM_TOKUGI_GET = 0x2070,
    LB_COM_BUTAI_ITEM_GET = 0x2071,
    LB_COM_BUTAI_ITEM_LOST = 0x2072,
    LB_COM_HORYO_HOKAKU = 0x2073,
    LB_COM_HORYO_TORAWARE = 0x2074,
    LD_WAR_IKKI_START = 0x2075,
    LB_WAR_IKKI_WIN = 0x2076,
    LD_WAR_IKKI_LOST = 0x2077,
    LD_WAR_IKKI_INJURY = 0x2078,
    LB_COM_KINGDOM_SET = 0x2079,
    LB_PRO_ZOKUSHUTSUGEN_USER = 0x207a,
    LB_MCD_KENSETSU_KANRYOU_PHEASANT = 0x207b,
    LD_MCD_MILITARY_SHUTSUZIN_RESULT = 0x207c,
    LD_MCD_MILITARY_YUSOU_RESULT = 0x207d,
    LD_MCD_CALL_CANCEL = 0x207e,
    LD_MCD_CALL_RESULT = 0x207f,
    LB_MCD_SEARCH_SUCCESS_RESULT = 0x2080,
    LD_MCD_SEARCH_ITEM_RESULT = 0x2081,
    LD_MCD_SEARCH_MONEY_RESULT = 0x2082,
    LD_MCD_SEARCH_MONEY_FAULT = 0x2083,
    LD_MCD_SEARCH_MONEY_CANCEL = 0x2084,
    LB_MCD_EMPLOY_SUCCESS_RESULT = 0x2085,
    LD_MCD_EMPLOY_SUCCESS_RESULT = 0x2086,
    LB_MCD_EMPLOYED_SUCCESS_RESULT = 0x2087,
    LD_MCD_EMPLOY_FAULT_USER = 0x2088,
    LB_MCD_DONATE_RESULT_GOOD = 0x2089,
    LD_MCD_ALLIANCE_FAULT = 0x208a,
    LD_MCD_CEASEFIRE_FAULT = 0x208b,
    LD_MCD_ANNEX_FAULT = 0x208c,
    LB_MCD_ANNEX_RESULT_GOOD = 0x208d,
    LD_MCD_PRISONER_FAULT = 0x208e,
    LD_MCD_PRISONER_RESULT_GOOD = 0x208f,
    LD_MCD_PRISONER_EXCHANGE_GOOD = 0x2090,
    LD_MCD_REINFORCE_FAULT = 0x2091,
    LD_MCD_DISTRICT_NEW = 0x2092,
    LB_MCD_BROSINLOW_CEREMONY = 0x2093,
    LB_MCD_MARRIAGE_WEDDING = 0x2094,
    LD_MCD_STRATEGIST_RESULT = 0x2095,
    LD_MCD_STRATEGIST_DISMISSAL = 0x2096,
    LD_MCD_PATROL_RESULT = 0x2097,
    LD_MCD_BANISH_PRISONER_RESULT = 0x2098,
    LD_DEB_FATALBLOW_INJURED = 0x2099,
    LD_MCD_REINFORCE_CANCEL_ALLIANCE = 0x209a,
    LD_MCD_REINFORCE_CANCEL_CEASEFIRE = 0x209b,
    LD_MCD_REINFORCE_CANCEL_CHANGEFORCE = 0x209c,
    LD_MCD_REINFORCE_CANCEL_DISCARD = 0x209d,
    LB_COM_HORYO_ITEM_GET = 0x209e,
    LB_COM_HORYO_ITEM_LOST = 0x209f,
    PK_LD_PROGRESS_00 = 0x20a0,
    PK_LD_PROGRESS_01 = 0x20a1,
    LD_MCD_DEVELOP_RESULT = 0x20a2,
    PK_LD_PROGRESS_02 = 0x20a3,
    PK_LD_PROGRESS_03 = 0x20a4,
    PK_HEISHU_00 = 0x20a5,
    PK_HEISHU_01 = 0x20a6,
    PK_HEISHU_02 = 0x20a7,
    PK_HEISHU_03 = 0x20a8,
    PK_HEISHU_04 = 0x20a9,
    PK_HEISHU_05 = 0x20aa,
    PK_TEKISEI_00 = 0x20ab,
    PK_TEKISEI_01 = 0x20ac,
    PK_LD_PROGRESS_04 = 0x20ad,
    PK_LD_PROGRESS_05 = 0x20ae,
    PK_LD_PROGRESS_06 = 0x20af,
    PK_LD_DATA_00 = 0x20b0,
    PK_LD_DATA_01 = 0x20b1,
    PK_F_STUDY_END_00 = 0x20b2,
    PK_KAKUSHI_00 = 0x20b3,
    PK_KAKUSHI_01 = 0x20b4,
    PK_F_KYUSHU_END = 0x20b5,
    PK_F_KYUSHU_END_SHOUSHIN = 0x20b7,
    PK_F_KYUSHU_END_REISEI = 0x20b8,
    PK_F_KYUSHU_END_GOUTAN = 0x20b9,
    PK_F_KYUSHU_END_CHOTOTSU = 0x20ba,
    PK_F_BASE_END_00 = 0x20bb,
    PK_MCD_00 = 0x20bc,
    PK_MCD_01 = 0x20bd,
    PK_MCD_02 = 0x20be,
    PK_MCD_03 = 0x20bf,
    PK_MCD_04 = 0x20c0,
    PK_MCD_05 = 0x20c1,
    PK_MCD_06 = 0x20c2,
    PK_O_ABLE_00 = 0x20c3,
    PK_O_ABLE_01 = 0x20c4,
    PK_O_ABLE_02 = 0x20c5,
    PK_O_ABLE_03 = 0x20c6,
    PK_O_ABLE_04 = 0x20c7,
    O_MCD_JINJI_REWARD_FOCUS = 0x20c8,
    PK_O_ABLE_05 = 0x20c9,
    PK_O_ENABLE_00 = 0x20ca,
    PK_O_ENABLE_01 = 0x20cb,
    PK_O_ENABLE_02 = 0x20cc,
    PK_O_ENABLE_03 = 0x20cd,
    PK_O_ENABLE_04 = 0x20ce,
    PK_O_ENABLE_05 = 0x20cf,
    PK_O_ENABLE_06 = 0x20d0,
    PK_O_ENABLE_07 = 0x20d1,
    PK_O_ENABLE_08 = 0x20d2,
    PK_O_ENABLE_09 = 0x20d3,
    PK_O_ENABLE_10 = 0x20d4,
    PK_O_ENABLE_11 = 0x20d5,
    PK_O_ENABLE_12 = 0x20d6,
    PK_O_ENABLE_13 = 0x20d7,
    O_MCD_CITY_ENEMY_COMING = 0x20d8,
    PK_O_ENABLE_14 = 0x20d9,
    PK_O_ENABLE_15 = 0x20da,
    PK_O_YUSOU = 0x20db,
    PK_O_YUSOU2 = 0x20dc,
    PK_O_SEISAN = 0x20dd,
    PK_WAR_00 = 0x20de,
    PK_WAR_01 = 0x20df,
    PK_O_WAR_OIHARAI = 0x20e0,
    PK_INFO_00 = 0x20e1,
    PK_INFO_01 = 0x20e2,
    PK_INFO_02 = 0x20e3,
    PK_INFO_05 = 0x20e4,
    PK_INFO_03 = 0x20e5,
    PK_INFO_04 = 0x20e6,
    PK_O_ALLPORTGATE_NG = 0x20e7,
    PK_O_ALLUNIT_NG = 0x20e8,
    PK_DLG_STUDY_00 = 0x20e9,
    PK_DLG_STUDY_01 = 0x20ea,
    PK_DLG_STUDY_02 = 0x20eb,
    PK_DLG_STUDY_03 = 0x20ec,
    PK_DLG_STUDY_04 = 0x20ed,
    PK_DLG_STUDY_05 = 0x20ee,
    PK_DLG_STUDY_06 = 0x20ef,
    PK_DLG_STUDY_07 = 0x20f0,
    PK_DLG_STUDY_08 = 0x20f1,
    PK_DLG_STUDY_09 = 0x20f2,
    PK_DLG_STUDY_10 = 0x20f3,
    PK_DLG_STUDY_11 = 0x20f4,
    PK_DLG_STUDY_12 = 0x20f5,
    PK_DLG_STUDY_13 = 0x20f6,
    PK_DLG_STUDY_14 = 0x20f7,
    PK_DLG_STUDY_15 = 0x20f8,
    PK_F_STUDY_00 = 0x20f9,
    PK_DLG_BASE_00 = 0x20fa,
    PK_DLG_BASE_01 = 0x20fb,
    PK_DLG_BASE_02 = 0x20fc,
    PK_DLG_BASE_03 = 0x20fd,
    PK_LIST_TAB_BASE_00 = 0x20fe,
    PK_LIST_TAB_BASE_01 = 0x20ff,
    PK_LIST_TAB_BASE_02 = 0x2100,
    PK_LIST_TAB_BASE_03 = 0x2101,
    PK_LIST_TAB_BASE_04 = 0x2102,
    PK_LIST_TAB_BASE_05 = 0x2103,
    PK_LIST_ROW_BASE_00 = 0x2104,
    PK_LIST_ROW_BASE_01 = 0x2105,
    PK_LIST_ROW_BASE_02 = 0x2106,
    PK_LIST_ROW_BASE_03 = 0x2107,
    PK_LIST_ROW_BASE_04 = 0x2108,
    PK_O_LIST_BASE_SELECT = 0x2109,
    PK_O_BASE_ENABLE_00 = 0x210a,
    PK_O_BASE_ENABLE_01 = 0x210b,
    PK_O_BASE_ENABLE_02 = 0x210c,
    PK_O_BASE_ENABLE_03 = 0x210d,
    PK_O_TYPE_ENABLE_00 = 0x210e,
    PK_O_SKILL_ENABLE_00 = 0x210f,
    PK_O_BASE_ENABLE_04 = 0x2110,
    PK_F_BASE_00 = 0x2111,
    PK_DLG_TYPE_00 = 0x2120,
    PK_F_TYPE_00 = 0x2121,
    PK_DLG_SKILL_00 = 0x2126,
    PK_F_SKILL_00 = 0x2127,
    PK_DLG_KYUSHU_00 = 0x212c,
    PK_LIST_KYUSHU_00 = 0x212d,
    PK_INFO_KYUSHU_00 = 0x212e,
    PK_INFO_KYUSHU_01 = 0x212f,
    PK_INFO_KYUSHU_02 = 0x2130,
    PK_INFO_KYUSHU_03 = 0x2131,
    PK_F_KYUSHU_START = 0x2132,
    PK_DLG_CONST_00 = 0x213a,
    PK_DLG_CONST_01 = 0x213b,
    PK_DLG_CONST_02 = 0x213c,
    PK_DLG_CONST_03 = 0x213d,
    PK_O_CONST_00 = 0x213e,
    PK_O_CONST_01 = 0x213f,
    PK_O_CONST_02 = 0x2140,
    O_MCD_REWARD_DIALOG_NOITEM = 0x2141,
    PK_S_MCD_REWARD_NOTHANKS = 0x2142,
    PK_N_MCD_REWARD_RESULT2 = 0x2147,
    PK_N_MCD_REWARD_RESULT3 = 0x2148,
    PK_N_MCD_REWARD_RESULT4 = 0x2149,
    PK_N_MCD_REWARD_RESULT5 = 0x214a,
    O_INF_BASEDISABLE = 0x214b,
    O_INF_BASECITY_DISABLE = 0x214c,
    PK_N_WAR_IKKI_TAIKYAKU = 0x214d,
    PK_O_SETUP_TUTORIAL_ORIGINAL = 0x214e,
    PK_O_SETUP_TUTORIAL_PKADD = 0x214f,
    PK_O_SETUP_KESSEN = 0x2150,
    PK_O_SETUP_CHARACTEREDIT = 0x2151,
    PK_O_SETUP_CHARACTEREDIT_ON = 0x2152,
    PK_O_SETUP_CHARACTEREDIT_OFF = 0x2153,
    PK_O_SETUP_VOICE_CHINESE = 0x2154,
    PK_O_SETUP_VOICE_JAPANESE = 0x2155,
    PK_O_SETUP_VOICE_COMMENT = 0x2156,
    PK_O_SETUP_TUTORIAL_PK01 = 0x2157,
    PK_O_SETUP_TUTORIAL_INFO_PK01 = 0x2158,
    PK_O_SETUP_TUTORIAL_PK02 = 0x2159,
    PK_O_SETUP_TUTORIAL_INFO_PK02 = 0x215a,
    PK_O_SETUP_SUPERCLASS = 0x215b,
    PK_O_SETUP_WOMAN_EVENT_NG = 0x215c,
    PK_O_INI_BATTLE_SCENARIOCHOICE = 0x215d,
    PK_O_INI_BATTLE_SCENARIOCHOICE_NG = 0x215e,
    PK_O_INI_BATTLE_SCENARIOCHANGE_PK = 0x215f,
    PK_O_INI_BATTLE_SCENARIOCHANGE_ADD = 0x2160,
    PK_N_INI_BATTLEAPPEAR_01 = 0x2161,
    PK_N_INI_BATTLEAPPEAR_02 = 0x2162,
    PK_N_INI_BATTLEAPPEAR_03 = 0x2163,
    PK_N_INI_GOHOUBI = 0x2164,
    PK_N_INI_BATTLEAPPEAR_04 = 0x2165,
    PK_N_WAR_CANCEL = 0x2166,
    PK_O_WAR_NG = 0x2167,
    PK_SO_INI_BATTLE_50_00 = 0x2168,
    PK_SO_INI_BATTLE_50_01 = 0x2169,
    PK_SO_INI_BATTLE_50_02 = 0x216a,
    PK_SO_INI_BATTLE_50_03 = 0x216b,
    PK_SO_INI_BATTLE_50_04 = 0x216c,
    PK_SO_INI_BATTLE_50_05 = 0x216d,
    PK_SO_INI_BATTLE_50_06 = 0x216e,
    PK_SO_INI_BATTLE_50_07 = 0x216f,
    PK_SO_INI_BATTLE_50_08 = 0x2170,
    PK_SO_INI_BATTLE_50_09 = 0x2171,
    PK_SO_INI_BATTLE_50_10 = 0x2172,
    PK_SO_INI_BATTLE_51_00 = 0x2173,
    PK_SO_INI_BATTLE_51_01 = 0x2174,
    PK_SO_INI_BATTLE_51_02 = 0x2175,
    PK_SO_INI_BATTLE_51_03 = 0x2176,
    PK_SO_INI_BATTLE_51_04 = 0x2177,
    PK_SO_INI_BATTLE_51_05 = 0x2178,
    PK_SO_INI_BATTLE_51_06 = 0x2179,
    PK_SO_INI_BATTLE_51_07 = 0x217a,
    PK_SO_INI_BATTLE_51_08 = 0x217b,
    PK_SO_INI_BATTLE_51_09 = 0x217c,
    PK_SO_INI_BATTLE_51_10 = 0x217d,
    PK_SO_INI_BATTLE_52_00 = 0x217e,
    PK_SO_INI_BATTLE_52_01 = 0x217f,
    PK_SO_INI_BATTLE_52_02 = 0x2180,
    PK_SO_INI_BATTLE_52_03 = 0x2181,
    PK_SO_INI_BATTLE_52_04 = 0x2182,
    PK_SO_INI_BATTLE_52_05 = 0x2183,
    PK_SO_INI_BATTLE_52_06 = 0x2184,
    PK_SO_INI_BATTLE_52_07 = 0x2185,
    PK_SO_INI_BATTLE_52_08 = 0x2186,
    PK_SO_INI_BATTLE_52_09 = 0x2187,
    PK_SO_INI_BATTLE_52_10 = 0x2188,
    PK_SO_INI_BATTLE_53_00 = 0x2189,
    PK_SO_INI_BATTLE_53_01 = 0x218a,
    PK_SO_INI_BATTLE_53_02 = 0x218b,
    PK_SO_INI_BATTLE_53_03 = 0x218c,
    PK_SO_INI_BATTLE_53_04 = 0x218d,
    PK_SO_INI_BATTLE_53_05 = 0x218e,
    PK_SO_INI_BATTLE_53_06 = 0x218f,
    PK_SO_INI_BATTLE_53_07 = 0x2190,
    PK_SO_INI_BATTLE_53_08 = 0x2191,
    PK_SO_INI_BATTLE_53_09 = 0x2192,
    PK_SO_INI_BATTLE_53_10 = 0x2193,
    PK_SO_INI_BATTLE_54_00 = 0x2194,
    PK_SO_INI_BATTLE_54_01 = 0x2195,
    PK_SO_INI_BATTLE_54_02 = 0x2196,
    PK_SO_INI_BATTLE_54_03 = 0x2197,
    PK_SO_INI_BATTLE_54_04 = 0x2198,
    PK_SO_INI_BATTLE_54_05 = 0x2199,
    PK_SO_INI_BATTLE_54_06 = 0x219a,
    PK_SO_INI_BATTLE_54_07 = 0x219b,
    PK_SO_INI_BATTLE_54_08 = 0x219c,
    PK_SO_INI_BATTLE_54_09 = 0x219d,
    PK_SO_INI_BATTLE_54_10 = 0x219e,
    PK_SO_INI_BATTLE_55_00 = 0x219f,
    PK_SO_INI_BATTLE_55_01 = 0x21a0,
    PK_SO_INI_BATTLE_55_02 = 0x21a1,
    PK_SO_INI_BATTLE_55_03 = 0x21a2,
    PK_SO_INI_BATTLE_55_04 = 0x21a3,
    PK_SO_INI_BATTLE_55_05 = 0x21a4,
    PK_SO_INI_BATTLE_55_06 = 0x21a5,
    PK_SO_INI_BATTLE_55_07 = 0x21a6,
    PK_SO_INI_BATTLE_55_08 = 0x21a7,
    PK_SO_INI_BATTLE_55_09 = 0x21a8,
    PK_SO_INI_BATTLE_55_10 = 0x21a9,
    PK_SO_INI_BATTLE_56_00 = 0x21aa,
    PK_SO_INI_BATTLE_56_01 = 0x21ab,
    PK_SO_INI_BATTLE_56_02 = 0x21ac,
    PK_SO_INI_BATTLE_56_03 = 0x21ad,
    PK_SO_INI_BATTLE_56_04 = 0x21ae,
    PK_SO_INI_BATTLE_56_05 = 0x21af,
    PK_SO_INI_BATTLE_56_06 = 0x21b0,
    PK_SO_INI_BATTLE_56_07 = 0x21b1,
    PK_SO_INI_BATTLE_56_08 = 0x21b2,
    PK_SO_INI_BATTLE_56_09 = 0x21b3,
    PK_SO_INI_BATTLE_56_10 = 0x21b4,
    PK_SO_INI_BATTLE_57_00 = 0x21b5,
    PK_SO_INI_BATTLE_57_01 = 0x21b6,
    PK_SO_INI_BATTLE_57_02 = 0x21b7,
    PK_SO_INI_BATTLE_57_03 = 0x21b8,
    PK_SO_INI_BATTLE_57_04 = 0x21b9,
    PK_SO_INI_BATTLE_57_05 = 0x21ba,
    PK_SO_INI_BATTLE_57_06 = 0x21bb,
    PK_SO_INI_BATTLE_57_07 = 0x21bc,
    PK_SO_INI_BATTLE_57_08 = 0x21bd,
    PK_SO_INI_BATTLE_57_09 = 0x21be,
    PK_SO_INI_BATTLE_57_10 = 0x21bf,
    PK_SO_INI_BATTLE_58_00 = 0x21c0,
    PK_SO_INI_BATTLE_58_01 = 0x21c1,
    PK_SO_INI_BATTLE_58_02 = 0x21c2,
    PK_SO_INI_BATTLE_58_03 = 0x21c3,
    PK_SO_INI_BATTLE_58_04 = 0x21c4,
    PK_SO_INI_BATTLE_58_05 = 0x21c5,
    PK_SO_INI_BATTLE_58_06 = 0x21c6,
    PK_SO_INI_BATTLE_58_07 = 0x21c7,
    PK_SO_INI_BATTLE_58_08 = 0x21c8,
    PK_SO_INI_BATTLE_58_09 = 0x21c9,
    PK_SO_INI_BATTLE_58_10 = 0x21ca,
    PK_SO_INI_BATTLE_59_00 = 0x21cb,
    PK_SO_INI_BATTLE_59_01 = 0x21cc,
    PK_SO_INI_BATTLE_59_02 = 0x21cd,
    PK_SO_INI_BATTLE_59_03 = 0x21ce,
    PK_SO_INI_BATTLE_59_04 = 0x21cf,
    PK_SO_INI_BATTLE_59_05 = 0x21d0,
    PK_SO_INI_BATTLE_59_06 = 0x21d1,
    PK_SO_INI_BATTLE_59_07 = 0x21d2,
    PK_SO_INI_BATTLE_59_08 = 0x21d3,
    PK_SO_INI_BATTLE_59_09 = 0x21d4,
    PK_SO_INI_BATTLE_59_10 = 0x21d5,
    PK_SO_INI_BATTLE_60_00 = 0x21d6,
    PK_SO_INI_BATTLE_60_01 = 0x21d7,
    PK_SO_INI_BATTLE_60_02 = 0x21d8,
    PK_SO_INI_BATTLE_60_03 = 0x21d9,
    PK_SO_INI_BATTLE_60_04 = 0x21da,
    PK_SO_INI_BATTLE_60_05 = 0x21db,
    PK_SO_INI_BATTLE_60_06 = 0x21dc,
    PK_SO_INI_BATTLE_60_07 = 0x21dd,
    PK_SO_INI_BATTLE_60_08 = 0x21de,
    PK_SO_INI_BATTLE_60_09 = 0x21df,
    PK_SO_INI_BATTLE_60_10 = 0x21e0,
    PK_SO_INI_BATTLE_61_00 = 0x21e1,
    PK_SO_INI_BATTLE_61_01 = 0x21e2,
    PK_SO_INI_BATTLE_61_02 = 0x21e3,
    PK_SO_INI_BATTLE_61_03 = 0x21e4,
    PK_SO_INI_BATTLE_61_04 = 0x21e5,
    PK_SO_INI_BATTLE_61_05 = 0x21e6,
    PK_SO_INI_BATTLE_61_06 = 0x21e7,
    PK_SO_INI_BATTLE_61_07 = 0x21e8,
    PK_SO_INI_BATTLE_61_08 = 0x21e9,
    PK_SO_INI_BATTLE_61_09 = 0x21ea,
    PK_SO_INI_BATTLE_61_10 = 0x21eb,
    PK_SO_INI_BATTLE_62_00 = 0x21ec,
    PK_SO_INI_BATTLE_62_01 = 0x21ed,
    PK_SO_INI_BATTLE_62_02 = 0x21ee,
    PK_SO_INI_BATTLE_62_03 = 0x21ef,
    PK_SO_INI_BATTLE_62_04 = 0x21f0,
    PK_SO_INI_BATTLE_62_05 = 0x21f1,
    PK_SO_INI_BATTLE_62_06 = 0x21f2,
    PK_SO_INI_BATTLE_62_07 = 0x21f3,
    PK_SO_INI_BATTLE_62_08 = 0x21f4,
    PK_SO_INI_BATTLE_62_09 = 0x21f5,
    PK_SO_INI_BATTLE_62_10 = 0x21f6,
    PK_SO_INI_BATTLE_63_00 = 0x21f7,
    PK_SO_INI_BATTLE_63_01 = 0x21f8,
    PK_SO_INI_BATTLE_63_02 = 0x21f9,
    PK_SO_INI_BATTLE_63_03 = 0x21fa,
    PK_SO_INI_BATTLE_63_04 = 0x21fb,
    PK_SO_INI_BATTLE_63_05 = 0x21fc,
    PK_SO_INI_BATTLE_63_06 = 0x21fd,
    PK_SO_INI_BATTLE_63_07 = 0x21fe,
    PK_SO_INI_BATTLE_63_08 = 0x21ff,
    PK_SO_INI_BATTLE_63_09 = 0x2200,
    PK_SO_INI_BATTLE_63_10 = 0x2201,
    PK_SO_INI_BATTLE_64_00 = 0x2202,
    PK_SO_INI_BATTLE_64_01 = 0x2203,
    PK_SO_INI_BATTLE_64_02 = 0x2204,
    PK_SO_INI_BATTLE_64_03 = 0x2205,
    PK_SO_INI_BATTLE_64_04 = 0x2206,
    PK_SO_INI_BATTLE_64_05 = 0x2207,
    PK_SO_INI_BATTLE_64_06 = 0x2208,
    PK_SO_INI_BATTLE_64_07 = 0x2209,
    PK_SO_INI_BATTLE_64_08 = 0x220a,
    PK_SO_INI_BATTLE_64_09 = 0x220b,
    PK_SO_INI_BATTLE_64_10 = 0x220c,
    PK_SO_INI_BATTLE_65_00 = 0x220d,
    PK_SO_INI_BATTLE_65_01 = 0x220e,
    PK_SO_INI_BATTLE_65_02 = 0x220f,
    PK_SO_INI_BATTLE_65_03 = 0x2210,
    PK_SO_INI_BATTLE_65_04 = 0x2211,
    PK_SO_INI_BATTLE_65_05 = 0x2212,
    PK_SO_INI_BATTLE_65_06 = 0x2213,
    PK_SO_INI_BATTLE_65_07 = 0x2214,
    PK_SO_INI_BATTLE_65_08 = 0x2215,
    PK_SO_INI_BATTLE_65_09 = 0x2216,
    PK_SO_INI_BATTLE_65_10 = 0x2217,
    PK_SO_INI_BATTLE_66_00 = 0x2218,
    PK_SO_INI_BATTLE_66_01 = 0x2219,
    PK_SO_INI_BATTLE_66_02 = 0x221a,
    PK_SO_INI_BATTLE_66_03 = 0x221b,
    PK_SO_INI_BATTLE_66_04 = 0x221c,
    PK_SO_INI_BATTLE_66_05 = 0x221d,
    PK_SO_INI_BATTLE_66_06 = 0x221e,
    PK_SO_INI_BATTLE_66_07 = 0x221f,
    PK_SO_INI_BATTLE_66_08 = 0x2220,
    PK_SO_INI_BATTLE_66_09 = 0x2221,
    PK_SO_INI_BATTLE_66_10 = 0x2222,
    PK_SO_INI_BATTLE_67_00 = 0x2223,
    PK_SO_INI_BATTLE_67_01 = 0x2224,
    PK_SO_INI_BATTLE_67_02 = 0x2225,
    PK_SO_INI_BATTLE_67_03 = 0x2226,
    PK_SO_INI_BATTLE_67_04 = 0x2227,
    PK_SO_INI_BATTLE_67_05 = 0x2228,
    PK_SO_INI_BATTLE_67_06 = 0x2229,
    PK_SO_INI_BATTLE_67_07 = 0x222a,
    PK_SO_INI_BATTLE_67_08 = 0x222b,
    PK_SO_INI_BATTLE_67_09 = 0x222c,
    PK_SO_INI_BATTLE_67_10 = 0x222d,
    PK_SO_INI_BATTLE_68_00 = 0x222e,
    PK_SO_INI_BATTLE_68_01 = 0x222f,
    PK_SO_INI_BATTLE_68_02 = 0x2230,
    PK_SO_INI_BATTLE_68_03 = 0x2231,
    PK_SO_INI_BATTLE_68_04 = 0x2232,
    PK_SO_INI_BATTLE_68_05 = 0x2233,
    PK_SO_INI_BATTLE_68_06 = 0x2234,
    PK_SO_INI_BATTLE_68_07 = 0x2235,
    PK_SO_INI_BATTLE_68_08 = 0x2236,
    PK_SO_INI_BATTLE_68_09 = 0x2237,
    PK_SO_INI_BATTLE_68_10 = 0x2238,
    PK_SO_INI_BATTLE_69_00 = 0x2239,
    PK_SO_INI_BATTLE_69_01 = 0x223a,
    PK_SO_INI_BATTLE_69_02 = 0x223b,
    PK_SO_INI_BATTLE_69_03 = 0x223c,
    PK_SO_INI_BATTLE_69_04 = 0x223d,
    PK_SO_INI_BATTLE_69_05 = 0x223e,
    PK_SO_INI_BATTLE_69_06 = 0x223f,
    PK_SO_INI_BATTLE_69_07 = 0x2240,
    PK_SO_INI_BATTLE_69_08 = 0x2241,
    PK_SO_INI_BATTLE_69_09 = 0x2242,
    PK_SO_INI_BATTLE_69_10 = 0x2243,
    PK_N_EDIT_CANCEL = 0x2244,
    PK_N_EDIT_CANCEL2 = 0x2245,
    PK_N_POINTEDIT_CHARACHOICE = 0x2246,
    PK_N_POINTEDIT_LARGECITY = 0x2247,
    PK_N_FORCEEDIT_PEERAGEDOWN = 0x2248,
    PK_N_CHARACTEREDIT_KOUSEKI = 0x2249,
    PK_N_CHARACTEREDIT_PERSON_FIRST = 0x224a,
    PK_N_CHARACTEREDIT_ALLPERSON_FIRST = 0x224b,
    PK_O_EDIT_DECISION_NG = 0x224c,
    PK_O_EDIT_DECISION_NG2 = 0x224d,
    PK_O_POINTEDIT_SOLDIER_NG = 0x224e,
    PK_O_POINTEDIT_PEACE_NG = 0x224f,
    PK_O_POINTEDIT_CHARA_NG = 0x2250,
    PK_O_FORCEEDIT_PEERAGE_NG = 0x2251,
    PK_O_FORCEEDIT_TECH_NG = 0x2252,
    PK_O_FORCEEDIT_TECH_NG2 = 0x2253,
    PK_O_FORCEEDIT_TECH_NG3 = 0x2254,
    PK_O_CHARACTEREDIT_SKILL = 0x2255,
    PK_O_CHARACTEREDIT_GROWTH_NG = 0x2256,
    PK_O_CHARACTEREDIT_GROWTH_NG2 = 0x2257,
    PK_O_CHARACTEREDIT_VOICE_NG = 0x2258,
    PK_O_CHARACTEREDIT_GAME_NG = 0x2259,
    PK_O_CHARACTEREDIT_BOSS_NG = 0x225a,
    PK_O_CHARACTEREDIT_ZAIYA_NG = 0x225b,
    PK_O_CHARACTEREDIT_INISHIE_NG = 0x225c,
    PK_O_CHARACTEREDIT_IKUSEI_NG = 0x225d,
    PK_O_CHARACTEREDIT_OLD_NG = 0x225e,
    PK_O_UNITEDIT_TRANSPORT_NG = 0x225f,
    PK_O_UNITEDIT_NG = 0x2260,
    PK_O_EDIT_NG1 = 0x2261,
    PK_O_EDIT_NG2 = 0x2262,
    PK_O_POINTEDIT_EMPTYPOINT_NG = 0x2263,

    N_EVT_TRABELER_KADA_START = 0x3a98,
    S_EVT_TRABELER_KADA_AISATSU = 0x3a99,
    S_EVT_TRABELER_KADA_THANKS = 0x3a9a,
    N_EVT_TRABELER_KADA_GOOD = 0x3a9b,
    LD_EVT_TRABELER_KADA_GOOD = 0x3a9c,
    N_EVT_TRABELER_SHIBAKI_START = 0x3a9d,
    S_EVT_TRABELER_SHIBAKI_A_AISATSU = 0x3a9e,
    S_EVT_TRABELER_SHIBAKI_A_AGREE = 0x3a9f,
    N_EVT_TRABELER_SHIBAKI_CHIRYOKU = 0x3aa1,
    N_EVT_TRABELER_SHIBAKI_SEIJI = 0x3aa2,
    N_EVT_TRABELER_SHIBAKI_MIRYOKU = 0x3aa3,
    S_EVT_TRABELER_SHIBAKI_B_AISATSU = 0x3aa4,
    S_EVT_TRABELER_SHIBAKI_B_AGREE = 0x3aa5,
    N_EVT_TRABELER_UKITSU_START = 0x3aa9,
    S_EVT_TRABELER_UKITSU_AISATSU = 0x3aaa,
    QN_EVT_TRABELER_UKITSU = 0x3aab,
    S_EVT_TRABELER_UKITSU_TAHANKS = 0x3aac,
    N_EVT_TRABELER_UKITSU_GIKOU_UP = 0x3aad,
    S_EVT_TRABELER_UKITSU_ELSE = 0x3aae,
    S_EVT_TRABELER_UKITSU_KANSHIN = 0x3ab2,
    N_EVT_TRABELER_UKITSU_CHIAN_UP = 0x3ab3,
    S_EVT_TRABELER_UKITSU_KILL = 0x3ab4,
    N_EVT_TRABELER_UKITSU_DEATH = 0x3ab5,
    N_EVT_TRABELER_KOUSHOUGEN_START = 0x3ab6,
    S_EVT_TRABELER_KOUSHOUGEN_AISATSU = 0x3ab7,
    S_EVT_TRABELER_KOUSHOUGEN_THANKS = 0x3ab9,
    N_EVT_TRABELER_KOUSHOUGEN_GOOD = 0x3abb,
    N_EVT_TRABELER_KANRO_START = 0x3abc,
    S_EVT_TRABELER_KANRO_AISATSU = 0x3abd,
    S_EVT_TRABELER_KANRO_REPORT = 0x3abe,
    S_EVT_TRABELER_KANRO_REPORT_SUKI = 0x3abf,
    S_EVT_TRABELER_KANRO_REPORT_KIRAI = 0x3ac0,
    S_EVT_TRABELER_KANRO_THANKS = 0x3ac1,
    N_EVT_TRABELER_KANRO_GOOD = 0x3ac2,
    N_EVT_TRABELER_KYOSHOU_START = 0x3ac3,
    S_EVT_TRABELER_KYOSHOU_AISATSU = 0x3ac4,
    S_EVT_TRABELER_KYOSHOU_REPORT = 0x3ac5,
    S_EVT_TRABELER_KYOSHOU_REPORT_SEIKAKU = 0x3ac6,
    S_EVT_TRABELER_KYOSHOU_REPORT_GIRI_YABOU = 0x3ac7,
    S_EVT_TRABELER_KYOSHOU_THANKS = 0x3ac8,
    N_EVT_TRABELER_KYOSHOU_GOOD = 0x3ac9,
    N_EVT_TRABELER_DEIKOU_START = 0x3aca,
    S_EVT_TRABELER_DEIKOU_B_AISATSU = 0x3acb,
    QN_EVT_TRABELER_DEIKOU = 0x3acd,
    S_EVT_TRABELER_DEIKOU_TAHANKS = 0x3ace,
    S_EVT_TRABELER_DEIKOU_WIN = 0x3acf,
    N_EVT_TRABELER_DEIKOU_WIN = 0x3ad0,
    S_EVT_TRABELER_DEIKOU_LOSE = 0x3ad1,
    N_EVT_TRABELER_DEIKOU_LOSE = 0x3ad2,
    S_EVT_TRABELER_DEIKOU_MUSHI = 0x3ad3,
    N_EVT_TRABELER_DEIKOU_MUSHI = 0x3ad4,
    N_EVT_ISEKI_HAKKEN = 0x3ad5,
    LB_EVT_ISEKI_HAKKEN = 0x3ad6,
    S_EVT_ISEKI_HAKKEN_AISATSU = 0x3ad7,
    O_EVT_ISEKI_HAKKEN_SELECT = 0x3ad8,
    S_EVT_ISEKI_HAKKEN_AGENAI = 0x3ad9,
    S_EVT_ISEKI_HAKKEN_AGERU = 0x3ada,
    S_EVT_BYOU_HAKKEN_AISATSU = 0x3adb,
    O_EVT_BYOU_HAKKEN_SELECT_BUSHOU = 0x3adc,
    O_EVT_BYOU_HAKKEN_SELECT_TOKUGI = 0x3add,
    S_EVT_BYOU_HAKKEN_AGERU = 0x3ade,
    S_EVT_ISEKI_HAKAI_SAJI_AISATSU = 0x3adf,
    N_EVT_ISEKI_HAKAI_SAJI_KOME = 0x3ae0,
    N_EVT_ISEKI_HAKAI_SAJI_HEISHI = 0x3ae1,
    N_EVT_ISEKI_HAKAI_SAJI_NOROI = 0x3ae2,
    S_EVT_ISEKI_HAKAI_DEIKOU_AISATSU = 0x3ae3,
    N_EVT_ISEKI_HAKAI_DEIKOU_GIKOU = 0x3ae4,
    N_EVT_ISEKI_HAKAI_DEIKOU_CHIAN = 0x3ae5,
    LB_EVT_ISEKI_HAKAI_DEIKOU_CHIAN_LOST = 0x3ae6,
    S_EVT_ISEKI_HAKAI_GYOKUJI = 0x3ae7,
    N_EVT_ISEKI_HAKAI_GYOKUJI = 0x3ae8,
    LB_EVT_ISEKI_HAKAI_GYOKUJI = 0x3ae9,
    S_EVT_ISEKI_HAKAI_GYOKUJI_DENREI = 0x3aea,
    LB_EVT_ISEKI_HAKAI_GYOKUJI_DENREI = 0x3aeb,
    N_EVT_ISEKI_HAKAI_KIN = 0x3aec,
    S_EVT_SENJOU_KAIHOU_FUUFU_START = 0x3aed,
    S_EVT_SENJOU_KAIHOU_FUUFU_THANKS = 0x3aee,
    N_EVT_SENJOU_KAIHOU_FUUFU = 0x3aef,
    S_EVT_SENJOU_KIEN_GIKYOUDAI_START = 0x3af0,
    S_EVT_SENJOU_KIEN_GIKYOUDAI_THANKS = 0x3af1,
    N_EVT_SENJOU_KIEN_GIKYOUDAI = 0x3af3,
    N_EVT_SCRIPT_START = 0x3af4,
    N_EVT_SCRIPT_DNAME = 0x3af5,
};

typedef int MotionId;
enum MotionIdEnum
{
    mot_due_a_000 = 0,
    mot_due_a_010_l = 1,
    mot_due_a_010_r = 2,
    mot_due_a_020 = 3,
    mot_due_a_030 = 4,
    mot_due_a_040 = 5,
    mot_due_a_050 = 6,
    mot_due_a_060 = 7,
    mot_due_a_070 = 8,
    mot_due_a_080 = 9,
    mot_due_a_090 = 10,
    mot_due_a_100 = 11,
    mot_due_a_110 = 12,
    mot_due_a_120 = 13,
    mot_due_a_130 = 14,
    mot_due_a_140 = 15,
    mot_due_a_150 = 16,
    mot_due_a_160 = 17,
    mot_due_a_170 = 18,
    mot_due_a_180 = 19,
    mot_due_a_190 = 20,
    mot_due_a_200 = 21,
    mot_due_a_210 = 22,
    mot_due_a_220 = 23,
    mot_due_a_230 = 24,
    mot_due_a_240 = 25,
    mot_due_a_250 = 26,
    mot_due_a_260 = 27,
    mot_due_a_270 = 28,
    mot_due_a_280 = 29,
    mot_due_a_290 = 30,
    mot_due_a_300 = 31,
    mot_due_a_310 = 32,
    mot_due_a_320 = 33,
    mot_due_a_330 = 34,
    mot_due_a_340 = 35,
    mot_due_a_350 = 36,
    mot_due_a_360 = 37,
    mot_due_a_370 = 38,
    mot_due_a_380 = 39,
    mot_due_a_390 = 40,
    mot_due_a_400 = 41,
    mot_due_a_410 = 42,
    mot_due_a_420 = 43,
    mot_due_a_430 = 44,
    mot_due_a_440 = 45,
    mot_due_a_450 = 46,
    mot_due_a_460 = 47,
    mot_due_a_470 = 48,
    mot_due_a_480 = 49,
    mot_due_a_490 = 50,
    mot_deb_000 = 51,
    mot_deb_010 = 52,
    mot_deb_020 = 53,
    mot_deb_030 = 54,
    mot_deb_100 = 55,
    mot_deb_100_hi = 56,
    mot_deb_100_lo = 57,
    mot_deb_110 = 58,
    mot_deb_110_hi = 59,
    mot_deb_110_lo = 60,
    mot_deb_120 = 61,
    mot_deb_120_rg = 62,
    mot_deb_130 = 63,
    mot_deb_130_rg = 64,
    mot_deb_140 = 65,
    mot_deb_140_hi = 66,
    mot_deb_140_lo = 67,
    mot_deb_150 = 68,
    mot_deb_150_hi = 69,
    mot_deb_150_lo = 70,
    mot_deb_150_rg = 71,
    mot_deb_160 = 72,
    mot_deb_160_hi = 73,
    mot_deb_160_lo = 74,
    mot_deb_170 = 75,
    mot_deb_170_hi = 76,
    mot_deb_170_lo = 77,
    mot_deb_170_rg = 78,
    mot_deb_180 = 79,
    mot_deb_180_hi = 80,
    mot_deb_180_lo = 81,
    mot_deb_180_rg = 82,
    mot_deb_200 = 83,
    mot_deb_200_hi = 84,
    mot_deb_200_lo = 85,
    mot_deb_200_rg = 86,
    mot_deb_210 = 87,
    mot_deb_210_hi = 88,
    mot_deb_210_lo = 89,
    mot_deb_210_rg = 90,
    mot_deb_300 = 91,
    mot_deb_310 = 92,
    mot_deb_310_rg = 93,
    mot_deb_320 = 94,
    mot_deb_320_hi = 95,
    mot_deb_320_rg = 96,
    mot_deb_330 = 97,
    mot_deb_330_hi = 98,
    mot_deb_330_rg = 99,
    mot_deb_400 = 100,
    mot_deb_410 = 101,
    mot_deb_420 = 102,
    mot_deb_420_lo = 103,
    mot_deb_420_rg = 104,
    mot_deb_430 = 105,
    mot_deb_430_lo = 106,
    mot_deb_430_rg = 107,
    mot_deb_440 = 108,
    mot_deb_440_lo = 109,
    mot_deb_440_rg = 110,
    mot_deb_450 = 111,
    mot_deb_450_lo = 112,
    mot_deb_450_rg = 113,
    mot_deb_460 = 114,
    mot_deb_460_lo = 115,
    mot_deb_460_rg = 116,
    mot_deb_470 = 117,
    mot_deb_470_lo = 118,
    mot_deb_470_rg = 119,
    mot_deb_hi_lo = 120,
    mot_deb_hi_nm = 121,
    mot_deb_lo_hi = 122,
    mot_deb_lo_nm = 123,
    mot_deb_nm_hi = 124,
    mot_deb_nm_lo = 125,
    mot_deb_rg_hi = 126,
    mot_deb_rg_lo = 127,
    mot_deb_rg_nm = 128,
    mot_dip_000 = 129,
    mot_dip_001 = 130,
    mot_due_b_000 = 131,
    mot_due_b_010 = 132,
    mot_due_b_020 = 133,
    mot_due_b_030 = 134,
    mot_due_b_040 = 135,
    mot_due_b_050 = 136,
    mot_deb_500_rock = 137,
    mot_deb_501_rock = 138,
    mot_deb_510_rock = 139,
    mot_deb_511_rock = 140,
    mot_deb_520_rock = 141,
    MotionId_Max = 142,
};

/// <summary></summary>
typedef int attack_damage_type_t;
enum AttackDamageTypeEnum
{
    AttackDamageType_Normal = 0,     // 일반
    AttackDamageType_Fukuhei = 1,    // 복병
    AttackDamageType_Doushiuchi = 2, // 동토
    AttackDamageType_Assist = 3,     // 지원
    AttackDamageType_Rensen = 4,     // 연전
};

/// <summary></summary>
typedef int counter_type_t;
enum CounterTypeEnum
{
    CounterType_None = 0,
    CounterType_Normal = 1, // 공격 반격 普攻反击
    CounterType_Tactic = 2, // 전법 반격 战法反击
};
