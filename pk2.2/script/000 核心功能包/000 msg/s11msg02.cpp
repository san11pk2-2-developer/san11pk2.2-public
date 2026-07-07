// #include "010 S11KR常量.cpp"
namespace S11MSG02
{
    class Main
    {
        Main()
        {
            pk::set_func(40 + 2, pk::msg_t(callback));
            // pk::bind(pk::MSG + 2, pk::msg_t(callback));
        }

        string callback(const pk::msg_param &in param)
        {
            if (param.id < 10500)
                return msg100xx(param);
            if (param.id < 11000)
                return msg105xx(param);
            if (param.id < 11500)
                return msg110xx(param);
            if (param.id < 12000)
                return msg115xx(param);
            if (param.id < 12500)
                return msg120xx(param);
            return "";
        }
    }

    string
    msg100xx(const pk::msg_param &in param)
    {
        if (param.id == 10000)
            return msg10000(param);
        if (param.id == 10001)
            return msg10001(param);
        if (param.id == 10002)
            return msg10002(param);
        if (param.id == 10003)
            return msg10003(param);
        if (param.id == 10004)
            return msg10004(param);
        if (param.id == 10005)
            return msg10005(param);
        if (param.id == 10006)
            return msg10006(param);
        if (param.id == 10007)
            return msg10007(param);
        if (param.id == 10008)
            return msg10008(param);
        if (param.id == 10009)
            return msg10009(param);
        if (param.id == 10010)
            return msg10010(param);
        if (param.id == 10011)
            return msg10011(param);
        if (param.id == 10012)
            return msg10012(param);
        if (param.id == 10013)
            return msg10013(param);
        if (param.id == 10014)
            return msg10014(param);
        if (param.id == 10015)
            return msg10015(param);
        if (param.id == 10016)
            return msg10016(param);
        if (param.id == 10017)
            return msg10017(param);
        if (param.id == 10018)
            return msg10018(param);
        if (param.id == 10019)
            return msg10019(param);
        if (param.id == 10020)
            return msg10020(param);
        if (param.id == 10021)
            return msg10021(param);
        if (param.id == 10022)
            return msg10022(param);
        if (param.id == 10023)
            return msg10023(param);
        if (param.id == 10024)
            return msg10024(param);
        if (param.id == 10025)
            return msg10025(param);
        if (param.id == 10026)
            return msg10026(param);
        if (param.id == 10027)
            return msg10027(param);
        if (param.id == 10028)
            return msg10028(param);
        if (param.id == 10029)
            return msg10029(param);
        if (param.id == 10030)
            return msg10030(param);
        if (param.id == 10031)
            return msg10031(param);
        if (param.id == 10032)
            return msg10032(param);
        if (param.id == 10033)
            return msg10033(param);
        if (param.id == 10034)
            return msg10034(param);
        if (param.id == 10035)
            return msg10035(param);
        if (param.id == 10036)
            return msg10036(param);
        if (param.id == 10037)
            return msg10037(param);
        if (param.id == 10038)
            return msg10038(param);
        if (param.id == 10039)
            return msg10039(param);
        if (param.id == 10040)
            return msg10040(param);
        if (param.id == 10041)
            return msg10041(param);
        if (param.id == 10042)
            return msg10042(param);
        if (param.id == 10043)
            return msg10043(param);
        if (param.id == 10044)
            return msg10044(param);
        if (param.id == 10045)
            return msg10045(param);
        if (param.id == 10046)
            return msg10046(param);
        if (param.id == 10047)
            return msg10047(param);
        if (param.id == 10048)
            return msg10048(param);
        if (param.id == 10049)
            return msg10049(param);
        if (param.id == 10050)
            return msg10050(param);
        if (param.id == 10051)
            return msg10051(param);
        if (param.id == 10052)
            return msg10052(param);
        if (param.id == 10053)
            return msg10053(param);
        if (param.id == 10054)
            return msg10054(param);
        if (param.id == 10055)
            return msg10055(param);
        if (param.id == 10056)
            return msg10056(param);
        if (param.id == 10057)
            return msg10057(param);
        if (param.id == 10058)
            return msg10058(param);
        if (param.id == 10059)
            return msg10059(param);
        if (param.id == 10060)
            return msg10060(param);
        if (param.id == 10061)
            return msg10061(param);
        if (param.id == 10062)
            return msg10062(param);
        if (param.id == 10063)
            return msg10063(param);
        if (param.id == 10064)
            return msg10064(param);
        if (param.id == 10065)
            return msg10065(param);
        if (param.id == 10066)
            return msg10066(param);
        if (param.id == 10067)
            return msg10067(param);
        if (param.id == 10068)
            return msg10068(param);
        if (param.id == 10069)
            return msg10069(param);
        if (param.id == 10070)
            return msg10070(param);
        if (param.id == 10071)
            return msg10071(param);
        if (param.id == 10072)
            return msg10072(param);
        if (param.id == 10073)
            return msg10073(param);
        if (param.id == 10074)
            return msg10074(param);
        if (param.id == 10075)
            return msg10075(param);
        if (param.id == 10076)
            return msg10076(param);
        if (param.id == 10077)
            return msg10077(param);
        if (param.id == 10078)
            return msg10078(param);
        if (param.id == 10079)
            return msg10079(param);
        if (param.id == 10080)
            return msg10080(param);
        if (param.id == 10081)
            return msg10081(param);
        if (param.id == 10082)
            return msg10082(param);
        if (param.id == 10083)
            return msg10083(param);
        if (param.id == 10084)
            return msg10084(param);
        if (param.id == 10085)
            return msg10085(param);
        if (param.id == 10086)
            return msg10086(param);
        if (param.id == 10087)
            return msg10087(param);
        if (param.id == 10088)
            return msg10088(param);
        if (param.id == 10089)
            return msg10089(param);
        if (param.id == 10090)
            return msg10090(param);
        if (param.id == 10091)
            return msg10091(param);
        if (param.id == 10092)
            return msg10092(param);
        if (param.id == 10093)
            return msg10093(param);
        if (param.id == 10094)
            return msg10094(param);
        if (param.id == 10095)
            return msg10095(param);
        if (param.id == 10096)
            return msg10096(param);
        if (param.id == 10097)
            return msg10097(param);
        if (param.id == 10098)
            return msg10098(param);
        if (param.id == 10099)
            return msg10099(param);
        if (param.id == 10100)
            return msg10100(param);
        if (param.id == 10101)
            return msg10101(param);
        if (param.id == 10102)
            return msg10102(param);
        if (param.id == 10103)
            return msg10103(param);
        if (param.id == 10104)
            return msg10104(param);
        if (param.id == 10105)
            return msg10105(param);
        if (param.id == 10106)
            return msg10106(param);
        if (param.id == 10107)
            return msg10107(param);
        if (param.id == 10108)
            return msg10108(param);
        if (param.id == 10109)
            return msg10109(param);
        if (param.id == 10110)
            return msg10110(param);
        if (param.id == 10111)
            return msg10111(param);
        if (param.id == 10112)
            return msg10112(param);
        if (param.id == 10113)
            return msg10113(param);
        if (param.id == 10114)
            return msg10114(param);
        if (param.id == 10115)
            return msg10115(param);
        if (param.id == 10116)
            return msg10116(param);
        if (param.id == 10117)
            return msg10117(param);
        if (param.id == 10118)
            return msg10118(param);
        if (param.id == 10119)
            return msg10119(param);
        if (param.id == 10120)
            return msg10120(param);
        if (param.id == 10121)
            return msg10121(param);
        if (param.id == 10122)
            return msg10122(param);
        if (param.id == 10123)
            return msg10123(param);
        if (param.id == 10124)
            return msg10124(param);
        if (param.id == 10125)
            return msg10125(param);
        if (param.id == 10126)
            return msg10126(param);
        if (param.id == 10127)
            return msg10127(param);
        if (param.id == 10128)
            return msg10128(param);
        if (param.id == 10129)
            return msg10129(param);
        if (param.id == 10130)
            return msg10130(param);
        if (param.id == 10131)
            return msg10131(param);
        if (param.id == 10132)
            return msg10132(param);
        if (param.id == 10133)
            return msg10133(param);
        if (param.id == 10134)
            return msg10134(param);
        if (param.id == 10135)
            return msg10135(param);
        if (param.id == 10136)
            return msg10136(param);
        if (param.id == 10137)
            return msg10137(param);
        if (param.id == 10138)
            return msg10138(param);
        if (param.id == 10139)
            return msg10139(param);
        if (param.id == 10140)
            return msg10140(param);
        if (param.id == 10141)
            return msg10141(param);
        if (param.id == 10142)
            return msg10142(param);
        if (param.id == 10143)
            return msg10143(param);
        if (param.id == 10144)
            return msg10144(param);
        if (param.id == 10145)
            return msg10145(param);
        if (param.id == 10146)
            return msg10146(param);
        if (param.id == 10147)
            return msg10147(param);
        if (param.id == 10148)
            return msg10148(param);
        if (param.id == 10149)
            return msg10149(param);
        if (param.id == 10150)
            return msg10150(param);
        if (param.id == 10151)
            return msg10151(param);
        if (param.id == 10152)
            return msg10152(param);
        if (param.id == 10153)
            return msg10153(param);
        if (param.id == 10154)
            return msg10154(param);
        if (param.id == 10155)
            return msg10155(param);
        if (param.id == 10156)
            return msg10156(param);
        if (param.id == 10157)
            return msg10157(param);
        if (param.id == 10158)
            return msg10158(param);
        if (param.id == 10159)
            return msg10159(param);
        if (param.id == 10160)
            return msg10160(param);
        if (param.id == 10161)
            return msg10161(param);
        if (param.id == 10162)
            return msg10162(param);
        if (param.id == 10163)
            return msg10163(param);
        if (param.id == 10164)
            return msg10164(param);
        if (param.id == 10165)
            return msg10165(param);
        if (param.id == 10166)
            return msg10166(param);
        if (param.id == 10167)
            return msg10167(param);
        if (param.id == 10168)
            return msg10168(param);
        if (param.id == 10169)
            return msg10169(param);
        if (param.id == 10170)
            return msg10170(param);
        if (param.id == 10171)
            return msg10171(param);
        if (param.id == 10172)
            return msg10172(param);
        if (param.id == 10173)
            return msg10173(param);
        if (param.id == 10174)
            return msg10174(param);
        if (param.id == 10175)
            return msg10175(param);
        if (param.id == 10176)
            return msg10176(param);
        if (param.id == 10177)
            return msg10177(param);
        if (param.id == 10178)
            return msg10178(param);
        if (param.id == 10179)
            return msg10179(param);
        if (param.id == 10180)
            return msg10180(param);
        if (param.id == 10181)
            return msg10181(param);
        if (param.id == 10182)
            return msg10182(param);
        if (param.id == 10183)
            return msg10183(param);
        if (param.id == 10184)
            return msg10184(param);
        if (param.id == 10185)
            return msg10185(param);
        if (param.id == 10186)
            return msg10186(param);
        if (param.id == 10187)
            return msg10187(param);
        if (param.id == 10188)
            return msg10188(param);
        if (param.id == 10189)
            return msg10189(param);
        if (param.id == 10190)
            return msg10190(param);
        if (param.id == 10191)
            return msg10191(param);
        if (param.id == 10192)
            return msg10192(param);
        if (param.id == 10193)
            return msg10193(param);
        if (param.id == 10194)
            return msg10194(param);
        if (param.id == 10195)
            return msg10195(param);
        if (param.id == 10196)
            return msg10196(param);
        if (param.id == 10197)
            return msg10197(param);
        if (param.id == 10198)
            return msg10198(param);
        if (param.id == 10199)
            return msg10199(param);
        if (param.id == 10200)
            return msg10200(param);
        if (param.id == 10201)
            return msg10201(param);
        if (param.id == 10202)
            return msg10202(param);
        if (param.id == 10203)
            return msg10203(param);
        if (param.id == 10204)
            return msg10204(param);
        if (param.id == 10205)
            return msg10205(param);
        if (param.id == 10206)
            return msg10206(param);
        if (param.id == 10207)
            return msg10207(param);
        if (param.id == 10208)
            return msg10208(param);
        if (param.id == 10209)
            return msg10209(param);
        if (param.id == 10210)
            return msg10210(param);
        if (param.id == 10211)
            return msg10211(param);
        if (param.id == 10212)
            return msg10212(param);
        if (param.id == 10213)
            return msg10213(param);
        if (param.id == 10214)
            return msg10214(param);
        if (param.id == 10215)
            return msg10215(param);
        if (param.id == 10216)
            return msg10216(param);
        if (param.id == 10217)
            return msg10217(param);
        if (param.id == 10218)
            return msg10218(param);
        if (param.id == 10219)
            return msg10219(param);
        if (param.id == 10220)
            return msg10220(param);
        if (param.id == 10221)
            return msg10221(param);
        if (param.id == 10222)
            return msg10222(param);
        if (param.id == 10223)
            return msg10223(param);
        if (param.id == 10224)
            return msg10224(param);
        if (param.id == 10225)
            return msg10225(param);
        if (param.id == 10226)
            return msg10226(param);
        if (param.id == 10227)
            return msg10227(param);
        if (param.id == 10228)
            return msg10228(param);
        if (param.id == 10229)
            return msg10229(param);
        if (param.id == 10230)
            return msg10230(param);
        if (param.id == 10231)
            return msg10231(param);
        if (param.id == 10232)
            return msg10232(param);
        if (param.id == 10233)
            return msg10233(param);
        if (param.id == 10234)
            return msg10234(param);
        if (param.id == 10235)
            return msg10235(param);
        if (param.id == 10236)
            return msg10236(param);
        if (param.id == 10237)
            return msg10237(param);
        if (param.id == 10238)
            return msg10238(param);
        if (param.id == 10239)
            return msg10239(param);
        if (param.id == 10240)
            return msg10240(param);
        if (param.id == 10241)
            return msg10241(param);
        if (param.id == 10242)
            return msg10242(param);
        if (param.id == 10243)
            return msg10243(param);
        if (param.id == 10244)
            return msg10244(param);
        if (param.id == 10245)
            return msg10245(param);
        if (param.id == 10246)
            return msg10246(param);
        if (param.id == 10247)
            return msg10247(param);
        if (param.id == 10248)
            return msg10248(param);
        if (param.id == 10249)
            return msg10249(param);
        if (param.id == 10250)
            return msg10250(param);
        if (param.id == 10251)
            return msg10251(param);
        if (param.id == 10252)
            return msg10252(param);
        if (param.id == 10253)
            return msg10253(param);
        if (param.id == 10254)
            return msg10254(param);
        if (param.id == 10255)
            return msg10255(param);
        if (param.id == 10256)
            return msg10256(param);
        if (param.id == 10257)
            return msg10257(param);
        if (param.id == 10258)
            return msg10258(param);
        if (param.id == 10259)
            return msg10259(param);
        if (param.id == 10260)
            return msg10260(param);
        if (param.id == 10261)
            return msg10261(param);
        if (param.id == 10262)
            return msg10262(param);
        if (param.id == 10263)
            return msg10263(param);
        if (param.id == 10264)
            return msg10264(param);
        if (param.id == 10265)
            return msg10265(param);
        if (param.id == 10266)
            return msg10266(param);
        if (param.id == 10267)
            return msg10267(param);
        if (param.id == 10268)
            return msg10268(param);
        if (param.id == 10269)
            return msg10269(param);
        if (param.id == 10270)
            return msg10270(param);
        if (param.id == 10271)
            return msg10271(param);
        if (param.id == 10272)
            return msg10272(param);
        if (param.id == 10273)
            return msg10273(param);
        if (param.id == 10274)
            return msg10274(param);
        if (param.id == 10275)
            return msg10275(param);
        if (param.id == 10276)
            return msg10276(param);
        if (param.id == 10277)
            return msg10277(param);
        if (param.id == 10278)
            return msg10278(param);
        if (param.id == 10279)
            return msg10279(param);
        if (param.id == 10280)
            return msg10280(param);
        if (param.id == 10281)
            return msg10281(param);
        if (param.id == 10282)
            return msg10282(param);
        if (param.id == 10283)
            return msg10283(param);
        if (param.id == 10284)
            return msg10284(param);
        if (param.id == 10285)
            return msg10285(param);
        if (param.id == 10286)
            return msg10286(param);
        if (param.id == 10287)
            return msg10287(param);
        if (param.id == 10288)
            return msg10288(param);
        if (param.id == 10289)
            return msg10289(param);
        if (param.id == 10290)
            return msg10290(param);
        if (param.id == 10291)
            return msg10291(param);
        if (param.id == 10292)
            return msg10292(param);
        if (param.id == 10293)
            return msg10293(param);
        if (param.id == 10294)
            return msg10294(param);
        if (param.id == 10295)
            return msg10295(param);
        if (param.id == 10296)
            return msg10296(param);
        if (param.id == 10297)
            return msg10297(param);
        if (param.id == 10298)
            return msg10298(param);
        if (param.id == 10299)
            return msg10299(param);
        if (param.id == 10300)
            return msg10300(param);
        if (param.id == 10301)
            return msg10301(param);
        if (param.id == 10302)
            return msg10302(param);
        if (param.id == 10303)
            return msg10303(param);
        if (param.id == 10304)
            return msg10304(param);
        if (param.id == 10305)
            return msg10305(param);
        if (param.id == 10306)
            return msg10306(param);
        if (param.id == 10307)
            return msg10307(param);
        if (param.id == 10308)
            return msg10308(param);
        if (param.id == 10309)
            return msg10309(param);
        if (param.id == 10310)
            return msg10310(param);
        if (param.id == 10311)
            return msg10311(param);
        if (param.id == 10312)
            return msg10312(param);
        if (param.id == 10313)
            return msg10313(param);
        if (param.id == 10314)
            return msg10314(param);
        if (param.id == 10315)
            return msg10315(param);
        if (param.id == 10316)
            return msg10316(param);
        if (param.id == 10317)
            return msg10317(param);
        if (param.id == 10318)
            return msg10318(param);
        if (param.id == 10319)
            return msg10319(param);
        if (param.id == 10320)
            return msg10320(param);
        if (param.id == 10321)
            return msg10321(param);
        if (param.id == 10322)
            return msg10322(param);
        if (param.id == 10323)
            return msg10323(param);
        if (param.id == 10324)
            return msg10324(param);
        if (param.id == 10325)
            return msg10325(param);
        if (param.id == 10326)
            return msg10326(param);
        if (param.id == 10327)
            return msg10327(param);
        if (param.id == 10328)
            return msg10328(param);
        if (param.id == 10329)
            return msg10329(param);
        if (param.id == 10330)
            return msg10330(param);
        if (param.id == 10331)
            return msg10331(param);
        if (param.id == 10332)
            return msg10332(param);
        if (param.id == 10333)
            return msg10333(param);
        if (param.id == 10334)
            return msg10334(param);
        if (param.id == 10335)
            return msg10335(param);
        if (param.id == 10336)
            return msg10336(param);
        if (param.id == 10337)
            return msg10337(param);
        if (param.id == 10338)
            return msg10338(param);
        if (param.id == 10339)
            return msg10339(param);
        if (param.id == 10340)
            return msg10340(param);
        if (param.id == 10341)
            return msg10341(param);
        if (param.id == 10342)
            return msg10342(param);
        if (param.id == 10343)
            return msg10343(param);
        if (param.id == 10344)
            return msg10344(param);
        if (param.id == 10345)
            return msg10345(param);
        if (param.id == 10346)
            return msg10346(param);
        if (param.id == 10347)
            return msg10347(param);
        if (param.id == 10348)
            return msg10348(param);
        if (param.id == 10349)
            return msg10349(param);
        if (param.id == 10350)
            return msg10350(param);
        if (param.id == 10351)
            return msg10351(param);
        if (param.id == 10352)
            return msg10352(param);
        if (param.id == 10353)
            return msg10353(param);
        if (param.id == 10354)
            return msg10354(param);
        if (param.id == 10355)
            return msg10355(param);
        if (param.id == 10356)
            return msg10356(param);
        if (param.id == 10357)
            return msg10357(param);
        if (param.id == 10358)
            return msg10358(param);
        if (param.id == 10359)
            return msg10359(param);
        if (param.id == 10360)
            return msg10360(param);
        if (param.id == 10361)
            return msg10361(param);
        if (param.id == 10362)
            return msg10362(param);
        if (param.id == 10363)
            return msg10363(param);
        if (param.id == 10364)
            return msg10364(param);
        if (param.id == 10365)
            return msg10365(param);
        if (param.id == 10366)
            return msg10366(param);
        if (param.id == 10367)
            return msg10367(param);
        if (param.id == 10368)
            return msg10368(param);
        if (param.id == 10369)
            return msg10369(param);
        if (param.id == 10370)
            return msg10370(param);
        if (param.id == 10371)
            return msg10371(param);
        if (param.id == 10372)
            return msg10372(param);
        if (param.id == 10373)
            return msg10373(param);
        if (param.id == 10374)
            return msg10374(param);
        if (param.id == 10375)
            return msg10375(param);
        if (param.id == 10376)
            return msg10376(param);
        if (param.id == 10377)
            return msg10377(param);
        if (param.id == 10378)
            return msg10378(param);
        if (param.id == 10379)
            return msg10379(param);
        if (param.id == 10380)
            return msg10380(param);
        if (param.id == 10381)
            return msg10381(param);
        if (param.id == 10382)
            return msg10382(param);
        if (param.id == 10383)
            return msg10383(param);
        if (param.id == 10384)
            return msg10384(param);
        if (param.id == 10385)
            return msg10385(param);
        if (param.id == 10386)
            return msg10386(param);
        if (param.id == 10387)
            return msg10387(param);
        if (param.id == 10388)
            return msg10388(param);
        if (param.id == 10389)
            return msg10389(param);
        if (param.id == 10390)
            return msg10390(param);
        if (param.id == 10391)
            return msg10391(param);
        if (param.id == 10392)
            return msg10392(param);
        if (param.id == 10393)
            return msg10393(param);
        if (param.id == 10394)
            return msg10394(param);
        if (param.id == 10395)
            return msg10395(param);
        if (param.id == 10396)
            return msg10396(param);
        if (param.id == 10397)
            return msg10397(param);
        if (param.id == 10398)
            return msg10398(param);
        if (param.id == 10399)
            return msg10399(param);
        if (param.id == 10400)
            return msg10400(param);
        if (param.id == 10401)
            return msg10401(param);
        if (param.id == 10402)
            return msg10402(param);
        if (param.id == 10403)
            return msg10403(param);
        if (param.id == 10404)
            return msg10404(param);
        if (param.id == 10405)
            return msg10405(param);
        if (param.id == 10406)
            return msg10406(param);
        if (param.id == 10407)
            return msg10407(param);
        if (param.id == 10408)
            return msg10408(param);
        if (param.id == 10409)
            return msg10409(param);
        if (param.id == 10410)
            return msg10410(param);
        if (param.id == 10411)
            return msg10411(param);
        if (param.id == 10412)
            return msg10412(param);
        if (param.id == 10413)
            return msg10413(param);
        if (param.id == 10414)
            return msg10414(param);
        if (param.id == 10415)
            return msg10415(param);
        if (param.id == 10416)
            return msg10416(param);
        if (param.id == 10417)
            return msg10417(param);
        if (param.id == 10418)
            return msg10418(param);
        if (param.id == 10419)
            return msg10419(param);
        if (param.id == 10420)
            return msg10420(param);
        if (param.id == 10421)
            return msg10421(param);
        if (param.id == 10422)
            return msg10422(param);
        if (param.id == 10423)
            return msg10423(param);
        if (param.id == 10424)
            return msg10424(param);
        if (param.id == 10425)
            return msg10425(param);
        if (param.id == 10426)
            return msg10426(param);
        if (param.id == 10427)
            return msg10427(param);
        if (param.id == 10428)
            return msg10428(param);
        if (param.id == 10429)
            return msg10429(param);
        if (param.id == 10430)
            return msg10430(param);
        if (param.id == 10431)
            return msg10431(param);
        if (param.id == 10432)
            return msg10432(param);
        if (param.id == 10433)
            return msg10433(param);
        if (param.id == 10434)
            return msg10434(param);
        if (param.id == 10435)
            return msg10435(param);
        if (param.id == 10436)
            return msg10436(param);
        if (param.id == 10437)
            return msg10437(param);
        if (param.id == 10438)
            return msg10438(param);
        if (param.id == 10439)
            return msg10439(param);
        if (param.id == 10440)
            return msg10440(param);
        if (param.id == 10441)
            return msg10441(param);
        if (param.id == 10442)
            return msg10442(param);
        if (param.id == 10443)
            return msg10443(param);
        if (param.id == 10444)
            return msg10444(param);
        if (param.id == 10445)
            return msg10445(param);
        if (param.id == 10446)
            return msg10446(param);
        if (param.id == 10447)
            return msg10447(param);
        if (param.id == 10448)
            return msg10448(param);
        if (param.id == 10449)
            return msg10449(param);
        if (param.id == 10450)
            return msg10450(param);
        if (param.id == 10451)
            return msg10451(param);
        if (param.id == 10452)
            return msg10452(param);
        if (param.id == 10453)
            return msg10453(param);
        if (param.id == 10454)
            return msg10454(param);
        if (param.id == 10455)
            return msg10455(param);
        if (param.id == 10456)
            return msg10456(param);
        if (param.id == 10457)
            return msg10457(param);
        if (param.id == 10458)
            return msg10458(param);
        if (param.id == 10459)
            return msg10459(param);
        if (param.id == 10460)
            return msg10460(param);
        if (param.id == 10461)
            return msg10461(param);
        if (param.id == 10462)
            return msg10462(param);
        if (param.id == 10463)
            return msg10463(param);
        if (param.id == 10464)
            return msg10464(param);
        if (param.id == 10465)
            return msg10465(param);
        if (param.id == 10466)
            return msg10466(param);
        if (param.id == 10467)
            return msg10467(param);
        if (param.id == 10468)
            return msg10468(param);
        if (param.id == 10469)
            return msg10469(param);
        if (param.id == 10470)
            return msg10470(param);
        if (param.id == 10471)
            return msg10471(param);
        if (param.id == 10472)
            return msg10472(param);
        if (param.id == 10473)
            return msg10473(param);
        if (param.id == 10474)
            return msg10474(param);
        if (param.id == 10475)
            return msg10475(param);
        if (param.id == 10476)
            return msg10476(param);
        if (param.id == 10477)
            return msg10477(param);
        if (param.id == 10478)
            return msg10478(param);
        if (param.id == 10479)
            return msg10479(param);
        if (param.id == 10480)
            return msg10480(param);
        if (param.id == 10481)
            return msg10481(param);
        if (param.id == 10482)
            return msg10482(param);
        if (param.id == 10483)
            return msg10483(param);
        if (param.id == 10484)
            return msg10484(param);
        if (param.id == 10485)
            return msg10485(param);
        if (param.id == 10486)
            return msg10486(param);
        if (param.id == 10487)
            return msg10487(param);
        if (param.id == 10488)
            return msg10488(param);
        if (param.id == 10489)
            return msg10489(param);
        if (param.id == 10490)
            return msg10490(param);
        if (param.id == 10491)
            return msg10491(param);
        if (param.id == 10492)
            return msg10492(param);
        if (param.id == 10493)
            return msg10493(param);
        if (param.id == 10494)
            return msg10494(param);
        if (param.id == 10495)
            return msg10495(param);
        if (param.id == 10496)
            return msg10496(param);
        if (param.id == 10497)
            return msg10497(param);
        if (param.id == 10498)
            return msg10498(param);
        if (param.id == 10499)
            return msg10499(param);
        return "";
    }

    string msg105xx(const pk::msg_param &in param)
    {
        if (param.id == 10500)
            return msg10500(param);
        if (param.id == 10501)
            return msg10501(param);
        if (param.id == 10502)
            return msg10502(param);
        if (param.id == 10503)
            return msg10503(param);
        if (param.id == 10504)
            return msg10504(param);
        if (param.id == 10505)
            return msg10505(param);
        if (param.id == 10506)
            return msg10506(param);
        if (param.id == 10507)
            return msg10507(param);
        if (param.id == 10508)
            return msg10508(param);
        if (param.id == 10509)
            return msg10509(param);
        if (param.id == 10510)
            return msg10510(param);
        if (param.id == 10511)
            return msg10511(param);
        if (param.id == 10512)
            return msg10512(param);
        if (param.id == 10513)
            return msg10513(param);
        if (param.id == 10514)
            return msg10514(param);
        if (param.id == 10515)
            return msg10515(param);
        if (param.id == 10516)
            return msg10516(param);
        if (param.id == 10517)
            return msg10517(param);
        if (param.id == 10518)
            return msg10518(param);
        if (param.id == 10519)
            return msg10519(param);
        if (param.id == 10520)
            return msg10520(param);
        if (param.id == 10521)
            return msg10521(param);
        if (param.id == 10522)
            return msg10522(param);
        if (param.id == 10523)
            return msg10523(param);
        if (param.id == 10524)
            return msg10524(param);
        if (param.id == 10525)
            return msg10525(param);
        if (param.id == 10526)
            return msg10526(param);
        if (param.id == 10527)
            return msg10527(param);
        if (param.id == 10528)
            return msg10528(param);
        if (param.id == 10529)
            return msg10529(param);
        if (param.id == 10530)
            return msg10530(param);
        if (param.id == 10531)
            return msg10531(param);
        if (param.id == 10532)
            return msg10532(param);
        if (param.id == 10533)
            return msg10533(param);
        if (param.id == 10534)
            return msg10534(param);
        if (param.id == 10535)
            return msg10535(param);
        if (param.id == 10536)
            return msg10536(param);
        if (param.id == 10537)
            return msg10537(param);
        if (param.id == 10538)
            return msg10538(param);
        if (param.id == 10539)
            return msg10539(param);
        if (param.id == 10540)
            return msg10540(param);
        if (param.id == 10541)
            return msg10541(param);
        if (param.id == 10542)
            return msg10542(param);
        if (param.id == 10543)
            return msg10543(param);
        if (param.id == 10544)
            return msg10544(param);
        if (param.id == 10545)
            return msg10545(param);
        if (param.id == 10546)
            return msg10546(param);
        if (param.id == 10547)
            return msg10547(param);
        if (param.id == 10548)
            return msg10548(param);
        if (param.id == 10549)
            return msg10549(param);
        if (param.id == 10550)
            return msg10550(param);
        if (param.id == 10551)
            return msg10551(param);
        if (param.id == 10552)
            return msg10552(param);
        if (param.id == 10553)
            return msg10553(param);
        if (param.id == 10554)
            return msg10554(param);
        if (param.id == 10555)
            return msg10555(param);
        if (param.id == 10556)
            return msg10556(param);
        if (param.id == 10557)
            return msg10557(param);
        if (param.id == 10558)
            return msg10558(param);
        if (param.id == 10559)
            return msg10559(param);
        if (param.id == 10560)
            return msg10560(param);
        if (param.id == 10561)
            return msg10561(param);
        if (param.id == 10562)
            return msg10562(param);
        if (param.id == 10563)
            return msg10563(param);
        if (param.id == 10564)
            return msg10564(param);
        if (param.id == 10565)
            return msg10565(param);
        if (param.id == 10566)
            return msg10566(param);
        if (param.id == 10567)
            return msg10567(param);
        if (param.id == 10568)
            return msg10568(param);
        if (param.id == 10569)
            return msg10569(param);
        if (param.id == 10570)
            return msg10570(param);
        if (param.id == 10571)
            return msg10571(param);
        if (param.id == 10572)
            return msg10572(param);
        if (param.id == 10573)
            return msg10573(param);
        if (param.id == 10574)
            return msg10574(param);
        if (param.id == 10575)
            return msg10575(param);
        if (param.id == 10576)
            return msg10576(param);
        if (param.id == 10577)
            return msg10577(param);
        if (param.id == 10578)
            return msg10578(param);
        if (param.id == 10579)
            return msg10579(param);
        if (param.id == 10580)
            return msg10580(param);
        if (param.id == 10581)
            return msg10581(param);
        if (param.id == 10582)
            return msg10582(param);
        if (param.id == 10583)
            return msg10583(param);
        if (param.id == 10584)
            return msg10584(param);
        if (param.id == 10585)
            return msg10585(param);
        if (param.id == 10586)
            return msg10586(param);
        if (param.id == 10587)
            return msg10587(param);
        if (param.id == 10588)
            return msg10588(param);
        if (param.id == 10589)
            return msg10589(param);
        if (param.id == 10590)
            return msg10590(param);
        if (param.id == 10591)
            return msg10591(param);
        if (param.id == 10592)
            return msg10592(param);
        if (param.id == 10593)
            return msg10593(param);
        if (param.id == 10594)
            return msg10594(param);
        if (param.id == 10595)
            return msg10595(param);
        if (param.id == 10596)
            return msg10596(param);
        if (param.id == 10597)
            return msg10597(param);
        if (param.id == 10598)
            return msg10598(param);
        if (param.id == 10599)
            return msg10599(param);
        if (param.id == 10600)
            return msg10600(param);
        if (param.id == 10601)
            return msg10601(param);
        if (param.id == 10602)
            return msg10602(param);
        if (param.id == 10603)
            return msg10603(param);
        if (param.id == 10604)
            return msg10604(param);
        if (param.id == 10605)
            return msg10605(param);
        if (param.id == 10606)
            return msg10606(param);
        if (param.id == 10607)
            return msg10607(param);
        if (param.id == 10608)
            return msg10608(param);
        if (param.id == 10609)
            return msg10609(param);
        if (param.id == 10610)
            return msg10610(param);
        if (param.id == 10611)
            return msg10611(param);
        if (param.id == 10612)
            return msg10612(param);
        if (param.id == 10613)
            return msg10613(param);
        if (param.id == 10614)
            return msg10614(param);
        if (param.id == 10615)
            return msg10615(param);
        if (param.id == 10616)
            return msg10616(param);
        if (param.id == 10617)
            return msg10617(param);
        if (param.id == 10618)
            return msg10618(param);
        if (param.id == 10619)
            return msg10619(param);
        if (param.id == 10620)
            return msg10620(param);
        if (param.id == 10621)
            return msg10621(param);
        if (param.id == 10622)
            return msg10622(param);
        if (param.id == 10623)
            return msg10623(param);
        if (param.id == 10624)
            return msg10624(param);
        if (param.id == 10625)
            return msg10625(param);
        if (param.id == 10626)
            return msg10626(param);
        if (param.id == 10627)
            return msg10627(param);
        if (param.id == 10628)
            return msg10628(param);
        if (param.id == 10629)
            return msg10629(param);
        if (param.id == 10630)
            return msg10630(param);
        if (param.id == 10631)
            return msg10631(param);
        if (param.id == 10632)
            return msg10632(param);
        if (param.id == 10633)
            return msg10633(param);
        if (param.id == 10634)
            return msg10634(param);
        if (param.id == 10635)
            return msg10635(param);
        if (param.id == 10636)
            return msg10636(param);
        if (param.id == 10637)
            return msg10637(param);
        if (param.id == 10638)
            return msg10638(param);
        if (param.id == 10639)
            return msg10639(param);
        if (param.id == 10640)
            return msg10640(param);
        if (param.id == 10641)
            return msg10641(param);
        if (param.id == 10642)
            return msg10642(param);
        if (param.id == 10643)
            return msg10643(param);
        if (param.id == 10644)
            return msg10644(param);
        if (param.id == 10645)
            return msg10645(param);
        if (param.id == 10646)
            return msg10646(param);
        if (param.id == 10647)
            return msg10647(param);
        if (param.id == 10648)
            return msg10648(param);
        if (param.id == 10649)
            return msg10649(param);
        if (param.id == 10650)
            return msg10650(param);
        if (param.id == 10651)
            return msg10651(param);
        if (param.id == 10652)
            return msg10652(param);
        if (param.id == 10653)
            return msg10653(param);
        if (param.id == 10654)
            return msg10654(param);
        if (param.id == 10655)
            return msg10655(param);
        if (param.id == 10656)
            return msg10656(param);
        if (param.id == 10657)
            return msg10657(param);
        if (param.id == 10658)
            return msg10658(param);
        if (param.id == 10659)
            return msg10659(param);
        if (param.id == 10660)
            return msg10660(param);
        if (param.id == 10661)
            return msg10661(param);
        if (param.id == 10662)
            return msg10662(param);
        if (param.id == 10663)
            return msg10663(param);
        if (param.id == 10664)
            return msg10664(param);
        if (param.id == 10665)
            return msg10665(param);
        if (param.id == 10666)
            return msg10666(param);
        if (param.id == 10667)
            return msg10667(param);
        if (param.id == 10668)
            return msg10668(param);
        if (param.id == 10669)
            return msg10669(param);
        if (param.id == 10670)
            return msg10670(param);
        if (param.id == 10671)
            return msg10671(param);
        if (param.id == 10672)
            return msg10672(param);
        if (param.id == 10673)
            return msg10673(param);
        if (param.id == 10674)
            return msg10674(param);
        if (param.id == 10675)
            return msg10675(param);
        if (param.id == 10676)
            return msg10676(param);
        if (param.id == 10677)
            return msg10677(param);
        if (param.id == 10678)
            return msg10678(param);
        if (param.id == 10679)
            return msg10679(param);
        if (param.id == 10680)
            return msg10680(param);
        if (param.id == 10681)
            return msg10681(param);
        if (param.id == 10682)
            return msg10682(param);
        if (param.id == 10683)
            return msg10683(param);
        if (param.id == 10684)
            return msg10684(param);
        if (param.id == 10685)
            return msg10685(param);
        if (param.id == 10686)
            return msg10686(param);
        if (param.id == 10687)
            return msg10687(param);
        if (param.id == 10688)
            return msg10688(param);
        if (param.id == 10689)
            return msg10689(param);
        if (param.id == 10690)
            return msg10690(param);
        if (param.id == 10691)
            return msg10691(param);
        if (param.id == 10692)
            return msg10692(param);
        if (param.id == 10693)
            return msg10693(param);
        if (param.id == 10694)
            return msg10694(param);
        if (param.id == 10695)
            return msg10695(param);
        if (param.id == 10696)
            return msg10696(param);
        if (param.id == 10697)
            return msg10697(param);
        if (param.id == 10698)
            return msg10698(param);
        if (param.id == 10699)
            return msg10699(param);
        if (param.id == 10700)
            return msg10700(param);
        if (param.id == 10701)
            return msg10701(param);
        if (param.id == 10702)
            return msg10702(param);
        if (param.id == 10703)
            return msg10703(param);
        if (param.id == 10704)
            return msg10704(param);
        if (param.id == 10705)
            return msg10705(param);
        if (param.id == 10706)
            return msg10706(param);
        if (param.id == 10707)
            return msg10707(param);
        if (param.id == 10708)
            return msg10708(param);
        if (param.id == 10709)
            return msg10709(param);
        if (param.id == 10710)
            return msg10710(param);
        if (param.id == 10711)
            return msg10711(param);
        if (param.id == 10712)
            return msg10712(param);
        if (param.id == 10713)
            return msg10713(param);
        if (param.id == 10714)
            return msg10714(param);
        if (param.id == 10715)
            return msg10715(param);
        if (param.id == 10716)
            return msg10716(param);
        if (param.id == 10717)
            return msg10717(param);
        if (param.id == 10718)
            return msg10718(param);
        if (param.id == 10719)
            return msg10719(param);
        if (param.id == 10720)
            return msg10720(param);
        if (param.id == 10721)
            return msg10721(param);
        if (param.id == 10722)
            return msg10722(param);
        if (param.id == 10723)
            return msg10723(param);
        if (param.id == 10724)
            return msg10724(param);
        if (param.id == 10725)
            return msg10725(param);
        if (param.id == 10726)
            return msg10726(param);
        if (param.id == 10727)
            return msg10727(param);
        if (param.id == 10728)
            return msg10728(param);
        if (param.id == 10729)
            return msg10729(param);
        if (param.id == 10730)
            return msg10730(param);
        if (param.id == 10731)
            return msg10731(param);
        if (param.id == 10732)
            return msg10732(param);
        if (param.id == 10733)
            return msg10733(param);
        if (param.id == 10734)
            return msg10734(param);
        if (param.id == 10735)
            return msg10735(param);
        if (param.id == 10736)
            return msg10736(param);
        if (param.id == 10737)
            return msg10737(param);
        if (param.id == 10738)
            return msg10738(param);
        if (param.id == 10739)
            return msg10739(param);
        if (param.id == 10740)
            return msg10740(param);
        if (param.id == 10741)
            return msg10741(param);
        if (param.id == 10742)
            return msg10742(param);
        if (param.id == 10743)
            return msg10743(param);
        if (param.id == 10744)
            return msg10744(param);
        if (param.id == 10745)
            return msg10745(param);
        if (param.id == 10746)
            return msg10746(param);
        if (param.id == 10747)
            return msg10747(param);
        if (param.id == 10748)
            return msg10748(param);
        if (param.id == 10749)
            return msg10749(param);
        if (param.id == 10750)
            return msg10750(param);
        if (param.id == 10751)
            return msg10751(param);
        if (param.id == 10752)
            return msg10752(param);
        if (param.id == 10753)
            return msg10753(param);
        if (param.id == 10754)
            return msg10754(param);
        if (param.id == 10755)
            return msg10755(param);
        if (param.id == 10756)
            return msg10756(param);
        if (param.id == 10757)
            return msg10757(param);
        if (param.id == 10758)
            return msg10758(param);
        if (param.id == 10759)
            return msg10759(param);
        if (param.id == 10760)
            return msg10760(param);
        if (param.id == 10761)
            return msg10761(param);
        if (param.id == 10762)
            return msg10762(param);
        if (param.id == 10763)
            return msg10763(param);
        if (param.id == 10764)
            return msg10764(param);
        if (param.id == 10765)
            return msg10765(param);
        if (param.id == 10766)
            return msg10766(param);
        if (param.id == 10767)
            return msg10767(param);
        if (param.id == 10768)
            return msg10768(param);
        if (param.id == 10769)
            return msg10769(param);
        if (param.id == 10770)
            return msg10770(param);
        if (param.id == 10771)
            return msg10771(param);
        if (param.id == 10772)
            return msg10772(param);
        if (param.id == 10773)
            return msg10773(param);
        if (param.id == 10774)
            return msg10774(param);
        if (param.id == 10775)
            return msg10775(param);
        if (param.id == 10776)
            return msg10776(param);
        if (param.id == 10777)
            return msg10777(param);
        if (param.id == 10778)
            return msg10778(param);
        if (param.id == 10779)
            return msg10779(param);
        if (param.id == 10780)
            return msg10780(param);
        if (param.id == 10781)
            return msg10781(param);
        if (param.id == 10782)
            return msg10782(param);
        if (param.id == 10783)
            return msg10783(param);
        if (param.id == 10784)
            return msg10784(param);
        if (param.id == 10785)
            return msg10785(param);
        if (param.id == 10786)
            return msg10786(param);
        if (param.id == 10787)
            return msg10787(param);
        if (param.id == 10788)
            return msg10788(param);
        if (param.id == 10789)
            return msg10789(param);
        if (param.id == 10790)
            return msg10790(param);
        if (param.id == 10791)
            return msg10791(param);
        if (param.id == 10792)
            return msg10792(param);
        if (param.id == 10793)
            return msg10793(param);
        if (param.id == 10794)
            return msg10794(param);
        if (param.id == 10795)
            return msg10795(param);
        if (param.id == 10796)
            return msg10796(param);
        if (param.id == 10797)
            return msg10797(param);
        if (param.id == 10798)
            return msg10798(param);
        if (param.id == 10799)
            return msg10799(param);
        if (param.id == 10800)
            return msg10800(param);
        if (param.id == 10801)
            return msg10801(param);
        if (param.id == 10802)
            return msg10802(param);
        if (param.id == 10803)
            return msg10803(param);
        if (param.id == 10804)
            return msg10804(param);
        if (param.id == 10805)
            return msg10805(param);
        if (param.id == 10806)
            return msg10806(param);
        if (param.id == 10807)
            return msg10807(param);
        if (param.id == 10808)
            return msg10808(param);
        if (param.id == 10809)
            return msg10809(param);
        if (param.id == 10810)
            return msg10810(param);
        if (param.id == 10811)
            return msg10811(param);
        if (param.id == 10812)
            return msg10812(param);
        if (param.id == 10813)
            return msg10813(param);
        if (param.id == 10814)
            return msg10814(param);
        if (param.id == 10815)
            return msg10815(param);
        if (param.id == 10816)
            return msg10816(param);
        if (param.id == 10817)
            return msg10817(param);
        if (param.id == 10818)
            return msg10818(param);
        if (param.id == 10819)
            return msg10819(param);
        if (param.id == 10820)
            return msg10820(param);
        if (param.id == 10821)
            return msg10821(param);
        if (param.id == 10822)
            return msg10822(param);
        if (param.id == 10823)
            return msg10823(param);
        if (param.id == 10824)
            return msg10824(param);
        if (param.id == 10825)
            return msg10825(param);
        if (param.id == 10826)
            return msg10826(param);
        if (param.id == 10827)
            return msg10827(param);
        if (param.id == 10828)
            return msg10828(param);
        if (param.id == 10829)
            return msg10829(param);
        if (param.id == 10830)
            return msg10830(param);
        if (param.id == 10831)
            return msg10831(param);
        if (param.id == 10832)
            return msg10832(param);
        if (param.id == 10833)
            return msg10833(param);
        if (param.id == 10834)
            return msg10834(param);
        if (param.id == 10835)
            return msg10835(param);
        if (param.id == 10836)
            return msg10836(param);
        if (param.id == 10837)
            return msg10837(param);
        if (param.id == 10838)
            return msg10838(param);
        if (param.id == 10839)
            return msg10839(param);
        if (param.id == 10840)
            return msg10840(param);
        if (param.id == 10841)
            return msg10841(param);
        if (param.id == 10842)
            return msg10842(param);
        if (param.id == 10843)
            return msg10843(param);
        if (param.id == 10844)
            return msg10844(param);
        if (param.id == 10845)
            return msg10845(param);
        if (param.id == 10846)
            return msg10846(param);
        if (param.id == 10847)
            return msg10847(param);
        if (param.id == 10848)
            return msg10848(param);
        if (param.id == 10849)
            return msg10849(param);
        if (param.id == 10850)
            return msg10850(param);
        if (param.id == 10851)
            return msg10851(param);
        if (param.id == 10852)
            return msg10852(param);
        if (param.id == 10853)
            return msg10853(param);
        if (param.id == 10854)
            return msg10854(param);
        if (param.id == 10855)
            return msg10855(param);
        if (param.id == 10856)
            return msg10856(param);
        if (param.id == 10857)
            return msg10857(param);
        if (param.id == 10858)
            return msg10858(param);
        if (param.id == 10859)
            return msg10859(param);
        if (param.id == 10860)
            return msg10860(param);
        if (param.id == 10861)
            return msg10861(param);
        if (param.id == 10862)
            return msg10862(param);
        if (param.id == 10863)
            return msg10863(param);
        if (param.id == 10864)
            return msg10864(param);
        if (param.id == 10865)
            return msg10865(param);
        if (param.id == 10866)
            return msg10866(param);
        if (param.id == 10867)
            return msg10867(param);
        if (param.id == 10868)
            return msg10868(param);
        if (param.id == 10869)
            return msg10869(param);
        if (param.id == 10870)
            return msg10870(param);
        if (param.id == 10871)
            return msg10871(param);
        if (param.id == 10872)
            return msg10872(param);
        if (param.id == 10873)
            return msg10873(param);
        if (param.id == 10874)
            return msg10874(param);
        if (param.id == 10875)
            return msg10875(param);
        if (param.id == 10876)
            return msg10876(param);
        if (param.id == 10877)
            return msg10877(param);
        if (param.id == 10878)
            return msg10878(param);
        if (param.id == 10879)
            return msg10879(param);
        if (param.id == 10880)
            return msg10880(param);
        if (param.id == 10881)
            return msg10881(param);
        if (param.id == 10882)
            return msg10882(param);
        if (param.id == 10883)
            return msg10883(param);
        if (param.id == 10884)
            return msg10884(param);
        if (param.id == 10885)
            return msg10885(param);
        if (param.id == 10886)
            return msg10886(param);
        if (param.id == 10887)
            return msg10887(param);
        if (param.id == 10888)
            return msg10888(param);
        if (param.id == 10889)
            return msg10889(param);
        if (param.id == 10890)
            return msg10890(param);
        if (param.id == 10891)
            return msg10891(param);
        if (param.id == 10892)
            return msg10892(param);
        if (param.id == 10893)
            return msg10893(param);
        if (param.id == 10894)
            return msg10894(param);
        if (param.id == 10895)
            return msg10895(param);
        if (param.id == 10896)
            return msg10896(param);
        if (param.id == 10897)
            return msg10897(param);
        if (param.id == 10898)
            return msg10898(param);
        if (param.id == 10899)
            return msg10899(param);
        if (param.id == 10900)
            return msg10900(param);
        if (param.id == 10901)
            return msg10901(param);
        if (param.id == 10902)
            return msg10902(param);
        if (param.id == 10903)
            return msg10903(param);
        if (param.id == 10904)
            return msg10904(param);
        if (param.id == 10905)
            return msg10905(param);
        if (param.id == 10906)
            return msg10906(param);
        if (param.id == 10907)
            return msg10907(param);
        if (param.id == 10908)
            return msg10908(param);
        if (param.id == 10909)
            return msg10909(param);
        if (param.id == 10910)
            return msg10910(param);
        if (param.id == 10911)
            return msg10911(param);
        if (param.id == 10912)
            return msg10912(param);
        if (param.id == 10913)
            return msg10913(param);
        if (param.id == 10914)
            return msg10914(param);
        if (param.id == 10915)
            return msg10915(param);
        if (param.id == 10916)
            return msg10916(param);
        if (param.id == 10917)
            return msg10917(param);
        if (param.id == 10918)
            return msg10918(param);
        if (param.id == 10919)
            return msg10919(param);
        if (param.id == 10920)
            return msg10920(param);
        if (param.id == 10921)
            return msg10921(param);
        if (param.id == 10922)
            return msg10922(param);
        if (param.id == 10923)
            return msg10923(param);
        if (param.id == 10924)
            return msg10924(param);
        if (param.id == 10925)
            return msg10925(param);
        if (param.id == 10926)
            return msg10926(param);
        if (param.id == 10927)
            return msg10927(param);
        if (param.id == 10928)
            return msg10928(param);
        if (param.id == 10929)
            return msg10929(param);
        if (param.id == 10930)
            return msg10930(param);
        if (param.id == 10931)
            return msg10931(param);
        if (param.id == 10932)
            return msg10932(param);
        if (param.id == 10933)
            return msg10933(param);
        if (param.id == 10934)
            return msg10934(param);
        if (param.id == 10935)
            return msg10935(param);
        if (param.id == 10936)
            return msg10936(param);
        if (param.id == 10937)
            return msg10937(param);
        if (param.id == 10938)
            return msg10938(param);
        if (param.id == 10939)
            return msg10939(param);
        if (param.id == 10940)
            return msg10940(param);
        if (param.id == 10941)
            return msg10941(param);
        if (param.id == 10942)
            return msg10942(param);
        if (param.id == 10943)
            return msg10943(param);
        if (param.id == 10944)
            return msg10944(param);
        if (param.id == 10945)
            return msg10945(param);
        if (param.id == 10946)
            return msg10946(param);
        if (param.id == 10947)
            return msg10947(param);
        if (param.id == 10948)
            return msg10948(param);
        if (param.id == 10949)
            return msg10949(param);
        if (param.id == 10950)
            return msg10950(param);
        if (param.id == 10951)
            return msg10951(param);
        if (param.id == 10952)
            return msg10952(param);
        if (param.id == 10953)
            return msg10953(param);
        if (param.id == 10954)
            return msg10954(param);
        if (param.id == 10955)
            return msg10955(param);
        if (param.id == 10956)
            return msg10956(param);
        if (param.id == 10957)
            return msg10957(param);
        if (param.id == 10958)
            return msg10958(param);
        if (param.id == 10959)
            return msg10959(param);
        if (param.id == 10960)
            return msg10960(param);
        if (param.id == 10961)
            return msg10961(param);
        if (param.id == 10962)
            return msg10962(param);
        if (param.id == 10963)
            return msg10963(param);
        if (param.id == 10964)
            return msg10964(param);
        if (param.id == 10965)
            return msg10965(param);
        if (param.id == 10966)
            return msg10966(param);
        if (param.id == 10967)
            return msg10967(param);
        if (param.id == 10968)
            return msg10968(param);
        if (param.id == 10969)
            return msg10969(param);
        if (param.id == 10970)
            return msg10970(param);
        if (param.id == 10971)
            return msg10971(param);
        if (param.id == 10972)
            return msg10972(param);
        if (param.id == 10973)
            return msg10973(param);
        if (param.id == 10974)
            return msg10974(param);
        if (param.id == 10975)
            return msg10975(param);
        if (param.id == 10976)
            return msg10976(param);
        if (param.id == 10977)
            return msg10977(param);
        if (param.id == 10978)
            return msg10978(param);
        if (param.id == 10979)
            return msg10979(param);
        if (param.id == 10980)
            return msg10980(param);
        if (param.id == 10981)
            return msg10981(param);
        if (param.id == 10982)
            return msg10982(param);
        if (param.id == 10983)
            return msg10983(param);
        if (param.id == 10984)
            return msg10984(param);
        if (param.id == 10985)
            return msg10985(param);
        if (param.id == 10986)
            return msg10986(param);
        if (param.id == 10987)
            return msg10987(param);
        if (param.id == 10988)
            return msg10988(param);
        if (param.id == 10989)
            return msg10989(param);
        if (param.id == 10990)
            return msg10990(param);
        if (param.id == 10991)
            return msg10991(param);
        if (param.id == 10992)
            return msg10992(param);
        if (param.id == 10993)
            return msg10993(param);
        if (param.id == 10994)
            return msg10994(param);
        if (param.id == 10995)
            return msg10995(param);
        if (param.id == 10996)
            return msg10996(param);
        if (param.id == 10997)
            return msg10997(param);
        if (param.id == 10998)
            return msg10998(param);
        if (param.id == 10999)
            return msg10999(param);
        return "";
    }

    string msg110xx(const pk::msg_param &in param)
    {
        if (param.id == 11000)
            return msg11000(param);
        if (param.id == 11001)
            return msg11001(param);
        if (param.id == 11002)
            return msg11002(param);
        if (param.id == 11003)
            return msg11003(param);
        if (param.id == 11004)
            return msg11004(param);
        if (param.id == 11005)
            return msg11005(param);
        if (param.id == 11006)
            return msg11006(param);
        if (param.id == 11007)
            return msg11007(param);
        if (param.id == 11008)
            return msg11008(param);
        if (param.id == 11009)
            return msg11009(param);
        if (param.id == 11010)
            return msg11010(param);
        if (param.id == 11011)
            return msg11011(param);
        if (param.id == 11012)
            return msg11012(param);
        if (param.id == 11013)
            return msg11013(param);
        if (param.id == 11014)
            return msg11014(param);
        if (param.id == 11015)
            return msg11015(param);
        if (param.id == 11016)
            return msg11016(param);
        if (param.id == 11017)
            return msg11017(param);
        if (param.id == 11018)
            return msg11018(param);
        if (param.id == 11019)
            return msg11019(param);
        if (param.id == 11020)
            return msg11020(param);
        if (param.id == 11021)
            return msg11021(param);
        if (param.id == 11022)
            return msg11022(param);
        if (param.id == 11023)
            return msg11023(param);
        if (param.id == 11024)
            return msg11024(param);
        if (param.id == 11025)
            return msg11025(param);
        if (param.id == 11026)
            return msg11026(param);
        if (param.id == 11027)
            return msg11027(param);
        if (param.id == 11028)
            return msg11028(param);
        if (param.id == 11029)
            return msg11029(param);
        if (param.id == 11030)
            return msg11030(param);
        if (param.id == 11031)
            return msg11031(param);
        if (param.id == 11032)
            return msg11032(param);
        if (param.id == 11033)
            return msg11033(param);
        if (param.id == 11034)
            return msg11034(param);
        if (param.id == 11035)
            return msg11035(param);
        if (param.id == 11036)
            return msg11036(param);
        if (param.id == 11037)
            return msg11037(param);
        if (param.id == 11038)
            return msg11038(param);
        if (param.id == 11039)
            return msg11039(param);
        if (param.id == 11040)
            return msg11040(param);
        if (param.id == 11041)
            return msg11041(param);
        if (param.id == 11042)
            return msg11042(param);
        if (param.id == 11043)
            return msg11043(param);
        if (param.id == 11044)
            return msg11044(param);
        if (param.id == 11045)
            return msg11045(param);
        if (param.id == 11046)
            return msg11046(param);
        if (param.id == 11047)
            return msg11047(param);
        if (param.id == 11048)
            return msg11048(param);
        if (param.id == 11049)
            return msg11049(param);
        if (param.id == 11050)
            return msg11050(param);
        if (param.id == 11051)
            return msg11051(param);
        if (param.id == 11052)
            return msg11052(param);
        if (param.id == 11053)
            return msg11053(param);
        if (param.id == 11054)
            return msg11054(param);
        if (param.id == 11055)
            return msg11055(param);
        if (param.id == 11056)
            return msg11056(param);
        if (param.id == 11057)
            return msg11057(param);
        if (param.id == 11058)
            return msg11058(param);
        if (param.id == 11059)
            return msg11059(param);
        if (param.id == 11060)
            return msg11060(param);
        if (param.id == 11061)
            return msg11061(param);
        if (param.id == 11062)
            return msg11062(param);
        if (param.id == 11063)
            return msg11063(param);
        if (param.id == 11064)
            return msg11064(param);
        if (param.id == 11065)
            return msg11065(param);
        if (param.id == 11066)
            return msg11066(param);
        if (param.id == 11067)
            return msg11067(param);
        if (param.id == 11068)
            return msg11068(param);
        if (param.id == 11069)
            return msg11069(param);
        if (param.id == 11070)
            return msg11070(param);
        if (param.id == 11071)
            return msg11071(param);
        if (param.id == 11072)
            return msg11072(param);
        if (param.id == 11073)
            return msg11073(param);
        if (param.id == 11074)
            return msg11074(param);
        if (param.id == 11075)
            return msg11075(param);
        if (param.id == 11076)
            return msg11076(param);
        if (param.id == 11077)
            return msg11077(param);
        if (param.id == 11078)
            return msg11078(param);
        if (param.id == 11079)
            return msg11079(param);
        if (param.id == 11080)
            return msg11080(param);
        if (param.id == 11081)
            return msg11081(param);
        if (param.id == 11082)
            return msg11082(param);
        if (param.id == 11083)
            return msg11083(param);
        if (param.id == 11084)
            return msg11084(param);
        if (param.id == 11085)
            return msg11085(param);
        if (param.id == 11086)
            return msg11086(param);
        if (param.id == 11087)
            return msg11087(param);
        if (param.id == 11088)
            return msg11088(param);
        if (param.id == 11089)
            return msg11089(param);
        if (param.id == 11090)
            return msg11090(param);
        if (param.id == 11091)
            return msg11091(param);
        if (param.id == 11092)
            return msg11092(param);
        if (param.id == 11093)
            return msg11093(param);
        if (param.id == 11094)
            return msg11094(param);
        if (param.id == 11095)
            return msg11095(param);
        if (param.id == 11096)
            return msg11096(param);
        if (param.id == 11097)
            return msg11097(param);
        if (param.id == 11098)
            return msg11098(param);
        if (param.id == 11099)
            return msg11099(param);
        if (param.id == 11100)
            return msg11100(param);
        if (param.id == 11101)
            return msg11101(param);
        if (param.id == 11102)
            return msg11102(param);
        if (param.id == 11103)
            return msg11103(param);
        if (param.id == 11104)
            return msg11104(param);
        if (param.id == 11105)
            return msg11105(param);
        if (param.id == 11106)
            return msg11106(param);
        if (param.id == 11107)
            return msg11107(param);
        if (param.id == 11108)
            return msg11108(param);
        if (param.id == 11109)
            return msg11109(param);
        if (param.id == 11110)
            return msg11110(param);
        if (param.id == 11111)
            return msg11111(param);
        if (param.id == 11112)
            return msg11112(param);
        if (param.id == 11113)
            return msg11113(param);
        if (param.id == 11114)
            return msg11114(param);
        if (param.id == 11115)
            return msg11115(param);
        if (param.id == 11116)
            return msg11116(param);
        if (param.id == 11117)
            return msg11117(param);
        if (param.id == 11118)
            return msg11118(param);
        if (param.id == 11119)
            return msg11119(param);
        if (param.id == 11120)
            return msg11120(param);
        if (param.id == 11121)
            return msg11121(param);
        if (param.id == 11122)
            return msg11122(param);
        if (param.id == 11123)
            return msg11123(param);
        if (param.id == 11124)
            return msg11124(param);
        if (param.id == 11125)
            return msg11125(param);
        if (param.id == 11126)
            return msg11126(param);
        if (param.id == 11127)
            return msg11127(param);
        if (param.id == 11128)
            return msg11128(param);
        if (param.id == 11129)
            return msg11129(param);
        if (param.id == 11130)
            return msg11130(param);
        if (param.id == 11131)
            return msg11131(param);
        if (param.id == 11132)
            return msg11132(param);
        if (param.id == 11133)
            return msg11133(param);
        if (param.id == 11134)
            return msg11134(param);
        if (param.id == 11135)
            return msg11135(param);
        if (param.id == 11136)
            return msg11136(param);
        if (param.id == 11137)
            return msg11137(param);
        if (param.id == 11138)
            return msg11138(param);
        if (param.id == 11139)
            return msg11139(param);
        if (param.id == 11140)
            return msg11140(param);
        if (param.id == 11141)
            return msg11141(param);
        if (param.id == 11142)
            return msg11142(param);
        if (param.id == 11143)
            return msg11143(param);
        if (param.id == 11144)
            return msg11144(param);
        if (param.id == 11145)
            return msg11145(param);
        if (param.id == 11146)
            return msg11146(param);
        if (param.id == 11147)
            return msg11147(param);
        if (param.id == 11148)
            return msg11148(param);
        if (param.id == 11149)
            return msg11149(param);
        if (param.id == 11150)
            return msg11150(param);
        if (param.id == 11151)
            return msg11151(param);
        if (param.id == 11152)
            return msg11152(param);
        if (param.id == 11153)
            return msg11153(param);
        if (param.id == 11154)
            return msg11154(param);
        if (param.id == 11155)
            return msg11155(param);
        if (param.id == 11156)
            return msg11156(param);
        if (param.id == 11157)
            return msg11157(param);
        if (param.id == 11158)
            return msg11158(param);
        if (param.id == 11159)
            return msg11159(param);
        if (param.id == 11160)
            return msg11160(param);
        if (param.id == 11161)
            return msg11161(param);
        if (param.id == 11162)
            return msg11162(param);
        if (param.id == 11163)
            return msg11163(param);
        if (param.id == 11164)
            return msg11164(param);
        if (param.id == 11165)
            return msg11165(param);
        if (param.id == 11166)
            return msg11166(param);
        if (param.id == 11167)
            return msg11167(param);
        if (param.id == 11168)
            return msg11168(param);
        if (param.id == 11169)
            return msg11169(param);
        if (param.id == 11170)
            return msg11170(param);
        if (param.id == 11171)
            return msg11171(param);
        if (param.id == 11172)
            return msg11172(param);
        if (param.id == 11173)
            return msg11173(param);
        if (param.id == 11174)
            return msg11174(param);
        if (param.id == 11175)
            return msg11175(param);
        if (param.id == 11176)
            return msg11176(param);
        if (param.id == 11177)
            return msg11177(param);
        if (param.id == 11178)
            return msg11178(param);
        if (param.id == 11179)
            return msg11179(param);
        if (param.id == 11180)
            return msg11180(param);
        if (param.id == 11181)
            return msg11181(param);
        if (param.id == 11182)
            return msg11182(param);
        if (param.id == 11183)
            return msg11183(param);
        if (param.id == 11184)
            return msg11184(param);
        if (param.id == 11185)
            return msg11185(param);
        if (param.id == 11186)
            return msg11186(param);
        if (param.id == 11187)
            return msg11187(param);
        if (param.id == 11188)
            return msg11188(param);
        if (param.id == 11189)
            return msg11189(param);
        if (param.id == 11190)
            return msg11190(param);
        if (param.id == 11191)
            return msg11191(param);
        if (param.id == 11192)
            return msg11192(param);
        if (param.id == 11193)
            return msg11193(param);
        if (param.id == 11194)
            return msg11194(param);
        if (param.id == 11195)
            return msg11195(param);
        if (param.id == 11196)
            return msg11196(param);
        if (param.id == 11197)
            return msg11197(param);
        if (param.id == 11198)
            return msg11198(param);
        if (param.id == 11199)
            return msg11199(param);
        if (param.id == 11200)
            return msg11200(param);
        if (param.id == 11201)
            return msg11201(param);
        if (param.id == 11202)
            return msg11202(param);
        if (param.id == 11203)
            return msg11203(param);
        if (param.id == 11204)
            return msg11204(param);
        if (param.id == 11205)
            return msg11205(param);
        if (param.id == 11206)
            return msg11206(param);
        if (param.id == 11207)
            return msg11207(param);
        if (param.id == 11208)
            return msg11208(param);
        if (param.id == 11209)
            return msg11209(param);
        if (param.id == 11210)
            return msg11210(param);
        if (param.id == 11211)
            return msg11211(param);
        if (param.id == 11212)
            return msg11212(param);
        if (param.id == 11213)
            return msg11213(param);
        if (param.id == 11214)
            return msg11214(param);
        if (param.id == 11215)
            return msg11215(param);
        if (param.id == 11216)
            return msg11216(param);
        if (param.id == 11217)
            return msg11217(param);
        if (param.id == 11218)
            return msg11218(param);
        if (param.id == 11219)
            return msg11219(param);
        if (param.id == 11220)
            return msg11220(param);
        if (param.id == 11221)
            return msg11221(param);
        if (param.id == 11222)
            return msg11222(param);
        if (param.id == 11223)
            return msg11223(param);
        if (param.id == 11224)
            return msg11224(param);
        if (param.id == 11225)
            return msg11225(param);
        if (param.id == 11226)
            return msg11226(param);
        if (param.id == 11227)
            return msg11227(param);
        if (param.id == 11228)
            return msg11228(param);
        if (param.id == 11229)
            return msg11229(param);
        if (param.id == 11230)
            return msg11230(param);
        if (param.id == 11231)
            return msg11231(param);
        if (param.id == 11232)
            return msg11232(param);
        if (param.id == 11233)
            return msg11233(param);
        if (param.id == 11234)
            return msg11234(param);
        if (param.id == 11235)
            return msg11235(param);
        if (param.id == 11236)
            return msg11236(param);
        if (param.id == 11237)
            return msg11237(param);
        if (param.id == 11238)
            return msg11238(param);
        if (param.id == 11239)
            return msg11239(param);
        if (param.id == 11240)
            return msg11240(param);
        if (param.id == 11241)
            return msg11241(param);
        if (param.id == 11242)
            return msg11242(param);
        if (param.id == 11243)
            return msg11243(param);
        if (param.id == 11244)
            return msg11244(param);
        if (param.id == 11245)
            return msg11245(param);
        if (param.id == 11246)
            return msg11246(param);
        if (param.id == 11247)
            return msg11247(param);
        if (param.id == 11248)
            return msg11248(param);
        if (param.id == 11249)
            return msg11249(param);
        if (param.id == 11250)
            return msg11250(param);
        if (param.id == 11251)
            return msg11251(param);
        if (param.id == 11252)
            return msg11252(param);
        if (param.id == 11253)
            return msg11253(param);
        if (param.id == 11254)
            return msg11254(param);
        if (param.id == 11255)
            return msg11255(param);
        if (param.id == 11256)
            return msg11256(param);
        if (param.id == 11257)
            return msg11257(param);
        if (param.id == 11258)
            return msg11258(param);
        if (param.id == 11259)
            return msg11259(param);
        if (param.id == 11260)
            return msg11260(param);
        if (param.id == 11261)
            return msg11261(param);
        if (param.id == 11262)
            return msg11262(param);
        if (param.id == 11263)
            return msg11263(param);
        if (param.id == 11264)
            return msg11264(param);
        if (param.id == 11265)
            return msg11265(param);
        if (param.id == 11266)
            return msg11266(param);
        if (param.id == 11267)
            return msg11267(param);
        if (param.id == 11268)
            return msg11268(param);
        if (param.id == 11269)
            return msg11269(param);
        if (param.id == 11270)
            return msg11270(param);
        if (param.id == 11271)
            return msg11271(param);
        if (param.id == 11272)
            return msg11272(param);
        if (param.id == 11273)
            return msg11273(param);
        if (param.id == 11274)
            return msg11274(param);
        if (param.id == 11275)
            return msg11275(param);
        if (param.id == 11276)
            return msg11276(param);
        if (param.id == 11277)
            return msg11277(param);
        if (param.id == 11278)
            return msg11278(param);
        if (param.id == 11279)
            return msg11279(param);
        if (param.id == 11280)
            return msg11280(param);
        if (param.id == 11281)
            return msg11281(param);
        if (param.id == 11282)
            return msg11282(param);
        if (param.id == 11283)
            return msg11283(param);
        if (param.id == 11284)
            return msg11284(param);
        if (param.id == 11285)
            return msg11285(param);
        if (param.id == 11286)
            return msg11286(param);
        if (param.id == 11287)
            return msg11287(param);
        if (param.id == 11288)
            return msg11288(param);
        if (param.id == 11289)
            return msg11289(param);
        if (param.id == 11290)
            return msg11290(param);
        if (param.id == 11291)
            return msg11291(param);
        if (param.id == 11292)
            return msg11292(param);
        if (param.id == 11293)
            return msg11293(param);
        if (param.id == 11294)
            return msg11294(param);
        if (param.id == 11295)
            return msg11295(param);
        if (param.id == 11296)
            return msg11296(param);
        if (param.id == 11297)
            return msg11297(param);
        if (param.id == 11298)
            return msg11298(param);
        if (param.id == 11299)
            return msg11299(param);
        if (param.id == 11300)
            return msg11300(param);
        if (param.id == 11301)
            return msg11301(param);
        if (param.id == 11302)
            return msg11302(param);
        if (param.id == 11303)
            return msg11303(param);
        if (param.id == 11304)
            return msg11304(param);
        if (param.id == 11305)
            return msg11305(param);
        if (param.id == 11306)
            return msg11306(param);
        if (param.id == 11307)
            return msg11307(param);
        if (param.id == 11308)
            return msg11308(param);
        if (param.id == 11309)
            return msg11309(param);
        if (param.id == 11310)
            return msg11310(param);
        if (param.id == 11311)
            return msg11311(param);
        if (param.id == 11312)
            return msg11312(param);
        if (param.id == 11313)
            return msg11313(param);
        if (param.id == 11314)
            return msg11314(param);
        if (param.id == 11315)
            return msg11315(param);
        if (param.id == 11316)
            return msg11316(param);
        if (param.id == 11317)
            return msg11317(param);
        if (param.id == 11318)
            return msg11318(param);
        if (param.id == 11319)
            return msg11319(param);
        if (param.id == 11320)
            return msg11320(param);
        if (param.id == 11321)
            return msg11321(param);
        if (param.id == 11322)
            return msg11322(param);
        if (param.id == 11323)
            return msg11323(param);
        if (param.id == 11324)
            return msg11324(param);
        if (param.id == 11325)
            return msg11325(param);
        if (param.id == 11326)
            return msg11326(param);
        if (param.id == 11327)
            return msg11327(param);
        if (param.id == 11328)
            return msg11328(param);
        if (param.id == 11329)
            return msg11329(param);
        if (param.id == 11330)
            return msg11330(param);
        if (param.id == 11331)
            return msg11331(param);
        if (param.id == 11332)
            return msg11332(param);
        if (param.id == 11333)
            return msg11333(param);
        if (param.id == 11334)
            return msg11334(param);
        if (param.id == 11335)
            return msg11335(param);
        if (param.id == 11336)
            return msg11336(param);
        if (param.id == 11337)
            return msg11337(param);
        if (param.id == 11338)
            return msg11338(param);
        if (param.id == 11339)
            return msg11339(param);
        if (param.id == 11340)
            return msg11340(param);
        if (param.id == 11341)
            return msg11341(param);
        if (param.id == 11342)
            return msg11342(param);
        if (param.id == 11343)
            return msg11343(param);
        if (param.id == 11344)
            return msg11344(param);
        if (param.id == 11345)
            return msg11345(param);
        if (param.id == 11346)
            return msg11346(param);
        if (param.id == 11347)
            return msg11347(param);
        if (param.id == 11348)
            return msg11348(param);
        if (param.id == 11349)
            return msg11349(param);
        if (param.id == 11350)
            return msg11350(param);
        if (param.id == 11351)
            return msg11351(param);
        if (param.id == 11352)
            return msg11352(param);
        if (param.id == 11353)
            return msg11353(param);
        if (param.id == 11354)
            return msg11354(param);
        if (param.id == 11355)
            return msg11355(param);
        if (param.id == 11356)
            return msg11356(param);
        if (param.id == 11357)
            return msg11357(param);
        if (param.id == 11358)
            return msg11358(param);
        if (param.id == 11359)
            return msg11359(param);
        if (param.id == 11360)
            return msg11360(param);
        if (param.id == 11361)
            return msg11361(param);
        if (param.id == 11362)
            return msg11362(param);
        if (param.id == 11363)
            return msg11363(param);
        if (param.id == 11364)
            return msg11364(param);
        if (param.id == 11365)
            return msg11365(param);
        if (param.id == 11366)
            return msg11366(param);
        if (param.id == 11367)
            return msg11367(param);
        if (param.id == 11368)
            return msg11368(param);
        if (param.id == 11369)
            return msg11369(param);
        if (param.id == 11370)
            return msg11370(param);
        if (param.id == 11371)
            return msg11371(param);
        if (param.id == 11372)
            return msg11372(param);
        if (param.id == 11373)
            return msg11373(param);
        if (param.id == 11374)
            return msg11374(param);
        if (param.id == 11375)
            return msg11375(param);
        if (param.id == 11376)
            return msg11376(param);
        if (param.id == 11377)
            return msg11377(param);
        if (param.id == 11378)
            return msg11378(param);
        if (param.id == 11379)
            return msg11379(param);
        if (param.id == 11380)
            return msg11380(param);
        if (param.id == 11381)
            return msg11381(param);
        if (param.id == 11382)
            return msg11382(param);
        if (param.id == 11383)
            return msg11383(param);
        if (param.id == 11384)
            return msg11384(param);
        if (param.id == 11385)
            return msg11385(param);
        if (param.id == 11386)
            return msg11386(param);
        if (param.id == 11387)
            return msg11387(param);
        if (param.id == 11388)
            return msg11388(param);
        if (param.id == 11389)
            return msg11389(param);
        if (param.id == 11390)
            return msg11390(param);
        if (param.id == 11391)
            return msg11391(param);
        if (param.id == 11392)
            return msg11392(param);
        if (param.id == 11393)
            return msg11393(param);
        if (param.id == 11394)
            return msg11394(param);
        if (param.id == 11395)
            return msg11395(param);
        if (param.id == 11396)
            return msg11396(param);
        if (param.id == 11397)
            return msg11397(param);
        if (param.id == 11398)
            return msg11398(param);
        if (param.id == 11399)
            return msg11399(param);
        if (param.id == 11400)
            return msg11400(param);
        if (param.id == 11401)
            return msg11401(param);
        if (param.id == 11402)
            return msg11402(param);
        if (param.id == 11403)
            return msg11403(param);
        if (param.id == 11404)
            return msg11404(param);
        if (param.id == 11405)
            return msg11405(param);
        if (param.id == 11406)
            return msg11406(param);
        if (param.id == 11407)
            return msg11407(param);
        if (param.id == 11408)
            return msg11408(param);
        if (param.id == 11409)
            return msg11409(param);
        if (param.id == 11410)
            return msg11410(param);
        if (param.id == 11411)
            return msg11411(param);
        if (param.id == 11412)
            return msg11412(param);
        if (param.id == 11413)
            return msg11413(param);
        if (param.id == 11414)
            return msg11414(param);
        if (param.id == 11415)
            return msg11415(param);
        if (param.id == 11416)
            return msg11416(param);
        if (param.id == 11417)
            return msg11417(param);
        if (param.id == 11418)
            return msg11418(param);
        if (param.id == 11419)
            return msg11419(param);
        if (param.id == 11420)
            return msg11420(param);
        if (param.id == 11421)
            return msg11421(param);
        if (param.id == 11422)
            return msg11422(param);
        if (param.id == 11423)
            return msg11423(param);
        if (param.id == 11424)
            return msg11424(param);
        if (param.id == 11425)
            return msg11425(param);
        if (param.id == 11426)
            return msg11426(param);
        if (param.id == 11427)
            return msg11427(param);
        if (param.id == 11428)
            return msg11428(param);
        if (param.id == 11429)
            return msg11429(param);
        if (param.id == 11430)
            return msg11430(param);
        if (param.id == 11431)
            return msg11431(param);
        if (param.id == 11432)
            return msg11432(param);
        if (param.id == 11433)
            return msg11433(param);
        if (param.id == 11434)
            return msg11434(param);
        if (param.id == 11435)
            return msg11435(param);
        if (param.id == 11436)
            return msg11436(param);
        if (param.id == 11437)
            return msg11437(param);
        if (param.id == 11438)
            return msg11438(param);
        if (param.id == 11439)
            return msg11439(param);
        if (param.id == 11440)
            return msg11440(param);
        if (param.id == 11441)
            return msg11441(param);
        if (param.id == 11442)
            return msg11442(param);
        if (param.id == 11443)
            return msg11443(param);
        if (param.id == 11444)
            return msg11444(param);
        if (param.id == 11445)
            return msg11445(param);
        if (param.id == 11446)
            return msg11446(param);
        if (param.id == 11447)
            return msg11447(param);
        if (param.id == 11448)
            return msg11448(param);
        if (param.id == 11449)
            return msg11449(param);
        if (param.id == 11450)
            return msg11450(param);
        if (param.id == 11451)
            return msg11451(param);
        if (param.id == 11452)
            return msg11452(param);
        if (param.id == 11453)
            return msg11453(param);
        if (param.id == 11454)
            return msg11454(param);
        if (param.id == 11455)
            return msg11455(param);
        if (param.id == 11456)
            return msg11456(param);
        if (param.id == 11457)
            return msg11457(param);
        if (param.id == 11458)
            return msg11458(param);
        if (param.id == 11459)
            return msg11459(param);
        if (param.id == 11460)
            return msg11460(param);
        if (param.id == 11461)
            return msg11461(param);
        if (param.id == 11462)
            return msg11462(param);
        if (param.id == 11463)
            return msg11463(param);
        if (param.id == 11464)
            return msg11464(param);
        if (param.id == 11465)
            return msg11465(param);
        if (param.id == 11466)
            return msg11466(param);
        if (param.id == 11467)
            return msg11467(param);
        if (param.id == 11468)
            return msg11468(param);
        if (param.id == 11469)
            return msg11469(param);
        if (param.id == 11470)
            return msg11470(param);
        if (param.id == 11471)
            return msg11471(param);
        if (param.id == 11472)
            return msg11472(param);
        if (param.id == 11473)
            return msg11473(param);
        if (param.id == 11474)
            return msg11474(param);
        if (param.id == 11475)
            return msg11475(param);
        if (param.id == 11476)
            return msg11476(param);
        if (param.id == 11477)
            return msg11477(param);
        if (param.id == 11478)
            return msg11478(param);
        if (param.id == 11479)
            return msg11479(param);
        if (param.id == 11480)
            return msg11480(param);
        if (param.id == 11481)
            return msg11481(param);
        if (param.id == 11482)
            return msg11482(param);
        if (param.id == 11483)
            return msg11483(param);
        if (param.id == 11484)
            return msg11484(param);
        if (param.id == 11485)
            return msg11485(param);
        if (param.id == 11486)
            return msg11486(param);
        if (param.id == 11487)
            return msg11487(param);
        if (param.id == 11488)
            return msg11488(param);
        if (param.id == 11489)
            return msg11489(param);
        if (param.id == 11490)
            return msg11490(param);
        if (param.id == 11491)
            return msg11491(param);
        if (param.id == 11492)
            return msg11492(param);
        if (param.id == 11493)
            return msg11493(param);
        if (param.id == 11494)
            return msg11494(param);
        if (param.id == 11495)
            return msg11495(param);
        if (param.id == 11496)
            return msg11496(param);
        if (param.id == 11497)
            return msg11497(param);
        if (param.id == 11498)
            return msg11498(param);
        if (param.id == 11499)
            return msg11499(param);
        return "";
    }

    string msg115xx(const pk::msg_param &in param)
    {
        if (param.id == 11500)
            return msg11500(param);
        if (param.id == 11501)
            return msg11501(param);
        if (param.id == 11502)
            return msg11502(param);
        if (param.id == 11503)
            return msg11503(param);
        if (param.id == 11504)
            return msg11504(param);
        if (param.id == 11505)
            return msg11505(param);
        if (param.id == 11506)
            return msg11506(param);
        if (param.id == 11507)
            return msg11507(param);
        if (param.id == 11508)
            return msg11508(param);
        if (param.id == 11509)
            return msg11509(param);
        if (param.id == 11510)
            return msg11510(param);
        if (param.id == 11511)
            return msg11511(param);
        if (param.id == 11512)
            return msg11512(param);
        if (param.id == 11513)
            return msg11513(param);
        if (param.id == 11514)
            return msg11514(param);
        if (param.id == 11515)
            return msg11515(param);
        if (param.id == 11516)
            return msg11516(param);
        if (param.id == 11517)
            return msg11517(param);
        if (param.id == 11518)
            return msg11518(param);
        if (param.id == 11519)
            return msg11519(param);
        if (param.id == 11520)
            return msg11520(param);
        if (param.id == 11521)
            return msg11521(param);
        if (param.id == 11522)
            return msg11522(param);
        if (param.id == 11523)
            return msg11523(param);
        if (param.id == 11524)
            return msg11524(param);
        if (param.id == 11525)
            return msg11525(param);
        if (param.id == 11526)
            return msg11526(param);
        if (param.id == 11527)
            return msg11527(param);
        if (param.id == 11528)
            return msg11528(param);
        if (param.id == 11529)
            return msg11529(param);
        if (param.id == 11530)
            return msg11530(param);
        if (param.id == 11531)
            return msg11531(param);
        if (param.id == 11532)
            return msg11532(param);
        if (param.id == 11533)
            return msg11533(param);
        if (param.id == 11534)
            return msg11534(param);
        if (param.id == 11535)
            return msg11535(param);
        if (param.id == 11536)
            return msg11536(param);
        if (param.id == 11537)
            return msg11537(param);
        if (param.id == 11538)
            return msg11538(param);
        if (param.id == 11539)
            return msg11539(param);
        if (param.id == 11540)
            return msg11540(param);
        if (param.id == 11541)
            return msg11541(param);
        if (param.id == 11542)
            return msg11542(param);
        if (param.id == 11543)
            return msg11543(param);
        if (param.id == 11544)
            return msg11544(param);
        if (param.id == 11545)
            return msg11545(param);
        if (param.id == 11546)
            return msg11546(param);
        if (param.id == 11547)
            return msg11547(param);
        if (param.id == 11548)
            return msg11548(param);
        if (param.id == 11549)
            return msg11549(param);
        if (param.id == 11550)
            return msg11550(param);
        if (param.id == 11551)
            return msg11551(param);
        if (param.id == 11552)
            return msg11552(param);
        if (param.id == 11553)
            return msg11553(param);
        if (param.id == 11554)
            return msg11554(param);
        if (param.id == 11555)
            return msg11555(param);
        if (param.id == 11556)
            return msg11556(param);
        if (param.id == 11557)
            return msg11557(param);
        if (param.id == 11558)
            return msg11558(param);
        if (param.id == 11559)
            return msg11559(param);
        if (param.id == 11560)
            return msg11560(param);
        if (param.id == 11561)
            return msg11561(param);
        if (param.id == 11562)
            return msg11562(param);
        if (param.id == 11563)
            return msg11563(param);
        if (param.id == 11564)
            return msg11564(param);
        if (param.id == 11565)
            return msg11565(param);
        if (param.id == 11566)
            return msg11566(param);
        if (param.id == 11567)
            return msg11567(param);
        if (param.id == 11568)
            return msg11568(param);
        if (param.id == 11569)
            return msg11569(param);
        if (param.id == 11570)
            return msg11570(param);
        if (param.id == 11571)
            return msg11571(param);
        if (param.id == 11572)
            return msg11572(param);
        if (param.id == 11573)
            return msg11573(param);
        if (param.id == 11574)
            return msg11574(param);
        if (param.id == 11575)
            return msg11575(param);
        if (param.id == 11576)
            return msg11576(param);
        if (param.id == 11577)
            return msg11577(param);
        if (param.id == 11578)
            return msg11578(param);
        if (param.id == 11579)
            return msg11579(param);
        if (param.id == 11580)
            return msg11580(param);
        if (param.id == 11581)
            return msg11581(param);
        if (param.id == 11582)
            return msg11582(param);
        if (param.id == 11583)
            return msg11583(param);
        if (param.id == 11584)
            return msg11584(param);
        if (param.id == 11585)
            return msg11585(param);
        if (param.id == 11586)
            return msg11586(param);
        if (param.id == 11587)
            return msg11587(param);
        if (param.id == 11588)
            return msg11588(param);
        if (param.id == 11589)
            return msg11589(param);
        if (param.id == 11590)
            return msg11590(param);
        if (param.id == 11591)
            return msg11591(param);
        if (param.id == 11592)
            return msg11592(param);
        if (param.id == 11593)
            return msg11593(param);
        if (param.id == 11594)
            return msg11594(param);
        if (param.id == 11595)
            return msg11595(param);
        if (param.id == 11596)
            return msg11596(param);
        if (param.id == 11597)
            return msg11597(param);
        if (param.id == 11598)
            return msg11598(param);
        if (param.id == 11599)
            return msg11599(param);
        if (param.id == 11600)
            return msg11600(param);
        if (param.id == 11601)
            return msg11601(param);
        if (param.id == 11602)
            return msg11602(param);
        if (param.id == 11603)
            return msg11603(param);
        if (param.id == 11604)
            return msg11604(param);
        if (param.id == 11605)
            return msg11605(param);
        if (param.id == 11606)
            return msg11606(param);
        if (param.id == 11607)
            return msg11607(param);
        if (param.id == 11608)
            return msg11608(param);
        if (param.id == 11609)
            return msg11609(param);
        if (param.id == 11610)
            return msg11610(param);
        if (param.id == 11611)
            return msg11611(param);
        if (param.id == 11612)
            return msg11612(param);
        if (param.id == 11613)
            return msg11613(param);
        if (param.id == 11614)
            return msg11614(param);
        if (param.id == 11615)
            return msg11615(param);
        if (param.id == 11616)
            return msg11616(param);
        if (param.id == 11617)
            return msg11617(param);
        if (param.id == 11618)
            return msg11618(param);
        if (param.id == 11619)
            return msg11619(param);
        if (param.id == 11620)
            return msg11620(param);
        if (param.id == 11621)
            return msg11621(param);
        if (param.id == 11622)
            return msg11622(param);
        if (param.id == 11623)
            return msg11623(param);
        if (param.id == 11624)
            return msg11624(param);
        if (param.id == 11625)
            return msg11625(param);
        if (param.id == 11626)
            return msg11626(param);
        if (param.id == 11627)
            return msg11627(param);
        if (param.id == 11628)
            return msg11628(param);
        if (param.id == 11629)
            return msg11629(param);
        if (param.id == 11630)
            return msg11630(param);
        if (param.id == 11631)
            return msg11631(param);
        if (param.id == 11632)
            return msg11632(param);
        if (param.id == 11633)
            return msg11633(param);
        if (param.id == 11634)
            return msg11634(param);
        if (param.id == 11635)
            return msg11635(param);
        if (param.id == 11636)
            return msg11636(param);
        if (param.id == 11637)
            return msg11637(param);
        if (param.id == 11638)
            return msg11638(param);
        if (param.id == 11639)
            return msg11639(param);
        if (param.id == 11640)
            return msg11640(param);
        if (param.id == 11641)
            return msg11641(param);
        if (param.id == 11642)
            return msg11642(param);
        if (param.id == 11643)
            return msg11643(param);
        if (param.id == 11644)
            return msg11644(param);
        if (param.id == 11645)
            return msg11645(param);
        if (param.id == 11646)
            return msg11646(param);
        if (param.id == 11647)
            return msg11647(param);
        if (param.id == 11648)
            return msg11648(param);
        if (param.id == 11649)
            return msg11649(param);
        if (param.id == 11650)
            return msg11650(param);
        if (param.id == 11651)
            return msg11651(param);
        if (param.id == 11652)
            return msg11652(param);
        if (param.id == 11653)
            return msg11653(param);
        if (param.id == 11654)
            return msg11654(param);
        if (param.id == 11655)
            return msg11655(param);
        if (param.id == 11656)
            return msg11656(param);
        if (param.id == 11657)
            return msg11657(param);
        if (param.id == 11658)
            return msg11658(param);
        if (param.id == 11659)
            return msg11659(param);
        if (param.id == 11660)
            return msg11660(param);
        if (param.id == 11661)
            return msg11661(param);
        if (param.id == 11662)
            return msg11662(param);
        if (param.id == 11663)
            return msg11663(param);
        if (param.id == 11664)
            return msg11664(param);
        if (param.id == 11665)
            return msg11665(param);
        if (param.id == 11666)
            return msg11666(param);
        if (param.id == 11667)
            return msg11667(param);
        if (param.id == 11668)
            return msg11668(param);
        if (param.id == 11669)
            return msg11669(param);
        if (param.id == 11670)
            return msg11670(param);
        if (param.id == 11671)
            return msg11671(param);
        if (param.id == 11672)
            return msg11672(param);
        if (param.id == 11673)
            return msg11673(param);
        if (param.id == 11674)
            return msg11674(param);
        if (param.id == 11675)
            return msg11675(param);
        if (param.id == 11676)
            return msg11676(param);
        if (param.id == 11677)
            return msg11677(param);
        if (param.id == 11678)
            return msg11678(param);
        if (param.id == 11679)
            return msg11679(param);
        if (param.id == 11680)
            return msg11680(param);
        if (param.id == 11681)
            return msg11681(param);
        if (param.id == 11682)
            return msg11682(param);
        if (param.id == 11683)
            return msg11683(param);
        if (param.id == 11684)
            return msg11684(param);
        if (param.id == 11685)
            return msg11685(param);
        if (param.id == 11686)
            return msg11686(param);
        if (param.id == 11687)
            return msg11687(param);
        if (param.id == 11688)
            return msg11688(param);
        if (param.id == 11689)
            return msg11689(param);
        if (param.id == 11690)
            return msg11690(param);
        if (param.id == 11691)
            return msg11691(param);
        if (param.id == 11692)
            return msg11692(param);
        if (param.id == 11693)
            return msg11693(param);
        if (param.id == 11694)
            return msg11694(param);
        if (param.id == 11695)
            return msg11695(param);
        if (param.id == 11696)
            return msg11696(param);
        if (param.id == 11697)
            return msg11697(param);
        if (param.id == 11698)
            return msg11698(param);
        if (param.id == 11699)
            return msg11699(param);
        if (param.id == 11700)
            return msg11700(param);
        if (param.id == 11701)
            return msg11701(param);
        if (param.id == 11702)
            return msg11702(param);
        if (param.id == 11703)
            return msg11703(param);
        if (param.id == 11704)
            return msg11704(param);
        if (param.id == 11705)
            return msg11705(param);
        if (param.id == 11706)
            return msg11706(param);
        if (param.id == 11707)
            return msg11707(param);
        if (param.id == 11708)
            return msg11708(param);
        if (param.id == 11709)
            return msg11709(param);
        if (param.id == 11710)
            return msg11710(param);
        if (param.id == 11711)
            return msg11711(param);
        if (param.id == 11712)
            return msg11712(param);
        if (param.id == 11713)
            return msg11713(param);
        if (param.id == 11714)
            return msg11714(param);
        if (param.id == 11715)
            return msg11715(param);
        if (param.id == 11716)
            return msg11716(param);
        if (param.id == 11717)
            return msg11717(param);
        if (param.id == 11718)
            return msg11718(param);
        if (param.id == 11719)
            return msg11719(param);
        if (param.id == 11720)
            return msg11720(param);
        if (param.id == 11721)
            return msg11721(param);
        if (param.id == 11722)
            return msg11722(param);
        if (param.id == 11723)
            return msg11723(param);
        if (param.id == 11724)
            return msg11724(param);
        if (param.id == 11725)
            return msg11725(param);
        if (param.id == 11726)
            return msg11726(param);
        if (param.id == 11727)
            return msg11727(param);
        if (param.id == 11728)
            return msg11728(param);
        if (param.id == 11729)
            return msg11729(param);
        if (param.id == 11730)
            return msg11730(param);
        if (param.id == 11731)
            return msg11731(param);
        if (param.id == 11732)
            return msg11732(param);
        if (param.id == 11733)
            return msg11733(param);
        if (param.id == 11734)
            return msg11734(param);
        if (param.id == 11735)
            return msg11735(param);
        if (param.id == 11736)
            return msg11736(param);
        if (param.id == 11737)
            return msg11737(param);
        if (param.id == 11738)
            return msg11738(param);
        if (param.id == 11739)
            return msg11739(param);
        if (param.id == 11740)
            return msg11740(param);
        if (param.id == 11741)
            return msg11741(param);
        if (param.id == 11742)
            return msg11742(param);
        if (param.id == 11743)
            return msg11743(param);
        if (param.id == 11744)
            return msg11744(param);
        if (param.id == 11745)
            return msg11745(param);
        if (param.id == 11746)
            return msg11746(param);
        if (param.id == 11747)
            return msg11747(param);
        if (param.id == 11748)
            return msg11748(param);
        if (param.id == 11749)
            return msg11749(param);
        if (param.id == 11750)
            return msg11750(param);
        if (param.id == 11751)
            return msg11751(param);
        if (param.id == 11752)
            return msg11752(param);
        if (param.id == 11753)
            return msg11753(param);
        if (param.id == 11754)
            return msg11754(param);
        if (param.id == 11755)
            return msg11755(param);
        if (param.id == 11756)
            return msg11756(param);
        if (param.id == 11757)
            return msg11757(param);
        if (param.id == 11758)
            return msg11758(param);
        if (param.id == 11759)
            return msg11759(param);
        if (param.id == 11760)
            return msg11760(param);
        if (param.id == 11761)
            return msg11761(param);
        if (param.id == 11762)
            return msg11762(param);
        if (param.id == 11763)
            return msg11763(param);
        if (param.id == 11764)
            return msg11764(param);
        if (param.id == 11765)
            return msg11765(param);
        if (param.id == 11766)
            return msg11766(param);
        if (param.id == 11767)
            return msg11767(param);
        if (param.id == 11768)
            return msg11768(param);
        if (param.id == 11769)
            return msg11769(param);
        if (param.id == 11770)
            return msg11770(param);
        if (param.id == 11771)
            return msg11771(param);
        if (param.id == 11772)
            return msg11772(param);
        if (param.id == 11773)
            return msg11773(param);
        if (param.id == 11774)
            return msg11774(param);
        if (param.id == 11775)
            return msg11775(param);
        if (param.id == 11776)
            return msg11776(param);
        if (param.id == 11777)
            return msg11777(param);
        if (param.id == 11778)
            return msg11778(param);
        if (param.id == 11779)
            return msg11779(param);
        if (param.id == 11780)
            return msg11780(param);
        if (param.id == 11781)
            return msg11781(param);
        if (param.id == 11782)
            return msg11782(param);
        if (param.id == 11783)
            return msg11783(param);
        if (param.id == 11784)
            return msg11784(param);
        if (param.id == 11785)
            return msg11785(param);
        if (param.id == 11786)
            return msg11786(param);
        if (param.id == 11787)
            return msg11787(param);
        if (param.id == 11788)
            return msg11788(param);
        if (param.id == 11789)
            return msg11789(param);
        if (param.id == 11790)
            return msg11790(param);
        if (param.id == 11791)
            return msg11791(param);
        if (param.id == 11792)
            return msg11792(param);
        if (param.id == 11793)
            return msg11793(param);
        if (param.id == 11794)
            return msg11794(param);
        if (param.id == 11795)
            return msg11795(param);
        if (param.id == 11796)
            return msg11796(param);
        if (param.id == 11797)
            return msg11797(param);
        if (param.id == 11798)
            return msg11798(param);
        if (param.id == 11799)
            return msg11799(param);
        if (param.id == 11800)
            return msg11800(param);
        if (param.id == 11801)
            return msg11801(param);
        if (param.id == 11802)
            return msg11802(param);
        if (param.id == 11803)
            return msg11803(param);
        if (param.id == 11804)
            return msg11804(param);
        if (param.id == 11805)
            return msg11805(param);
        if (param.id == 11806)
            return msg11806(param);
        if (param.id == 11807)
            return msg11807(param);
        if (param.id == 11808)
            return msg11808(param);
        if (param.id == 11809)
            return msg11809(param);
        if (param.id == 11810)
            return msg11810(param);
        if (param.id == 11811)
            return msg11811(param);
        if (param.id == 11812)
            return msg11812(param);
        if (param.id == 11813)
            return msg11813(param);
        if (param.id == 11814)
            return msg11814(param);
        if (param.id == 11815)
            return msg11815(param);
        if (param.id == 11816)
            return msg11816(param);
        if (param.id == 11817)
            return msg11817(param);
        if (param.id == 11818)
            return msg11818(param);
        if (param.id == 11819)
            return msg11819(param);
        if (param.id == 11820)
            return msg11820(param);
        if (param.id == 11821)
            return msg11821(param);
        if (param.id == 11822)
            return msg11822(param);
        if (param.id == 11823)
            return msg11823(param);
        if (param.id == 11824)
            return msg11824(param);
        if (param.id == 11825)
            return msg11825(param);
        if (param.id == 11826)
            return msg11826(param);
        if (param.id == 11827)
            return msg11827(param);
        if (param.id == 11828)
            return msg11828(param);
        if (param.id == 11829)
            return msg11829(param);
        if (param.id == 11830)
            return msg11830(param);
        if (param.id == 11831)
            return msg11831(param);
        if (param.id == 11832)
            return msg11832(param);
        if (param.id == 11833)
            return msg11833(param);
        if (param.id == 11834)
            return msg11834(param);
        if (param.id == 11835)
            return msg11835(param);
        if (param.id == 11836)
            return msg11836(param);
        if (param.id == 11837)
            return msg11837(param);
        if (param.id == 11838)
            return msg11838(param);
        if (param.id == 11839)
            return msg11839(param);
        if (param.id == 11840)
            return msg11840(param);
        if (param.id == 11841)
            return msg11841(param);
        if (param.id == 11842)
            return msg11842(param);
        if (param.id == 11843)
            return msg11843(param);
        if (param.id == 11844)
            return msg11844(param);
        if (param.id == 11845)
            return msg11845(param);
        if (param.id == 11846)
            return msg11846(param);
        if (param.id == 11847)
            return msg11847(param);
        if (param.id == 11848)
            return msg11848(param);
        if (param.id == 11849)
            return msg11849(param);
        if (param.id == 11850)
            return msg11850(param);
        if (param.id == 11851)
            return msg11851(param);
        if (param.id == 11852)
            return msg11852(param);
        if (param.id == 11853)
            return msg11853(param);
        if (param.id == 11854)
            return msg11854(param);
        if (param.id == 11855)
            return msg11855(param);
        if (param.id == 11856)
            return msg11856(param);
        if (param.id == 11857)
            return msg11857(param);
        if (param.id == 11858)
            return msg11858(param);
        if (param.id == 11859)
            return msg11859(param);
        if (param.id == 11860)
            return msg11860(param);
        if (param.id == 11861)
            return msg11861(param);
        if (param.id == 11862)
            return msg11862(param);
        if (param.id == 11863)
            return msg11863(param);
        if (param.id == 11864)
            return msg11864(param);
        if (param.id == 11865)
            return msg11865(param);
        if (param.id == 11866)
            return msg11866(param);
        if (param.id == 11867)
            return msg11867(param);
        if (param.id == 11868)
            return msg11868(param);
        if (param.id == 11869)
            return msg11869(param);
        if (param.id == 11870)
            return msg11870(param);
        if (param.id == 11871)
            return msg11871(param);
        if (param.id == 11872)
            return msg11872(param);
        if (param.id == 11873)
            return msg11873(param);
        if (param.id == 11874)
            return msg11874(param);
        if (param.id == 11875)
            return msg11875(param);
        if (param.id == 11876)
            return msg11876(param);
        if (param.id == 11877)
            return msg11877(param);
        if (param.id == 11878)
            return msg11878(param);
        if (param.id == 11879)
            return msg11879(param);
        if (param.id == 11880)
            return msg11880(param);
        if (param.id == 11881)
            return msg11881(param);
        if (param.id == 11882)
            return msg11882(param);
        if (param.id == 11883)
            return msg11883(param);
        if (param.id == 11884)
            return msg11884(param);
        if (param.id == 11885)
            return msg11885(param);
        if (param.id == 11886)
            return msg11886(param);
        if (param.id == 11887)
            return msg11887(param);
        if (param.id == 11888)
            return msg11888(param);
        if (param.id == 11889)
            return msg11889(param);
        if (param.id == 11890)
            return msg11890(param);
        if (param.id == 11891)
            return msg11891(param);
        if (param.id == 11892)
            return msg11892(param);
        if (param.id == 11893)
            return msg11893(param);
        if (param.id == 11894)
            return msg11894(param);
        if (param.id == 11895)
            return msg11895(param);
        if (param.id == 11896)
            return msg11896(param);
        if (param.id == 11897)
            return msg11897(param);
        if (param.id == 11898)
            return msg11898(param);
        if (param.id == 11899)
            return msg11899(param);
        if (param.id == 11900)
            return msg11900(param);
        if (param.id == 11901)
            return msg11901(param);
        if (param.id == 11902)
            return msg11902(param);
        if (param.id == 11903)
            return msg11903(param);
        if (param.id == 11904)
            return msg11904(param);
        if (param.id == 11905)
            return msg11905(param);
        if (param.id == 11906)
            return msg11906(param);
        if (param.id == 11907)
            return msg11907(param);
        if (param.id == 11908)
            return msg11908(param);
        if (param.id == 11909)
            return msg11909(param);
        if (param.id == 11910)
            return msg11910(param);
        if (param.id == 11911)
            return msg11911(param);
        if (param.id == 11912)
            return msg11912(param);
        if (param.id == 11913)
            return msg11913(param);
        if (param.id == 11914)
            return msg11914(param);
        if (param.id == 11915)
            return msg11915(param);
        if (param.id == 11916)
            return msg11916(param);
        if (param.id == 11917)
            return msg11917(param);
        if (param.id == 11918)
            return msg11918(param);
        if (param.id == 11919)
            return msg11919(param);
        if (param.id == 11920)
            return msg11920(param);
        if (param.id == 11921)
            return msg11921(param);
        if (param.id == 11922)
            return msg11922(param);
        if (param.id == 11923)
            return msg11923(param);
        if (param.id == 11924)
            return msg11924(param);
        if (param.id == 11925)
            return msg11925(param);
        if (param.id == 11926)
            return msg11926(param);
        if (param.id == 11927)
            return msg11927(param);
        if (param.id == 11928)
            return msg11928(param);
        if (param.id == 11929)
            return msg11929(param);
        if (param.id == 11930)
            return msg11930(param);
        if (param.id == 11931)
            return msg11931(param);
        if (param.id == 11932)
            return msg11932(param);
        if (param.id == 11933)
            return msg11933(param);
        if (param.id == 11934)
            return msg11934(param);
        if (param.id == 11935)
            return msg11935(param);
        if (param.id == 11936)
            return msg11936(param);
        if (param.id == 11937)
            return msg11937(param);
        if (param.id == 11938)
            return msg11938(param);
        if (param.id == 11939)
            return msg11939(param);
        if (param.id == 11940)
            return msg11940(param);
        if (param.id == 11941)
            return msg11941(param);
        if (param.id == 11942)
            return msg11942(param);
        if (param.id == 11943)
            return msg11943(param);
        if (param.id == 11944)
            return msg11944(param);
        if (param.id == 11945)
            return msg11945(param);
        if (param.id == 11946)
            return msg11946(param);
        if (param.id == 11947)
            return msg11947(param);
        if (param.id == 11948)
            return msg11948(param);
        if (param.id == 11949)
            return msg11949(param);
        if (param.id == 11950)
            return msg11950(param);
        if (param.id == 11951)
            return msg11951(param);
        if (param.id == 11952)
            return msg11952(param);
        if (param.id == 11953)
            return msg11953(param);
        if (param.id == 11954)
            return msg11954(param);
        if (param.id == 11955)
            return msg11955(param);
        if (param.id == 11956)
            return msg11956(param);
        if (param.id == 11957)
            return msg11957(param);
        if (param.id == 11958)
            return msg11958(param);
        if (param.id == 11959)
            return msg11959(param);
        if (param.id == 11960)
            return msg11960(param);
        if (param.id == 11961)
            return msg11961(param);
        if (param.id == 11962)
            return msg11962(param);
        if (param.id == 11963)
            return msg11963(param);
        if (param.id == 11964)
            return msg11964(param);
        if (param.id == 11965)
            return msg11965(param);
        if (param.id == 11966)
            return msg11966(param);
        if (param.id == 11967)
            return msg11967(param);
        if (param.id == 11968)
            return msg11968(param);
        if (param.id == 11969)
            return msg11969(param);
        if (param.id == 11970)
            return msg11970(param);
        if (param.id == 11971)
            return msg11971(param);
        if (param.id == 11972)
            return msg11972(param);
        if (param.id == 11973)
            return msg11973(param);
        if (param.id == 11974)
            return msg11974(param);
        if (param.id == 11975)
            return msg11975(param);
        if (param.id == 11976)
            return msg11976(param);
        if (param.id == 11977)
            return msg11977(param);
        if (param.id == 11978)
            return msg11978(param);
        if (param.id == 11979)
            return msg11979(param);
        if (param.id == 11980)
            return msg11980(param);
        if (param.id == 11981)
            return msg11981(param);
        if (param.id == 11982)
            return msg11982(param);
        if (param.id == 11983)
            return msg11983(param);
        if (param.id == 11984)
            return msg11984(param);
        if (param.id == 11985)
            return msg11985(param);
        if (param.id == 11986)
            return msg11986(param);
        if (param.id == 11987)
            return msg11987(param);
        if (param.id == 11988)
            return msg11988(param);
        if (param.id == 11989)
            return msg11989(param);
        if (param.id == 11990)
            return msg11990(param);
        if (param.id == 11991)
            return msg11991(param);
        if (param.id == 11992)
            return msg11992(param);
        if (param.id == 11993)
            return msg11993(param);
        if (param.id == 11994)
            return msg11994(param);
        if (param.id == 11995)
            return msg11995(param);
        if (param.id == 11996)
            return msg11996(param);
        if (param.id == 11997)
            return msg11997(param);
        if (param.id == 11998)
            return msg11998(param);
        if (param.id == 11999)
            return msg11999(param);
        return "";
    }

    string msg120xx(const pk::msg_param &in param)
    {
        if (param.id == 12000)
            return msg12000(param);
        if (param.id == 12001)
            return msg12001(param);
        if (param.id == 12002)
            return msg12002(param);
        if (param.id == 12003)
            return msg12003(param);
        if (param.id == 12004)
            return msg12004(param);
        if (param.id == 12005)
            return msg12005(param);
        if (param.id == 12006)
            return msg12006(param);
        if (param.id == 12007)
            return msg12007(param);
        if (param.id == 12008)
            return msg12008(param);
        if (param.id == 12009)
            return msg12009(param);
        if (param.id == 12010)
            return msg12010(param);
        if (param.id == 12011)
            return msg12011(param);
        if (param.id == 12012)
            return msg12012(param);
        if (param.id == 12013)
            return msg12013(param);
        if (param.id == 12014)
            return msg12014(param);
        if (param.id == 12015)
            return msg12015(param);
        if (param.id == 12016)
            return msg12016(param);
        if (param.id == 12017)
            return msg12017(param);
        if (param.id == 12018)
            return msg12018(param);
        if (param.id == 12019)
            return msg12019(param);
        if (param.id == 12020)
            return msg12020(param);
        if (param.id == 12021)
            return msg12021(param);
        if (param.id == 12022)
            return msg12022(param);
        if (param.id == 12023)
            return msg12023(param);
        if (param.id == 12024)
            return msg12024(param);
        if (param.id == 12025)
            return msg12025(param);
        if (param.id == 12026)
            return msg12026(param);
        if (param.id == 12027)
            return msg12027(param);
        if (param.id == 12028)
            return msg12028(param);
        if (param.id == 12029)
            return msg12029(param);
        if (param.id == 12030)
            return msg12030(param);
        if (param.id == 12031)
            return msg12031(param);
        if (param.id == 12032)
            return msg12032(param);
        if (param.id == 12033)
            return msg12033(param);
        if (param.id == 12034)
            return msg12034(param);
        if (param.id == 12035)
            return msg12035(param);
        if (param.id == 12036)
            return msg12036(param);
        if (param.id == 12037)
            return msg12037(param);
        if (param.id == 12038)
            return msg12038(param);
        if (param.id == 12039)
            return msg12039(param);
        if (param.id == 12040)
            return msg12040(param);
        if (param.id == 12041)
            return msg12041(param);
        if (param.id == 12042)
            return msg12042(param);
        if (param.id == 12043)
            return msg12043(param);
        if (param.id == 12044)
            return msg12044(param);
        if (param.id == 12045)
            return msg12045(param);
        if (param.id == 12046)
            return msg12046(param);
        if (param.id == 12047)
            return msg12047(param);
        if (param.id == 12048)
            return msg12048(param);
        if (param.id == 12049)
            return msg12049(param);
        if (param.id == 12050)
            return msg12050(param);
        if (param.id == 12051)
            return msg12051(param);
        if (param.id == 12052)
            return msg12052(param);
        if (param.id == 12053)
            return msg12053(param);
        if (param.id == 12054)
            return msg12054(param);
        if (param.id == 12055)
            return msg12055(param);
        if (param.id == 12056)
            return msg12056(param);
        if (param.id == 12057)
            return msg12057(param);
        if (param.id == 12058)
            return msg12058(param);
        if (param.id == 12059)
            return msg12059(param);
        if (param.id == 12060)
            return msg12060(param);
        if (param.id == 12061)
            return msg12061(param);
        if (param.id == 12062)
            return msg12062(param);
        if (param.id == 12063)
            return msg12063(param);
        if (param.id == 12064)
            return msg12064(param);
        if (param.id == 12065)
            return msg12065(param);
        if (param.id == 12066)
            return msg12066(param);
        if (param.id == 12067)
            return msg12067(param);
        if (param.id == 12068)
            return msg12068(param);
        if (param.id == 12069)
            return msg12069(param);
        if (param.id == 12070)
            return msg12070(param);
        if (param.id == 12071)
            return msg12071(param);
        if (param.id == 12072)
            return msg12072(param);
        if (param.id == 12073)
            return msg12073(param);
        if (param.id == 12074)
            return msg12074(param);
        if (param.id == 12075)
            return msg12075(param);
        if (param.id == 12076)
            return msg12076(param);
        if (param.id == 12077)
            return msg12077(param);
        if (param.id == 12078)
            return msg12078(param);
        if (param.id == 12079)
            return msg12079(param);
        if (param.id == 12080)
            return msg12080(param);
        if (param.id == 12081)
            return msg12081(param);
        if (param.id == 12082)
            return msg12082(param);
        if (param.id == 12083)
            return msg12083(param);
        if (param.id == 12084)
            return msg12084(param);
        if (param.id == 12085)
            return msg12085(param);
        if (param.id == 12086)
            return msg12086(param);
        if (param.id == 12087)
            return msg12087(param);
        if (param.id == 12088)
            return msg12088(param);
        if (param.id == 12089)
            return msg12089(param);
        if (param.id == 12090)
            return msg12090(param);
        if (param.id == 12091)
            return msg12091(param);
        if (param.id == 12092)
            return msg12092(param);
        if (param.id == 12093)
            return msg12093(param);
        if (param.id == 12094)
            return msg12094(param);
        if (param.id == 12095)
            return msg12095(param);
        if (param.id == 12096)
            return msg12096(param);
        if (param.id == 12097)
            return msg12097(param);
        if (param.id == 12098)
            return msg12098(param);
        if (param.id == 12099)
            return msg12099(param);
        if (param.id == 12100)
            return msg12100(param);
        if (param.id == 12101)
            return msg12101(param);
        if (param.id == 12102)
            return msg12102(param);
        if (param.id == 12103)
            return msg12103(param);
        if (param.id == 12104)
            return msg12104(param);
        if (param.id == 12105)
            return msg12105(param);
        if (param.id == 12106)
            return msg12106(param);
        if (param.id == 12107)
            return msg12107(param);
        if (param.id == 12108)
            return msg12108(param);
        if (param.id == 12109)
            return msg12109(param);
        if (param.id == 12110)
            return msg12110(param);
        if (param.id == 12111)
            return msg12111(param);
        if (param.id == 12112)
            return msg12112(param);
        if (param.id == 12113)
            return msg12113(param);
        if (param.id == 12114)
            return msg12114(param);
        if (param.id == 12115)
            return msg12115(param);
        if (param.id == 12116)
            return msg12116(param);
        if (param.id == 12117)
            return msg12117(param);
        if (param.id == 12118)
            return msg12118(param);
        if (param.id == 12119)
            return msg12119(param);
        if (param.id == 12120)
            return msg12120(param);
        if (param.id == 12121)
            return msg12121(param);
        if (param.id == 12122)
            return msg12122(param);
        if (param.id == 12123)
            return msg12123(param);
        if (param.id == 12124)
            return msg12124(param);
        if (param.id == 12125)
            return msg12125(param);
        if (param.id == 12126)
            return msg12126(param);
        if (param.id == 12127)
            return msg12127(param);
        if (param.id == 12128)
            return msg12128(param);
        if (param.id == 12129)
            return msg12129(param);
        if (param.id == 12130)
            return msg12130(param);
        if (param.id == 12131)
            return msg12131(param);
        if (param.id == 12132)
            return msg12132(param);
        if (param.id == 12133)
            return msg12133(param);
        if (param.id == 12134)
            return msg12134(param);
        if (param.id == 12135)
            return msg12135(param);
        if (param.id == 12136)
            return msg12136(param);
        if (param.id == 12137)
            return msg12137(param);
        if (param.id == 12138)
            return msg12138(param);
        if (param.id == 12139)
            return msg12139(param);
        if (param.id == 12140)
            return msg12140(param);
        if (param.id == 12141)
            return msg12141(param);
        if (param.id == 12142)
            return msg12142(param);
        if (param.id == 12143)
            return msg12143(param);
        if (param.id == 12144)
            return msg12144(param);
        if (param.id == 12145)
            return msg12145(param);
        if (param.id == 12146)
            return msg12146(param);
        if (param.id == 12147)
            return msg12147(param);
        if (param.id == 12148)
            return msg12148(param);
        if (param.id == 12149)
            return msg12149(param);
        if (param.id == 12150)
            return msg12150(param);
        if (param.id == 12151)
            return msg12151(param);
        if (param.id == 12152)
            return msg12152(param);
        if (param.id == 12153)
            return msg12153(param);
        if (param.id == 12154)
            return msg12154(param);
        if (param.id == 12155)
            return msg12155(param);
        if (param.id == 12156)
            return msg12156(param);
        if (param.id == 12157)
            return msg12157(param);
        if (param.id == 12158)
            return msg12158(param);
        if (param.id == 12159)
            return msg12159(param);
        if (param.id == 12160)
            return msg12160(param);
        if (param.id == 12161)
            return msg12161(param);
        if (param.id == 12162)
            return msg12162(param);
        if (param.id == 12163)
            return msg12163(param);
        if (param.id == 12164)
            return msg12164(param);
        if (param.id == 12165)
            return msg12165(param);
        if (param.id == 12166)
            return msg12166(param);
        if (param.id == 12167)
            return msg12167(param);
        if (param.id == 12168)
            return msg12168(param);
        if (param.id == 12169)
            return msg12169(param);
        if (param.id == 12170)
            return msg12170(param);
        if (param.id == 12171)
            return msg12171(param);
        if (param.id == 12172)
            return msg12172(param);
        if (param.id == 12173)
            return msg12173(param);
        if (param.id == 12174)
            return msg12174(param);
        if (param.id == 12175)
            return msg12175(param);
        if (param.id == 12176)
            return msg12176(param);
        if (param.id == 12177)
            return msg12177(param);
        if (param.id == 12178)
            return msg12178(param);
        if (param.id == 12179)
            return msg12179(param);
        if (param.id == 12180)
            return msg12180(param);
        if (param.id == 12181)
            return msg12181(param);
        if (param.id == 12182)
            return msg12182(param);
        if (param.id == 12183)
            return msg12183(param);
        if (param.id == 12184)
            return msg12184(param);
        if (param.id == 12185)
            return msg12185(param);
        if (param.id == 12186)
            return msg12186(param);
        if (param.id == 12187)
            return msg12187(param);
        if (param.id == 12188)
            return msg12188(param);
        if (param.id == 12189)
            return msg12189(param);
        if (param.id == 12190)
            return msg12190(param);
        if (param.id == 12191)
            return msg12191(param);
        if (param.id == 12192)
            return msg12192(param);
        if (param.id == 12193)
            return msg12193(param);
        if (param.id == 12194)
            return msg12194(param);
        if (param.id == 12195)
            return msg12195(param);
        if (param.id == 12196)
            return msg12196(param);
        if (param.id == 12197)
            return msg12197(param);
        if (param.id == 12198)
            return msg12198(param);
        if (param.id == 12199)
            return msg12199(param);
        if (param.id == 12200)
            return msg12200(param);
        if (param.id == 12201)
            return msg12201(param);
        if (param.id == 12202)
            return msg12202(param);
        if (param.id == 12203)
            return msg12203(param);
        if (param.id == 12204)
            return msg12204(param);
        if (param.id == 12205)
            return msg12205(param);
        if (param.id == 12206)
            return msg12206(param);
        if (param.id == 12207)
            return msg12207(param);
        if (param.id == 12208)
            return msg12208(param);
        if (param.id == 12209)
            return msg12209(param);
        if (param.id == 12210)
            return msg12210(param);
        if (param.id == 12211)
            return msg12211(param);
        if (param.id == 12212)
            return msg12212(param);
        if (param.id == 12213)
            return msg12213(param);
        if (param.id == 12214)
            return msg12214(param);
        if (param.id == 12215)
            return msg12215(param);
        if (param.id == 12216)
            return msg12216(param);
        if (param.id == 12217)
            return msg12217(param);
        if (param.id == 12218)
            return msg12218(param);
        if (param.id == 12219)
            return msg12219(param);
        if (param.id == 12220)
            return msg12220(param);
        if (param.id == 12221)
            return msg12221(param);
        if (param.id == 12222)
            return msg12222(param);
        if (param.id == 12223)
            return msg12223(param);
        if (param.id == 12224)
            return msg12224(param);
        if (param.id == 12225)
            return msg12225(param);
        if (param.id == 12226)
            return msg12226(param);
        if (param.id == 12227)
            return msg12227(param);
        if (param.id == 12228)
            return msg12228(param);
        if (param.id == 12229)
            return msg12229(param);
        if (param.id == 12230)
            return msg12230(param);
        if (param.id == 12231)
            return msg12231(param);
        if (param.id == 12232)
            return msg12232(param);
        if (param.id == 12233)
            return msg12233(param);
        if (param.id == 12234)
            return msg12234(param);
        if (param.id == 12235)
            return msg12235(param);
        if (param.id == 12236)
            return msg12236(param);
        if (param.id == 12237)
            return msg12237(param);
        if (param.id == 12238)
            return msg12238(param);
        if (param.id == 12239)
            return msg12239(param);
        if (param.id == 12240)
            return msg12240(param);
        if (param.id == 12241)
            return msg12241(param);
        if (param.id == 12242)
            return msg12242(param);
        if (param.id == 12243)
            return msg12243(param);
        if (param.id == 12244)
            return msg12244(param);
        if (param.id == 12245)
            return msg12245(param);
        if (param.id == 12246)
            return msg12246(param);
        if (param.id == 12247)
            return msg12247(param);
        if (param.id == 12248)
            return msg12248(param);
        if (param.id == 12249)
            return msg12249(param);
        if (param.id == 12250)
            return msg12250(param);
        if (param.id == 12251)
            return msg12251(param);
        if (param.id == 12252)
            return msg12252(param);
        if (param.id == 12253)
            return msg12253(param);
        if (param.id == 12254)
            return msg12254(param);
        if (param.id == 12255)
            return msg12255(param);
        if (param.id == 12256)
            return msg12256(param);
        if (param.id == 12257)
            return msg12257(param);
        if (param.id == 12258)
            return msg12258(param);
        if (param.id == 12259)
            return msg12259(param);
        if (param.id == 12260)
            return msg12260(param);
        if (param.id == 12261)
            return msg12261(param);
        if (param.id == 12262)
            return msg12262(param);
        if (param.id == 12263)
            return msg12263(param);
        if (param.id == 12264)
            return msg12264(param);
        if (param.id == 12265)
            return msg12265(param);
        if (param.id == 12266)
            return msg12266(param);
        if (param.id == 12267)
            return msg12267(param);
        if (param.id == 12268)
            return msg12268(param);
        if (param.id == 12269)
            return msg12269(param);
        if (param.id == 12270)
            return msg12270(param);
        if (param.id == 12271)
            return msg12271(param);
        if (param.id == 12272)
            return msg12272(param);
        if (param.id == 12273)
            return msg12273(param);
        if (param.id == 12274)
            return msg12274(param);
        if (param.id == 12275)
            return msg12275(param);
        if (param.id == 12276)
            return msg12276(param);
        if (param.id == 12277)
            return msg12277(param);
        if (param.id == 12278)
            return msg12278(param);
        if (param.id == 12279)
            return msg12279(param);
        if (param.id == 12280)
            return msg12280(param);
        if (param.id == 12281)
            return msg12281(param);
        if (param.id == 12282)
            return msg12282(param);
        if (param.id == 12283)
            return msg12283(param);
        if (param.id == 12284)
            return msg12284(param);
        if (param.id == 12285)
            return msg12285(param);
        if (param.id == 12286)
            return msg12286(param);
        if (param.id == 12287)
            return msg12287(param);
        if (param.id == 12288)
            return msg12288(param);
        if (param.id == 12289)
            return msg12289(param);
        if (param.id == 12290)
            return msg12290(param);
        if (param.id == 12291)
            return msg12291(param);
        if (param.id == 12292)
            return msg12292(param);
        if (param.id == 12293)
            return msg12293(param);
        if (param.id == 12294)
            return msg12294(param);
        if (param.id == 12295)
            return msg12295(param);
        if (param.id == 12296)
            return msg12296(param);
        if (param.id == 12297)
            return msg12297(param);
        if (param.id == 12298)
            return msg12298(param);
        if (param.id == 12299)
            return msg12299(param);
        if (param.id == 12300)
            return msg12300(param);
        if (param.id == 12301)
            return msg12301(param);
        if (param.id == 12302)
            return msg12302(param);
        if (param.id == 12303)
            return msg12303(param);
        if (param.id == 12304)
            return msg12304(param);
        if (param.id == 12305)
            return msg12305(param);
        if (param.id == 12306)
            return msg12306(param);
        if (param.id == 12307)
            return msg12307(param);
        if (param.id == 12308)
            return msg12308(param);
        if (param.id == 12309)
            return msg12309(param);
        if (param.id == 12310)
            return msg12310(param);
        if (param.id == 12311)
            return msg12311(param);
        if (param.id == 12312)
            return msg12312(param);
        if (param.id == 12313)
            return msg12313(param);
        if (param.id == 12314)
            return msg12314(param);
        if (param.id == 12315)
            return msg12315(param);
        if (param.id == 12316)
            return msg12316(param);
        if (param.id == 12317)
            return msg12317(param);
        if (param.id == 12318)
            return msg12318(param);
        if (param.id == 12319)
            return msg12319(param);
        if (param.id == 12320)
            return msg12320(param);
        if (param.id == 12321)
            return msg12321(param);
        if (param.id == 12322)
            return msg12322(param);
        if (param.id == 12323)
            return msg12323(param);
        if (param.id == 12324)
            return msg12324(param);
        if (param.id == 12325)
            return msg12325(param);
        if (param.id == 12326)
            return msg12326(param);
        if (param.id == 12327)
            return msg12327(param);
        if (param.id == 12328)
            return msg12328(param);
        if (param.id == 12329)
            return msg12329(param);
        if (param.id == 12330)
            return msg12330(param);
        if (param.id == 12331)
            return msg12331(param);
        if (param.id == 12332)
            return msg12332(param);
        if (param.id == 12333)
            return msg12333(param);
        if (param.id == 12334)
            return msg12334(param);
        if (param.id == 12335)
            return msg12335(param);
        if (param.id == 12336)
            return msg12336(param);
        if (param.id == 12337)
            return msg12337(param);
        if (param.id == 12338)
            return msg12338(param);
        if (param.id == 12339)
            return msg12339(param);
        if (param.id == 12340)
            return msg12340(param);
        if (param.id == 12341)
            return msg12341(param);
        if (param.id == 12342)
            return msg12342(param);
        if (param.id == 12343)
            return msg12343(param);
        if (param.id == 12344)
            return msg12344(param);
        if (param.id == 12345)
            return msg12345(param);
        if (param.id == 12346)
            return msg12346(param);
        if (param.id == 12347)
            return msg12347(param);
        if (param.id == 12348)
            return msg12348(param);
        if (param.id == 12349)
            return msg12349(param);
        if (param.id == 12350)
            return msg12350(param);
        if (param.id == 12351)
            return msg12351(param);
        if (param.id == 12352)
            return msg12352(param);
        if (param.id == 12353)
            return msg12353(param);
        if (param.id == 12354)
            return msg12354(param);
        if (param.id == 12355)
            return msg12355(param);
        if (param.id == 12356)
            return msg12356(param);
        if (param.id == 12357)
            return msg12357(param);
        if (param.id == 12358)
            return msg12358(param);
        if (param.id == 12359)
            return msg12359(param);
        if (param.id == 12360)
            return msg12360(param);
        if (param.id == 12361)
            return msg12361(param);
        if (param.id == 12362)
            return msg12362(param);
        if (param.id == 12363)
            return msg12363(param);
        if (param.id == 12364)
            return msg12364(param);
        if (param.id == 12365)
            return msg12365(param);
        if (param.id == 12366)
            return msg12366(param);
        if (param.id == 12367)
            return msg12367(param);
        if (param.id == 12368)
            return msg12368(param);
        if (param.id == 12369)
            return msg12369(param);
        if (param.id == 12370)
            return msg12370(param);
        if (param.id == 12371)
            return msg12371(param);
        if (param.id == 12372)
            return msg12372(param);
        if (param.id == 12373)
            return msg12373(param);
        if (param.id == 12374)
            return msg12374(param);
        if (param.id == 12375)
            return msg12375(param);
        if (param.id == 12376)
            return msg12376(param);
        if (param.id == 12377)
            return msg12377(param);
        if (param.id == 12378)
            return msg12378(param);
        if (param.id == 12379)
            return msg12379(param);
        if (param.id == 12380)
            return msg12380(param);
        if (param.id == 12381)
            return msg12381(param);
        if (param.id == 12382)
            return msg12382(param);
        if (param.id == 12383)
            return msg12383(param);
        if (param.id == 12384)
            return msg12384(param);
        if (param.id == 12385)
            return msg12385(param);
        if (param.id == 12386)
            return msg12386(param);
        if (param.id == 12387)
            return msg12387(param);
        if (param.id == 12388)
            return msg12388(param);
        if (param.id == 12389)
            return msg12389(param);
        if (param.id == 12390)
            return msg12390(param);
        if (param.id == 12391)
            return msg12391(param);
        if (param.id == 12392)
            return msg12392(param);
        if (param.id == 12393)
            return msg12393(param);
        if (param.id == 12394)
            return msg12394(param);
        if (param.id == 12395)
            return msg12395(param);
        if (param.id == 12396)
            return msg12396(param);
        if (param.id == 12397)
            return msg12397(param);
        if (param.id == 12398)
            return msg12398(param);
        if (param.id == 12399)
            return msg12399(param);
        if (param.id == 12400)
            return msg12400(param);
        if (param.id == 12401)
            return msg12401(param);
        if (param.id == 12402)
            return msg12402(param);
        if (param.id == 12403)
            return msg12403(param);
        if (param.id == 12404)
            return msg12404(param);
        if (param.id == 12405)
            return msg12405(param);
        if (param.id == 12406)
            return msg12406(param);
        if (param.id == 12407)
            return msg12407(param);
        if (param.id == 12408)
            return msg12408(param);
        if (param.id == 12409)
            return msg12409(param);
        if (param.id == 12410)
            return msg12410(param);
        if (param.id == 12411)
            return msg12411(param);
        if (param.id == 12412)
            return msg12412(param);
        if (param.id == 12413)
            return msg12413(param);
        if (param.id == 12414)
            return msg12414(param);
        if (param.id == 12415)
            return msg12415(param);
        if (param.id == 12416)
            return msg12416(param);
        if (param.id == 12417)
            return msg12417(param);
        if (param.id == 12418)
            return msg12418(param);
        if (param.id == 12419)
            return msg12419(param);
        if (param.id == 12420)
            return msg12420(param);
        if (param.id == 12421)
            return msg12421(param);
        if (param.id == 12422)
            return msg12422(param);
        if (param.id == 12423)
            return msg12423(param);
        if (param.id == 12424)
            return msg12424(param);
        if (param.id == 12425)
            return msg12425(param);
        if (param.id == 12426)
            return msg12426(param);
        if (param.id == 12427)
            return msg12427(param);
        return "";
    }

    string msg10000(const pk::msg_param &in param)
    {
        return pk::encode(
            "孟获的部下，第三洞的元帅。\n\x1b[23x縯\x1b["
            "0x在诸葛亮出征南蛮时，被张翼袭击掳获。与董荼那皆对诸葛亮的释放感到心服口服，但被同被释放却不服从的孟获命令"
            "守备沙口。在接下来的战役，董荼那因避开与马岱对战而被孟获处罚，于是就联合董荼那将孟获捕捉引渡交给蜀军。之后"
            "，误以为再次被释放的孟获终于也心服于诸葛亮，而连同董荼那被孟获诱出并杀害。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10001(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴的幕僚。在正史中，避开司马昭之名，以韦曜记述。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
            "0x奉太子孙和之令写出「博弈论」，评论赌博是个毫无益处的游戏。孙亮即位后受到诸葛恪的推荐，和薛莹、华核共同编"
            "辑「吴书」。但孙皓即位后，在「吴书」的编辑方针上和孙皓对立。不擅饮酒的他受迫强饮，并以态度反叛为名遭受处刑"
            "。华核与其交情甚笃，直到最后还为了救助其性命而四处奔走。");
    }

    string msg10002(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘表的幕僚。之后服侍刘备。\n\x1b[23x縯\x1b["
            "0x在刘表归还刘备所赠与的的卢时，曾告知刘备，的卢的凶相会影响骑乘者一说。在蔡瑁企图暗杀刘备时，曾告知刘备危"
            "机并助其逃亡。刘表死后，后继的刘琮向曹操投降，而其便追随刘备和关羽共同守护荆州。当荆州受到吕蒙攻击时，和马"
            "良同往成都请求援军，关羽死后便留守成都。之后，劝谏刘备自立为皇帝。\n\x1b[22x⑽\x1b["
            "0x以身为一名使者的机警跟应对能力，让孙权感到佩服。和诸葛亮、法正、刘巴、李严等人编撰了蜀科（蜀国的法律）"
            "。");
    }

    string msg10003(const pk::msg_param &in param)
    {
        return pk::encode("天水武将。本来为魏国卖命，后来投降蜀国。\n\x1b[23x縯\x1b["
                          "0x是姜维的友人。在诸葛亮进攻天水时，和先投降于蜀国的姜维取得连络。在蜀军攻进之时，和战友梁绪"
                          "同谋打开城门迎进蜀军。\n\x1b[22x⑽\x1b["
                          "0x在诸葛亮进攻天水时，曾遭天水太守马遵怀疑他别有二心。马遵逃走后，和姜维、梁虔、梁绪一起投降"
                          "。于蜀国灭亡前去世。");
    }

    string msg10004(const pk::msg_param &in param)
    {
        return pk::encode(
            "字大目，名不详。为曹爽心腹。\n\x1b[23x縯\x1b["
            "0x在曹爽被司马懿处刑之后，为了复仇而伪装成司马师的部下。当友人文钦和毌丘俭企图谋反时，文钦欲告知司马师死期"
            "将至，却未传达成就被赶回。\n\x1b[22x⑽\x1b[0x少年时代曾任曹氏仆人，随侍在皇帝的身旁。");
    }

    string msg10005(const pk::msg_param &in param)
    {
        return pk::encode("蜀国学士。为司马徽、宗忠的门下弟子。\n\x1b[23x縯\x1b["
                          "0x和诸葛亮等人，同为让刘备决心自立为皇帝的幕僚之一。在诸葛亮的第一次北伐时，曾被任命为博士。"
                          "\n\x1b[22x⑽\x1b["
                          "0x相当了解经书史记，特别是熟悉「左氏春秋」。于刘备平定益州后被委任劝学从事，在刘禅成为天子时"
                          "，曾教导「左氏春秋」。");
    }

    string msg10006(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将。\n\x1b[23x縯\x1b["
            "0x在曹操败给张绣时，由于镇压了夏侯惇麾下的青州兵的掠夺有功，而获得曹操的激赏。官渡之战时负责后防，赤壁之战"
            "时担任水军都督。在关羽包围樊城时，和庞德一起前往救援，因受水攻而遭受俘虏。在关羽被孙权击败后，藉由孙权之手"
            "遣送回魏国。但是却被曹丕派去看管曹操墓地，看到自己对关羽拼命求饶的模样被画在墙壁，届时悲愤而死。\n\x1b["
            "22x⑽\x1b[0x曾任鲍信部下参与讨伐黄巾党。对部下十分严格。");
    }

    string msg10007(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。\n\x1b[23x縯\x1b["
            "0x魏国诸葛诞反叛时，和朱异、唐咨等被派遣为诸葛诞的援军的其中一人。在诸葛诞死后，受到攻进寿春城王基的劝降，"
            "却以「奉命为援军，岂能未达任务而受降」拒降而战死。\n\x1b[22x⑽\x1b[0x和演义相同。");
    }

    string msg10008(const pk::msg_param &in param)
    {
        return pk::encode(
            "卫凯（正史中为卫觊）之子，魏臣。\n\x1b[23x縯\x1b["
            "0x在钟会和邓艾讨伐蜀时，以监军的身份从军。钟会和邓艾反目成仇之际，奉钟会之命逮捕邓艾父子。在钟会和姜维企图"
            "谋反时，担任镇压一务，另一方面又令田续杀了邓艾父子。\n\x1b[22x⑽\x1b["
            "0x对于邓艾的处置受到杜预批判，因而谢罪。因攻略蜀的功绩而成为镇西将军。在晋朝时则先后任青州刺史、征东大将军"
            "、幽州刺史、司空等职位。曾担任辅佐惠帝，却遭贾后怀恨在心而遭处刑。擅长草书，和索靖并称「二妙」。");
    }

    string msg10009(const pk::msg_param &in param)
    {
        return pk::encode("袁绍的堂兄，东汉山阳太守。\n\x1b[23x縯\x1b["
                          "0x支持曹操打倒董卓的诸侯之一。虎牢关之役中，同桥瑁救出败给吕布的王匡。\n\x1b[22x⑽\x1b["
                          "0x袁术之兄。曾被曹操赞为「成人之后仍努力向学的，只有自己跟袁遗而已」。虽然被袁绍推举为扬州刺"
                          "史，却为了抢夺根据地和袁术开战，战败逃亡中被士兵所杀。");
    }

    string msg10010(const pk::msg_param &in param)
    {
        return pk::encode("袁术之侄（正史中为堂弟）。\n\x1b[23x縯\x1b["
                          "0x袁术死后，为保护其棺及妻子逃向卢江的途中被杀死。玉玺也被夺取献给了曹操。\n\x1b[22x⑽\x1b["
                          "0x虽被袁术任命为丹阳太守，之后却被孙策赶走。在袁术死后放弃寿春投靠刘勋。");
    }

    string msg10011(const pk::msg_param &in param)
    {
        return pk::encode("蜀国右将军。\n\x1b[23x縯\x1b["
                          "0x讨好握有实权的黄皓，将前线的姜维召回，企图自己取而代之。可是却被刘禅以唯有姜维方能对抗邓艾"
                          "为由而拒绝。\n\x1b[22x⑽\x1b["
                          "0x经过长年提升自己的功绩，在马忠调职后继为接班人，却被评为才能跟功绩皆不及马忠。在蜀灭亡时期"
                          "曾和罗宪共守白帝城。");
    }

    string msg10012(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉司徒袁滂之子。后来为魏国官僚。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
            "0x受到成为豫州刺史的刘备所推荐，被移师到淮河附近的袁术所任用。在袁术败给吕布被捕之后，曾被威胁书信辱骂刘备"
            "却毅然拒绝。吕布死后改仕曹操，对于屯田制的实施颇有贡献。曾经一时罹病而离开官场，回归之后曾任谏议大夫等高阶"
            "官职。在刘备死亡的误报传来，魏臣众集庆贺之时，曾受恩于刘备的袁涣并未加入庆贺行列。");
    }

    string msg10013(const pk::msg_param &in param)
    {
        return pk::encode("袁绍次子，袁谭之弟，袁尚之兄。为甄氏之夫。\n\x1b[23x縯\x1b["
                          "0x幽州刺史。护卫败给曹操的袁尚。在曹操供攻略幽州时，和袁尚一起逃亡投靠辽西的乌丸。在曹操进攻"
                          "乌丸时，则转而投靠辽东的公孙康，却惨遭公孙康的暗算，同袁尚皆被斩首送给了曹操。\n\x1b["
                          "22x⑽\x1b[0x乌丸的蹋顿特别为了援救袁熙，和曹操一战。");
    }

    string msg10014(const pk::msg_param &in param)
    {
        return pk::encode("后改名为艳，为韩遂的女婿。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x年少时就加入韩遂，和马腾一战中大胜了马超。２０９年，以韩遂的使者身份前访曹操，返回后说服韩"
                          "遂归顺曹操却未被接受。２１１年，阻止韩遂跟马超连手出兵未果，在马超败逃后，和韩遂一起进入金城"
                          "。韩遂为断绝他与曹操之间的关系，将自己的么女许配成婚。不料最后还是攻打韩遂，投向了曹操军。");
    }

    string msg10015(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉上谷太守阎志之弟。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
            "0x年少时曾被乌丸、鲜卑俘虏，却反而得到他们的信任。得到鲜卑的帮助和公孙瓒对抗。在官渡一战后臣服曹操，对曹操"
            "讨伐乌丸颇有贡献。受到曹操如亲生儿子曹丕一样的对待，在曹丕登基之后随即成为度辽将军。");
    }

    string msg10016(const pk::msg_param &in param)
    {
        return pk::encode("袁绍的堂弟（一说为异母弟），为四世三公的名门。\n\x1b[23x縯\x1b["
                          "0x曾被何进所重用，何进被宦官暗杀后，联合袁绍一同屠杀宦官。在董卓势力抬头时逃往南阳，参加反董"
                          "卓联盟。后移往淮南，拿着孙策让给的玉玺自称为皇帝。由于恶政而失去民心，靠着袁绍北上之际受到刘"
                          "备攻击，吐血而亡。\n\x1b[22x⑽\x1b["
                          "0x何进死后立即欲染指帝位，和企图拥立刘虞为帝的袁绍对立。虽然和公孙瓒、陶谦和孙坚等人联合，却"
                          "在匡亭被袁绍派的曹操所败，逃亡扬州。");
    }

    string msg10017(const pk::msg_param &in param)
    {
        return pk::encode("袁绍三子，为袁谭、袁熙之弟。母亲为刘氏。\n\x1b[23x縯\x1b["
                          "0x容貌出色，受到袁绍的宠爱。袁绍死后被审配、逢纪拥立成为继承者。和长兄袁谭对立，在对曹操一战"
                          "中，袁谭和曹操连手，于是靠着次兄袁熙逃往幽州。在曹操北上时，依靠辽西的乌丸、辽东的公孙康企图"
                          "东山再起。不料却被畏惧于曹操的公孙康所伐，将他和袁熙的首级一同献给了曹操。\n\x1b[22x⑽\x1b["
                          "0x在邺城遭到曹操包围时，拒绝了所提出的劝降。企图夺取公孙康的兵力，却反遭袭击。");
    }

    string msg10018(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁术的堂兄（一说为亲兄），为四世三公的名门，曹操之友。\n\x1b[23x縯\x1b["
            "0x曾被何进重用，在何进被宦官暗杀后，开始屠杀宦官。当董卓掌握实权后逃往渤海，响应曹操的呼吁并成为反董卓联盟"
            "的盟主。在联盟解散后，从同联盟的韩馥手中夺取冀州，打倒公孙瓒后支配河北地方。虽一时获得了最大势力，却在官渡"
            "之战大败给曹操。企图复权而发动的仓亭之战却又败北，便在未决定后继者的情况下病死。\n\x1b[22x⑽\x1b["
            "0x企图和韩馥推举刘虞即位却被拒绝。并也拒绝了郭图拥护献帝的提案。");
    }

    string msg10019(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁术的幕僚。\n\x1b[23x縯\x1b["
            "0x在袁术意图自立为帝时，以「至于文王，三分天下有其二，犹以服事殷」的周文王的故事劝谏。然而袁术却相信「代汉"
            "者，当涂高也（字公路，和「途」的意思相应）」的民间说法，并未听从劝谏。\n\x1b[22x⑽\x1b["
            "0x１９５年，献帝被李傕等人追赶，袁术企图谋篡皇位之际，于是提出周文王的故事劝谏。但于１９７年，袁术仍以瑞兆"
            "降临为由而自命为帝。");
    }

    string msg10020(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁绍长子，袁熙、袁绍之兄。\n\x1b[23x縯\x1b["
            "0x青州刺史。袁绍死后兄弟一同对抗曹操，却为了争夺继承者之位和袁尚对立。屈于劣势时曾向刘表请求援军遭拒，而向"
            "曹操投降。但却擅自夺取被曹操赶跑的袁尚领地，激怒了曹操驱使进攻南皮。再次提出投降却遭拒，在准备出击时为曹洪"
            "所讨。\n\x1b[22x⑽\x1b["
            "0x受到刘备的推荐下成为茂才。在投降曹操后，其女和曹操之子曹整成亲。在南皮之战中遭到曹纯讨伐。");
    }

    string msg10021(const pk::msg_param &in param)
    {
        return pk::encode("张鲁的幕僚。\n\x1b[23x縯\x1b["
                          "0x向张鲁进言夺取蜀汉自立为王。在刘璋遭受刘备进攻之时，劝谏张鲁答应刘璋的援军要求。汉中受到曹"
                          "操攻击时和庞德抗战，制止了受贿而欲屈于曹操军的杨松。但最后却未能阻止听从杨松提案的张鲁而败北"
                          "。遂同张鲁降于曹操。\n\x1b[22x⑽\x1b[0x曹丕即位后爵位跟领地受增，但却在约十年后病死。");
    }

    string msg10022(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁术之子。\n\x1b[23x縯\x1b["
            "0x没有记载。只记载袁术死后，袁术的家人由袁胤率领逃往庐江，但在中途遭杀害。\n\x1b[22x⑽\x1b["
            "0x袁术死后，在袁胤的带领下投靠刘勋，而在刘勋败给孙策后成为俘虏。袁术之女进入孙权的后宫后被任命为郎中。");
    }

    string msg10023(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘表的武将。\n\x1b[23x縯\x1b["
            "0x在蔡瑁图谋暗杀刘备时，和文聘共担引赵云离开刘备的任务。刘表死后，在刘琮打算投降曹操之时，献上在曹操入城时"
            "予以奇袭的策略，却不被接受。陪同刘琮前往青州赴任时，在途中被曹操所命的于禁所讨。\n\x1b[22x⑽\x1b["
            "0x曾向刘琮进言，趁曹操南下大意时杀了他，却没有被采用。没有同刘琮一起被杀害的记载。");
    }

    string msg10024(const pk::msg_param &in param)
    {
        return pk::encode("赵昂之妻。原为益州刺史赵伟璋之妻。\n\x1b[23x縯\x1b["
                          "0x在马超杀死韦康夺取冀城之后，姜叙、杨阜、尹奉等人计划讨伐马超。对于因担心马超阵营中的儿子赵"
                          "月而迟迟无法下决心参加的丈夫，谏言为旧主韦康复仇的一事较重要。在姜叙等人举兵出征时，投下私产"
                          "以慰劳士兵。在马超袭击历城之际，尹奉和赵昂一族皆被杀害，而从军的王异却逃过一劫。\n\x1b["
                          "22x⑽\x1b[0x智谋过人，在赵昂所提出的策略中也都有参与。投资慰劳防御马超攻击的冀城士兵。");
    }

    string msg10025(const pk::msg_param &in param)
    {
        return pk::encode("东汉司徒。被誉为「一日千里，王佐之才也」的名士。\n\x1b[23x縯\x1b["
                          "0x在董卓掌握实权后不久，曾赠与七星宝刀给志愿暗杀董卓的曹操。在董卓的恶政为人无所忍受时，策划"
                          "了利用貂蝉的美女连环计。挑拨董卓的心腹吕布，使其杀了董卓。之后，为了替董卓复仇的李傕等人举兵"
                          "攻入时，拒绝了吕布的劝告留在长安，一族皆被杀光。\n\x1b[22x⑽\x1b["
                          "0x参加镇压黄巾党，虐杀宦官计划。拉拢吕布却不使用美人计。甚至还处死感叹董卓死亡的蔡邕。展现种"
                          "种无情的一面。");
    }

    string msg10026(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏之武将。历任安平太守、荆州刺史等职。\n\x1b[23x縯\x1b["
            "0x是听到管辂的评价并使其占卜的人物之一。在司马师讨伐毌丘俭时以监军身份同行。提议制服毌丘俭之前应先压制南顿"
            "城，使战局导向有利。之后为镇南将军，也参与司马昭讨伐诸葛诞之行。击破朱异、唐咨攻进寿春城，镇压了叛乱。\n"
            "\x1b[22x⑽\x1b["
            "0x琅邪留学归回后，服侍王凌。劝谏曹叡建造宫殿。当曹芳即位，曹爽掌握实权时，着有「时要论」批判时代倾向。");
    }

    string msg10027(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国天水太守。\n\x1b[23x縯\x1b["
            "0x曾参加邓艾讨伐蜀国之行。和牵弘设置伏兵大破诸葛瞻，攻陷绵竹。在邓艾压制成都之后，和牵弘同被封为益州各郡的"
            "太守。\n\x1b[22x⑽\x1b["
            "0x参加毌丘俭的东方远征，并历任东方诸郡的太守。此外，曾受和邻国纷争的倭国女王卑弥呼的邀请，促使两国和解。");
    }

    string msg10028(const pk::msg_param &in param)
    {
        return pk::encode("东汉河内太守。\n\x1b[23x縯\x1b["
                          "0x响应曹操呼吁反董卓联合的诸侯之一。在军事会议上提议应该立谁为盟主，最后是袁绍担任。担任攻打"
                          "虎牢关的先锋，但大将方悦却被吕布所杀，陷于窘困之际为桥瑁和袁遗所救。\n\x1b[22x⑽\x1b["
                          "0x以乐善好施闻名，被何进招揽旗下。在败给董卓之后，回到泰山和张邈会合，最终被曹操所杀。");
    }

    string msg10029(const pk::msg_param &in param)
    {
        return pk::encode("魏国之臣。\n\x1b[23x縯\x1b["
                          "0x与王经、王沈三人受到曹髦提出暗杀司马昭的计划。三人一同欲向司马昭通报，但王经不从，最后和王"
                          "沈两人投诚。因此，曹髦和王经遭到杀害。\n\x1b[22x⑽\x1b[0x之后成为晋的中护军。");
    }

    string msg10030(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国雍州刺史。为平民出身的名士。\n\x1b[23x縯\x1b["
            "0x２５５年，北伐姜维失败被包围在狄道城时，得到陈泰和邓艾的救援。劝阻曹髦提出的司马昭暗杀计划，但曹髦并不听"
            "劝。后因拒绝与王业、王沈一同投诚司马昭，而和母亲一同被捕。其母笑说终于死得其所后，二人便遭处刑并满门抄斩。"
            "\n\x1b[22x⑽\x1b["
            "0x曾受崔林提拔。母亲曾对他说出头太快并不吉利，但仍然继续升进。被处刑的只有王经，母亲平安无事。");
    }

    string msg10031(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国永昌太守。\n\x1b[23x縯\x1b["
            "0x当孟获跟雍闿、高定、朱褒连手反叛蜀国时，因步调不同而遭包围。在诸葛亮前来救援之前，和吕凯死守城门，使诸葛"
            "亮赞誉有加。\n\x1b[22x⑽\x1b[0x于雍闿的反叛平定后，诸葛亮赞其「执忠绝域，十有余年」，并封为永昌太守。");
    }

    string msg10032(const pk::msg_param &in param)
    {
        return pk::encode("王昶之子。王沈的堂兄弟。仕于魏国、晋国。\n\x1b[23x縯\x1b["
                          "0x晋国侍中。在王浚上书讨伐吴国时，进言应该再观察一年等待吴国疲弊扩大。当司马炎决心讨伐吴国时"
                          "被任命为安东大将军，沿长江进军而下。\n\x1b[22x⑽\x1b["
                          "0x在吴国讨伐战中杀死张悌、沈莹，和王浚互争功绩。晋升到司徒，其一族也都就任高官。");
    }

    string msg10033(const pk::msg_param &in param)
    {
        return pk::encode("建安七子之一。曾祖父、祖父皆为三公的名门之后。\n\x1b[23x縯\x1b["
                          "0x年纪轻轻才能就受到蔡邕评价。为了避开战乱前往荆州依靠刘表。在刘表死后刘琮继位时，和傅巽同主"
                          "张向曹操投降。侍奉之后对曹操感到敬佩万分，在铜雀台落成时还咏唱了称赞曹操的诗。之后和杜袭、卫"
                          "凯、和洽欲拥立曹操为魏王，却被荀攸阻止。\n\x1b[22x⑽\x1b["
                          "0x相貌不出众，身体贫弱加上大而化之的个性，并不受刘表重用。在魏建国后成为侍中。记忆力过人，致"
                          "力于朝廷的旧制度复兴以及奏议起草。");
    }

    string msg10034(const pk::msg_param &in param)
    {
        return pk::encode("袁家之臣，后侍奉曹操。\n\x1b[23x縯\x1b["
                          "0x袁绍死后，因劝谏企图谋杀袁尚的袁谭而遭解职。当袁谭被曹操所杀后，打破禁令对袁谭表示哀悼。被"
                          "曹操任命为司金中郎将。\n\x1b[22x⑽\x1b["
                          "0x在侍奉北海太守孔融后，为袁绍、袁谭臣子。侍奉曹操后以魏郡太守立下功绩。魏建国后成为大司农郎"
                          "中令，死于任职期间。");
    }

    string msg10035(const pk::msg_param &in param)
    {
        return pk::encode(
            "王浑（和玄冲不同人）之子。为竹林七贤的最年少者。\n\x1b[23x縯\x1b["
            "0x晋国建威将军。参与２７９年的吴国讨伐战。进军武昌，和先进入石头城的王浚会合。\n\x1b[22x⑽\x1b["
            "0x年少时就发挥他不输给大人的聪明才智。因钟会的推荐受到司马懿重用。历任河东太守、荆州刺史等职。在晋惠帝时成"
            "为司徒。不过并不关心政务只执着于自己的利益。");
    }

    string msg10036(const pk::msg_param &in param)
    {
        return pk::encode("王朗之子，魏国黄门侍郎。\n\x1b[23x縯\x1b["
                          "0x２３０年上奏劝退进攻蜀国因大雨而身陷苦战的曹真和司马懿。毌丘俭反叛时，提出善待反叛军的家族"
                          "以降低士气的策略（吕蒙讨伐关羽时所用）给司马师。司马师死后，向曹髦进言封司马昭爵位。其女嫁给"
                          "司马昭为妻，生下司马炎、司马攸。\n\x1b[22x⑽\x1b["
                          "0x１８岁时从宋忠学习「太玄经」。历任广平太守、侍中、太常等。反郑玄学说为「尚书」「诗经」等加"
                          "注解，并仿作「孔子家语」。");
    }

    string msg10037(const pk::msg_param &in param)
    {
        return pk::encode(
            "晋国益州刺史。\n\x1b[23x縯\x1b["
            "0x陆抗死后，上奏讨伐吴国。２７９年，吴国讨伐战时受任龙骧将军，同唐彬从益州沿长江而下进攻。吴国的岑昏为了防"
            "止晋军的舰队，在水中设置了铁锥，却遭筏子作战所破坏。在石头城击败张象，降服了孙皓。之后和杜预、司马伷等人会"
            "合完全平定吴国，因此功绩而受封为辅国大将军。\n\x1b[22x⑽\x1b[0x于吴国讨伐战中和王浑互争功绩。");
    }

    string msg10038(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国太尉。为二十四孝之一，留下了卧冰求鲤的故事。\n\x1b[23x縯\x1b["
            "0x目送邓艾和钟会出发讨伐蜀国的其中一人。同时，从刘寔听到邓艾和钟会可能无法活着回来的预言。在司马昭为了选择"
            "继承人而困惑之时，进言说不要破坏长幼有序的伦理，于是司马昭选择了司马炎。\n\x1b[22x⑽\x1b["
            "0x为了避开东汉末期的动乱，和母弟一起移往庐江隐居三十多年。在母亲死后，受到吕虔的邀请出仕。在曹髦掌权的时候"
            "就任光禄勋、司空。因为讨伐毌丘俭的功劳被认命为太常。在晋朝司马炎的时候被任命为太保。");
    }

    string msg10039(const pk::msg_param &in param)
    {
        return pk::encode("东汉末在长沙举兵反叛。\n\x1b[23x縯\x1b["
                          "0x黄巾之乱被平定后，十常侍的专横暴政至极时，于长沙举兵。被假帝诏之十常侍命令前来讨伐的孙坚，"
                          "在50天内镇压。\n\x1b[22x⑽\x1b["
                          "0x自称将军，以一万多的兵力包围长沙。但被任命为长沙太守的孙坚，以不到一个月的时间镇压此乱。");
    }

    string msg10040(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将。身高九尺，操使60斤的大薙刀、内含铁芯的弓箭以及流星锤的猛将。和参加曹仁的进攻濡须而"
                          "败给朱桓的王双是不同人。\n\x1b[23x縯\x1b["
                          "0x在诸葛亮的第二次北伐，曹真向曹叡的推荐而受到提拔。攻击包围陈仓的蜀军，击败谢雄、龚起，并使"
                          "张嶷身负重伤。虽然蜀军从陈仓撤退后给予追击，却被魏延给砍死。\n\x1b[22x⑽\x1b["
                          "0x在诸葛亮的第二次北伐中，率领骑兵攻击因为粮食耗尽而撤退的诸葛亮军，战死。");
    }

    string msg10041(const pk::msg_param &in param)
    {
        return pk::encode("曹操的武将。\n\x1b[23x縯\x1b["
                          "0x同刘岱攻击占领徐州的刘备。关羽被捕但刘备却被释放，受委托前去和曹操斡旋。返回许昌时虽险被盛"
                          "怒的曹操处死，由于孔融的助言，只被剥夺爵位和俸禄而留下一命。\n\x1b[22x⑽\x1b["
                          "0x攻击守护荆州的娄圭后，归顺曹操。年轻时曾经过着挨饿受苦的日子，这些事情被曹丕听到，便成为日"
                          "后被嘲笑的题材。");
    }

    string msg10042(const pk::msg_param &in param)
    {
        return pk::encode("王浑之父，魏国征南大将军。\n\x1b[23x縯\x1b["
                          "0x２５２年，在司马昭趁孙权死去向吴国进攻时，担任攻击江陵方面。因友方的胡遵被丁奉打败而撤退。"
                          "\n\x1b[22x⑽\x1b["
                          "0x和王凌并称名士，视王凌为兄跟随在侧。为曹丕的太子文学，在曹丕即位后从事开拓荒地，升为兖州刺"
                          "史。当曹叡下达推举人才的诏令时，被司马懿所推举。因为镇压毌丘俭的反叛而被封为骠骑将军，而后担"
                          "任司空。提倡法律制度的宽容化，并且著作「治论」和「兵书」等书。");
    }

    string msg10043(const pk::msg_param &in param)
    {
        return pk::encode("司马昭的参谋。\n\x1b[23x縯\x1b["
                          "0x２５３年，跟随司马昭在铁龙山和姜维对战。因受包围导致缺水时，以东汉的耿恭曾经祈祷得水的故事"
                          "向司马昭进言。司马昭祈祷后果然涌出泉水，逃过一劫。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10044(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。\n\x1b[23x縯\x1b[0x以被孙綝杀死的人物其一之名登场。\n\x1b[22x⑽\x1b["
                          "0x２１９年孙权被曹操任命为荆州牧，向皇帝准备进贡品时，受命购买马匹。２５６年，孙虑因为不受孙"
                          "綝重用，想与其共谋诛杀孙綝一事，不料被察觉而遭杀害。孙虑最后也服毒而死。");
    }

    string msg10045(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国武将。原为魏国牙门将。\n\x1b[23x縯\x1b["
            "0x在汉中攻防战中为徐晃的副先锋，却因与徐晃不和而向蜀军投降。之后，参加南蛮讨伐战及诸葛亮的北伐。在街亭之战"
            "受命为马谡的辅佐，未能劝阻独自行动的马谡。在诸葛亮的遗言中，列为忠义之士中之一人。\n\x1b[22x⑽\x1b["
            "0x原名何平。在街亭的撤退战防止了敌军的追击，是诸多降格的将领中唯一升级的人。在讨伐反叛的魏延后，历任汉中太"
            "守、前将军、镇北大将军，负责汉中方面的防守。");
    }

    string msg10046(const pk::msg_param &in param)
    {
        return pk::encode("蜀国武将，关羽的随军司马。\n\x1b[23x縯\x1b["
                          "0x奉关羽的命令在长江沿岸建造狼烟台，以防吕蒙的袭击。荆州被吕蒙夺走后，和关羽同困在麦城。在关"
                          "羽父子企图脱逃之际，同周仓留在麦城。得知关羽父子死亡时，便拒降而自刎。\n\x1b[22x⑽\x1b["
                          "0x在刘璋的时代，任州的书佐。在夷陵之战时从军，战败而亡。是喜好评论以及议论人物的人。");
    }

    string msg10047(const pk::msg_param &in param)
    {
        return pk::encode("公孙瓒的武将。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x背着公孙瓒向袁绍示好。率领一万余兵攻击公孙瓒，因论辩输给田予而撤军。从这件事公孙瓒了解到田"
                          "予优秀的临机应变能力，却没有任用他。");
    }

    string msg10048(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉司徒・王允的侄子。和司马朗、贾逵交情良好。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
            "0x在王允被李傕杀害时脱逃返回故乡。受曹操任用进入了丞相府，曹丕即位后成为兖州刺史。同张辽因牵制孙权而立下功"
            "绩，以征东将军活跃于对吴战线。２４１年，击败入侵芍陂的全琮成为司空，司马懿打倒曹爽时晋升为太尉。和兖州刺史"
            "的侄子冷孤愚共谋废曹芳，拥立楚王曹彪。被发觉投降后，饮毒而死。并处以连诛三族之刑。");
    }

    string msg10049(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘璋的从事。\n\x1b[23x縯\x1b["
            "0x强烈反对张松迎接刘备的策略。而并未听劝的刘璋前往涪城迎接刘备时，王累便倒吊在城门上以死劝谏。但还是未能阻"
            "止刘璋，于是就自断绳索而亡。\n\x1b[22x⑽\x1b[0x只记载反对迎接刘备，于是倒吊城门上以劝谏刘璋一事。");
    }

    string msg10050(const pk::msg_param &in param)
    {
        return pk::encode("王肃之父，东汉会稽太守。\n\x1b[23x縯\x1b["
                          "0x同严白虎和孙策对战而败，之后改仕曹操。曹丕当权时任御史大夫，和华歆等人要挟献帝让位。因此份"
                          "功绩成为司空，在曹叡掌权时当上司徒。诸葛亮北伐中夏侯楙败北时，推荐曹真并且自己也从军。在打头"
                          "阵和诸葛亮展开论战时败北，气愤而死。\n\x1b[22x⑽\x1b["
                          "0x通经书，曾被陶谦招揽成为会稽太守。被曹操招揽后，从曲阿往返长江和大海之间，花费数年时间才上"
                          "京。并未记载随曹真从军与诸葛亮论战败北一事，而是终寿正寝。");
    }

    string msg10051(const pk::msg_param &in param)
    {
        return pk::encode("温恕之子，温生之父。为魏国之臣。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x被推举为孝廉，以地方官立下功绩。曹操从赤壁之战归来之际成为扬州刺史，和蒋济、张辽、乐进等人"
                          "在合淝地方共防孙权军。２１９年孙权进攻合淝时，比起自己的防卫地区更先警戒关羽的北上，最后就如"
                          "同所预料的。曹丕即位后，为侍从、魏郡太守。之后任凉州刺史，但在赴任途中病倒，含恨而死。");
    }

    string msg10052(const pk::msg_param &in param)
    {
        return pk::encode("东汉大将军・何进之孙，曹爽的心腹。\n\x1b[23x縯\x1b["
                          "0x曹叡死后曹芳掌权，就向曹爽进言夺取司马懿的政权。在曹爽政权下当上尚书，却被管辂看穿其死期将"
                          "至。司马懿讨伐曹爽夺下政权后，被逮捕并以谋反罪处死。\n\x1b[22x⑽\x1b["
                          "0x母亲尹氏为曹操的侧室，所以是在魏的宫廷中成长。可是不被曹丕和曹叡所喜而未受到重用。是个清谈"
                          "家喜欢老庄思想，着有「老子道德论」等为玄学的代表者。「论语集解」也是何晏的著作。");
    }

    string msg10053(const pk::msg_param &in param)
    {
        return pk::encode("蒯良之弟，刘表的幕僚。通晓观马相术。\n\x1b[23x縯\x1b["
                          "0x应袁绍的要求，同蔡瑁准备偷袭藏有玉玺的孙坚，却被孙坚给脱逃。在刘备让出的卢给刘表之际，曾进"
                          "言这是不吉的象征务请退还。之后，也参与蔡瑁的暗杀刘备计划。刘表死后看出曹操南下的行动，于是对"
                          "继承者刘琮进言投降。并对曹操说与其得到荆州，不如得到蒯越有利。\n\x1b[22x⑽\x1b["
                          "0x曾为刘表所问何谓统治策略时回答说，平时要将仁爱道义放在第一，但在乱世谋策也是必要的。侍奉曹"
                          "操后，成为光禄勋。");
    }

    string msg10054(const pk::msg_param &in param)
    {
        return pk::encode("蒯越之兄，刘表的幕僚。通晓观马相术。\n\x1b[23x縯\x1b["
                          "0x在孙坚攻打荆州时，向刘表进言最好向袁绍请求援军。反对这个策略的蔡瑁出战失利后，强烈主张将其"
                          "处刑。由天象看到将星陨落，就献计与吕公讨伐孙坚。当孙策提议拿人质的黄祖来交换孙坚的遗体时，进"
                          "言即使对黄祖见死不救也要先攻下江东。可是，重用黄祖的刘表答应跟孙策交涉。\n\x1b[22x⑽\x1b["
                          "0x刘表为了镇压宗贼的军队聚集兵力时，提倡只有信义仁爱才是统治之道。");
    }

    string msg10055(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。\n\x1b[23x縯\x1b["
                          "0x赤壁之战结束后，立即同宋宪护卫出征合淝的孙权。刘备为了和孙权之妹成婚前往甘露寺时，奉孙权和"
                          "吕范的命令派兵埋伏。准备如果吴国太不满意刘备的话，就砍下刘备的手，结果这件事被刘备察觉。反惹"
                          "火了中意刘备的吴国太而差点被处刑，因刘备请命而逃过一劫。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10056(const pk::msg_param &in param)
    {
        return pk::encode("吴国之臣，韦昭的好友。\n\x1b[23x縯\x1b["
                          "0x蜀灭亡时，向孙休提议必须强化防御的体制。当孙皓即位打算进攻晋时，主张与其出兵必须先以德治民"
                          "。却惹火了孙皓被赶走，感叹「可惜啊，如此美的国土，不久也将成为别人的吧」。\n\x1b[22x⑽\x1b["
                          "0x文章学识受到相当的评价，在孙皓当权时担任右国史，和韦昭、薛莹等人共编撰「吴书」。劝谏孙皓的"
                          "状书达百次以上，在韦昭被处刑时也抗议到最后。推举了众多人才。");
    }

    string msg10057(const pk::msg_param &in param)
    {
        return pk::encode("贾习之孙，贾充之父。魏国谏议大夫。\n\x1b[23x縯\x1b["
                          "0x曹操死后曾经建议曹彰，应该率领大军到京城取回兵权。之后成为豫州刺史负责戒备江东。在周鲂向曹"
                          "休投降时，看穿以假投降引诱出曹休的计谋，但是曹休并未听信。中计出征的曹休在石亭败北时，便假装"
                          "伏兵埋伏，藉以阻止吴国的追击，救了曹休。\n\x1b[22x⑽\x1b["
                          "0x从祖父身上学习兵法。在曹操讨伐马超的时候，被提拔为弘农太守。之后，成为豫州刺史整顿运河，并"
                          "在征讨吴国时在洞浦击败吕范。");
    }

    string msg10058(const pk::msg_param &in param)
    {
        return pk::encode("黄巾武将。\n\x1b[23x縯\x1b["
                          "0x和黄邵、何曼等人在汝南、颍川诸郡作乱。因为曹操军的进攻而逃走，被还是在野之士的许褚所捕，在"
                          "许褚加入曹操军后被引渡，随后被斩首。\n\x1b[22x⑽\x1b["
                          "0x和刘辟、黄邵、何曼等人各自拥有数万兵力，接近袁术以及孙坚。１９６年，被曹操所攻，刘辟和黄邵"
                          "皆被斩首，但只有何仪连同军队一起投降，而没有被斩首的记载。");
    }

    string msg10059(const pk::msg_param &in param)
    {
        return pk::encode("东汉豫章太守。之后服侍孙策、曹操。\n\x1b[23x縯\x1b["
                          "0x向进军江东的孙策投降。赤壁之战后，以孙权的使者派遣到曹操的手下，就这样被留下。之后，当伏完"
                          "的曹操暗杀计划曝光后，便奉曹操之命抓回伏皇后。在曹操死后，威胁献帝让位给曹丕。在曹叡时代成为"
                          "太尉，褫夺有反叛嫌疑的司马懿的兵权。\n\x1b[22x⑽\x1b["
                          "0x孙策死后，被曹操所招，魏建国后历任御史大夫、司徒。在演义中是为皇帝皇后所使声名狼藉的恶人，"
                          "但是在正史中是个拥有清廉人格的人。");
    }

    string msg10060(const pk::msg_param &in param)
    {
        return pk::encode(
            "李傕、郭汜的参谋。之后服侍张绣、曹操。\n\x1b[23x縯\x1b["
            "0x董卓死后，向李傕等人进言夺取长安拥立献帝。在夺回长安后为了献帝四处奔走，在献帝逃离长安之后成为张绣的部下"
            "。曾夜袭正对邹氏献殷勤的曹操等，多次让曹操军吃到苦头。在官渡之战前，说服张绣向曹操投降。在渭水之战中所策划"
            "的离间计，成功地使马超和韩遂失和。在曹操苦恼于选择继承人之时，向曹操进言应该选择曹丕。在曹丕即位后成为太尉"
            "。\n\x1b[22x⑽\x1b[0x被阎忠评论为足以和张良、陈平匹敌的策士。");
    }

    string msg10061(const pk::msg_param &in param)
    {
        return pk::encode("魏国谋臣・郭嘉之子。\n\x1b[23x縯\x1b[0x郭嘉死后，被引领到曹操府中。\n\x1b[22x⑽\x1b["
                          "0x在郭嘉病死之际便继承父亲之后。当上太子文学没多久后就死去。相识亲近的王昶评论其为「单纯，理"
                          "解力强且博学。缺点是度量不够大，尊敬或轻蔑别人的状况非常极端。希望自己的儿子不要变得像这样」"
                          "。不过裴松之却说王昶的批评太过偏颇，并说将友人的恶评流传后世是有反道义的行为。");
    }

    string msg10062(const pk::msg_param &in param)
    {
        return pk::encode("袁尚的武将。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x袁绍死后，被袁尚任命为河东太守。同高干计划攻略曹操军所在的平阳，尚未渡过汾水就被钟繇和马超"
                          "（被张既说服的马腾所派遣）攻打，被庞德斩首。");
    }

    string msg10063(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操的参谋，郭奕之父。\n\x1b[23x縯\x1b["
            "0x经由程昱的推举服侍曹操，而自己也推举了刘晔。在刘备投靠曹操，对于荀彧和程昱向曹操进言斩首刘备一事时，晓谕"
            "如果将刘备斩首将会失去人心。官渡之战前，向曹操说明有战胜袁绍的十个胜因，劝曹操在进攻袁绍之前先讨伐吕布。之"
            "后也预言了孙策的早逝，以及正确地看穿了袁尚的灭亡，不过却在袁尚讨伐战的途中病倒。赤壁之战失败后，曾令曹操感"
            "叹若是有郭嘉在，就不会如此一败涂地。\n\x1b[22x⑽\x1b[0x以谋臣・戏志才的继承者被荀彧推举。");
    }

    string msg10064(const pk::msg_param &in param)
    {
        return pk::encode(
            "高定旗下的猛将。身高九尺，擅使方天戟。\n\x1b[23x縯\x1b["
            "0x担任参与雍闿反叛作战的高定的先锋，魏延、张翼、王平三人合力才将其活捉。被诸葛亮释放后向高定说明诸葛亮的情"
            "义，却因鄂焕的生还，使雍闿怀疑高定和诸葛亮串通。鄂焕就用察知此事的高定的命将雍闿诱出击败，同时也打倒加入反"
            "叛的朱褒。向蜀军投降后，担任牙门将军。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10065(const pk::msg_param &in param)
    {
        return pk::encode("董卓的武将，幼名阿多。\n\x1b[23x縯\x1b["
                          "0x在董卓入军洛阳时从军。董卓死后，同李傕攻陷长安，并拥献帝掌握政权。然而妒心强的妻子被杨彪所"
                          "利用，使得和李傕之间反目成仇。虽然在张济的斡旋下和李傕重修旧好，但是献帝却逃出长安并受到曹操"
                          "保护。和李傕同被曹操讨伐，成为山贼之后被部下伍习所杀。\n\x1b[22x⑽\x1b["
                          "0x郭汜之妻见丈夫经常在李家过夜，害怕失去丈夫的宠爱，就计划使两人反目成仇。并非杨彪所计谋。");
    }

    string msg10066(const pk::msg_param &in param)
    {
        return pk::encode("袁术的武将。\n\x1b[23x縯\x1b["
                          "0x打着皇帝名号的袁术掀起吕布讨伐战时，担任督战官负责全七军的连络。但是因为陈珪亲子之计使得韩"
                          "暹和杨奉反叛，进而使袁术军大败。之后马上受到曹操的攻击，虽然和梁纲、李豊、陈纪等人守卫寿春，"
                          "四人却同被逮捕，并在市场中被斩首。\n\x1b[22x⑽\x1b["
                          "0x在曹操亲自迎击入侵陈的袁术时，袁术弃军而逃。奉袁术命令和桥、李豊、梁纲等人一起留下，却被曹"
                          "操击破被于禁斩首。");
    }

    string msg10067(const pk::msg_param &in param)
    {
        return pk::encode(
            "霍弋之父。原为刘表武将，后改仕刘备。\n\x1b[23x縯\x1b["
            "0x受到孟达向正在进攻益州的刘备推举。和孟达两人守卫葭萌关，受到张鲁旗下的马超进攻时曾向刘备要求援军。即使正"
            "同曹操展开汉中攻防战时也依然死守葭萌关。在黄忠和严颜的救援之前，防止了张合的攻击。\n\x1b[22x⑽\x1b["
            "0x刘表死后归顺刘备。虽然受到刘璋军的扶禁、向存等人包围葭萌关，仍孤军奋战守关一整年，甚至反将向存斩首。在刘"
            "备平定益州后任梓潼太守，却未能参加汉中攻防战便死去。");
    }

    string msg10068(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将。\n\x1b[23x縯\x1b["
            "0x因司马懿的推举负责守卫陈仓。诸葛亮第二次北伐时对战，将诸葛亮开发的兵器烧光成功地守住城。王双及时来援，在"
            "蜀军一度撤退后染上了重病。听到蜀军再次来袭火攻陈仓城后，遂导致病情恶化而死。\n\x1b[22x⑽\x1b["
            "0x在曹叡时代，镇压在西平反叛的曲英。从诸葛亮手中防卫了陈仓的功勋被列侯所赞誉，不久后病死。并未记载诸葛亮的"
            "再次袭击陈仓，以及郝昭因此而死的事。");
    }

    string msg10069(const pk::msg_param &in param)
    {
        return pk::encode("曹操的武将，乐綝之父。\n\x1b[23x縯\x1b["
                          "0x在曹操举兵时从军，随后转战各地。在袁家讨伐战中射杀郭图，和李典等人攻陷高干所防守的壶关。赤"
                          "壁之战后，同李典成为张辽的副将共防合淝。在逍遥津一战故意败退引诱孙权军深入，致使张辽的奇袭成"
                          "功。之后于濡须口和凌统交锋，受到凌统追击时被甘宁的箭射中而归阵。\n\x1b[22x⑽\x1b["
                          "0x身材瘦小却骁勇果断。和张辽、于禁、张合、徐晃并列齐名的名将。在官渡之战将淳于琼斩首。");
    }

    string msg10070(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将。乐进之子。\n\x1b[23x縯\x1b["
                          "0x为曹真的副先锋，同先锋的张虎共战诸葛亮的北伐军。祁山一战中未能破诸葛亮的阵势被俘，以赤裸裸"
                          "一身并在脸上涂墨后才被释放。诸葛亮的北伐结束后，参加公孙渊的讨伐战。之后成为扬州刺史。接受贾"
                          "充的密函企图除掉有反叛嫌疑的诸葛诞，不料被诸葛诞发现而被下手杀死。\n\x1b[22x⑽\x1b["
                          "0x如同父亲的刚毅性格，容貌也很相似。死后追封为卫尉。");
    }

    string msg10071(const pk::msg_param &in param)
    {
        return pk::encode("袁绍的参谋。袁绍死后服侍袁谭。\n\x1b[23x縯\x1b["
                          "0x官渡之战前，作为袁绍的臣子被问及是否和曹操开战时，主张开战。在刘备投靠袁绍时建议袁绍杀了刘"
                          "备。乌巢的兵粮库受袭时，让张合和高览进攻曹操本营失败，将自己的责任推给张合两人，故使两人转投"
                          "向曹操军。袁绍死后，和审配、逢纪对立，同辛评服侍袁谭。虽一时降于曹操攻讨袁尚，结果却被曹操包"
                          "围在南皮城，被乐进射杀。\n\x1b[22x⑽\x1b[0x献帝脱离长安之际，曾经进言拥护。");
    }

    string msg10072(const pk::msg_param &in param)
    {
        return pk::encode("吴国合浦太守，修允的私兵队长。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x在修允被任命为桂林太守时，先行赴任。不久修允死去，被命分割私兵队但却拒绝。孙皓进行广州的户"
                          "籍调查时，煽动民众的不安引起反乱，并杀害广州督・虞授。吴国灭亡时，预言南方将掀起叛乱的孙皓，"
                          "在此感叹吴国即将毁灭。虽然陶浚、陶璜等人前往镇压，但随后晋国发起吴国讨伐战，吴灭亡。");
    }

    string msg10073(const pk::msg_param &in param)
    {
        return pk::encode(
            "吕布的武将。\n\x1b[23x縯\x1b["
            "0x在争濮阳和曹操一战中登场。将曹操诱往濮阳城内，却让其逃跑。当吕布在下邳受围时，成为向袁术请求援军的使者许"
            "汜、王楷的护卫。去程时虽成功地突破了曹操军，回程时却被张飞抓到，遭曹操斩首。\n\x1b[22x⑽\x1b["
            "0x和袁术取得连络，吕布在下邳发起反叛，让吕布逃走并遭高顺所攻。被部下曹性背叛，在决斗中让曹性负伤，自己也失"
            "去一条手腕。最后被高顺斩首而死。");
    }

    string msg10074(const pk::msg_param &in param)
    {
        return pk::encode("蜀国侍中。\n\x1b[23x縯\x1b["
                          "0x受刘备所提拔。在诸葛亮的出师表中评论其「与费祎、董允同为诚实忠义之士。宫中的所有事情皆要向"
                          "这此三人商谈」。受到欲出发北伐的诸葛亮任命留守成都。\n\x1b[22x⑽\x1b["
                          "0x个性稳重，人品及学识之高广为人知。在出师表上奏后，费祎为参军，董允则晋升为侍中兼虎贲中郎将"
                          "负责指挥近卫队，但却没有郭攸的升官记载。");
    }

    string msg10075(const pk::msg_param &in param)
    {
        return pk::encode("霍峻之子。蜀国建宁太守。演义中为霍戈。\n\x1b[23x縯\x1b["
                          "0x在成都被邓艾攻陷后，着丧服面向成都连哭三天。在确认刘禅的安全为止坚持拒降，知道刘禅被封为安"
                          "乐公之后，便率部下投降。\n\x1b[22x⑽\x1b["
                          "0x刘禅的太子舍人。诸葛亮北伐时，和诸葛乔在各地巡视。之后历任黄门侍郎、安南将军。在蜀国投降时"
                          "，同罗宪一起保住一个地区，因而被司马昭称赞。为晋国南中都督，平定交趾、日南、九真三郡。");
    }

    string msg10076(const pk::msg_param &in param)
    {
        return pk::encode("大司农・郭全之孙。魏国武将。\n\x1b[23x縯\x1b["
                          "0x和刘备军的汉中攻防战时随曹洪从军，庇护连续战败的张合免于被曹洪处死。在诸葛亮开始北伐时推举"
                          "曹真为副都督，之后，协同司马懿接连防止了诸葛亮的北伐。曹爽灭亡后，讨伐发起叛乱的夏侯霸，却被"
                          "逃走。在陇西和姜维对战中曾一度击退对方。再次进攻的姜维将司马昭包围在铁笼山，虽欲前去救援，却"
                          "受姜维箭射中眉心而死。\n\x1b[22x⑽\x1b[0x加入曹操的张鲁讨伐军，成为夏侯渊的司马。");
    }

    string msg10077(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏将・夏侯渊之子。夏侯霸之弟，夏侯惠、和之兄。\n\x1b[23x縯\x1b["
            "0x夏侯渊的次子。在诸葛亮出兵五丈原时，被司马懿提拔，同其兄夏侯霸担任左右先锋。公孙渊掀起叛乱时，也随司马懿"
            "从军镇压。\n\x1b[22x⑽\x1b["
            "0x是个有男子气概的人物，历任荆州、兖州刺史。看面相的朱建平预言「虽在49岁时遭遇灾难，但只要撑过这关就会活到"
            "70岁，能成为辅佐皇帝之人」。在49岁时的12月患病，虽喜于除夕夜时康复，却在酒宴后病发随即猝死。");
    }

    string msg10078(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操的重臣。夏侯惇的堂弟。夏侯霸、威、惠、和之父。\n\x1b[23x縯\x1b["
            "0x连同夏侯惇在曹操举兵时从军。铜雀台落成时展现曹操军第一弓术，在渭水一战中射杀成宜。在击退马超后，毛遂自荐"
            "同张既共守长安，并平定凉州。张鲁讨伐战中同张合先锋，在压制汉中后守卫定军山。汉中受到刘备攻打时，虽受到曹操"
            "「我对妙才（夏侯渊的字）有所期待」警惕切莫过于急躁所写的一封信，却还是因对山被刘备军夺走而焦躁，在出阵时被"
            "黄忠所杀。\n\x1b[22x⑽\x1b[0x官渡之战时负责确保兵粮。善于奇袭。");
    }

    string msg10079(const pk::msg_param &in param)
    {
        return pk::encode("曹操的亲信。\n\x1b[23x縯\x1b["
                          "0x受曹操宠爱，负责保管和曹操的宝剑「倚天」相对的「青釭」。在长阪坡之战中出阵负责掠夺，却被寻"
                          "找刘禅的赵云所杀，宝剑也被夺。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10080(const pk::msg_param &in param)
    {
        return pk::encode("魏将・夏侯渊之子。夏侯霸、夏侯威、夏侯惠之弟。\n\x1b[23x縯\x1b["
                          "0x夏侯渊的四子。诸葛亮出兵五丈原时，受司马懿提拔，同三兄夏侯惠担任行军司马。在上方谷连胜蜀军"
                          "夺取兵粮，不过这是诸葛亮的策略，被引诱的司马懿身陷陷阱。\n\x1b[22x⑽\x1b["
                          "0x与人议论辩才无碍且充满了才气。历任河南尹、太常。蜀国灭亡时，同朱抚以使者的身份共赴成都，但"
                          "是并未协助同时期反叛的钟会。");
    }

    string msg10081(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏将・夏侯渊之子。夏侯霸、威之弟，夏侯和之兄。\n\x1b[23x縯\x1b["
            "0x夏侯渊的三子。于诸葛亮出兵五丈原时，受司马懿提拔，同弟夏侯和担任行军司马。在上方谷时如诸葛亮所预测的连胜"
            "蜀军，为司马懿陷入陷阱的原因之一。同夏侯霸安抚因诸葛亮的木像而吓跑的司马懿。\n\x1b[22x⑽\x1b["
            "0x自幼才能和学问就为人所称赞。历任乐安太守等职。屡次和钟毓展开论战，大部分的时候都是夏侯惠的意见被采用。37"
            "岁死亡。");
    }

    string msg10082(const pk::msg_param &in param)
    {
        return pk::encode("魏将・夏侯尚之子。曹爽的堂兄弟。清谈家。\n\x1b[23x縯\x1b["
                          "0x和李丰、张缉受曹芳命令诛杀司马师，不料密函被司马师发现。和李丰等人在市场被腰斩，三族皆被杀"
                          "光。\n\x1b[22x⑽\x1b["
                          "0x曹爽掌政时历任高官，杰出的功绩为后世的范本。２４４年，同曹爽进攻蜀国，败给了费祎。曹爽被司"
                          "马懿所杀之后，也因与曹爽关系亲密而未遭到厚待。和李丰、张缉企图打倒司马氏的计划泄露，招致被杀"
                          "。和同样对司马氏掀起反叛的诸葛诞、毌丘俭等人也关系亲近。");
    }

    string msg10083(const pk::msg_param &in param)
    {
        return pk::encode("魏将・夏侯惇（正史为夏侯渊）的侄子。夏侯德之弟。\n\x1b[23x縯\x1b["
                          "0x在对刘备军的汉中攻防战中，同韩浩、张合共同防守的瓦口关被黄忠击破，防守天荡山的夏侯德也被击"
                          "败。在定军山被黄忠所俘，在和陈式交换人质时中了黄忠一箭。之后，同徐晃共守襄阳，虽和曹真连手包"
                          "围江陵，却还是败给陆逊。\n\x1b[22x⑽\x1b["
                          "0x同和曹彰镇压在代郡的胡族反叛。曹丕的时代，因攻略上庸成为征南大将军。在江陵包围战击败诸葛瑾"
                          "。因爱妾的死导致重病，最后怀恨而死。和曹丕有着超越身份的亲密关系。");
    }

    string msg10084(const pk::msg_param &in param)
    {
        return pk::encode("魏将・夏侯惇之侄，夏侯尚之兄。\n\x1b[23x縯\x1b["
                          "0x在与刘备军的汉中攻防战中，防守曹操军囤积兵粮的天荡山。保护在葭萌关败给黄忠的夏侯尚张合。轻"
                          "视黄忠是个老将而出阵后，本营却遭到严颜的火攻，赶往灭火时被严颜砍杀致死。\n\x1b[22x⑽\x1b["
                          "0x没有记载。不确定是否为夏侯尚之兄。");
    }

    string msg10085(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操的重臣，西汉夏侯婴的后裔。\n\x1b[23x縯\x1b["
            "0x在曹操举兵之后从军。在董卓讨伐战中救出败给徐荣的曹操，并刺死徐荣。在和吕布军交战中，左眼虽被曹性的箭射中"
            "，最后还是将曹性杀死。在刘备任用诸葛亮时进攻新野，但是遭到诸葛亮的火攻而大败。镇压在邺掀起反叛曹操的耿纪和"
            "韦晃。和刘备军的汉中攻防战中，向杨修询问曹操随口而出的「鸡肋」其意，并指挥军队撤退。曹操死后有如追随而去一"
            "般地病死。\n\x1b[22x⑽\x1b[0x因失去左眼故称之为盲夏侯。在曹丕时代为大将军。");
    }

    string msg10086(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏将・夏侯渊之子。夏侯威、夏侯惠和夏侯和之兄。\n\x1b[23x縯\x1b["
            "0x夏侯渊的长子。在诸葛亮的第五次北伐时被司马懿提拔，同其弟夏侯威担任先锋。公孙渊反叛时亦随从司马懿，并砍杀"
            "卑衍。曹叡死后，和掌握实权的曹爽关系亲近，在曹爽被司马懿所杀后，便亡命到蜀国追随姜维。同时也传达钟会和邓艾"
            "是个强敌的消息。之后，在姜维北伐时从军。２６２年，中了邓艾和司马望的空城计，遭受石箭攻击而战死。\n\x1b["
            "22x⑽\x1b[0x夏侯渊的次子。其堂妹为张飞之妻，其女为刘禅之后，所以在蜀国也相当受到礼遇。被任命为车骑将军。");
    }

    string msg10087(const pk::msg_param &in param)
    {
        return pk::encode("夏侯渊之子，夏侯惇的养子。其妻为曹操之女・清河公主。\n\x1b[23x縯\x1b["
                          "0x字子休。在诸葛亮第一次北伐时，自愿亲自指挥迎击。虽被王朗指责毫无经验，仍无视于指责执意出征"
                          "，在南安被王平逮捕。由于诸葛亮策略被释放后逃往天水，因为怀疑姜维而使其反叛。在天水被攻陷后，"
                          "同马遵逃往羌胡城。\n\x1b[22x⑽\x1b["
                          "0x虽是夏侯惇的次子，却继承夏侯渊的任职。曹丕时代以安西将军进驻在长安。于诸葛亮北伐前被召回中"
                          "央，并未和诸葛亮交战。");
    }

    string msg10088(const pk::msg_param &in param)
    {
        return pk::encode(
            "夏侯文宁之女。曹爽的堂弟・曹文叔之妻。\n\x1b[23x縯\x1b["
            "0x父亲为夏侯令。其名顾名思义即夏侯令之「女」。年轻丧夫，没有子女的缘故，虽受父亲鼓励再婚，却毅然割下一耳以"
            "表拒绝。在曹爽一族被灭之后，再次被劝说再婚时，这次则以切下鼻子拒绝。其贞节让司马懿感到佩服，于是允许其收养"
            "养子为继承人。\n\x1b[22x⑽\x1b[0x曹文叔死后为恐被迫再婚而断发。之后切下耳鼻的发展和演义相同。");
    }

    string msg10089(const pk::msg_param &in param)
    {
        return pk::encode(
            "贾逵之子。晋惠帝之后・贾南风之父。司马昭的心腹。\n\x1b[23x縯\x1b["
            "0x为了让司马昭掌握政权在暗中活跃，讨伐反抗的诸葛诞等人。发现魏帝・曹髦的暗杀司马昭计划，就在成济杀死曹髦。"
            "当司马昭苦恼于选择继承人之际推举司马炎，司马昭死后促使成为晋王的司马炎决心夺取帝位。在羊祜和杜预上奏吴国讨"
            "伐作战时表示反对。在孙皓投降时责备他残忍的行为，但却反被指出暗杀曹髦一事，令其蒙羞。\n\x1b[22x⑽\x1b["
            "0x在晋国历任侍中、司空、尚书令等职，负责制定晋律。以晋建国的最大功臣而官升至太宰。");
    }

    string msg10090(const pk::msg_param &in param)
    {
        return pk::encode("吴国司徒。孙和的侧室・何氏之弟，孙皓的叔父。\n\x1b[23x縯\x1b["
                          "0x２７９年，当晋国发起讨吴战时，被孙皓所召询问对策，却什么也答不出来。\n\x1b[22x⑽\x1b["
                          "0x孙皓即位后随心所欲操控政权，同其姐何氏等都被人民所怨恨。在晋国大军逼近时，曾被孙皓以书信询"
                          "问对策。在吴国灭亡同时向晋国投降。");
    }

    string msg10091(const pk::msg_param &in param)
    {
        return pk::encode("东汉大将军。为灵帝的皇后即生下刘辩（少帝）的何皇后的异母之兄。原本经营肉店，藉由宦官之助成为"
                          "外戚。\n\x1b[23x縯\x1b["
                          "0x命令卢植、皇甫嵩、朱儁镇压黄巾之乱。曾经差点被宦官蹇硕所暗杀，之后和十常侍争夺政权。灵帝死"
                          "后，拥刘辩即帝位，并暗杀刘协派的董太后。企图诛灭十常侍时被何太后阻止，接受袁绍献策，策划集结"
                          "董卓等诸侯的军事力量将宦官一扫而尽。不料在事前计划泄漏，前去和何太后见面途中被十常侍暗杀。\n"
                          "\x1b[22x⑽\x1b[0x因宦官之助使外戚得权，可说是中国史上少见的情形。");
    }

    string msg10092(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。贺达、贺景之父，贺邵的祖父。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x年轻时曾讨伐联合山越为非作歹的斯从，因而被山越敬畏。在孙策成为会稽太守时进入麾下。致力于平"
                          "定各地的叛乱，新设建平县、始新县、新都郡等地方单位。历任偏将军、奋武将军等，同陆逊平定鄱阳的"
                          "反叛被任命为安东将军。喜好豪华的装扮，也给自己的部队装备上等且豪华的军装。曾有曹休军仅看到如"
                          "此的威容就举兵撤退一说。后升为后将军及徐州牧。");
    }

    string msg10093(const pk::msg_param &in param)
    {
        return pk::encode(
            "公孙渊的副将。\n\x1b[23x縯\x1b["
            "0x当公孙渊以燕王自称打算从魏国独立时，曾劝谏「不可能胜过连诸葛亮都敌不过的司马懿」，而被公孙渊处刑。为后来"
            "讨伐公孙渊的司马懿听到后给予评价，并建其墓，赐其子孙爵位。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10094(const pk::msg_param &in param)
    {
        return pk::encode("以孟获之女的身份在京剧登场。被远征来云南的关索所俘，彼此互相吸引。在孟获向蜀军投降后两个人结"
                          "婚。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10095(const pk::msg_param &in param)
    {
        return pk::encode(
            "董卓的武将，身高九尺。\n\x1b[23x縯\x1b["
            "0x当以袁绍为盟主的反董卓联盟军攻向汜水关时，便以董卓军先锋同胡轸、李肃、赵岑等人出阵。序战中砍杀鲍信之弟・"
            "鲍忠，击破联合军的先锋・孙坚，并杀掉孙坚的替身祖茂。接着杀掉袁术的部下俞涉、韩馥的部下潘凤，让联合军大为震"
            "惊。但最后却被当时默默无名的关羽所杀。\n\x1b[22x⑽\x1b[0x董卓的都尉。在阳人和孙坚军交战，被杀死。");
    }

    string msg10096(const pk::msg_param &in param)
    {
        return pk::encode(
            "关羽之子・关兴的庶子。蜀国汉寿亭侯。\n\x1b[23x縯\x1b["
            "0x因为关兴的嫡子・关统没有子嗣的关系，在关统死后继承关羽的爵位。蜀国灭亡后，被卷入企图在益州独立的钟会叛乱"
            "之中，最后被魏国士兵所杀。\n\x1b[22x⑽\x1b["
            "0x蜀国灭亡后，被参与邓艾和钟会所发起之蜀国讨伐战的庞会（被关羽所杀的庞德之子）所杀，断绝关羽的血脉。");
    }

    string msg10097(const pk::msg_param &in param)
    {
        return pk::encode("袁术的幕僚。\n\x1b[23x縯\x1b["
                          "0x以促使袁术之子及吕布之女婚事的使者前访吕布。与鼓吹和袁术同盟的陈宫意气相投，但被连手刘备及"
                          "曹操的陈珪父子所碍，而遭吕布逮捕。当袁术再次派遣的使者被吕布斩首后，颈部就被铐上枷锁护送回许"
                          "昌，被曹操处刑。\n\x1b[22x⑽\x1b["
                          "0x因吕布答应袁术所提出的婚事，所以前去迎接吕布的女儿。但在陈珪劝说和曹操敌对的危险性后，就被"
                          "吕布带回，被送到许昌后受到曹操处刑。");
    }

    string msg10098(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘备的义弟，张飞的义兄。关平、关兴、关索之父。\n\x1b[23x縯\x1b["
            "0x在桃园起誓和刘备、张飞结为兄弟。董卓讨伐战中因击败华雄而声名大噪。在刘备败给曹操时，为了保护刘备之妻而向"
            "曹操投降。斩杀袁绍军的颜良和文丑回报曹操的恩情之后，就突破五关六将回到刘备麾下。刘备入蜀后虽然统治了荆州，"
            "却与同盟的孙权关系恶化。在挂上五虎将军的称号进军中原后，被破弃同盟关系的孙权军夺去荆州，在麦城同关平等双双"
            "被砍杀。\n\x1b[22x⑽\x1b[0x好读「春秋左氏传」，并熟谙其内容。");
    }

    string msg10099(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙坚的属臣，后改仕曹操。桓嘉之父。\n\x1b[23x縯\x1b["
            "0x与刘表为旧识的缘故，便负责与刘表军交涉取回战死的孙坚遗体。后来改仕于魏国，策划曹操继承人曹丕的即位。同华"
            "歆等人进入宫中，逼迫献帝退位。\n\x1b[22x⑽\x1b["
            "0x为报答受孙坚推举为孝廉之恩，冒着危险受请要回孙坚的遗体。曾向宠爱曹植的曹操进言应选择曹丕为继承者。任尚书"
            "时负责任用官吏人事。曹丕时代为尚书令。在病危之时被任命为太常，但不久之后就死去，让曹丕大感惋惜。");
    }

    string msg10100(const pk::msg_param &in param)
    {
        return pk::encode("黄巾的武将。\n\x1b[23x縯\x1b["
                          "0x领数万兵力攻打北海太守・孔融，在数回合后杀了孔融部下的宗宝。但却允许受孔融所托的太史慈和刘"
                          "备接触，和前来救援的刘备军对战，最后被关羽所杀。\n\x1b[22x⑽\x1b["
                          "0x仅有管亥之军因太史慈向刘备所借的三千精锐所击败的说法，但却无被关羽所杀的叙述。");
    }

    string msg10101(const pk::msg_param &in param)
    {
        return pk::encode(
            "毌丘兴之子，毌丘甸之父，毌丘秀之兄。魏国幽州刺史。\n\x1b[23x縯\x1b["
            "0x将辽东的公孙渊以燕王自称举兵的事情告知曹叡。在曹芳被司马师迫退位时，同文钦举兵企图打倒司马师，却被吴国孙"
            "峻和司马师的两军夹攻而败北。在逃走中被慎县的县令・宋白灌醉杀害。\n\x1b[22x⑽\x1b["
            "0x曾为曹叡的太子文学，受到亲密的对待。于镇压公孙渊的反叛和东方远征时相当活跃。以败给吴国的诸葛诞的后继者成"
            "为镇东将军，防止了诸葛恪的进攻。在败给司马师逃走时，被张属所射杀。");
    }

    string msg10102(const pk::msg_param &in param)
    {
        return pk::encode("毌丘俭之弟，魏国武将。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x加入毌丘俭和文钦举兵讨伐司马师，但败北。与战败的毌丘俭同行，潜伏在水边时毌丘俭被射杀，便同"
                          "毌丘俭之孙・毌丘重逃往吴国。");
    }

    string msg10103(const pk::msg_param &in param)
    {
        return pk::encode("毌丘俭的长子，魏国之臣。\n\x1b[23x縯\x1b["
                          "0x在曹芳被司马师逼迫退位时，曾促使毌丘俭举兵打倒司马师。\n\x1b[22x⑽\x1b["
                          "0x在京城颇有名声。寄催促举兵的书信给毌丘俭，得知毌丘俭有意响应时，就同家人逃往新安灵山。但却"
                          "被司马师所派遣的讨伐队所攻，毌丘俭三族皆被诛杀。");
    }

    string msg10104(const pk::msg_param &in param)
    {
        return pk::encode("袁绍的武将。\n\x1b[23x縯\x1b["
                          "0x在官渡之战中，和眭元进、吕威璜、赵叡等人随淳于琼防守兵粮基地乌巢。但是遭到曹操夜袭，兵粮全"
                          "被烧光。\n\x1b[22x⑽\x1b[0x在曹操突袭乌巢时被杀。");
    }

    string msg10105(const pk::msg_param &in param)
    {
        return pk::encode("东汉长沙太守。\n\x1b[23x縯\x1b["
                          "0x魏国武将・韩浩之兄。赤壁之战后，受到关羽的攻击，派杨龄迎击却惨遭反击。接着虽派遣黄忠迎击，"
                          "见其彼此为道义而无心相战的情形怀疑内神通外鬼。于是逮捕黄忠欲处以死刑之际，却被部下魏延阻止并"
                          "遭砍杀。刘备军和曹操军的汉中攻防战中，其弟韩浩向黄忠挑起复仇战，却被砍杀。\n\x1b[22x⑽\x1b["
                          "0x赤壁之战后，刘备进攻荆州南四郡时投降。对于和韩浩间的关系未有任何描述。");
    }

    string msg10106(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将。\n\x1b[23x縯\x1b["
                          "0x长沙太守・韩玄之弟。以夏侯惇的副将进攻刘备所在的新野，在博望坡败于诸葛亮的火计。汉中攻防战"
                          "中同夏侯尚协助进攻葭萌关的张合。天荡山一战为报兄仇向黄忠挑战，最后被杀。\n\x1b[22x⑽\x1b["
                          "0x以王匡部下和董卓相战，被听到名声的袁术所任用。受夏侯惇登庸，因向曹操进言屯田制而成为护军。"
                          "参加张鲁讨伐战，指挥近卫部队。和韩玄的关系不明。");
    }

    string msg10107(const pk::msg_param &in param)
    {
        return pk::encode(
            "关羽的次子，关统之父，张苞的义弟。\n\x1b[23x縯\x1b["
            "0x当关羽进攻曹操军的襄阳，大破于禁时，便向成都的刘备报告战果。当关羽败给孙权军战死时，加入刘备所组的复仇之"
            "军的行列，便和争抢先锋的张苞结为义兄弟。斩杀了吴国的李异、周平，并讨伐抓住关羽的潘璋夺回青龙偃月刀，但蜀军"
            "终是战败。之后参加诸葛亮的北伐。和西羌军之战中斩杀越吉等表现大为活跃，却在第五次北伐前病死。\n\x1b["
            "22x⑽\x1b[0x其才能曾受到诸葛亮评价。继承关羽之后，20岁时任侍中、中监军，却在数年后死去。");
    }

    string msg10108(const pk::msg_param &in param)
    {
        return pk::encode("关羽的三子。\n\x1b[23x縯\x1b["
                          "0x关羽战死于荆州时负伤，在鲍家的庄园里疗养。诸葛亮的南蛮讨伐战中率先归来，并为先锋。活跃于屡"
                          "次逮捕孟获的作战中。\n\x1b[22x⑽\x1b["
                          "0x没有记载。有不少像「花关索传」等，以关索为题材的民间故事存在，亦为京剧的题材。四川省现存的"
                          "鲍三娘墓上，记录着关索和其妻鲍三娘共守葭萌关一事。");
    }

    string msg10109(const pk::msg_param &in param)
    {
        return pk::encode("东汉并州刺史，凉州军阀首领之一。\n\x1b[23x縯\x1b["
                          "0x和西凉太守・马腾为义兄弟。同马腾对抗占领长安的李傕军却败北。在马腾被曹操暗杀后，和马超共同"
                          "举兵复仇。在攻陷长安，进军潼关时，却因贾诩的离间计和马超决裂。在决心向曹操投降时被马超趁虚而"
                          "入，并且被砍断左手。马超败北逃走后，成为西凉侯。\n\x1b[22x⑽\x1b["
                          "0x黄巾之乱后和边章共同举兵。虽受到张温、董卓等人的讨伐，却依然保持着势力。在渭水一战后也持续"
                          "对抗曹操军，于西平金城被杀死。亦有病死一说。");
    }

    string msg10110(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘表的幕僚，荆州的名士。\n\x1b[23x縯\x1b["
            "0x官渡之战前，被刘表询问该在曹操和袁绍中选择支持谁，回答为曹操。奉命侦查许昌时，受到献帝告知如果接受了赐位"
            "就不再是刘表的家臣之后离走。被曹操任命为侍中、零陵太守，返回后，被刘表关入牢狱。在刘琮降于曹操，曹操进入荆"
            "州后被释放。\n\x1b[22x⑽\x1b[0x刘表死后，同蒯越、傅巽等人劝告刘琮向曹操投降。");
    }

    string msg10111(const pk::msg_param &in param)
    {
        return pk::encode(
            "公孙瓒的幕僚。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
            "0x深得公孙瓒的信赖和宠爱，只懂得巴结而未抱持长期性的展望。在易京受到袁绍包围时，阻止公孙瓒从背后偷袭袁绍。"
            "公孙瓒死后，说「听闻君子使他人陷于危难之际，必当患难与共。我等岂可以独存？」，随即突击袁绍军而死。");
    }

    string msg10112(const pk::msg_param &in param)
    {
        return pk::encode(
            "黄巾武将，白波的头目。\n\x1b[23x縯\x1b["
            "0x护卫献帝逃出长安，被任命为征东将军。虽曾和李乐共夸权势，但不久之后就叛离。在曹操欲来保护献帝时，同杨奉和"
            "曹操作战，败北后便投靠袁术。后来虽参加袁术的吕布讨伐战，却由于陈珪的计谋而倒戈投向吕布军。之后在徐州附近进"
            "行掠夺时，被关羽和张飞所讨。\n\x1b[22x⑽\x1b[0x在杨奉被刘备俘虏之后陷于孤立。欲逃往并州，却被张宣所杀。");
    }

    string msg10113(const pk::msg_param &in param)
    {
        return pk::encode("吴国幕僚。\n\x1b[23x縯\x1b["
                          "0x孙策死后，被孙权招至其麾下。在赤壁之战时，将黄盖的假投降书送给曹操，并用其善辩的口才瞒骗了"
                          "曹操。返回后同甘宁谋骗曹操派来秘密侦查的蔡中和蔡和，使苦肉计成功。在孙权面临刘备的关羽复仇战"
                          "，苦恼要选择谁当防卫指挥官时，只推举了陆逊一人。\n\x1b[22x⑽\x1b["
                          "0x孙权即位后，担任尚书、中书令。后为太子太傅，负责教育孙和。着有吴国历法「干象历注」一书，被"
                          "虞翻称赞为「现代的董仲舒」。");
    }

    string msg10114(const pk::msg_param &in param)
    {
        return pk::encode("黄巾武将。\n\x1b[23x縯\x1b["
                          "0x张角死后，同赵弘、孙仲等率领数万军队占领宛城。之后遭到朱儁、刘备等人进攻，在混战当中中箭而"
                          "死。\n\x1b[22x⑽\x1b["
                          "0x在南阳黄巾的张曼成被秦颉所讨，赵弘被朱儁杀死后，仍率残兵在宛城抵抗。曾经一度提出投降，却被"
                          "朱儁所拒。在出征兵时被俘，最后被秦颉斩首。");
    }

    string msg10115(const pk::msg_param &in param)
    {
        return pk::encode(
            "关羽之孙，关兴之子。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
            "0x继承关兴之位，迎娶了公主（内亲王），官位高达虎贲中郎将。死后由于没有子嗣，由关兴的庶子・关彝继承。");
    }

    string msg10116(const pk::msg_param &in param)
    {
        return pk::encode(
            "服侍孙坚、孙策、孙权三代。擅使薙刀。\n\x1b[23x縯\x1b["
            "0x追随孙坚参加董卓讨伐战。孙坚死后服侍孙策，在江东进军战时和严舆对战。孙权时代当曹操攻打江东时，主张正面抗"
            "战。在周瑜的指挥下，在赤壁、南郡和曹操军作战。当刘备和孙权的关系恶化时，随吕蒙进攻荆州击败关羽。之后，迎击"
            "为关羽复仇来战的刘备时，与指挥将领的陆逊反目，但知道为陆逊的计谋后便深感佩服。\n\x1b[22x⑽\x1b["
            "0x弓术、马术都十分优秀，并深得将兵们的心。韩当死后，其子韩综向魏国投降，被诸葛恪所杀。");
    }

    string msg10117(const pk::msg_param &in param)
    {
        return pk::encode("魏臣，西凉大将。韩瑛、韩瑶、韩琼、韩琪之父。\n\x1b[23x縯\x1b["
                          "0x擅使大斧。在诸葛亮北伐时，同四个儿子率领西羌的军队加入迎击，并为夏侯楙的先锋。其子皆被赵云"
                          "所杀，为了复仇向赵云挑战，却反而也被杀。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10118(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国勇将。原是锦帆贼的头目，在腰间系有铃铛。\n\x1b[23x縯\x1b["
            "0x为黄祖的部下。和孙权军作战，虽打败凌操却未获得重用，受战友苏飞劝说向孙权投降。以孙权军将领追讨黄祖，黄祖"
            "被苏飞抓到后跪地求饶。之后，在赤壁、南郡、合淝等地皆以吴军的先锋奋战。在濡须口仅以百名之力夜袭成功，被赞为"
            "足以匹敌魏国张辽。为凌操之子・凌统前来报仇挑战，最后因凌统受乐进袭击时相救，而在战场上和解。之后在夷陵之战"
            "，中了沙摩柯的箭而战死。\n\x1b[22x⑽\x1b[0x并没有在夷陵战死的记载。");
    }

    string msg10119(const pk::msg_param &in param)
    {
        return pk::encode("魏国大臣，曹爽的心腹。被称为智囊的策士。\n\x1b[23x縯\x1b["
                          "0x曹芳时代曹爽掌握实权时，被任命为大司农。曾对出去打猎的曹爽警告注意司马懿的动向，但却未被听"
                          "进去。结果如桓范所料，司马懿占领了洛阳。之后单身脱逃前去和曹爽会面，劝说在许昌展开抗战。但仍"
                          "旧未被接纳，只能仰天长叹。不久之后曹爽一党皆被逮捕，连三族被处死。\n\x1b[22x⑽\x1b["
                          "0x同王象等共编「皇览」。虽受到曹爽以同乡的前辈的尊敬，但两人并不亲近。");
    }

    string msg10120(const pk::msg_param &in param)
    {
        return pk::encode("东汉冀州刺史。\n\x1b[23x縯\x1b["
                          "0x是响应曹操打倒董卓口号的诸侯之一。汜水关一战中，部下的潘凤被董卓军的华雄所杀。在反董卓联盟"
                          "军解散后，袁绍威胁韩馥说，公孙瓒对他虎视耽耽，使韩馥向袁绍请求协助。结果被进入冀州的袁绍夺走"
                          "了领地。之后，投靠陈留的张邈。\n\x1b[22x⑽\x1b["
                          "0x同袁绍计划使刘虞即位皇帝。在公孙瓒的势力扩大后，将自己的地位让给袁绍，逃到张邈之下。见袁绍"
                          "的使者跟张邈耳语，怀疑自己性命不保，于是自杀。");
    }

    string msg10121(const pk::msg_param &in param)
    {
        return pk::encode("居住在河北国境的关定之次子，关羽之养子。\n\x1b[23x縯\x1b["
                          "0x在脱离曹操和刘备再会时的关羽相遇，经刘备穿针引线成为关羽的养子。新野一战中同刘封促使诸葛亮"
                          "的火计成功。在刘备进攻益州时从军，庞统战死时向荆州要求援军，等诸葛亮等人前往益州后，转而留在"
                          "荆州辅佐关羽。在关羽攻打襄阳时随军，表现十分活跃。但受孙权突袭，在麦城同关羽被捕皆被处死。\n"
                          "\x1b[22x⑽\x1b[0x记载为关羽之子，而非养子。");
    }

    string msg10122(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘备的幕僚，和同乡的刘备是旧交。\n\x1b[23x縯\x1b["
            "0x在刘备跟吕布争夺徐州时，和糜竺一起留在徐州。当徐州被曹操攻下后，就同刘备前去投靠袁绍，并在刘备脱离袁绍时"
            "出了不少计策。之后转战加入刘备一军，也在刘备劝降刘璋时担任使者前去。故意采取傲慢的态度让秦宓对其怒喝，接着"
            "回以微笑为自己的无礼谢罪，就如此劝降了秦宓及刘璋。便让决定投降的刘璋乘车与刘备会面。\n\x1b[22x⑽\x1b["
            "0x在刘备下达禁酒令时，半开玩笑的劝谏刘备说，只是带着酿酒的道具就要处罚，未免太过份了。");
    }

    string msg10123(const pk::msg_param &in param)
    {
        return pk::encode(
            "和文丑并称为袁绍军的双璧猛将。\n\x1b[23x縯\x1b["
            "0x汜水关一战未能随行，和董卓军的华雄苦战的袁绍就感叹「如果有颜良、文丑在就不会输了」。在袁绍和公孙瓒在界桥"
            "开战时，以袁绍军的先锋和刘备军的公孙瓒对战。官渡之战的前哨战白马之战时，连讨曹操军的宋宪、魏续，并败退徐晃"
            "，让曹操军有所畏惧。可是在面临曹操麾下关羽的挑战时，却被一击而毙。\n\x1b[22x⑽\x1b["
            "0x另一说法是，和关羽对战当时，颜良误以关羽为袁绍阵营的刘备所托，是故未有抵抗而被砍杀。");
    }

    string msg10124(const pk::msg_param &in param)
    {
        return pk::encode(
            "原是刘表的武将。改仕韩玄后，加入刘备军。\n\x1b[23x縯\x1b["
            "0x在刘备军进攻南荆州时，将韩玄杀死并交出长沙。虽被诸葛亮指出魏延有反骨之相应用立刻处斩，却被刘备允许加入军"
            "队。攻益州之战中与黄忠争功，在汉中攻防战时射中曹操，表现十分活跃。刘备成为汉中王时担任汉中太守。之后跟随诸"
            "葛亮征服南蛮、北伐等行动。虽然是蜀军主力，却在北伐的进攻路线上和诸葛亮起冲突。在诸葛亮死后，和杨仪对立并掀"
            "起反叛，为马岱所斩杀。\n\x1b[22x⑽\x1b[0x无视于张飞，成为汉中太守，让周围的人大感震惊。");
    }

    string msg10125(const pk::msg_param &in param)
    {
        return pk::encode("袁绍的武将。\n\x1b[23x縯\x1b["
                          "0x在界桥之战中，指挥防守公孙瓒的白马义从的前卫部队。虽斩杀严纲瓦解了公孙瓒军，却被公孙瓒部下"
                          "的赵云所杀。\n\x1b[22x⑽\x1b["
                          "0x因为长期留在凉州，熟悉羌族的战法，麾下士兵也都骁勇善战。对抗公孙瓒的骑兵时，以盾牌护身，等"
                          "接近后再用强力的弩攻击的战法获得胜利。在袁绍遭公孙瓒奇袭而陷入危机时，救援的表现也相当活跃。"
                          "最后仗着功绩卓越擅自采取行动，被袁绍所杀。");
    }

    string msg10126(const pk::msg_param &in param)
    {
        return pk::encode("曹操的谋臣。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x因荀彧的推荐加入曹操阵营。精于策略，十分受曹操重用。不过英年早逝，让曹操感叹「戏志才一死，"
                          "就没有可谈论计略的对象了」。其后任者，荀彧推荐了郭嘉。");
    }

    string msg10127(const pk::msg_param &in param)
    {
        return pk::encode("吕布的武将。\n\x1b[23x縯\x1b["
                          "0x跟随从曹操手中夺走兖州的吕布和曹操军抗战。在吕布进入徐州后，和宋宪购买良马时被张飞袭击，愤"
                          "怒的吕布就将刘备赶出徐州。之后，被曹操和刘备的联合军包围在下邳，当同僚的侯成被吕布处罚时，便"
                          "同侯成、宋宪共捕吕布向曹操投降。不久之后以曹操部下参加官渡之战，却同宋宪被颜良所杀。\n\x1b["
                          "22x⑽\x1b[0x和侯成、宋宪等人合力抓住陈宫。并没有抓住吕布。也没有成为曹操部下的记载。");
    }

    string msg10128(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。\n\x1b[23x縯\x1b["
                          "0x孙休之代，专揽政权的孙綝驻扎武昌时，其曾上奏说孙綝囤积武器跟士兵企图谋反。于与丁奉同谋的张"
                          "布讨伐孙綝时，和丁奉、施朔捕捉了孙綝之弟等人。\n\x1b[22x⑽\x1b["
                          "0x当孙綝提出请求希望在武昌驻扎时，对孙休说「只要让孙綝统管地方，必定会引起谋反」。");
    }

    string msg10129(const pk::msg_param &in param)
    {
        return pk::encode("东汉之臣。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x能巧妙的煽动大众的才能受到赏识，被钟繇任用。在曹操和刘备的汉中攻防战出征时，和卫尉陈祎共谋"
                          "夺取邺的计划。但由于心生恐惧的陈祎向曹丕密告，便遭到曹丕逮捕及处刑。受到连座的人多达数十人，"
                          "连钟繇也被追究责任遭到免职。");
    }

    string msg10130(const pk::msg_param &in param)
    {
        return pk::encode("东汉之臣。随幽州牧・刘虞从军。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x在刘虞打算讨伐败给袁绍的公孙瓒时，劝谏刘虞「今天下引领，以公为归，谋臣爪牙，不可无也。瓒文"
                          "武才力足恃，虽有小恶，固宜容忍」。一年后魏攸病死，刘虞虽举兵讨伐公孙瓒，却遭到反击。");
    }

    string msg10131(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将。\n\x1b[23x縯\x1b["
                          "0x曹仁的部下。赤壁之战后，和进攻江陵的周瑜军相战。和丁奉兵刃相接，虽追讨假装逃跑的丁奉给包围"
                          "，但在曹仁的救援下得以生还。之后虽持续和周瑜军奋战，最后却因为江陵被攻陷，同曹仁逃往襄阳。\n"
                          "\x1b[22x⑽\x1b[0x升至为后将军。");
    }

    string msg10132(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将。\n\x1b[23x縯\x1b["
                          "0x原为胡烈的部下。在邓艾和钟会挑起蜀国讨伐战时跟随钟会。蜀国投降后，听到钟会和姜维共谋企图独"
                          "立的事。在不遵从钟会的胡烈等人遭到监禁后，便通报胡烈之子・胡渊。因此阻止了钟会和姜维的谋反。"
                          "\n\x1b[22x⑽\x1b[0x受到胡烈推荐给司马昭，应钟会的要求参加蜀国讨伐战。");
    }

    string msg10133(const pk::msg_param &in param)
    {
        return pk::encode(
            "董卓的女婿，东汉中郎将。\n\x1b[23x縯\x1b["
            "0x在董卓奉何进之命上京时，留守陜西。在董卓被王允和吕布设计杀害后，为了复仇和李傕、郭汜、张济、樊稠等人进攻"
            "长安。可是却为吕布所败，而在携带着财宝和数名亲信逃亡的途中，被心腹胡赤儿给杀害。\n\x1b[22x⑽\x1b["
            "0x奉董卓的命令进驻陜西，命令李傕、郭汜、张济进攻陈留、颍川。董卓死后，在李傕等人归来之前，曾破吕布所派遣的"
            "李肃。而在半夜中误将骚动视为叛乱，慌乱逃跑中被胡赤儿等人所杀。");
    }

    string msg10134(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将。\n\x1b[23x縯\x1b["
                          "0x蜀国讨伐战中以邓艾的监军参加。在进攻棉竹关时，向守将的诸葛瞻劝降。诸葛瞻拒绝后，还提出将诸"
                          "葛瞻诱出以伏兵击破的策略。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10135(const pk::msg_param &in param)
    {
        return pk::encode("袁绍的武将。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x向公孙瓒投降，受到袁绍军的朱灵的攻打。虽得到以朱灵家人为人质的公孙瓒的援军，但朱灵却抱着牺"
                          "牲家人的觉悟继续进攻，活捉了季雍。");
    }

    string msg10136(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国天水太守・马遵的部下。后为蜀将。\n\x1b[23x縯\x1b["
            "0x在第一次北伐时迎击蜀军，虽一度击败诸葛亮，却陷入诸葛亮的陷阱而向蜀军投降。之后就以蜀将参加诸葛亮的北伐，"
            "在诸葛亮临终之际还受传授兵法。诸葛亮死后，对出兵采消极态度的费祎战死，便成为大将军指挥北伐。在钟会和邓艾进"
            "攻蜀国时，虽在剑阁死守抵抗，最后因顾虑先投降的刘禅的性命而投降。虽立志再兴蜀国而同钟会举兵，却战败而死。\n"
            "\x1b[22x⑽\x1b[0x诸葛亮赞赏姜维「身怀有马良以上的才能，为凉州最杰出的人才」。");
    }

    string msg10137(const pk::msg_param &in param)
    {
        return pk::encode("武陵太守・金旋的部下。\n\x1b[23x縯\x1b["
                          "0x赤壁之战后，当刘备军进攻南荆州时，企图阻止金旋迎击来攻的张飞，却不被接受，最后金旋险遭张飞"
                          "砍杀。败给张飞的金旋返回时，由城门放箭将其射杀，并向刘备军投降。因此功绩被刘备任命为武陵太守"
                          "。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10138(const pk::msg_param &in param)
    {
        return pk::encode("袁术的武将。\n\x1b[23x縯\x1b["
                          "0x为袁术在吕布讨伐战中第二军的上将，因杨奉和韩暹倒戈吕布而败北。之后于县境迎击攻寿春而来的曹"
                          "操军，被夏侯惇所杀。\n\x1b[22x⑽\x1b["
                          "0x被袁术任命为大将军。袁术受曹操军攻击而逃亡之际，被乐就、李丰、梁纲等人包围于苦，最后战败被"
                          "于禁所杀。和同僚张勋等人打从心里尊敬孙策。");
    }

    string msg10139(const pk::msg_param &in param)
    {
        return pk::encode("黄巾武将。\n\x1b[23x縯\x1b["
                          "0x黄巾之乱亦同刘辟在汝南建立势力。遭受曹操攻击后归顺袁绍，最后成为脱离袁绍阵营刘备的武将。在"
                          "刘备进攻许昌担任搬运兵粮时被夏侯渊所讨。\n\x1b[22x⑽\x1b["
                          "0x与奉袁绍之命的刘备在汝南聚集兵力时会合，当时的兵力达到数千。之后的消息不明。");
    }

    string msg10140(const pk::msg_param &in param)
    {
        return pk::encode("为桥玄一族的子世代。东汉的东郡太守\n\x1b[23x縯\x1b["
                          "0x参加曹操发起的反董卓联盟的诸侯之一，曾进攻虎牢关。在联盟解散后，被同联盟的刘岱请求兵粮援助"
                          "却拒绝，最后遭刘岱攻打被杀。\n\x1b[22x⑽\x1b["
                          "0x原为兖州刺史。任东郡太守时，亦曾参加讨伐宦官计划。在董卓掌政权时，伪造公文记录董卓的恶行，"
                          "将声讨董卓的书信送往各地。是个既威严又温厚的人物。");
    }

    string msg10141(const pk::msg_param &in param)
    {
        return pk::encode("许褚之子。魏国牙门将军。\n\x1b[23x縯\x1b["
                          "0x钟会和邓艾发起蜀国讨伐战时，担任钟会的先锋打开军道。在南郑交战时，因路况不佳使钟会的马匹动"
                          "弹不得，而险遭蜀国卢逊所杀。于是九死一生后的钟会，以玩忽职守将其处死。\n\x1b[22x⑽\x1b["
                          "0x奉钟会之命整备道路，然而桥面陷洞，使得马脚陷落因此被斩首。见钟会对即使是功臣许褚之子也毫不"
                          "留情的处置，不禁令魏国将兵不寒而栗。");
    }

    string msg10142(const pk::msg_param &in param)
    {
        return pk::encode("东汉吴郡太守。\n\x1b[23x縯\x1b["
                          "0x欲将孙策打倒曹操的计划向曹操密告，不料被孙策发现而被杀。死后，许贡的食客设下复仇之计，使孙"
                          "策负伤致死。\n\x1b[22x⑽\x1b["
                          "0x上奏献帝「孙策同项羽为武艺高强的豪杰，将其置于地方必定引起灾难」。这份上奏文落入孙策手中，"
                          "并受到孙策询问。虽然辩驳并无上奏一事，仍不被听信而惨遭绞杀。");
    }

    string msg10143(const pk::msg_param &in param)
    {
        return pk::encode("刘璋部下的蜀郡太守。后为蜀国司徒。\n\x1b[23x縯\x1b["
                          "0x在刘备劝降刘璋之际，早一步翻过城墙向刘备投降。刘备成为益州牧之后，许靖也成为太傅。东汉灭亡"
                          "后，和诸葛亮、谯周等人计划让刘备即位，蜀建国后成为司徒。\n\x1b[22x⑽\x1b["
                          "0x许劭的堂兄。虽同为评论人物的名嘴，彼此却交恶。东汉时以尚书令的身份担任选拔官员，在董卓政权"
                          "下提拔了韩馥、刘岱、张咨、孔伷、张邈等人。当韩馥等人举兵计划攻打董卓时，便前去投靠孔伷、陈祎"
                          "、许贡、王朗等人，后来受刘璋之邀入蜀。");
    }

    string msg10144(const pk::msg_param &in param)
    {
        return pk::encode("曹操的武将。因其武艺以及胆识，另有「虎痴」的别称。\n\x1b[23x縯\x1b["
                          "0x讨伐黄巾党的残党时，其武勇受到曹操注目因此受邀加入曹操军。进攻新野的刘备时担任先锋，在赤壁"
                          "之战时护卫战败的曹操撤退。而潼关之战中亦拼死保护受马超军追赶的曹操。因单挑马超且不分上下，被"
                          "赞为「真不愧为虎痴」。之后在濡须、汉中等地，曹操和曹丕出阵时以护卫随军。\n\x1b[22x⑽\x1b["
                          "0x为人谨慎且守法，外表憨厚寡言。明帝即位后死去。");
    }

    string msg10145(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁绍的幕僚。和曹操十分亲近。\n\x1b[23x縯\x1b["
            "0x服侍支配冀州的袁绍。官渡之战中得知曹操兵粮不足，催促袁绍采取速攻。但却遭政敌的审配中伤其一族不良，因此得"
            "罪了袁绍而转向曹操投降。而后让曹操军攻击袁绍军兵粮基地所在的乌巢，对曹操之胜颇有贡献。在曹操军入城袁家的根"
            "据地・邺时，说出「如果没有自己，曹操军根本无法入城」造成众将领的不悦，被许褚所杀。\n\x1b[22x⑽\x1b["
            "0x黄巾之乱后，同王芬等人计划废灵帝拥立合淝侯。虽曾邀曹操参加被拒绝，最后计划失败。");
    }

    string msg10146(const pk::msg_param &in param)
    {
        return pk::encode("袁术的武将。操使重达五十斤的三尖刀。\n\x1b[23x縯\x1b["
                          "0x因荀彧的「驱虎吞狼之计」，成为迎击刘备军部队的大将，和关羽单挑不分上下。在刘备被吕布夺走下"
                          "邳后，亦为袁术发起刘备讨伐战中的讨伐军大将，但在吕布的仲裁之下退兵。之后加入吕布讨伐战，却因"
                          "杨奉和韩暹的背叛而失败。成为皇帝的袁术失势投靠袁绍时，受到刘备军的攻击，而被张飞所杀。\n\x1b"
                          "[22x⑽\x1b[0x仅有攻刘备，及受吕布仲裁的记载。");
    }

    string msg10147(const pk::msg_param &in param)
    {
        return pk::encode("东汉大臣。武陵太守・金旋之子。\n\x1b[23x縯\x1b["
                          "0x曾和奉曹操之命指挥近卫队的王必相当亲近。同韦晃、耿纪、吉邈、吉穆等人杀王必夺献帝，加入和刘"
                          "备合力讨伐曹操的计划。在２１８年正月时决定谋反。虽使王必负伤但却让他脱逃，结果被接到王必通报"
                          "前来的夏侯惇和曹休等人所讨伐而死。族人跟其他的参加者也全被杀尽。\n\x1b[22x⑽\x1b["
                          "0x中兴西汉之臣・金日磾的子孙。为世代皆对汉朝忠诚笃实守节义的一族。");
    }

    string msg10148(const pk::msg_param &in param)
    {
        return pk::encode("孟获的部下。第一洞元帅。\n\x1b[23x縯\x1b["
                          "0x对抗诸葛亮的南蛮讨伐军，和第二洞的董荼那、第三洞的阿会喃共同迎击，因遭受赵云的夜袭而死。\n"
                          "\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10149(const pk::msg_param &in param)
    {
        return pk::encode("东汉武陵太守。金祎之父。\n\x1b[23x縯\x1b["
                          "0x赤壁之战后，受到刘备军的攻击。不听从巩志劝阻而执意出阵，最后败给张飞。在逃返回城时被巩志关"
                          "至城外，最后被射杀身亡。\n\x1b[22x⑽\x1b["
                          "0x担任汉阳太守后，曾一度返京城，升为中郎将兼任武陵太守。仅有遭受刘备攻击而死亡的记载。");
    }

    string msg10150(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将，虞翻的第四子。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
            "0x在孙綝企图废孙亮迎孙休时，唯一劝告欲即帝位的孙綝自重的人。同薛珝、陶璜等人进晋国的交州，２７１年攻入交趾"
            "郡。将九真、日南郡重返吴国，分割交趾郡新设新昌郡。虽然更近一步的讨伐扶严并成为交州刺史，不久后病死。");
    }

    string msg10151(const pk::msg_param &in param)
    {
        return pk::encode(
            "会稽太守・王朗的郡吏。后仕于吴国。\n\x1b[23x縯\x1b["
            "0x在王朗迎接败给孙策的严白虎时，曾进言最好不要跟孙策敌对，却不被接受。在王朗败给孙策之后，被孙策所召，并让"
            "华歆投降。赤壁之战之前主张应和孙权同盟的诸葛亮来访时，曾同张昭等人企图以辩论来阻止，却反而论输诸葛亮。后来"
            "在吕蒙发起荆州攻略战时，说服防守公安的傅士仁投降，让作战导向成功。\n\x1b[22x⑽\x1b["
            "0x因个性刚直说出忤逆孙权的话而被放逐到交州。之后就以研究古代经典渡过余生。");
    }

    string msg10152(const pk::msg_param &in param)
    {
        return pk::encode("零陵太守・刘度的武将。\n\x1b[23x縯\x1b["
                          "0x赤壁之战后，在刘备军进攻零陵时和刘贤共同迎击，却败给了张飞和赵云而投降。佯称说服刘贤投降而"
                          "被释放，企图再次和刘贤进攻被看穿，被赵云所杀。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10153(const pk::msg_param &in param)
    {
        return pk::encode("蜀国官僚。原名郄纂。\n\x1b[23x縯\x1b["
                          "0x当姜维和迷当大王联合发起北伐时，担任取得协助的使者。在姜维和黄皓对立，兵权被夺走之际，曾建"
                          "议先在沓中屯田暂避一时之难。２６３年邓艾占领江油城时，建议刘禅命诸葛瞻迎击。蜀国灭亡后同刘禅"
                          "移往洛阳，教刘禅说「如果以思念远在巴蜀先人坟墓为由，便可归蜀」，不料却被司马昭给识破。\n\x1b"
                          "[22x⑽\x1b[0x代表蜀的学者。后为晋国巴西太守。");
    }

    string msg10154(const pk::msg_param &in param)
    {
        return pk::encode("刘璋麾下的巴郡太守。后改仕刘备。\n\x1b[23x縯\x1b["
                          "0x反对刘璋招揽刘备防张鲁一事。受张飞攻击而闭城自守，因中计出城攻击之际被捕。对张飞怒言「蜀国"
                          "中有被斩首之将，却无降伏之将」，最后被为自己无礼道歉的张飞说服方才投降。打开蜀道，并受到刘备"
                          "款待。与曹操的汉中攻防战时，同黄忠共同出击。在天荡山之战中，斩杀了夏侯德。\n\x1b[22x⑽\x1b["
                          "0x仅有被张飞所捕后到降伏为止的记载，对于张飞计略及与黄忠共同奋斗并无记载。");
    }

    string msg10155(const pk::msg_param &in param)
    {
        return pk::encode("牵招的次子。魏国陇西太守。\n\x1b[23x縯\x1b["
                          "0x在邓艾进攻姜维所在的沓水时，加入邓艾的军队。在邓艾和钟会的蜀国讨伐战中，也在邓艾的指挥下参"
                          "战。和王颀合力击破诸葛瞻，攻下绵竹关。邓艾攻下成都后，成为益州诸郡的太守。\n\x1b[22x⑽\x1b["
                          "0x在曹奂时代为陇西太守。在晋代为扬州、凉州刺史，在边境之战中战死。");
    }

    string msg10156(const pk::msg_param &in param)
    {
        return pk::encode(
            "公孙瓒的武将。\n\x1b[23x縯\x1b[0x界桥之战时成为先攻的大将。突袭袁绍军的阵营，战败逃走时被曲义所杀。\n\x1b["
            "22x⑽\x1b[0x被公孙瓒任命为冀州刺史。");
    }

    string msg10157(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国官僚。\n\x1b[23x縯\x1b["
            "0x孙策死后，被继承的孙权所招揽。赤壁之战前，同张昭等人企图以辩论阻止欲使孙权军和刘备军同盟而访吴国的诸葛亮"
            "，却反而论输。\n\x1b[22x⑽\x1b["
            "0x年少致力研修学问，经通「诗经」「书经」「三礼」。受张昭推荐服侍孙权。不善于军事，所以坚决推辞鲁肃的后任。"
            "在孙权即位后，为派往蜀国的使者，获得诸葛亮很高的评价。78岁死去。著作有「孝经传」「潮水论」。");
    }

    string msg10158(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国雁门太守，牵弘之父。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
            "0x服侍袁绍、袁尚当邺被曹操包围时，为了调配兵粮而派遣到上党，返回之前由于袁尚败逃，便降于曹操。之后袁尚被公"
            "孙康所杀，虽身为曹操臣子亦前往袁家吊丧。曹丕即位后成为雁门太守，立下统治异族以及开通水路等等功绩。曹叡时代"
            "，在田予被轲比能包围时前往救援，戒备联合轲比能准备进攻的诸葛亮。统治边境的评价仅次于田予。");
    }

    string msg10159(const pk::msg_param &in param)
    {
        return pk::encode("黄巾武将。\n\x1b[23x縯\x1b["
                          "0x张宝的部下。受到朱儁和刘备率领的讨伐军包围阳城。当大势已去时杀张宝向朱儁投降。\n\x1b["
                          "22x⑽\x1b[0x没有记载。");
    }

    string msg10160(const pk::msg_param &in param)
    {
        return pk::encode("以「东吴德王」自称占领吴国。\n\x1b[23x縯\x1b["
                          "0x遭受进军江东的孙策的攻击，命其弟严舆前往迎战败北，因此投靠会稽的王朗。之后，又败给进攻会稽"
                          "的孙策军，在逃往余杭途中，被董袭杀死。\n\x1b[22x⑽\x1b["
                          "0x山越出身。率领一万兵力对抗朝廷。在孙策进军江东时，同吴郡太守的许贡、广陵太守的陈登等人联合"
                          "抗战。败北后靠许昭的部下逃走。并未记载王朗败北后持续抵抗，及遭杀害等事。");
    }

    string msg10161(const pk::msg_param &in param)
    {
        return pk::encode(
            "为自称「东吴德王」的严白虎之弟。\n\x1b[23x縯\x1b["
            "0x在孙策进军江东时，担任严白虎的先锋在枫桥迎击，败给了程普、蒋钦、陈武。在严白虎看出没有胜算决定和解时，被"
            "派为使者前去和孙策会面。但提出同孙策统治江东的方案，引起孙策的不快而被砍杀。\n\x1b[22x⑽\x1b["
            "0x拥有武艺以及敏捷的身手广为人知。并没有谈和前抗战的记载。在谈和时被孙策所杀，听到这个消息后，严白虎恐惧不"
            "已。");
    }

    string msg10162(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘璋的武将。其妹为刘璋之兄・刘瑁之妻。吴班的族兄。\n\x1b[23x縯\x1b["
            "0x在刘备入蜀时，同刘循、吴兰、雷铜前来援救在雒城的张任等人，却被赵云逮捕而臣服。因其夫亡人的妹妹成为刘备的"
            "皇后，并生下刘永和刘理而备受礼遇。参加诸葛亮的北伐，在诸葛亮死后成为车骑将军守卫汉中。\n\x1b[22x⑽\x1b["
            "0x为避免和司马懿同名而记为吴壹。早年丧父，同父亲旧交的刘焉加入蜀国。街亭之战中诸葛亮虽以马谡为前锋，但其他"
            "的将领却推举吴懿和魏延。诸葛亮死后，同王平共卫汉中。");
    }

    string msg10163(const pk::msg_param &in param)
    {
        return pk::encode("服侍孙坚、孙策、孙权三代。操使铁鞭。\n\x1b[23x縯\x1b["
                          "0x和程普、韩当早期就跟随孙坚，与刘表一战中抓住了黄祖。赤壁之战前，诸葛亮为了和孙权结盟访吴国"
                          "时，制止企图以论战阻止诸葛亮的张昭等人。决定抗战之后，和周瑜提议「苦肉计」并自愿遭受棒刑，使"
                          "曹操对黄盖的假投降信以为真。赤壁之战开战时让假装投降的火船冲入，并烧光了曹操的船队。在追击曹"
                          "操时，中了张辽的箭而被韩当所救。\n\x1b[22x⑽\x1b[0x赤壁之战后，成为武陵太守，在任中死亡。");
    }

    string msg10164(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁绍的侄子，高柔的堂兄。并州刺史。\n\x1b[23x縯\x1b["
            "0x官渡之战后，为袁绍的援军在仓亭和曹操相战却败北。袁绍死后和袁谭、袁熙、袁尚等人于黎阳再度和曹操一战又败北"
            "后，返回并州。死守壶关抵御李典、乐进、张燕的攻击，却被诈降的吕旷、吕翔所骗而逃亡。遭匈奴左贤王拒绝援助，转"
            "向荆州投靠刘表时，被王琰所杀。\n\x1b[22x⑽\x1b["
            "0x被袁绍任命为并州牧。在曹操占领邺时投降，被任命为并州刺史。在曹操讨伐乌丸时再度举兵，死守在壶关。");
    }

    string msg10165(const pk::msg_param &in param)
    {
        return pk::encode("黄承彦之女，诸葛亮之妻，诸葛瞻之母。\n\x1b[23x縯\x1b["
                          "0x相貌丑陋，却是个通天文地理兵法的才女。为南阳诸葛亮所求而成为其妻，在学问上对诸葛亮有诸多相"
                          "助。在丈夫死去不久后，亦追随丈夫死去。\n\x1b[22x⑽\x1b["
                          "0x听到诸葛亮在寻找结婚对象的黄承彦便对诸葛亮说「我有个丑女儿，虽然红发黑皮肤，但才智与你不相"
                          "上下」。当地的人都议论纷纷的说「勿学孔明选新娘」。也有传说指出，对外宣称相貌丑陋使男子敬而远"
                          "之，但其实是个美若天仙的女子。");
    }

    string msg10166(const pk::msg_param &in param)
    {
        return pk::encode("刘璋的幕僚。\n\x1b[23x縯\x1b["
                          "0x在刘璋欲招揽刘备抵御张鲁时，曾企图阻止但未被接受。刘备准备入蜀之际，献出向张鲁要求援军以抵"
                          "御刘备等策略。在刘璋向刘备投降之后拒绝仕官，后来在刘备亲访下才出仕。在夷陵之战负责水军，当刘"
                          "备战败被吴军包围时，因为向吴投降愧对自己的良心，转而向魏国投降。接到家人被刘备杀害的消息但并"
                          "没有听信，而刘备也没有对黄权问罪。\n\x1b[22x⑽\x1b[0x投降魏国后，历任阵南将军、车骑将军。");
    }

    string msg10167(const pk::msg_param &in param)
    {
        return pk::encode("蜀国宦官。受刘禅所宠爱。\n\x1b[23x縯\x1b["
                          "0x董允死后掌握政权。因阎宇谄媚把姜维降职，并妨碍姜维北伐行动。即使钟会和邓艾发起蜀国攻略战，"
                          "黄皓依然让刘禅相信巫女的话拒绝援军。在刘禅听到江油城被邓艾攻陷大感震惊时，却告知是误报。在刘"
                          "禅投降后，虽以行贿逃过险被邓艾斩首一劫，但在同刘禅被送往洛阳之后，仍被司马昭下令处死。\n\x1b"
                          "[22x⑽\x1b[0x董允死后，和成为侍中的陈祗联合掌握政权。并未记载被司马昭处刑一事。");
    }

    string msg10168(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国官僚。高靖之子，高干的堂弟。\n\x1b[23x縯\x1b["
            "0x在曹方时代为司徒。２４９年，司马懿发起打倒曹爽的政变时，代替曹爽执行大将军一职，并占领曹爽阵营。\n\x1b["
            "22x⑽\x1b["
            "0x张邈曾预料招吕布至旗下，将会掀起反叛曹操一事。于是为高干所招揽，举家前往河北赴任。曾一度降于曹操的高干兴"
            "起反叛时，使高柔险被曹操所杀，但展示其精明的用法之道后得到曹操的信任。并且也被曹丕、曹叡所重用，担任掌管法"
            "律的廷尉２３年之久。曹芳时代担任司空和司徒，曹髦的时代则担任太尉。");
    }

    string msg10169(const pk::msg_param &in param)
    {
        return pk::encode(
            "吕布的武将。\n\x1b[23x縯\x1b["
            "0x和曹操军争夺濮阳之战中表现活跃，在吕布定陶山败北后，便同陈宫保护吕布的家人逃往徐州。在吕布夺取由刘备所留"
            "守的下邳后进驻小沛。之后，和曹操连手的陈登运用谋略夺走小沛，在下邳受到曹操军包围。由于侯成等人的背叛，和吕"
            "布一同被捕。和求饶的吕布相反，高顺是一言不发凛然的接受斩首。\n\x1b[22x⑽\x1b["
            "0x所攻击的对手必定击破，被称为「陷阵营」。虽曾不断地向吕布提出忠告，却完全不被接受。");
    }

    string msg10170(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国武将。\n\x1b[23x縯\x1b["
            "0x参加诸葛亮的北伐。在街亭之战中驻扎列柳城，担任进军街亭的马谡的后方支持。在诸葛亮的第四次北伐中，使用木牛"
            "流马担任兵粮运输的工作。听从诸葛亮的计策让魏军数次夺走木牛流马，中计的魏军就被伏兵所击败。\n\x1b[22x⑽\x1b["
            "0x在第四次北伐中，同魏延、吴班击破张合军，夺取了三千首级，五千件黑金铠甲，三十万张弩，表现大为活跃。");
    }

    string msg10171(const pk::msg_param &in param)
    {
        return pk::encode("黄巾武将。\n\x1b[23x縯\x1b["
                          "0x张宝的副将。在受到朱儁和刘备的攻击时，作为张宝的先锋迎击。受张飞要求单挑时虽勇往迎战，但仅"
                          "数回合就被杀。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10172(const pk::msg_param &in param)
    {
        return pk::encode("蜀国武将。黄权之子。\n\x1b[23x縯\x1b["
                          "0x同和诸葛瞻共防绵竹关，受到邓艾攻击，诸葛瞻父子战死后，就跟同阵营的张遵、李球各自率领一个军"
                          "队出击，最后三人都战死。\n\x1b[22x⑽\x1b["
                          "0x当夷陵之战战败的黄权向魏国投降时留在蜀国。在邓艾进攻蜀国时，同诸葛瞻一起迎击。流泪斥责预见"
                          "蜀国灭亡而消极的诸葛瞻。而后与邓艾交战，退回绵竹关。为了激励士兵而决死一战，最后战死。");
    }

    string msg10173(const pk::msg_param &in param)
    {
        return pk::encode(
            "吕布的武将。\n\x1b[23x縯\x1b["
            "0x参加战斗和曹操军争夺濮阳。虽然一进一退的持续进行攻防战，却在调配兵粮的时候在定陶山败给吕布，逃往徐州。之"
            "后，在下邳被曹操和刘备的联合军包围的时候，防止部下把军马送给刘备投降。在报告时顺便邀请吕布参加酒宴，却以违"
            "反禁酒令的理由处以棒刑。因为这件事情，就跟同事魏续和宋宪趁吕布不注意的时候，夺取吕布的坐骑赤兔马向曹操军投"
            "降。\n\x1b[22x⑽\x1b[0x和魏续、宋宪一起被陈宫逮捕，向曹操军投降。");
    }

    string msg10174(const pk::msg_param &in param)
    {
        return pk::encode(
            "韩遂的武将。\n\x1b[23x縯\x1b["
            "0x马腾被曹操杀害后，和挑起复仇战的马超、韩遂一起举兵。而渭水之战中，因贾诩的离间计导致马超和韩遂不和，于是"
            "在韩遂的营舍中商讨善后策略。商讨当中因为马超冲进来砍杀而逃亡。在马超战败逃亡后，同杨秋向曹操投降，防守渭口"
            "。\n\x1b[22x⑽\x1b["
            "0x在渭水之战败北后，同程银投靠汉中的张鲁。２１５年汉中被曹操平定后便出面投降，并受授同原来的官职。");
    }

    string msg10175(const pk::msg_param &in param)
    {
        return pk::encode("刘表的武将，江夏太守。黄射之父。\n\x1b[23x縯\x1b["
                          "0x在和孙坚军作战时被黄盖逮捕，因孙坚战死的关系，就以其为人质交换遗体。当企图复仇的孙坚攻来时"
                          "，命令甘宁迎击并一度成功地击退敌军。但却因为侮辱甘宁原为江贼而遭到反叛被杀。在这之前，还因对"
                          "曹操派遣来的祢衡的毒舌感到愤怒，而杀了祢衡。\n\x1b[22x⑽\x1b["
                          "0x对与黄射关系亲近的祢衡有不错的评价并经常让其同席，但后因怒于弥衡态度傲慢而将之杀害。被孙权"
                          "挑起复仇战时弃城而逃，途中被冯则所杀。");
    }

    string msg10176(const pk::msg_param &in param)
    {
        return pk::encode("公孙瓒之弟（正史中为堂弟）。\n\x1b[23x縯\x1b["
                          "0x在袁绍和公孙瓒共谋夺取冀州后，为了交涉领土的分配而拜访袁绍。可是袁绍却没有给予公孙瓒的意思"
                          "，在返回的途中被伪装成董卓部下的袁绍士兵给射杀。\n\x1b[22x⑽\x1b["
                          "0x奉公孙瓒的命令协助袁术。在袁术手下的孙坚和董卓军交战时，受到袁绍军的周昂攻击，被袁术以援军"
                          "派遣前往。虽然同孙坚迎击周昂，却因为中了流箭而战死。");
    }

    string msg10177(const pk::msg_param &in param)
    {
        return pk::encode(
            "公孙康的次子，公孙恭的侄子。公孙晃之弟，公孙修之父。\n\x1b[23x縯\x1b["
            "0x夺取继承父亲之后的公孙恭之位，被曹叡封为扬烈将军、辽东太守。受吴帝・孙权封为燕王，却杀害使者张弥和许宴，"
            "并将首级送去给曹叡。之后因不满被赐的大司马一职，结果以燕王自称。无视贾范和伦直的忠告举兵，结果大败给了司马"
            "懿。提出投降申请却被拒绝，和公孙修企图逃走之际，被抓到处死。\n\x1b[22x⑽\x1b["
            "0x自称为燕王后，击退毌丘俭所率领的最初的讨伐军。公孙渊灭亡后，倭国向魏国派遣使者。");
    }

    string msg10178(const pk::msg_param &in param)
    {
        return pk::encode("公孙度之子，公孙康之弟，公孙渊的叔父。\n\x1b[23x縯\x1b["
                          "0x在战败给曹操的袁尚和袁熙投靠公孙康时，曾建议公孙康将砍下两人的首级送给曹操。在公孙康死时，"
                          "因公孙康的长子・公孙晃尚且年幼，便代任辽东太守。曹丕即位后被封为车骑将军，２２８年，被公孙晃"
                          "之弟・公孙渊夺去其位。\n\x1b[22x⑽\x1b[0x缺乏治国能力。因公孙晃而得官位，并使其居住洛阳。");
    }

    string msg10179(const pk::msg_param &in param)
    {
        return pk::encode(
            "公孙度之子，公孙恭之兄，公孙晃、公孙渊之父。\n\x1b[23x縯\x1b["
            "0x公孙度死后继承辽东太守之位。２０７年，败给曹操的袁熙和袁尚前来寻求保护。但由于曹操未表示出进攻辽东之举，"
            "便听从公孙恭之计讨伐袁氏兄弟，将首级送给曹操表示归顺之意。不久之后，被曹操任命为襄平侯、左将军。\n\x1b["
            "22x⑽\x1b[0x２０４年，继承死去的公孙度之位。此时，公孙度生前因不服而拒绝的永宁乡侯之位也由公孙恭继承。");
    }

    string msg10180(const pk::msg_param &in param)
    {
        return pk::encode("同为卢植门下的刘备的师兄。率领著称为白马义从的精锐骑兵讨伐异族，被取了「白马将军」的别名。\n"
                          "\x1b[23x縯\x1b["
                          "0x北平太守。响应曹操并随刘备参加反董卓联盟，在虎牢关一战败给吕布。联合解散后，为和袁绍争夺冀"
                          "州而在界桥对峙。最初虽趋于劣势，因得到赵云和刘备的协助挽回局面，在董卓的仲裁下谈和。和袁绍再"
                          "次开战后被追讨，虽死守易京奋战，最后力竭自杀而死。\n\x1b[22x⑽\x1b["
                          "0x并未加入董卓讨伐军。和袁术结盟对抗袁绍，杀死袁绍派的幽州牧・刘虞。");
    }

    string msg10181(const pk::msg_param &in param)
    {
        return pk::encode(
            "公孙瓒之子。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
            "0x在公孙瓒被袁绍追赶到易京楼后，向张燕借援军，并受到从外围攻击的指令。不料密探却被袁绍所捕使得作战揭露。指"
            "令反遭利用，受引诱而出的公孙瓒吃了大败仗。之后发现自己难逃败北的命运，就同公孙瓒一起自杀。");
    }

    string msg10182(const pk::msg_param &in param)
    {
        return pk::encode("乳名为公孙豹。武威将军，辽东太守。为公孙康、公孙恭之父，公孙渊的祖父。\n\x1b[23x縯\x1b["
                          "0x只有记载和公孙康、公孙恭之间的关系。\n\x1b[22x⑽\x1b["
                          "0x被同郡出身的徐荣向董卓的推荐，成为辽东太守。赴任后因压制乌丸周边地区而使声名大噪。在董卓和"
                          "诸侯间的相争导致中原荒废之际，抱持著称王的野心，后来便自称辽东侯、平州牧。被曹操任命为武威将"
                          "军、永宁乡侯时，曾说「我是辽东之王。永宁乡侯算什么」遂将印绶给收藏起来。");
    }

    string msg10183(const pk::msg_param &in param)
    {
        return pk::encode(
            "公孙瓒的堂弟。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
            "0x在袁术军友军的公孙越（公孙瓒的堂弟）于阳城战败死于袁绍军周昂的手下时，受到为恐公孙瓒反击的袁绍授予渤海太"
            "守的印绶，以证明友好关系。但公孙范却不向袁绍让步，协助公孙瓒击破青州和徐州的黄巾党，向界桥进军。公孙瓒在界"
            "桥一战败北后，两人共同从渤海撤到蓟驻扎。和定居在蓟的刘虞的关系变为险恶。");
    }

    string msg10184(const pk::msg_param &in param)
    {
        return pk::encode("东汉豫州刺史。\n\x1b[23x縯\x1b[0x响应曹操讨伐董卓的诸侯之一。\n\x1b[22x⑽\x1b["
                          "0x擅长评论人物和清谈高论，被比喻成为只要吹口气枯树也会开花。另一方面，被评为没有身为军队指挥"
                          "官的才能，并不适合餐风露宿的劳动工作。在董卓政权下被提拔为豫州刺史，和袁绍等人参加董卓讨伐战"
                          "而在颍川驻扎。但却把军队指挥权交给臧洪，同其他诸侯因畏惧董卓的兵力而举兵不动。");
    }

    string msg10185(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘表的武将。刘表死后服侍长沙太守・韩玄。弓箭名手。在中国为老当益壮者的代名词。\n\x1b[23x縯\x1b["
            "0x迎击入侵长沙的刘备军，和关羽单挑不相上下。韩玄死后，因为刘备直接来访而决定出仕。在刘备攻蜀时，和魏延以先"
            "锋活跃于战前。在曹操军的汉中攻防战中，和同样高龄的严颜连手在葭萌关击退张合。在定军山时也和法正协力砍杀夏侯"
            "渊，也因此功绩成为五虎将军之一。在夷陵之战的前哨战中，冲进潘璋阵营不幸战死。\n\x1b[22x⑽\x1b["
            "0x在刘备成为汉中王后升为后将军，翌年去世。");
    }

    string msg10186(const pk::msg_param &in param)
    {
        return pk::encode("蜀国越巂太守。\n\x1b[23x縯\x1b["
                          "0x２２５年，在孟获的号召下，和雍闿、朱褒等人反叛蜀国并进攻永昌郡。派遣部下鄂焕迎击对抗诸葛亮"
                          "所率领的讨伐军。之后，由于中了诸葛亮的离间计，误以为雍闿、朱褒两人背叛，于是杀了雍闿和朱褒向"
                          "蜀国投降，成为益州太守。\n\x1b[22x⑽\x1b["
                          "0x越巂的异族之王。在包围新道县时，受李严所攻而逃亡。刘备死后的２２３年和雍闿、朱褒发起反叛，"
                          "于２２５年被诸葛亮平定。雍闿是被高定的部下所杀。");
    }

    string msg10187(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国官僚。西汉儒者・高堂生的子孙。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
            "0x为曹操所招揽下进入丞相府。曹丕时代负责守护平原王・曹叡，因长于天文学而被任命研究历法。在曹叡即位后历任陈"
            "留太守等职。在曹叡打算继续建造宫殿时，曾严厉地劝谏。后来晋升为侍中、太史令、光禄勋。");
    }

    string msg10188(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘璋的武将。\n\x1b[23x縯\x1b["
            "0x为防以讨伐张鲁之名而入蜀的刘备，同杨怀进入涪水关（白水关）。受到决定讨伐刘璋的刘备邀请参加宴会时，企图暗"
            "杀刘备而出席。却被庞统察觉，和杨怀一起被刘封和关平砍死。\n\x1b[22x⑽\x1b["
            "0x被庞统评为「刘璋手下的名将，其手下皆为精锐」。和杨怀皆为听从庞统策略开始攻蜀的刘备所斩首。");
    }

    string msg10189(const pk::msg_param &in param)
    {
        return pk::encode("东汉官僚。\n\x1b[23x縯\x1b["
                          "0x和卢植、朱儁受何进所命讨伐黄巾党。加上曹操的指挥，以火攻击败张宝和张梁。在曲阳斩杀张梁等表"
                          "现活跃，平乱后，成为车骑将军、冀州牧。虽使在战中因拒受宦官贿赂而被罢免的卢植复职，但自己却也"
                          "因拒受贿赂而遭免职。之后在王允讨伐董卓时，同吕布进攻郿城。\n\x1b[22x⑽\x1b["
                          "0x１８８年，和董卓、陶谦、孙坚等人被派遣镇压韩遂的反叛时，遭董卓憎恨，而在董卓掌权后被逮捕。"
                          "董卓死后，成为太尉。");
    }

    string msg10190(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉官僚。孔子的第二十代子孙，建安七子之一。\n\x1b[23x縯\x1b["
            "0x北海太守。响应曹操发起董卓讨伐战的诸侯之一。此后，曾被黄巾残党的管亥等人包围在北海，因太史慈而逃过一劫。"
            "同时，接纳了受曹操攻击的陶谦的援助请求，遂同刘备前往。在曹操拥立献帝后回到京城。在曹操下令攻击新野的刘备时"
            "，因不慎脱口而出「以至不仁（曹操）伐至仁（刘备），安得不败乎！」 "
            "而被处刑。\n\x1b[22x⑽\x1b[0x和平原的陶丘洪、陈留的边让并称为俊才。但疏于政治的实务，而无法保住北海。");
    }

    string msg10191(const pk::msg_param &in param)
    {
        return pk::encode("袁绍的武将。\n\x1b[23x縯\x1b["
                          "0x官渡之战中，乌巢的兵粮基地受曹操军突袭时，奉郭图命令和张合攻往曹操本营，却被夏侯惇给击退。"
                          "由于郭图将自己的失责全部推到高览的身上，于是就同张合向曹操投降。之后便以曹操军的身份和袁绍军"
                          "战斗。后来攻打割据汝南的刘备，虽然三刀砍倒刘辟，最后却被赵云一击而死。\n\x1b[22x⑽\x1b["
                          "0x曹操进攻淳于琼时，奉袁绍之命和张合攻打曹洪，淳于琼败北时就向曹操投降。");
    }

    string msg10192(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。\n\x1b[23x縯\x1b["
            "0x车骑将军。在晋掀起讨吴战时，由于丞相・张悌献策，便以都督前往江陵赴任。迎击攻来的杜预，却因同僚陆景被张尚"
            "所杀造成组织崩坏，于是弃城而逃。途中被伏兵所捕，带到杜预面前被处死。\n\x1b[22x⑽\x1b[0x只记载被杜预处死。");
    }

    string msg10193(const pk::msg_param &in param)
    {
        return pk::encode("刘表的武将。苍梧太守，交州刺史。刘备的旧交。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x是被曹操的南下逼到新野的刘备最先投靠的人物。曾被孙权手下的鲁肃评论为「吴巨没有斩开乱世的才"
                          "能，不久之后将为其他势力所吸收」。２１１年，受孙权任命为交州刺史的步骘到达之后，表面上顺从孙"
                          "权的支配来迎接。后来受步骘殷勤的召见到场时，当场立即被杀死。");
    }

    string msg10194(const pk::msg_param &in param)
    {
        return pk::encode("魏国官僚，国泰之父。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x热衷研究学问，喜好古学，曾被老师郑玄评论为「将成为国家级的人物」。一时曾为了避战乱而移到辽"
                          "东，返回后为曹操效命。统括屯田政策，五年之间就回复亏损的国库。曹操讨伐马超和韩遂的反叛时受命"
                          "留守，镇压在河间发起叛乱的田银和苏伯。因此功绩晋成为魏郡太守。后升为太仆，在任职中死去。即使"
                          "身处大臣高位，依然是粗衣粗食，贯彻谦虚的态度。");
    }

    string msg10195(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙坚之妻・吴氏之弟。孙策、孙权的叔父。丹阳太守。\n\x1b[23x縯\x1b["
            "0x自幼与双亲死别，同姐姐移往钱塘。遭扬州刺史・刘繇攻打，为孙策所救。\n\x1b[22x⑽\x1b["
            "0x追随孙坚立下战功，被袁术任命为丹阳太守，之后到外地讨伐周昕。在刘繇扩大势力之后回到袁术麾下，同孙贲共战笮"
            "融、薛礼。之后虽被袁术任命为广陵太守，在袁术自称皇帝后，就回到孙策的手下担任丹阳太守。");
    }

    string msg10196(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国建平太守。\n\x1b[23x縯\x1b["
            "0x在晋挑起吴国讨伐战后，诸多投降的吴国将领中战到最后，直到得知吴国灭亡才投降的将领。\n\x1b[22x⑽\x1b["
            "0x西陵的步阐倒向投向晋时，在陆抗的指挥下和左奕、蔡贡等人加入讨伐军。见到长江上所漂流的木屑，察知是晋为了讨"
            "伐吴国而开始造船。试向孙皓建议增加建平的兵员却遭拒绝。改仕于晋之后，历任金城太守、南中都督、交州刺史。");
    }

    string msg10197(const pk::msg_param &in param)
    {
        return pk::encode(
            "诸葛诞的武将。西汉长沙王第十六代子孙。\n\x1b[23x縯\x1b["
            "0x在魏国的诸葛诞和吴国的孙綝结盟举兵讨伐司马昭时，跟身为人质的诸葛靓（诸葛诞之子）同行前往吴国。在被孙綝所"
            "接受后，回到寿春并告知诸葛诞。\n\x1b[22x⑽\x1b["
            "0x虽然比所发现的长沙王遗体的身高还矮，不过姿态却很相似。在向孙綝请求救援后，并没有回到寿春的记载。");
    }

    string msg10198(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙坚的第二夫人，孙朗、孙仁（孙尚香）之母。姐姐吴氏是孙坚的第一夫人，生下孙权、孙翊。\n\x1b[23x縯\x1b["
            "0x在孙权时代姐姐吴氏死去，之后就被称为吴国太。赤壁之战前，为了向曹操投降及抗战造成朝臣意见歧分两派，便让为"
            "此而烦恼的孙权想起孙策和姐姐的遗言，并劝其和周瑜商量。之后，对于周瑜打算藉由和孙尚香成婚将刘备诱出并暗杀一"
            "事，知道后大为震怒。亲自和刘备会面后，十分欣赏刘备的吴国太就让刘备迎娶孙尚香。\n\x1b[22x⑽\x1b["
            "0x没有记载。只记载孙朗是孙坚嫡子。孙仁是孙朗的别名。孙朗和孙氏（孙尚香）是否亲兄妹依然不明。");
    }

    string msg10199(const pk::msg_param &in param)
    {
        return pk::encode("蜀国武将。\n\x1b[23x縯\x1b["
                          "0x参加诸葛亮的北伐。２５８年的姜维北伐中担任后卫守护汉寿城。当钟会的蜀国讨伐军攻破阳平关时，"
                          "前往成都请求救援。\n\x1b[22x⑽\x1b["
                          "0x侍奉诸葛亮，为人忠实并常予以助言因此受到赞赏。在诸葛亮北伐时从军，诸葛亮死后统括汉中诸军。"
                          "蜀国另还有外一位胡济。受命担任镇西将军，参加２５６年的姜维北伐。虽然是姜维的援军却无法会合，"
                          "惨败给邓艾。２５８年，奉姜维命令进入汉寿。演义中将这两个人当作是同一个人。");
    }

    string msg10200(const pk::msg_param &in param)
    {
        return pk::encode("吴国幕僚。\n\x1b[23x縯\x1b[0x孙策死后，应孙权的招揽加入阵营。\n\x1b[22x⑽\x1b["
                          "0x牧童出身。受孙和提拔并立下功绩，得到了和陆逊、卜静等人齐名的名声。孙权成为车骑将军后，被中"
                          "央招揽。２２２年，同吕范、贺齐在洞口防止曹休的攻击。因此功绩成为会稽太守，和吕岱讨伐山越表现"
                          "活跃。返回中央后成为太子太傅。当孙权废太子孙和欲立孙霸时，便同陆逊取得连络强力反对，并向孙权"
                          "进言将孙霸和杨竺调往地方。后来受到了孙霸和杨竺的中伤，而遭处刑。");
    }

    string msg10201(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将。胡敏之子，胡威之父。\n\x1b[23x縯\x1b["
                          "0x东莞太守。当吴国的周鲂将曹休引诱到石亭时，在贾逵的指挥下同满宠出兵濡须。\n\x1b[22x⑽\x1b["
                          "0x从年少时就和蒋济、朱绩在淮水一带相当为人所知。还曾为张辽所托，希望能让温恢迎为部下。从东莞"
                          "太守变成荆州刺史，在樊城击退吴国的朱然。接着成为征东将军掌握青州和徐州的军事力量。致力于农业"
                          "发展，由于不将自己的想法强强制在别人身上，在每个任地都获得仰慕。");
    }

    string msg10202(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国官僚，朝歌县长。和曹丕交情甚笃。\n\x1b[23x縯\x1b["
            "0x受到和曹植争夺继承之位的曹丕的商谈，而躲在衣箱里进出曹丕的宅邸。虽遭曹植派的杨修密告，便将计就计把放了绢"
            "布的衣箱送进曹丕的宅邸，让门卫检查。接到报告的曹操认为杨修想要陷害曹丕，便疏远杨修。\n\x1b[22x⑽\x1b["
            "0x在迎送曹操出征之际，和赠送美丽词句的曹植相比，吴质则是叫曹丕无言的留下眼泪，因而得到曹操欢心。曹丕即位后"
            "其态度转变为傲慢，因此死后曾一时被称为丑侯。是代表魏国的文人之一。");
    }

    string msg10203(const pk::msg_param &in param)
    {
        return pk::encode("张绣的武将。\n\x1b[23x縯\x1b["
                          "0x是个身背五百斤重物一天可走七百里的豪杰。当张绣因为曹操和邹氏私通，感到极为愤怒而袭击曹操时"
                          "，将曹操的护卫典韦的双铁戟夺走使他失去战力。\n\x1b[22x⑽\x1b["
                          "0x以张绣军中第一的武艺夸耀。在张绣向曹操投降后，被曹操称赞其武艺，并得到黄金。知道这件事情的"
                          "张绣，以为曹操在讨好自己的亲信预谋要杀害自己，于是就决定计划背叛曹操。");
    }

    string msg10204(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将。胡烈之父，胡渊的祖父。\n\x1b[23x縯\x1b["
            "0x司马懿讨伐公孙渊时担任先锋，后来成为征东将军。孙权死后，和王昶、毌丘俭在司马师的命令下讨伐吴国。但在攻打"
            "东兴城时受到丁奉的奇袭，被部下桓嘉等人给击败。之后在毌丘俭掀起反叛时，和王基、邓艾等人协力镇压。\n\x1b["
            "22x⑽\x1b["
            "0x被张既起用。２２３年匈奴的胡薄居姿职叛乱时，奉司马懿之命前去镇压。曾历任征东大将军、卫将军、车骑将军。");
    }

    string msg10205(const pk::msg_param &in param)
    {
        return pk::encode("董卓的武将。\n\x1b[23x縯\x1b["
                          "0x在以袁绍为盟主的反董卓联盟来袭时，为华雄的副将防守汜水关。和联合军的先锋・孙坚交战时，被程"
                          "普所杀。\n\x1b[22x⑽\x1b["
                          "0x陈郡太守。当孙坚进军阳人时，同吕布前往迎击。但却引起吕布与诸将领的反感，于是传达友方假情报"
                          "，在未能一战时就败走。并没有因和孙坚军一战而死的描写。");
    }

    string msg10206(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国丞相・顾雍之子。「吴之四姓」的顾家之后。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
            "0x和诸葛恪、张休、陈表同为皇太子・孙登的学友。其广博的见识无人能出其右。顾雍死后成为太常。对于冷落太子・孙"
            "和而宠爱鲁王・孙霸的孙权，进言应该要明辨嫡子和庶子之分。于是和孙霸的关系恶化。再加上蔑视孙霸派的全奇，因此"
            "被全琮父子陷害被流放到交州。由此怨愤而写了「新言」20卷。在遭到流放的两年后，以42岁之龄死去。");
    }

    string msg10207(const pk::msg_param &in param)
    {
        return pk::encode(
            "乌戈国王。身高一丈二尺。生吃活蛇及野兽，身上覆盖着鳞片且刀枪不入。率领着穿着浸过油且日晒过的藤蔓铠甲的藤甲"
            "兵。藤甲兵身着铠甲渡河，虽是刀枪不入，但火是唯一弱点。\n\x1b[23x縯\x1b["
            "0x受诸葛亮六擒六放的孟获最后投靠的蛮族之王。骑着大象率领着藤甲兵压制住蜀军。追着战败而逃的魏延被引诱到盘蛇"
            "谷，受到由诸葛亮所策划的火攻而全灭。由于之后，孟获才对诸葛亮感到心服口服。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10208(const pk::msg_param &in param)
    {
        return pk::encode("曾服侍桓帝的胡华之子。曹操的荥阳太守・王植的从事。\n\x1b[23x縯\x1b["
                          "0x降于曹操的关羽为了返回刘备阵营通过荥阳时，奉王植之命要烧死关羽。但由于关羽持有胡华的书信，"
                          "加上自己也推崇关羽的人品因而放行。之后投靠关羽前往荆州。当刘备成为汉中王，关羽被任命为五虎将"
                          "军时，以关羽代理人的身份被派遣到成都，受取爵位。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10209(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国武将。何进的武将吴匡之子，吴懿的族弟。\n\x1b[23x縯\x1b["
            "0x张飞的副将。在张飞被范强和张达所杀害后，便成为关羽和张飞复仇战的先锋，向吴国进军。依张南和冯习的指示在夷"
            "陵包围孙桓，因刘备败给陆逊而撤退。之后成为后将军参加诸葛亮的北伐。在第五次的北伐中，同吴懿奉命烧掉魏军的浮"
            "桥，不料被司马懿识破而被张虎和乐綝所杀。\n\x1b[22x⑽\x1b["
            "0x在蜀国时，经常得到仅次于吴懿的官位。刘禅时代成为骠骑将军。在北伐时大破张合。并没有战死的记载。");
    }

    string msg10210(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将。胡遵之子，胡烈之兄。\n\x1b[23x縯\x1b["
            "0x在诸葛诞掀起反叛时，加入司马昭所指挥的镇压军，进入寿春城将诸葛诞杀死。晋时代为平南将军，在杜预所指挥的吴"
            "国讨伐战中奉命攻打夏口。虽叮咛主张速攻的杜预自重但是杜预还是贯彻速攻，策略战胜吴国。\n\x1b[22x⑽\x1b["
            "0x历任地方的军政官。当王经被姜维包围在狄道城时，和陈泰、邓艾、王秘一起前往救援。由于女儿成为武帝司马炎的贵"
            "人（宫廷女官）备受宠爱，因此就任镇东大将军等高官。");
    }

    string msg10211(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国之臣。顾邵、谭、承之父。为「吴之四姓」的顾家之后。\n\x1b[23x縯\x1b["
            "0x在张纮的推举下侍奉孙权，代理执行太守一职。赤壁之战开战前，同张昭与曹操交战。夷陵之战前，在孙权臣服曹丕得"
            "到吴王的地位时，以不该受取他人爵位的理由反对。２２９年，孙权登上帝位后就任丞相。\n\x1b[22x⑽\x1b["
            "0x蔡邕的门生。２２５年丞相孙邵死后，周围的人皆推举张昭为后任，不过孙权却任用顾雍。沉默寡言，尤其是反对政策"
            "时完全不发言。只要一看到顾雍默不作声，孙权就会从新考虑政策。");
    }

    string msg10212(const pk::msg_param &in param)
    {
        return pk::encode("刘备的武将。\n\x1b[23x縯\x1b["
                          "0x服侍刘璋。在刘备攻蜀时，同刘循、吴懿、雷铜前往救援受困于雒城的张任，结果因被抓而投降。后来"
                          "成为刘备部下的将领。和曹操进行汉中攻防战时，在马超的指挥下防守下弁，被曹洪击败。之后，在汉水"
                          "附近遭遇援助曹操而来的曹彰，大战数回合后被杀。\n\x1b[22x⑽\x1b["
                          "0x并没有身为刘璋部下的记载。２１８年，奉刘备之命同雷铜进攻武都，败给曹洪、曹休、张既而全灭。"
                          "被氐族的强端所斩杀。");
    }

    string msg10213(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将。胡遵之子，胡奋之弟，胡渊之父。\n\x1b[23x縯\x1b["
            "0x参加钟会的蜀国讨伐战。在蜀国投降后，因为拒绝与钟会和姜维共同谋反而成为阶下囚。在前部下丘建牵引下前来的胡"
            "渊等人将钟会和姜维杀死，使得逃过一劫。\n\x1b[22x⑽\x1b["
            "0x参加诸葛诞的反叛镇压军，烧光吴国朱异所看守的兵粮。在蜀国讨伐战中和田续、庞会包围姜维，接收了姜维所送的投"
            "降信。镇压了钟会和姜维的谋反后，前去西陵援救受陆抗包围的罗宪，并击退陆抗。历任襄阳太守、荆州刺史。");
    }

    string msg10214(const pk::msg_param &in param)
    {
        return pk::encode("魏国官僚。崔林的堂兄，郑玄的弟子。\n\x1b[23x縯\x1b["
                          "0x虽然曾经服侍袁绍，但在曹操压制邺城后就加入其阵营。此时，对得到户籍且对冀州的丰饶感到喜悦的"
                          "曹操诉说人民的辛苦，并加以劝诫。曹操为丞相时进入丞相府，在曹操为魏公后担任尚书。但在曹操计划"
                          "自立为魏王时，独自一人反对并大声痛骂曹操奸贼，最后被杀。\n\x1b[22x⑽\x1b["
                          "0x和司马朗甚亲，早先也就获得司马懿的评价。写给自己所推荐的杨训的书信中的一节，由于有批判时事"
                          "的内容，因此惹恼曹操而自杀。");
    }

    string msg10215(const pk::msg_param &in param)
    {
        return pk::encode(
            "女流诗人。学者・蔡邕之女，原卫道玠之妻。\n\x1b[23x縯\x1b["
            "0x被匈奴带走，以琴曲歌辞「胡笳十八拍」咏唱自己流离遭遇的悲伤。当和蔡邕有深交的曹操在河北的势力扩大，打算用"
            "千金买回时，便被畏惧曹操势力的左贤王给送回来。之后，在曹操的说媒下，成为董纪（正确应该是董祀）的妻子。在曹"
            "操即将出征和刘备的汉中功防战时，在庄园受到曹操的访问，两人合作解开蔡邕的遗书之谜。\n\x1b[22x⑽\x1b["
            "0x现存的遗作有「悲愤诗」。「胡笳十八拍」据说是别人对蔡邕的境遇感到悲伤而咏唱的。");
    }

    string msg10216(const pk::msg_param &in param)
    {
        return pk::encode("刘表的重镇・蔡瑁的堂弟。和蔡中是兄弟。\n\x1b[23x縯\x1b["
                          "0x当蔡瑁想暗杀进驻新野的刘备时，曾加入和蔡瑁合作。当继承刘表的刘琮向曹操投降后，成为曹操的部"
                          "下。在赤壁之战前蔡瑁被曹操处刑后，为了挽回名誉假装向孙权军投降。被周瑜识破为「埋伏之毒」而置"
                          "于不顾。之后将黄盖遭到棒刑一事使其通知曹操，让曹操对黄盖的诈降信以为真。赤壁之战开始后，被带"
                          "到周瑜面前处死。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10217(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘表的续弦，蔡瑁之姐。刘琦的义母，刘琮之母。\n\x1b[23x縯\x1b["
            "0x对于投靠刘表而进入新野的刘备早先开始戒备，同蔡瑁策划放逐或杀害刘备的计划。刘表将死之际，策划置刘琦一旁而"
            "立刘琮为继承者。刘表死后，伪造遗言将刘琮立为后继者。在刘琮向曹操投降后，和刘琮同行前往青州时，双双被于禁所"
            "杀。\n\x1b[22x⑽\x1b["
            "0x并非刘琮的亲生母亲。因为侄女成为刘琮之妻，所以才对刘琮特别偏爱。并没有同刘琮被于禁所杀的记载。");
    }

    string msg10218(const pk::msg_param &in param)
    {
        return pk::encode("刘表的重镇・蔡瑁的堂弟。和蔡和是兄弟。\n\x1b[23x縯\x1b["
                          "0x在蔡瑁欲暗杀投靠刘表而进入新野的刘备时，曾协助蔡瑁。刘表死后，刘琮向曹操投降时，臣服于曹操"
                          "。在赤壁之战前蔡瑁被曹操处刑后，同蔡和假装向孙权军投降。被周瑜识破为「埋伏之毒」而置于一旁不"
                          "管。之后将黄盖遭周瑜处以棒刑一事使其通知曹操，让曹操对黄盖的诈降信以为真。赤壁之战开始后将甘"
                          "宁引到曹操阵营，后被砍杀。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10219(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘表的武将。刘表的续弦・蔡氏之弟。\n\x1b[23x縯\x1b["
            "0x当孙坚依照袁术的指示攻打刘表时，和孙坚一战后失败，但因刘表的亲戚缘故而免于一死。在刘备投靠刘表进入新野时"
            "，同蔡氏企图暗杀刘备。刘表死后，捏造遗言让外甥刘琮成为继承人。但是看出曹操南下的动静时，便指示刘琮投降，受"
            "曹操任命为水军都督。和孙权军一战之前整备水军，其气势让周瑜大感震惊，不过却因为周瑜的计谋而被怀疑为内奸，同"
            "张允一起被杀。\n\x1b[22x⑽\x1b[0x刘琮为侄女之夫。并没有被曹操处死的描述。");
    }

    string msg10220(const pk::msg_param &in param)
    {
        return pk::encode("魏国官僚。崔琰的堂弟。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x在曹操平定冀州后被起用。魏建国时成为御史中丞，曹丕即位后被任命为尚书。后来虽然为幽州刺史，"
                          "却因为不懂得谄媚上司而遭左迁，令人惋惜。曹叡即位后成为光禄勋、司隶校尉，最后升为司空。从平民"
                          "中提拔后来成为名士的王经，而广受称赞。");
    }

    string msg10221(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x２７２年，西陵的步阐向晋投降时，在陆抗的指挥下前往讨伐。同吾彦、蔡贡等人包围西陵，击退前来"
                          "救援步阐的羊祜、杨肇等人。在击退杨肇后羊祜也退兵，被孤立的西陵没多久就被攻陷。");
    }

    string msg10222(const pk::msg_param &in param)
    {
        return pk::encode("扬州刺史・刘繇的武将。\n\x1b[23x縯\x1b["
                          "0x迎击进攻江东的孙策但被击败，同刘繇投靠刘表逃亡到豫章。\n\x1b[22x⑽\x1b["
                          "0x投靠徐州牧・陶谦，负责监督物资的运送。将物资占为己有累积财力，建造佛教寺庙。曹操攻击陶谦时"
                          "逃往广陵，杀害曾礼遇待之的太守赵昱并大肆掠夺。之后同薛礼以刘繇为盟主和孙策对战而败，逃往豫章"
                          "。杀害薛礼及豫章太守的朱皓，被企图自立为王的刘繇所击败，逃跑中被当地人民所杀。");
    }

    string msg10223(const pk::msg_param &in param)
    {
        return pk::encode("吴国武卫士。\n\x1b[23x縯\x1b["
                          "0x当握有实权的孙綝驻扎武昌时，同魏邈向吴帝・孙休上奏「孙綝有谋反的动向」。在丁奉的策划下张布"
                          "杀了孙綝后，施朔和丁奉、魏邈合力逮捕孙綝的弟弟们。\n\x1b[22x⑽\x1b["
                          "0x在孙綝提出想驻扎武昌的请求时，向孙休报告说已掌握了孙綝企图谋反的证据。");
    }

    string msg10224(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将。\n\x1b[23x縯\x1b["
            "0x在邓艾的指挥下和姜维的北伐军战斗。邓艾和钟会挑起蜀国讨伐战时，随邓艾越过阴平的快捷方式攻击绵竹关。虽曾一"
            "度和邓忠败给诸葛瞻，但再次出击时成功地攻下绵竹关。降伏了刘禅后，被任命为益州刺史。\n\x1b[22x⑽\x1b["
            "0x虽然曾是邓艾军的武将，在向蜀国投降后，和钟会、胡烈等人连手，上奏邓艾有企图谋反的举动。但却在邓艾父子被卫"
            "邓和田续杀死时一起被杀死。");
    }

    string msg10225(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国重臣。司马师、昭之父，司马炎的祖父。晋宣帝。\n\x1b[23x縯\x1b["
            "0x荆州的关羽攻击襄阳时，献策和孙权同盟共同攻击关羽。得到曹丕的信任，曹叡时代统括雍州和凉州的军事。虽一度因"
            "诸葛亮和马谡的计谋被怀疑谋反遭到解职，在诸葛亮北伐后又复职。之后到诸葛亮战死于于五丈原为止，一直防御着蜀军"
            "的攻击。此外，公孙渊在辽东企图自立时，以电击般的速度远征并且讨伐。在曹芳时代，因为曹爽的阴谋而被夺去实权，"
            "不过２４９年时成功地讨伐曹爽而夺回政权。\n\x1b[22x⑽\x1b[0x平定王凌的反叛后就任相国。奠定了晋朝的基础。");
    }

    string msg10226(const pk::msg_param &in param)
    {
        return pk::encode(
            "司马懿之孙，司马昭的长子，司马攸之兄。晋武帝。\n\x1b[23x縯\x1b["
            "0x司马昭死后继承晋王之位。之后随即派遣心腹贾充等人迫使魏帝・曹奂退位，然后登上帝位。当吴国陆抗遭到罢免，由"
            "羊祜上奏讨伐吴国时，被贾充、荀勖、冯紞等劝阻暂缓出兵。羊祜病死后，由王浚、杜预再度上奏后决定出兵。派遣杜预"
            "、司马伷、王浑、王戎、胡奋、王浚、唐彬、杨济等人出击灭了吴国。\n\x1b[22x⑽\x1b["
            "0x晋朝时是将兵权给予各个皇族并给予封地。当皇帝的势力衰弱时，各地的皇族纷纷独立而导致了「八王之乱」。");
    }

    string msg10227(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国重臣・司马懿的长子。司马昭之兄。晋景帝。\n\x1b[23x縯\x1b["
            "0x跟随司马懿，在防御诸葛亮的北伐军和讨伐公孙渊时十分活跃。２４９年的政变时打倒政敌曹爽掌握政权，在司马懿死"
            "后成为大将军。之后拥有比皇帝还要大的实权，虽然差点被曹芳诛杀，但是防范于未然。之后废曹芳立曹髦，将协助曹芳"
            "的夏侯玄、李丰、张缉处刑。亲自镇压反对废曹芳而发起叛乱的毌丘俭、文钦，不过不久后就死去。\n\x1b[22x⑽\x1b["
            "0x孙权死后下令讨伐吴国失败。自己负起了责任，并未处罚指挥官王昶、胡遵、毌丘俭等人。");
    }

    string msg10228(const pk::msg_param &in param)
    {
        return pk::encode("司马懿的次子，司马师之弟，司马炎、攸之父。晋文帝。\n\x1b[23x縯\x1b["
                          "0x跟随司马懿，在防御诸葛亮的北伐军和讨伐公孙渊时十分活跃。在其兄身为大将军的司马师死后继承政"
                          "权。在反司马家的诸葛诞叛乱时，拥立魏帝・曹髦并加以镇压。虽然险被害怕自己威望的曹髦所杀，但是"
                          "防范于未然。杀了曹髦拥立曹奂，并将协助曹髦的王经处刑。２６３年派遣钟会和邓艾灭蜀国。翌年成为"
                          "晋王。\n\x1b[22x⑽\x1b[0x从晋公升格为晋王时，对巴结自己的太尉王祥给予厚待。");
    }

    string msg10229(const pk::msg_param &in param)
    {
        return pk::encode(
            "司马懿的六男。司马师、司马昭之弟。\n\x1b[23x縯\x1b["
            "0x晋国司马炎时代被封为镇东大将军、琅邪王。２７９年参加吴国讨伐战，率先与降伏孙皓的王浚军队会合，同庆讨伐成"
            "功。\n\x1b[22x⑽\x1b["
            "0x魏国兖州刺史。在魏帝・曹髦和王经等人共谋企图讨伐司马昭时，同贾充等人攻打曹髦。在平定吴国后升为大将军。");
    }

    string msg10230(const pk::msg_param &in param)
    {
        return pk::encode("魏国官僚。司马懿的次弟，司马望之父。\n\x1b[23x縯\x1b["
                          "0x对曹操死后曹丕的即位很有贡献，历任尚书、尚书令。在司马懿夺取曹爽政权时协助司马懿。在司马师"
                          "废掉曹芳后，看出郭太后的意图提议拥立曹髦。在曹髦被司马昭派的贾充所杀害之后，跪地抱着遗体痛哭"
                          "，令司马昭允许可以君王之格下葬。司马炎即位时，受封为安平王却拒绝，贯彻身为魏臣的立场。\n\x1b"
                          "[22x⑽\x1b[0x在诸葛恪攻打合淝新城时，负责防卫的指挥。也以邓艾的后续部队与姜维的北伐军交战。");
    }

    string msg10231(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将。司马孚之子，司马朗的养嗣子。\n\x1b[23x縯\x1b["
            "0x２５８年，姜维进攻长城时，率领王真、李鹏抗战而败，被邓艾所救。同年，姜维出兵祁山时，和邓艾一同迎击。看穿"
            "姜维所布的「长蛇卷地之阵」，并和姜维在阵势上一较高下（和诸葛亮的好友崔州平、石广元交情甚笃缘故，因此知道姜"
            "维向诸葛亮所学的兵法）。２６３年，当邓艾和钟会进行蜀国讨伐战时，在邓艾的指令下牵制羌族。\n\x1b[22x⑽\x1b["
            "0x为叔父司马朗的后继。在魏国被封为司徒，在晋国时被封为义阳王，历任大尉、大司马。");
    }

    string msg10232(const pk::msg_param &in param)
    {
        return pk::encode("司马昭的次子，司马炎之弟。因为伯父司马师没有子嗣，所以成为他的养嗣子。\n\x1b[23x縯\x1b["
                          "0x由于武艺优秀，性格温厚的缘故受到司马昭的宠爱。本来被成为晋王的司马昭指名为继承人，却遭到山"
                          "涛、贾充、何曾、裴秀、王祥、荀顗等人的反对，由其兄司马炎成为继承人。\n\x1b[22x⑽\x1b["
                          "0x司马炎即位后被调离中央封为齐王。指责司马炎对其弟的处置太过分的曹志遭到免职，司马攸本人最后"
                          "也因忧郁而死。");
    }

    string msg10233(const pk::msg_param &in param)
    {
        return pk::encode("司马懿、司马孚之兄，司马遗之父。\n\x1b[23x縯\x1b[0x服侍曹操，为丞相主簿。\n\x1b[22x⑽\x1b["
                          "0x在董卓迁都长安而荒废洛阳时，带领家人逃难。后来服侍曹操，历任堂阳太守、兖州刺史等地方官，由"
                          "于广施德政而备受爱戴。２１７年，同夏侯惇、臧霸参加吴国讨伐战。在疫病蔓延时也亲自巡查给予医药"
                          "，最后却染病而死。在曹叡时代，司马孚之子・司马望成为继承人。和崔琰相当亲近。");
    }

    string msg10234(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。\n\x1b[23x縯\x1b["
                          "0x在刘备为了帮关羽报仇攻入宜都时，追随孙桓迎击。和张苞大战30余回合，最后仍不敌败北。翌日，为"
                          "了保护孙桓挡在张苞面前，而一刀被杀死。\n\x1b[22x⑽\x1b["
                          "0x陆逊击破关羽压制荆州后，同李异率三千兵力攻打蜀军。击破詹晏、邓辅、郭睦等人，并拿下陈凤。此"
                          "外，在陆逊的指挥下击破文布、邓凯。并没有和进攻荆州的刘备交战的记载。");
    }

    string msg10235(const pk::msg_param &in param)
    {
        return pk::encode("东汉徐州刺史。\n\x1b[23x縯\x1b["
                          "0x车骑将军。在曹操和刘备杀了吕布后，代替刘备治理徐州。之后，奉曹操之命暗杀为了讨伐袁术前来徐"
                          "州的刘备，于是向陈登商量这件事。可是站在刘备这边的陈登泄漏计划，被关羽和张飞袭击所杀。\n\x1b"
                          "[22x⑽\x1b[0x并没有被背叛曹操的刘备杀死的记载。");
    }

    string msg10236(const pk::msg_param &in param)
    {
        return pk::encode(
            "五溪的蛮族之王。使用铁蒺藜骨朵。\n\x1b[23x縯\x1b["
            "0x在蜀帝・刘备为了帮关羽复仇而对吴国发起的夷陵之战时加入蜀军。不顾自己生病出阵，结果被吴国的甘宁射杀。另一"
            "个说法是，在吴国淳于丹发动夜袭的时候，曾经成为伏兵断了敌军的后路。可是由于陆逊的火计使蜀军节节败退，在沙摩"
            "柯单枪匹马逃走时遇到了周泰。大战20多回合后由于筋疲力竭被砍死。\n\x1b[22x⑽\x1b["
            "0x在夷陵之战中加入蜀国的异族首领。遭遇陆逊的火攻而被砍杀。并没有被甘宁杀掉的记载。");
    }

    string msg10237(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。朱桓之子。「吴之四姓」的朱家之后。\n\x1b[23x縯\x1b["
                          "0x在魏国诸葛诞反叛的时候，在孙綝的命令下前往援救诸葛诞。可是却连续败给王基、钟会、司马昭，被"
                          "极为愤怒的孙綝所杀。\n\x1b[22x⑽\x1b["
                          "0x和孙权互相辩论战略，被赞为比传说中更大胆的人物。２５２年，在魏国的胡遵和诸葛诞进攻东兴时，"
                          "率领水军迎击获得大胜。２５７年成为大都督，前往救援在寿春四处起义的诸葛诞，却因兵粮不足而撤退"
                          "惹火了孙綝。在返回时不顾陆抗的制止和孙綝见面，当场被杀死。");
    }

    string msg10238(const pk::msg_param &in param)
    {
        return pk::encode("会稽太守・王朗的武将。周昂之兄。\n\x1b[23x縯\x1b["
                          "0x与进军江东的孙策军的首战中曾和黄盖战斗。之后，由于中了孙策的计谋同颜白虎出城之际，被埋伏的"
                          "孙策给一击杀死。\n\x1b[22x⑽\x1b["
                          "0x拜陈蕃为师研究学问，对于风水还有预知灾害相当拿手。为丹阳太守，当败给董卓军徐荣的曹操在扬州"
                          "募兵时，曾同扬州刺史・陈温予以援助。之后，被袁术所派遣的吴景夺走丹阳，便投靠会稽太守・王朗。"
                          "孙策进攻会稽郡时，迎击败北而遭杀害。");
    }

    string msg10239(const pk::msg_param &in param)
    {
        return pk::encode("袁绍的武将，周昕之弟。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x奉袁绍的命令攻陷阳城（受袁术的指示跟董卓相战的孙策的据点）。当袁术派遣孙坚和公孙越反击时，"
                          "杀了前来迎击的公孙越。后为九江太守，却被袁术军的孙贲攻击，战败于阴陵。");
    }

    string msg10240(const pk::msg_param &in param)
    {
        return pk::encode("晋国武将。\n\x1b[23x縯\x1b["
                          "0x２７９年，晋国发起吴国讨伐战时，在杜预的指挥下参战。江陵之战时率领八百水军在巴山埋伏，杀了"
                          "因败给杜预而逃亡的孙歆。接着也和攻打前来的张悌、沈莹、诸葛靓等军战斗，在乱战之中，杀掉沈莹为"
                          "晋军取得胜利。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10241(const pk::msg_param &in param)
    {
        return pk::encode(
            "黄巾大将・张宝的武将，后改仕关羽。\n\x1b[23x縯\x1b["
            "0x黄巾之乱后成为卧牛山的山贼时，遇见关羽便臣服于下。之后常与关羽共同行动，在关羽的指挥下防守荆州。在要求退"
            "还荆州的鲁肃和关羽会面时担任护卫，运用机智结束了这场会面。之后和于禁、庞德在襄阳一战时，被庞德打落水中而受"
            "俘。当关羽战死麦城时，也随之自杀身亡。\n\x1b[22x⑽\x1b["
            "0x没有记载。虽是捏造的人物却在多数的民间故事中有登场。在绘画中，常见于同关平被绘在关羽的左右。");
    }

    string msg10242(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将，扬子江的江贼。周平之兄。\n\x1b[23x縯\x1b["
                          "0x和同为江贼的蒋钦支持孙策，并被孙策所登庸。追随孙权防守宣城时被山贼袭击，虽全身受到枪伤依然"
                          "将孙权救出。在之后的赤壁之战、合淝攻防战、夷陵之战中皆以主力将参战。特别是２１５年的合淝攻防"
                          "战，救出受魏军包围的孙权和徐盛，并被孙权赐与青绢伞。\n\x1b[22x⑽\x1b["
                          "0x成为濡须督时，麾下的朱然、徐盛等人有所微词，但在孙权指着周泰一个又一个的伤痕并叙述其功绩时"
                          "，才使朱然等人心服口服。");
    }

    string msg10243(const pk::msg_param &in param)
    {
        return pk::encode("魏国兖州刺史。和邓艾是同州出身的同辈。\n\x1b[23x縯\x1b["
                          "0x当诸葛诞在寿春起义时，加入司马昭所领的镇压军担任右翼。在吴国朱异以诸葛诞援军前来救援时，在"
                          "钟会的计策下，被所释放的牛马冲撞的吴国士兵混乱之际，和石苞夹击击退。\n\x1b[22x⑽\x1b["
                          "0x被荆州刺史的裴潜任用。数度被派遣为使者前访进驻在宛的司马懿，成为司马懿的知己。在司马懿讨伐"
                          "孟达时担任先行部队。后来历任兖州、豫州刺史，成为征虏将军统括江南的军事。");
    }

    string msg10244(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国鄱阳太守。周处之父。\n\x1b[23x縯\x1b["
            "0x２２８年，向魏国的曹休诈降，叙述灭吴的七项理由使其发起吴国讨伐军。进入皖城的曹休曾一度怀疑此为计谋，于是"
            "周鲂切断自己的发髻以得曹休的信任。之后进入石亭的曹休大败给了陆逊。\n\x1b[22x⑽\x1b["
            "0x将写满对吴国不满的七封书信送往魏国，被怀疑是内奸而断然剃发。听到此事的曹休相信周鲂的投降。在石亭击破曹休"
            "后，成为裨将军。治理鄱阳１３年，留下了优秀的政绩。");
    }

    string msg10245(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙策的义兄弟，其妻为小乔。扬州的名士。\n\x1b[23x縯\x1b["
            "0x协助孙策的江东进军战。孙策临死时，留下了如有国家大事务必找周瑜商讨的遗言。孙策死后服侍孙权，并推举了鲁肃"
            "。曹操进攻江东时，主张和刘备军结盟抗战。任大都督率领孙权军，在赤壁之战大破曹操军。之后，进军曹操军所在的江"
            "陵时，苦战于曹任并且负伤。最后江陵被诸葛亮夺走，便在苦闷之中去世。\n\x1b[22x⑽\x1b["
            "0x与诸葛亮的谋略战和气量狭小是演义中的虚构情节。赤壁之战的胜利和委让荆州南部给刘备军，皆由周瑜所主导。");
    }

    string msg10246(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将，朱异之父。「吴之四姓」的朱家之后。\n\x1b[23x縯\x1b["
            "0x孙策死后，受到孙权的招揽。夷陵之战后，曹丕进攻吴国时，在濡须迎击曹仁。以空城计引诱曹仁军，击破诸葛虔、王"
            "双，并且杀了常雕。在石亭之战童同全琮成为陆逊军的都督，大胜曹休军并杀死张普。\n\x1b[22x⑽\x1b["
            "0x在镇压山越叛乱时表现活跃，接受周泰之后成为濡须督。孙权即帝位后成为前将军、青州牧。自视甚高厌恶他人的指使"
            "。曾发生因作战方式和全琮对立，便任性返回建业一事。");
    }

    string msg10247(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将，朱桓的同族。「吴之四姓」的朱家之后。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x被孙权期待为吕蒙、张温的继承人。在孙权即位后为左将军，并迎娶孙权之女・孙鲁育，后晋升为骠骑"
                          "将军。但在太子・孙和与鲁王・孙霸争夺孙权后继之位时，因支持孙和而向孙权直言时招致孙权大怒。被"
                          "左迁至新都郡丞，在孙权卧病在床时被孙弘所发出的假诏令命其自杀。");
    }

    string msg10248(const pk::msg_param &in param)
    {
        return pk::encode(
            "南蛮王・孟获之妻。带来洞主之姐。古代南方火神・祝融的末裔。使用飞刀的名手。\n\x1b[23x縯\x1b["
            "0x诸葛亮南征时丈夫数次被捕，便愤而出阵。虽以单挑战胜并捕捉了蜀国张嶷和马忠，却败给魏延和赵云而受俘。同其丈"
            "夫不愿向诸葛亮投降，最后以张嶷、马忠为人质交换被释放。之后虽同丈夫数次被捕，但仍坚持不肯屈服。当孟获第七次"
            "被抓，终于对诸葛亮心服口服后，也跟丈夫一起投降。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10249(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉官僚。\n\x1b[23x縯\x1b["
            "0x张角掀起黄巾之乱时，奉何进的命令同卢植、皇甫嵩担任镇压。得曹操、刘备、孙坚等人所助击破张宝，对镇压叛乱有"
            "所贡献。因此成为车骑将军、河南尹，却因拒绝向宦官行贿而遭罢免。董卓死后，李傕和郭汜掌握政权时被招为太仆。后"
            "来为了劝解关系交恶的李傕和郭汜而被逮捕。在释放后病死。\n\x1b[22x⑽\x1b["
            "0x黄巾之乱中招孙坚加入指挥之下，因勇于奋战，在黄巾之乱平定后提升了孙坚。反对董卓迁都长安。");
    }

    string msg10250(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。原名施然，为朱治的养子。\n\x1b[23x縯\x1b["
                          "0x在吕蒙进攻荆州的关羽时从军。为关羽复仇而进攻荆州的刘备来袭时，虽同孙桓迎击，却因蜀国吴班的"
                          "计谋使副将崔禹被杀迫使暂且撤退。在重新指挥迎击的陆逊的命令下进行火攻，追击战败而逃的刘备。但"
                          "却被赵云所阻挡并一击刺死。\n\x1b[22x⑽\x1b["
                          "0x夷陵之战后，击退魏国夏侯尚等人守住江陵。同孙权为共勉学问的伙伴，在陆逊死后成为吴国的重镇。"
                          "官升左大司马、右军师。");
    }

    string msg10251(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。将其姐之子・朱然收为养子。\n\x1b[23x縯\x1b["
            "0x从孙坚时代就为吴国效命。孙坚死后，向袁术保护下的孙策劝说进军江东并且自立。在孙策压制住吴郡时就任吴郡太守"
            "。在赤壁之战中同吕范担任四方巡警使。\n\x1b[22x⑽\x1b["
            "0x２０２年，孙权时代为吴郡太守，平定山越和黄巾残党的陈败和万秉等人。２２３年成为安国将军。在孙权成为吴王之"
            "后，朱治前来晋见孙权时，也受到孙权亲自迎接的礼遇。此外，喜怒形于色的个性常受到孙翊的劝告。");
    }

    string msg10252(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国武将，牂牁太守。\n\x1b[23x縯\x1b["
            "0x２２５年，响应孟获和雍闿所掀起的反叛，并同高定进攻永昌郡。迎击镇压叛乱前来的诸葛亮，却被中了诸葛亮的离间"
            "计的高定所诱而出，最后被高定所属的颚焕所杀。\n\x1b[22x⑽\x1b["
            "0x刘禅即位后的２２３年，益州郡的雍闿和越巂郡的高定等人同时掀起反叛。２２５年，反叛受到诸葛亮的镇压。");
    }

    string msg10253(const pk::msg_param &in param)
    {
        return pk::encode(
            "原为袁绍的武将，后改仕曹操。\n\x1b[23x縯\x1b["
            "0x受曹操所命，同路昭加入为讨伐袁术而进入徐州的刘备军。袁术死后，将士兵交给企图自立的刘备而返。为此举曹操大"
            "怒，但在荀彧的说情下才逃过一死。渭水一战中同徐晃渡黄河为伏兵，取得夹击马超的攻势。\n\x1b[22x⑽\x1b["
            "0x在曹操进攻陶谦被袁绍以援军派遣前去时，见曹操是位名君，便就此改仕曹操。但却因为和曹操个性不和，曾被褫夺兵"
            "权成为于禁的部下。在曹丕时代升为后将军。");
    }

    string msg10254(const pk::msg_param &in param)
    {
        return pk::encode("曹操的参谋。荀昆之子，荀攸的伯父。原是袁绍的部下。\n\x1b[23x縯\x1b["
                          "0x加入为平定兖州黄巾残党而在招募人才的曹操阵营，被评为有如张良一般的人物。被吕布夺去兖州时，"
                          "同程昱死守三县。曾向曹操进言保护脱离李傕的献帝，以及鼓励官渡之战后因居劣势而丧气的曹操等，以"
                          "第一谋臣支持着曹操军。但却因反对曹操就任魏公而引起曹操不满，受曹操送来一食器，内空无一物（即"
                          "已经没有用的意思），于是服毒自尽。\n\x1b[22x⑽\x1b[0x出自三公名门之后。被评为辅佐王者之才。");
    }

    string msg10255(const pk::msg_param &in param)
    {
        return pk::encode("东汉官吏，后改仕袁绍。\n\x1b[23x縯\x1b["
                          "0x在何进暗杀混乱当中，脱离而出的少帝和陈留王返回时，曾前往迎接。后来服侍袁绍并参加官渡之战。"
                          "成为守护乌巢的兵粮基地的大将。但由于生性嗜酒，在烂醉如泥时遭曹操军奇袭成了俘虏。之后虽平安地"
                          "回到袁绍身边，却被盛怒的袁绍给砍死。\n\x1b[22x⑽\x1b["
                          "0x黄巾之乱后，同蹇硕、袁绍、曹操等人被任命为西园八校尉。在乌巢和曹操军奋战后被捕，因拒降为曹"
                          "操所惋惜而处斩。");
    }

    string msg10256(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国尚书。荀彧的四子，陈泰之舅。\n\x1b[23x縯\x1b["
            "0x司马昭杀了曹髦之后，前去召唤拒绝进宫的陈泰时，被陈泰感叹言道「义父大人难道成为比我还不如的人了吗」。后为"
            "司空，在成为晋王的司马昭苦恼选择继承者时，便以遵从长幼有序的伦理推举了司马炎。\n\x1b[22x⑽\x1b["
            "0x被司马懿评为「果然不愧为荀彧之子」。因讨伐毌丘俭有功成为司空。以晋的建国功臣晋升侍中、太尉，并受封为临淮"
            "公。博学多闻并熟知三礼经通朝廷礼仪。和何曾并称为至仁至孝之人。");
    }

    string msg10257(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国从事中郎。\n\x1b[23x縯\x1b["
            "0x当蜀国姜维在沓中屯田时，反对主张暗杀姜维的贾充，而以蜀国宫廷腐败为由主张军事攻击。进言以邓艾为主将，钟会"
            "为副将发起蜀国讨伐军，被司马昭采用。之后改仕晋国，在羊祜上奏进行吴国讨伐战时，同贾充、冯紞共谏司马炎，使作"
            "战中止。\n\x1b[22x⑽\x1b["
            "0x在晋国历任侍中、尚书令，和贾充等人制定晋律。此外还跟张华整理古书，将其分为经、子、史、集四类。");
    }

    string msg10258(const pk::msg_param &in param)
    {
        return pk::encode(
            "冀州牧・韩馥的幕僚，荀彧之弟。后改仕袁绍。\n\x1b[23x縯\x1b["
            "0x接到公孙瓒进攻冀州的报告的韩馥欲招揽袁绍之时，同辛评共策善后计划。之后就顺势侍奉进入冀州的袁绍。在官渡之"
            "战前，当袁绍询问幕僚们是否与曹操开战时，建议交战，使袁绍决定和曹操一决胜负。\n\x1b[22x⑽\x1b["
            "0x一开始就是袁绍的幕僚。说服韩馥将冀州让给袁绍。在「魏书」中为荀彧之弟，在「荀氏家传」中却是荀彧之兄。");
    }

    string msg10259(const pk::msg_param &in param)
    {
        return pk::encode("曹操的幕僚。虽是荀彧的外甥，但比荀彧年长六岁。\n\x1b[23x縯\x1b["
                          "0x在何进政权下担任黄门侍郎。回乡之后同荀彧服侍曹操。在下邳包围吕布时，向考虑撤退的曹操进言速"
                          "攻之策。之后在官渡、赤壁、渭水之战时从军献策。在王粲等人提议曹操就任魏王时，以没有名分为由而"
                          "反对。得知曹操为此事大怒之后，病死。因此就任魏王一事也就此作罢。\n\x1b[22x⑽\x1b["
                          "0x在讨伐孙权的途中病死，曹操每当提到此事时便流泪。并没有荀攸反对曹操即位的记载，也不见和曹操"
                          "关系恶化一事的叙述。");
    }

    string msg10260(const pk::msg_param &in param)
    {
        return pk::encode(
            "诸葛诞的武将。后改仕司马昭。\n\x1b[23x縯\x1b["
            "0x和反叛司马招的诸葛诞共同死守寿春城。受司马昭军围城时，和同僚蒋班共主张早期决战。但却被诸葛诞拒绝，和蒋班"
            "双双逃城而出向司马昭投降。\n\x1b[22x⑽\x1b["
            "0x同蒋班主张在城外决战，但文钦却主张笼城战策，加上诸葛诞意图杀害蒋班，于是两人一同出城投降。");
    }

    string msg10261(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国重臣・钟繇之子，钟会之兄。\n\x1b[23x縯\x1b["
            "0x八岁时，同钟会拜见曹丕时，与怡然自得的钟会相比之下，钟毓则是满头大汗显得相当惶恐。\n\x1b[22x⑽\x1b["
            "0x在诸葛亮进军祁山时，劝谏想亲自迎击的曹叡。之后在曹爽远征蜀国时，因炎夏暑热陷入苦战之际建议撤兵。之外也上"
            "奏希望能减轻农民的税赋以振兴农业，考虑人民的劳苦而不断献策。之后历任御史中丞、侍中、廷尉、尚书、青州刺史，"
            "后来统括徐州和荆州的军事。");
    }

    string msg10262(const pk::msg_param &in param)
    {
        return pk::encode("蜀国官僚。和诸葛亮、费祎、董允并称「蜀国四相」。\n\x1b[23x縯\x1b["
                          "0x刘备在益州苦战刘璋时，与诸葛亮同行前往益州。追随诸葛亮压制南蛮，街亭之战时劝谏欲将马谡斩首"
                          "的诸葛亮。之后在诸葛亮北伐期间，在成都致力于后方支持。诸葛亮死后由遗言被指定为继承者，成为丞"
                          "相、大将军录尚书事。\n\x1b[22x⑽\x1b["
                          "0x诸葛亮死后只有蒋琬一人没有动摇。在魏国公孙渊反叛时，趁机拟定计划从汉中派水军袭击魏兴、上庸"
                          "，却因病而放弃。");
    }

    string msg10263(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国重臣・钟繇的么子，钟毓之弟。\n\x1b[23x縯\x1b["
            "0x在司马师讨伐毌丘俭、司马昭讨伐诸葛诞时从军。适当时机时献上适当策略，被司马昭喻为张良。２６３年同邓艾共指"
            "挥蜀国讨伐战，攻下汉中并把姜维包围在剑阁。之后在邓艾攻陷成都灭掉蜀国后，被邓艾加上莫须有的反叛罪名而被逮捕"
            "。之后和企图复兴蜀国的姜维共计自立，被原为指挥下的胡渊、卫瓘所袭击，同姜维双双被斩杀。\n\x1b[22x⑽\x1b["
            "0x在蜀国禁止士兵掠夺，并敬重原蜀国之臣，以仿邓艾笔迹送出不敬的上奏文，而被怀疑为有谋反的意图。");
    }

    string msg10264(const pk::msg_param &in param)
    {
        return pk::encode("魏国谋臣，周瑜的同窗。\n\x1b[23x縯\x1b["
                          "0x在赤壁之战为了劝降周瑜而来到孙权的阵营。将周瑜伪造的蔡瑁和张允背叛的书信交给了曹操，让曹操"
                          "杀了蔡瑁和张允。为了挽回名誉再次造访周瑜时，却也如周瑜所算计的邀庞统前去曹操军，促使赤壁之战"
                          "最大的败因，即连环计的成功。\n\x1b[22x⑽\x1b["
                          "0x因大方的风格和善辩的口才，为淮水一代知名的秀才。未有和周瑜是同窗的记载。赤壁之战后，企图游"
                          "说孙权和周瑜反目但却失败。");
    }

    string msg10265(const pk::msg_param &in param)
    {
        return pk::encode("袁绍的武将。\n\x1b[23x縯\x1b["
                          "0x当袁绍在官渡之战败给曹操之后，将败逃的袁绍迎接到黎阳。从袁绍口中听到官渡之战的状况后，找回"
                          "四散各处的残兵败将，让袁绍军恢复官渡之战以前的气势。\n\x1b[22x⑽\x1b[0x没有记载。");
    }

    string msg10266(const pk::msg_param &in param)
    {
        return pk::encode(
            "乔氏，周瑜之妻。孙策之妻・大乔之妹。\n\x1b[23x縯\x1b["
            "0x乔国老之女。以绝世美女的相貌广为人知，和嫁给孙策的大乔并称「二乔」。孙策临终之际，交代周瑜务必辅佐孙权的"
            "遗言。赤壁之战前，听到诸葛亮说曹操希望二乔住在铜雀台的周瑜大为愤怒，因此促使决定和曹操决战。\n\x1b["
            "22x⑽\x1b["
            "0x和周瑜相亲相爱的模样，以及鼓励在曹操大军前感到胆怯的周瑜等的故事，经常在绘画还有戏曲的题材中出现。");
    }

    string msg10267(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。原为扬子江的江贼。\n\x1b[23x縯\x1b["
            "0x孙策进军江东时，和同是江贼的周泰成为孙策的部下。在孙策死后服侍孙权。在周瑜的指挥下参加赤壁之战、南郡攻略"
            "战，在孙权进攻合淝的时候担任后卫部队。也参加由吕蒙发起的荆州攻略战，劝告被包围的关羽投降。\n\x1b[22x⑽\x1b["
            "0x在孙策还在袁术的保护下时，同周泰以亲信随侍。被孙权指出学问的重要性后，便同吕蒙奋发向学。在打倒关羽的回程"
            "途中病死。");
    }

    string msg10268(const pk::msg_param &in param)
    {
        return pk::encode("魏国幕僚。\n\x1b[23x縯\x1b["
                          "0x在关羽北上包围曹仁时，同司马懿劝谏因害怕关羽气势而打算迁都的曹操。后来成为太尉，在司马懿讨"
                          "伐曹爽一派而掀起政变时，协助司马懿取回兵权。\n\x1b[22x⑽\x1b["
                          "0x赤壁之战后，成为辅佐扬州刺史・温恢的别驾，活跃在对吴国的战线中。在夺取曹爽兵权时，对于转告"
                          "曹爽仅处以免职，不料却遭到满门抄斩一事而耿耿于怀，最后病死。着有「万机论」和「三州论」，不停"
                          "的在文武两面献上优秀的计策。");
    }

    string msg10269(const pk::msg_param &in param)
    {
        return pk::encode("蜀国官僚、学者，原为刘璋部下。通天文。\n\x1b[23x縯\x1b["
                          "0x在刘璋受刘备包围时，说服向刘备投降是为天意。后改仕刘备，同诸葛亮等人劝服刘备登上帝位。在诸"
                          "葛亮出兵五丈原时表示反对，也在姜维想趁着魏国诸葛诞叛乱时派军北伐时，着「仇国论」一书劝谏姜维"
                          "。在邓艾的军队逼近成都时劝告刘禅投降，来年，随刘禅移住洛阳。\n\x1b[22x⑽\x1b["
                          "0x著作有「法训」「五经论」「古史考」等。不让国家遭受毁灭一事得到司马昭的评价。");
    }

    string msg10270(const pk::msg_param &in param)
    {
        return pk::encode("蜀国武将。\n\x1b[23x縯\x1b["
                          "0x追随姜维北伐得到信任，同传佥共防阳平关。在钟会的军队攻进阳平关时，因畏惧对方的气势，在传佥"
                          "出阵之际投降将阳平关交给钟会。\n\x1b[22x⑽\x1b["
                          "0x担任武兴督察时，由于毫无功绩而被调派为汉中太守的辅佐。据说因此怀恨在心而决定投降。钟会的军"
                          "队来袭时，和主张采取笼城战的传佥分离，前往阴平向魏国的胡烈投降。");
    }

    string msg10271(const pk::msg_param &in param)
    {
        return pk::encode("袁熙的武将。\n\x1b[23x縯\x1b["
                          "0x在曹操灭了袁谭之后，和同僚张南向曹操投降。在曹操攻击逃往袁熙阵营的袁尚时，和其他的降将共同"
                          "追赶袁尚兄弟。之后参加曹操的南征。在长阪坡之战包围抱着刘禅逃跑的赵云，但却被赵云突破重围。在"
                          "赤壁一战之初同张南挑战孙权军，被韩当用枪刺杀身亡。在演义中有几处将此人物误记为乌丸触。\n\x1b"
                          "[22x⑽\x1b[0x在改仕曹操之前，曾经威胁诸郡太守和各县令长要支持曹操。");
    }

    string msg10272(const pk::msg_param &in param)
    {
        return pk::encode("蜀国武将，向朗之兄之子。\n\x1b[23x縯\x1b["
                          "0x在诸葛亮的「出师表」里出现。精通军事，刘备对他也有不错的评价，因此被推举为都督。在诸葛亮出"
                          "发北伐后，以御林军总督的身份防守成都。\n\x1b[22x⑽\x1b["
                          "0x在刘备时代成为牙门将军。在夷陵之战蜀军败北的时候，只有向宠的军营毫发无伤。２４０年，在讨伐"
                          "汉嘉郡的异族时战死。");
    }

    string msg10273(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国官僚。\n\x1b[23x縯\x1b["
            "0x２６３年，在司马昭命令钟会发起蜀国讨伐战时，进言说「钟会是个野心家，不应该把兵权委任给他」。在钟会和邓艾"
            "灭了蜀国后，钟会上奏说邓艾有谋反的嫌疑，当司马昭打算出兵逮捕邓艾时，进言「只要命令钟会逮捕邓艾就好了」。司"
            "马昭就反问邵悌「你以前不是说过钟会很危险吗。所以这次的出兵是为了讨伐钟会的」，邵悌回答说「以为您已经忘了，"
            "所以故意说的」。\n\x1b[22x⑽\x1b[0x没有「我以为您已经忘了我以前的进言等等」这些话的记载。");
    }

    string msg10274(const pk::msg_param &in param)
    {
        return pk::encode(
            "诸葛诞的武将。后改仕晋国。\n\x1b[23x縯\x1b["
            "0x和反叛司马昭的诸葛诞死守寿春城。在城受司马昭军包围时，和同僚焦彝主张在城外进行早期决战，而险被固执于笼城"
            "战的诸葛诞所杀，于是就同焦彝向司马昭投降。\n\x1b[22x⑽\x1b["
            "0x在毌丘俭和文钦反叛司马师时，追随诸葛予以镇压。接着击破前来救援文钦的吴国孙峻、吕据，并杀了留赞。后来侍奉"
            "于晋国，２７９年参加吴国讨伐战。在版桥之战中和薛胜一起击败张悌、沈莹、孙震等人。");
    }

    string msg10275(const pk::msg_param &in param)
    {
        return pk::encode("蜀国四相之一・蒋琬之子，蒋显之兄。\n\x1b[23x縯\x1b["
                          "0x２５８年，参加姜维的北伐，同王含指挥左翼军队，却因为受到邓艾的夜袭而败退。之后就担任汉城的"
                          "守备。２６３年，在钟会攻陷汉中之后就向魏军投降。\n\x1b[22x⑽\x1b["
                          "0x在被钟会包围在汉城时，交换书信表达彼此的敬意。刘禅投降之后降于涪的钟会，受到钟会如好友一般"
                          "的对待。翌年，被卷入钟会的叛乱，在乱战中和其弟蒋显一同死亡。");
    }

    string msg10276(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国重臣。钟毓、钟会之父。\n\x1b[23x縯\x1b["
            "0x后来服侍曹操，就任长安太守。２１１年，被马超和韩遂所攻夺走长安。当曹操成为魏王后担任相国，在曹叡时代成为"
            "太傅。在诸葛亮北伐时，推荐司马懿为迎击的指挥官。\n\x1b[22x⑽\x1b["
            "0x服侍受李傕和郭汜支配下的长安的献帝，之后在荀彧的推荐下服侍曹操。在官渡之战中除了指挥马超击破袁绍军的郭援"
            "，还尽力于后方支持，被赞为足以和汉朝的萧何匹敌。２１９年，因身为兴起谋反的魏讽的推荐人，曾经一时被免职。");
    }

    string msg10277(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。钟离绪之子。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
            "0x平定在建安、鄱阳、新都三郡反叛的山越贼。让盗贼头目的黄乱、常俱等人屈服而立下功绩。２６３年，魏国灭了蜀国"
            "之后，赴任国境的武陵郡太守，并压制和魏国勾结的五溪异族。因此成为公安督察，后来转为濡须督察。");
    }

    string msg10278(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘备的幕僚，向宠的叔父。\n\x1b[23x縯\x1b["
            "0x在诸葛亮前往援助苦战于压制益州的刘备时，奉命留在荆州辅佐关羽。\n\x1b[22x⑽\x1b["
            "0x以司马徽为师，和徐庶、韩嵩、庞统等人有着深交。虽原本服侍刘表，但在刘表病死后转为刘备效命。在刘备平定蜀国"
            "后，历任巴西、房陵太守。在诸葛亮前往压制南蛮时代理丞相府的职务，在诸葛亮开始北伐时前往汉中赴任。但却为了袒"
            "护朋友马谡遭到免职而返回成都。之后成为光禄勋、左将军，被授予仅次于三公的特进之位。");
    }

    string msg10279(const pk::msg_param &in param)
    {
        return pk::encode("东汉荥阳太守。董卓的部下。\n\x1b[23x縯\x1b["
                          "0x出迎迁都长安途中的董卓，并攻击追击董卓而来的曹操。遵从李儒的作战以伏兵大破曹操，之后并追击"
                          "用箭射伤曹操的肩膀。但是由于遭遇到前来援救曹操的夏侯惇，战了数回合后被杀死。\n\x1b[22x⑽\x1b["
                          "0x向董卓推荐同郡出身的公孙度，让公孙度成为辽东太守。虽然在荥阳大胜曹操，但见到曹操军兵力虽薄"
                          "却极为奋战，判断不易获胜之下，便放弃追击撤退而返。");
    }

    string msg10280(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国官僚。诸葛瑾的长子，诸葛乔之兄，诸葛亮的外甥。\n\x1b[23x縯\x1b["
            "0x聪明伶俐受到孙权宠爱，为太子・孙登的学友。在陆逊死后掌握实权，于孙权死后让孙亮即位。之后遭到魏国司马师的"
            "攻击，但成功地击退。虽趁势进攻合淝新城，但因夏季暑热而败退。企图将败战的责任转嫁他人以求自身安全，但却被孙"
            "峻、藤胤等人所暗杀。诸葛瑾生前就曾经预测，诸葛恪因过于聪明而将对诸葛家带来灾难。\n\x1b[22x⑽\x1b["
            "0x在孙权临终之际，被孙峻称为是无人能出其右的大才。曾关系亲近的滕胤并未参加暗杀之事。");
    }

    string msg10281(const pk::msg_param &in param)
    {
        return pk::encode("吴国诸葛瑾的次子，诸葛恪之弟，诸葛亮的外甥。原本字仲慎，成为诸葛亮的养子。\n\x1b[23x縯\x1b["
                          "0x没有记述。\n\x1b[22x⑽\x1b["
                          "0x与其兄诸葛恪齐名，得到的评价很高。虽然才能不及其兄，但性格受评较其兄为佳。受到尚无子嗣的诸"
                          "葛亮收为养子。进入蜀国之后将字改为伯松。２２７年，在诸葛亮北伐时同行前往汉中，并和霍弋以记室"
                          "（承相事务官）的身份到各军视察。死于２２８年。");
    }

    string msg10282(const pk::msg_param &in param)
    {
        return pk::encode("吴国官吏。诸葛恪、乔之父，诸葛亮、均之兄。\n\x1b[23x縯\x1b["
                          "0x在鲁肃的推荐下服侍孙权。赤壁之战前，在诸葛亮为了刘备和孙权的结盟一事来访时再会，并游说诸葛"
                          "亮侍奉孙权。之后为了荆州的领土问题，作为孙权的使者和刘备与关羽交涉。在夷陵之战后，曹丕进攻吴"
                          "国之际，同陆逊击退曹真和夏侯尚的军队。后来响应诸葛亮出征五丈原进攻襄阳，却败给曹叡。\n\x1b["
                          "22x⑽\x1b[0x无论于公于私都避免和诸葛亮见面。和孙权彼此有超越生死的信赖关系。");
    }

    string msg10283(const pk::msg_param &in param)
    {
        return pk::encode("诸葛珪之子。诸葛瑾、亮之弟。\n\x1b[23x縯\x1b["
                          "0x因诸葛珪早死，和其兄便由叔父诸葛玄所养育长大。在诸葛玄死后，同诸葛亮在卧龙岗的草庐务农为生"
                          "。刘备第二次来访诸葛亮时还被误认为是诸葛亮。在第三次来访诸葛亮决定为刘备效命时，于是将草庐交"
                          "由其管理。\n\x1b[22x⑽\x1b[0x为蜀国效命，成为长水校尉，并没有在草庐和刘备应对的记载。");
    }

    string msg10284(const pk::msg_param &in param)
    {
        return pk::encode("魏国雍州刺史，诸葛冲之父。\n\x1b[23x縯\x1b["
                          "0x２６３年，奉讨伐蜀国总将的邓艾所命令，断绝沓中姜维的后路。但见姜维有进攻雍州之意，于是举兵"
                          "返回雍州让姜维得以突破。之后，攻击死守剑阁的姜维败退。险遭盛怒的钟会斩首，在诸将士的请命下逃"
                          "过一劫，并被送到洛阳。\n\x1b[22x⑽\x1b["
                          "0x在远征蜀国时，由于害怕蜀军而举兵不前，因而遭到钟会告发。被夺去军队及招回首都。后来为晋国效"
                          "命，历任太常等职。");
    }

    string msg10285(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国丞相・诸葛亮之孙。诸葛瞻的长子。\n\x1b[23x縯\x1b["
            "0x在魏国邓艾攻打蜀国时，在绵竹关和父亲一同迎击。初战时立起诸葛亮的木像迎击邓艾军的邓忠、师篡等人，亲自奋勇"
            "作战击退二人。但等不及吴国援军到来就出阵的诸葛瞻战死后，不顾张遵的劝谏执意出阵，在乱战中战死。\n\x1b["
            "22x⑽\x1b[0x感叹「深受国家大恩，却未能及早铲除黄皓以致败北，活着何用？」之后，便冲向魏军战死。");
    }

    string msg10286(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将・诸葛诞之子。\n\x1b[23x縯\x1b["
            "0x在诸葛诞叛乱时，作为向吴国要求援军的人质，和吴纲一同被送到孙綝的手下。之后为吴国效命，升至右将军。２７９"
            "年晋国发起吴国讨伐战时，同张悌、沈莹前往迎击，因太过居于劣势而主张投降时，却被张悌所拒。\n\x1b[22x⑽\x1b["
            "0x孙皓迁都武昌时，同丁固防守建业。山贼施但来袭时以牛屯击退。２６８年同丁奉进攻合淝。吴国灭亡后，虽被曾在年"
            "少时相当亲近的武帝・司马炎所邀任职侍中，但是断然拒绝。");
    }

    string msg10287(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国丞相・诸葛亮的长子，母亲为黄氏（月英）。诸葛尚之父。迎娶刘禅的女儿，然后继承父亲的爵位。\n\x1b["
            "23x縯\x1b["
            "0x２６１年，被任命为行军护卫将军，因为黄皓掌握政权的缘故，就宣称生病窝在自家。２６３年，在绵竹关迎击侵略蜀"
            "国的邓艾。在战争序盘和诸葛尚一起立起诸葛亮的木像成功的击退了敌军。拒绝邓艾的劝降通告，诸葛尚也有继续战斗的"
            "意愿，可是最后却因为等不及吴国的援军而再度出阵，最后因为负伤而自杀。\n\x1b[22x⑽\x1b["
            "0x虽然无法成功保护蜀国，却因为没有背叛蜀国且遵从亡父的遗志，被称为忠孝之人。书画的技巧很高明。");
    }

    string msg10288(const pk::msg_param &in param)
    {
        return pk::encode(
            "西汉名臣・诸葛丰的子孙。虽是吴国诸葛锦、蜀国诸葛亮的堂弟，但却是为魏国效命。诸葛靓之父。\n\x1b[23x縯\x1b["
            "0x在司马师讨伐叛乱的毌丘俭时从军，并有所表现。司马昭掌握实权时与其对立，得吴国孙綝之助而举兵。在初期战时杀"
            "了乐綝。但却被司马昭包围寿春城，并将反对迎击策的文钦斩首陷入孤立。结果寿春被敌军攻入，最后被胡奋所杀。直属"
            "士兵数百人皆拒降战死。\n\x1b[22x⑽\x1b["
            "0x和夏侯玄、邓扬等人颇为深交。以「四聪八达」自称，以才人自居的态度被曹叡所厌恶，因此未受到重用。");
    }

    string msg10289(const pk::msg_param &in param)
    {
        return pk::encode(
            "诸葛珪之子，诸葛瑾之弟。诸葛均之兄，诸葛瞻之父。\n\x1b[23x縯\x1b["
            "0x自幼在叔父诸葛玄的庇护下成长，之后进入司马徽门下被称为「卧龙」。被刘备三顾茅庐所招揽后，说动孙权军并大破"
            "曹操军。在自己的三分天下之计下，使刘备称霸荆州南部和益州并建立蜀国。随刘备即帝位后成为丞相，受刘备临终受托"
            "辅佐刘禅。刘备死后，和吴国恢复邦交并且平定南蛮。反复地进行北伐，全心执着的想要讨伐魏国，却病逝五丈原。\n"
            "\x1b[22x⑽\x1b[0x比起神机妙算的军事战略家，多半是以政治家的身份被描述较多。");
    }

    string msg10290(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将。操使大斧的能手。\n\x1b[23x縯\x1b["
                          "0x曾经是杨奉的部下，被满宠说服转而为曹操效命。在吕布讨伐战时逮捕陈宫。虽在官渡之战败给颜良、"
                          "文丑，但因突击乌巢而助其获胜。之后也参战赤壁、渭水、汉中等地，在关羽包围樊城时迎击阻止前进。"
                          "此后孟达叛乱，响应诸葛亮的北伐，同司马懿前往镇压时，却身中孟达的箭而亡。\n\x1b[22x⑽\x1b["
                          "0x迎战关羽后，受到见其一丝不乱地率兵的曹操赞为「可与西汉名将・周亚夫并称之风」。");
    }

    string msg10291(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙权之弟・孙翊之妻。才色兼备并精通占卜。\n\x1b[23x縯\x1b["
            "0x在孙翊打算聚集县府官员开宴时，因卜出大凶之兆而劝告孙翊中止宴会。但是孙翊依然照预定举办酒宴，结果被妫览、"
            "戴员、边洪等人暗杀。之后被妫览强迫再婚，一时假装同意顺从，然后和孙翊的心腹孙高和傅婴商量复仇一事。孙翊的丧"
            "事结束后，计诱妫览、戴员并使孙高等人将其杀死。因此事而获得江东人民的称赞。后来徐氏在孙权的馆邸度过余生。\n"
            "\x1b[22x⑽\x1b[0x妫览和戴员是孙权所杀死的盛宪的部下。");
    }

    string msg10292(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将。操使大斧的能手。其武艺受到司马师的评价。\n\x1b[23x縯\x1b["
            "0x２５３年，在姜维联结羌族进行北伐时，成为司马昭的先锋击退廖化和张嶷。但却在铁笼山遭遇姜维的伏兵而战死。\n"
            "\x1b[22x⑽\x1b["
            "0x２４９年，当姜维在进攻曲山时，在陈泰的指挥下同邓艾迎击，并包围蜀国的句安、李歆等人迫使投降。２５４年，在"
            "狄道和蜀军交战时杀死张嶷，却因防守狄道的李简向姜维投降，使得被包围在襄武，最后被杀死。");
    }

    string msg10293(const pk::msg_param &in param)
    {
        return pk::encode("刘备的幕僚。司马徽的弟子，是诸葛亮、庞统的学友。\n\x1b[23x縯\x1b["
                          "0x被在新野的刘备任用为军师，在初次对阵时击败曹操所派遣的吕旷、吕翔部队。之后来袭的曹仁和李典"
                          "也因为曹仁所设的「八门金锁阵」被破而撤退。欲得其才的曹操便逮捕徐母以假信骗诱。满是孝心的徐庶"
                          "未看穿假信，在发誓不为曹操提供任何计谋后离开刘备。在告别之际，推荐诸葛亮为后任。之后徐庶之母"
                          "因感叹自己误子前途而自杀。\n\x1b[22x⑽\x1b[0x原名徐福。在曹丕时代升到御史中丞。");
    }

    string msg10294(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。\n\x1b[23x縯\x1b["
            "0x被继承孙策之位的孙权招揽。参与赤壁之战、南郡攻略战、关羽讨伐战、夷陵之战等战役。其中以２１５年进攻合淝时"
            "，在魏国大军的包围下，依然奋战突破重围的表现最受注目。在孙权被进攻荆州的刘备的气势压倒、臣服曹丕为吴王时叹"
            "道「都是因为我们没有用，才让主公受取别人的爵位」。之后，曹丕侵略南徐时，利用假城墙欺骗魏军将其击退。\n\x1b"
            "[22x⑽\x1b[0x虽曾和蒋钦、周泰各执己见，但最后和解并共同奋斗。");
    }

    string msg10295(const pk::msg_param &in param)
    {
        return pk::encode("魏国官吏。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x在曹操平定河北时被发掘，历任南安、平阳、安平等地的太守，在各地建立了不少政绩。曹叡时代成为"
                          "凉州刺史，尽力于水田开发、教育、以及西域通行等事务。还曾接受过西方异族的进贡。之后回到中央，"
                          "历任大司农、司隶校尉、光禄大夫等职，受百官们所敬重。晚年虽被任为司空但却推辞。好酒，曾因违反"
                          "禁酒令而招曹操所怒，最后靠鲜于辅求情才免于受罚。");
    }

    string msg10296(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。\n\x1b[23x縯\x1b["
            "0x左将军。在晋国发起讨吴战时，同张悌、诸葛靓迎击。看到晋国的大军便劝张悌投降，当知道张悌有决一死战的觉悟时"
            "便也出阵。战到最后被周旨杀死。\n\x1b[22x⑽\x1b["
            "0x丹阳太守时，率领著名为青巾兵的精锐部队。在晋军来袭时，同张悌、诸葛靓、孙震迎击。在版桥包围张乔并降伏后，"
            "和张翰、周浚交战。三度展开攻势却未能获胜，撤退之际被薛胜、蒋班、张乔攻击而败北。在被俘掳后被王浑斩首。");
    }

    string msg10297(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将，申耽之弟。\n\x1b[23x縯\x1b["
            "0x当曹操在汉中被刘备击败，在刘封、孟达、王平进军上庸时向刘备投降。之后跟随因为不输送援军给关羽而立场险恶的"
            "孟达再次为魏国效命，和徐晃连手击退刘封。因此功绩成为魏国的金城太守。之后孟达倒戈蜀国时通报司马懿，同申耽将"
            "孟达诱出城外。\n\x1b[22x⑽\x1b["
            "0x和孟达赶走刘封，再次为魏国效命后，继承申耽的原职成为魏兴太守。之后因和孟达不和，屡次上奏孟达别有贰心。");
    }

    string msg10298(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏臣・辛毘之女，辛敞之姐。魏国太常・羊耽之妻，羊琇之母。晋国名将羊祜为其外甥。\n\x1b[23x縯\x1b["
            "0x２４９年，司马懿夺得曹爽政权时，受到弟弟辛敞商量应该如何自处。辛宪英看清司马懿的目的是彻底清算曹爽一派，"
            "判断并不会危害自己的弟弟后，就指示返回曹爽手下。结果辛敞被认为是义气凛然，继续留在原职。\n\x1b[22x⑽\x1b["
            "0x聪明且有见识，并看清曹丕、曹爽、钟会将会失败。在其子被任命为钟会的参军时，授予自保之道，最后保住了羊琇的"
            "性命。");
    }

    string msg10299(const pk::msg_param &in param)
    {
        return pk::encode("吴国中常侍（宦官）。\n\x1b[23x縯\x1b["
                          "0x得到孙皓的宠爱，濮阳兴、张布因劝谏这点而令孙皓不悦，便连诛其三族。在晋军逼近时，提出以铁锁"
                          "封锁扬子江的策略。但铁锁被晋国的王浚所破，于是晋军就沿扬子江往下进攻。之后，因吴国阵营的人接"
                          "二连三的投降，便受到上奏吴军之所以衰退原因在于岑昏，于是在孙皓还来不及阻止下便被群臣所杀。\n"
                          "\x1b[22x⑽\x1b[0x巴结孙皓，官升至九卿之位。好兴土木事业，不顾人民劳苦而施加劳役。");
    }

    string msg10300(const pk::msg_param &in param)
    {
        return pk::encode(
            "甄逸之女，为绝世美人。甄家是汉朝名门。原袁熙之妻，后为曹丕之妻，生下曹叡、东乡公主。\n\x1b[23x縯\x1b["
            "0x曹操压制邺时，同袁绍之妻・刘氏受到曹丕的保护。被曹操赞为「适合成为我儿子的新娘」，便成为曹丕之妻并生下曹"
            "叡。之后登上帝位的曹丕因迎娶郭贵妃而失去宠爱。在曹丕生病时，甄氏被郭贵妃的宠臣・张韬告发是诅咒曹丕的凶手，"
            "被命令自杀。后来被追封为文昭皇后。\n\x1b[22x⑽\x1b["
            "0x据说曹植「洛神赋」里登场的水神・宓妃就是甄氏，为曹植爱慕甄氏所吟咏的缘故。");
    }

    string msg10301(const pk::msg_param &in param)
    {
        return pk::encode("魏臣・辛毘之子，辛宪英之弟。为曹爽的参军。\n\x1b[23x縯\x1b["
                          "0x司马懿夺取曹爽政权之时，受鲁芝所邀到曹爽麾下。之后得到其姐辛宪英的建言，通知曹爽司马懿举兵"
                          "的事。在曹爽一派被司马懿处刑后险被蒋济问罪。但被司马懿认为是「有义气之人」而逃过一劫。便为庆"
                          "幸得到其姐的建言而感叹。\n\x1b[22x⑽\x1b[0x成为河内太守。后来为晋国效命，升到卫尉。");
    }

    string msg10302(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将，申仪之兄。\n\x1b[23x縯\x1b["
                          "0x曹操于汉中被刘备击败时，在刘封、孟达、王平进军上庸后投降。之后说服因不派援军给关羽以致自身"
                          "之立场陷于险恶境地之孟达投降魏国，并放逐刘封。因此功绩成为上庸太守。当孟达与诸葛亮暗中协议投"
                          "诚于蜀后，通报司马懿要求救援，并同申仪将孟达诱出城外杀害。\n\x1b[22x⑽\x1b["
                          "0x上庸之豪门贵族。和张鲁连手，后来服侍曹操。在蜀国投降后，以上庸太守的身份成为征北将军。其弟"
                          "申仪与孟达于一同放逐刘封后投降魏国，移居南阳。");
    }

    string msg10303(const pk::msg_param &in param)
    {
        return pk::encode("袁绍的幕僚。\n\x1b[23x縯\x1b["
                          "0x在袁绍决定和曹操开战后，同逢纪出征黎阳。但却如荀彧所评论的「刚愎自用」，和同僚许攸等人对立"
                          "，并在官渡之战中败北。袁绍死后，同逢纪共迎袁尚为继承人，和袁谭、郭图对立。之后在曹操北上时，"
                          "同陈琳死守奋战，并将倒戈曹操的辛毘一族杀尽。但因外甥审荣将城门打开而被徐晃所捕，朝向袁尚所在"
                          "的北方受斩而死。\n\x1b[22x⑽\x1b[0x原本虽和逢纪交恶，在和解之后变得很亲近。");
    }

    string msg10304(const pk::msg_param &in param)
    {
        return pk::encode("袁绍的幕僚・辛评之弟。后来成为魏臣。辛宪英、辛敞之父。\n\x1b[23x縯\x1b["
                          "0x在袁绍死后，袁尚和袁谭对立时，以袁谭的使者向曹操请求援军。由于邺攻略战中家族皆被审配所杀的"
                          "关系，在曹操杀掉审配后服侍曹操。曹操死后，同华歆、王朗等人逼献帝让位给曹丕。五丈原之战中，察"
                          "觉到司马懿的想法，于是勒令禁止诸将出兵，得到司马懿的感谢。\n\x1b[22x⑽\x1b["
                          "0x被审配所杀的是其兄辛评的家族。在五丈原之战以大将军军师的身份参战，即使司马懿希望和诸葛亮决"
                          "战依然不允许，司马懿也遵从辛毘的指示。");
    }

    string msg10305(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁绍的幕僚，辛毘之兄。\n\x1b[23x縯\x1b["
            "0x韩馥的参谋。在袁绍夺取韩馥手中的冀州后服侍袁绍。当袁绍决定推举么子袁尚为继承人时，同郭图共推长子袁谭，并"
            "袁谭在青州整备军队。袁绍死后，同郭图共推举袁谭，和袁尚对立。当受到曹操攻击时，以袁谭的使者身份提出投降的要"
            "求但却遭到拒绝，之后被袁谭怀疑为内奸悲愤而死。\n\x1b[22x⑽\x1b["
            "0x在袁谭和袁尚决裂后曾被袁尚逮捕。曹操军包围邺时，为了警示追随曹操军的辛毘，于是其家族皆被审配赶尽杀绝。");
    }

    string msg10306(const pk::msg_param &in param)
    {
        return pk::encode("蜀国的幕僚。\n\x1b[23x縯\x1b["
                          "0x服侍刘璋。在刘备的使者・简雍劝告刘璋投降时斥责他无礼的态度。在刘璋投降后为刘备效命，并同诸"
                          "葛亮等人为刘备即帝位而努力。当刘备打算为关羽复仇出阵时，抱着被斩首的决心向刘备劝谏，而被打下"
                          "大牢。在刘禅时代，和吴国使者・张温应对，回答出张温所提出的难题，反将张温辩的无话可说。\n\x1b"
                          "[22x⑽\x1b[0x在刘备平定益州后被广汉太守・夏侯篡招揽，开始当官。最后升为大司农。");
    }

    string msg10307(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将，幼名阿苏。吕布的武将・秦宜禄之子。母亲杜氏为曹操的侧室。其母杜氏也曾为关羽所望成为"
                          "自己之妻。\n\x1b[23x縯\x1b["
                          "0x以前将军的身份参加五丈原之战。假装向蜀军投降和郑文合作进行夜袭。但却被诸葛亮看穿策略而被杀"
                          "。\n\x1b[22x⑽\x1b["
                          "0x受到曹操的宠爱，年轻时曾游走各个诸侯之间，但是却没有被曹操或曹丕责备过。在曹叡时代成为骁骑"
                          "将军，前往并州镇压反叛的鲜卑的步度根。并没有和诸葛亮的蜀军在五丈原战斗的记载。");
    }

    string msg10308(const pk::msg_param &in param)
    {
        return pk::encode("袁绍的武将。\n\x1b[23x縯\x1b["
                          "0x参加官渡之战。在淳于琼的指挥下和韩莒子、吕威璜、赵叡等人一起防守乌巢的兵粮基地。在和赵叡调"
                          "达兵粮后马上得知兵粮库遭到曹操军的夜袭。在延烧的火势中败给了曹操军，战死。\n\x1b[22x⑽\x1b["
                          "0x只有在乌巢败北并且被斩首的记载。");
    }

    string msg10309(const pk::msg_param &in param)
    {
        return pk::encode("河内太守・张杨的武将。原本是黑山山贼。\n\x1b[23x縯\x1b["
                          "0x为救援被曹操军包围在下邳的吕布而出阵的张杨被部下杨丑杀死后，杀了杨丑。之后进入犬城，被曹操"
                          "军的史涣追讨。\n\x1b[22x⑽\x1b["
                          "0x１９１年，和同是黑山贼的于毒、白绕等人攻陷魏郡，但在翌年败给了曹操撤退。在１９９年杀掉杨丑"
                          "后，率领原张杨军联合袁绍驻扎在射犬。虽被巫女劝道「字中有兔，待在以犬为名的土地是为不吉」，但"
                          "并未接受。之后于犬城和史涣、曹仁、于禁、徐晃等人交战，败战而死。");
    }

    string msg10310(const pk::msg_param &in param)
    {
        return pk::encode("董卓的武将・张济之妻，张绣的叔母。\n\x1b[23x縯\x1b["
                          "0x其夫张济在进攻南阳时死去，之后便投靠外甥・张绣。１９７年，张绣向曹操投降时，进驻南阳的曹操"
                          "对邹氏一见钟情。之后，曹操就经常进出逗留邹氏所居之处，盛怒的张绣便因此攻击曹操。为了保护曹操"
                          "的典韦和曹昂便在此丧命。\n\x1b[22x⑽\x1b["
                          "0x在张绣投降时成为曹操的侧室。当曹操听到张绣因此事感到不快时，就秘密策划杀掉张绣的计划。但计"
                          "划却在事前败露，被张绣突袭的曹操遭到惨败。");
    }

    string msg10311(const pk::msg_param &in param)
    {
        return pk::encode("东汉武将。\n\x1b[23x縯\x1b["
                          "0x在黄巾之乱时，向幽州太守・刘焉提议募集义勇军讨伐黄巾党被采用。之后，率领募集而来的刘备、关"
                          "羽、张飞等人击破青州的黄巾党。当刘备等人前往援护卢植时，采取别的行动。\n\x1b[22x⑽\x1b["
                          "0x在黄巾之乱时，只有带领刘备等人参加黄巾党讨伐战的记录。在正史中，刘焉并未赴任幽州，也没有邹"
                          "靖为刘焉效命的记载。");
    }

    string msg10312(const pk::msg_param &in param)
    {
        return pk::encode("公孙瓒的武将。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x被公孙瓒任命为渔阳的太守。和刘虞原本的部下鲜于辅等人所推举的阎柔对立。败给了阎柔所率领的乌"
                          "丸和鲜卑的联合军，被斩首。");
    }

    string msg10313(const pk::msg_param &in param)
    {
        return pk::encode("韩遂的武将。\n\x1b[23x縯\x1b["
                          "0x呼应马超和韩遂为曹操所杀的马腾复仇战，攻陷长安。在渭水之战，夜袭渭水北岸的曹操阵营之计被识"
                          "破，遭到夏侯渊砍杀。\n\x1b[22x⑽\x1b["
                          "0x东汉末期，以长安以西（关中）一带为势力范围的军阀之一。２１１年，看出曹操西征的动向，和马超"
                          "与韩遂共同举兵。却因中了贾诩的离间计和马超与韩遂对立。此间隙为曹操军所攻，同李堪战败身亡。");
    }

    string msg10314(const pk::msg_param &in param)
    {
        return pk::encode(
            "韩遂的武将。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
            "0x韩遂败给曹操被夏侯渊追击时，投靠羌族暂时避过一难，在夏侯渊撤退之后曾献上挽回势力的策略。夏侯渊撤兵后，留"
            "下曾是韩遂部下的阎行防守时，便同韩遂率领羌军进攻。由于作战当中韩遂死亡，于是向曹操军投降。黄初年间，当陇右"
            "的异族伊健妓妾和治元多等人叛乱时，和凉州刺史・张既共任镇压一务，之后却病死。");
    }

    string msg10315(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x建平太守。蜀国灭亡不久后的２６４年，和陆抗、步协、留平等人率领军队进攻原蜀国领地，在巴东包"
                          "围罗宪。由于魏国的胡烈率领两万兵力前来救援，因而撤退。");
    }

    string msg10316(const pk::msg_param &in param)
    {
        return pk::encode("魏国、晋国武将。\n\x1b[23x縯\x1b["
                          "0x诸葛诞叛乱时，参加司马昭指挥的反叛镇压军。听从钟会的计策，以伏兵大破前来援救诸葛诞的吴国军"
                          "队。司马炎成为晋王后，被认命为骠骑将军。\n\x1b[22x⑽\x1b["
                          "0x和同是农民出身的邓艾都是郭玄信的马夫，两个人皆被评为是可任大臣出人头地的人才。当时和管辂相"
                          "遇，曾请教有关于阴阳术的说明。在长安卖铁时被司马懿发掘，历任青州刺史和镇东将军。");
    }

    string msg10317(const pk::msg_param &in param)
    {
        return pk::encode("吴国官吏・薛综之子，薛珝之弟。\n\x1b[23x縯\x1b["
                          "0x光禄勋。当晋国大军逼近建业，建议吴帝孙皓仿效蜀国的刘禅向晋军投降。\n\x1b[22x⑽\x1b["
                          "0x在孙休时代当上散骑中常侍，一时曾因病辞职。在孙皓时代再次被任用，同韦昭、华核等人共编撰「吴"
                          "书」。陆凯临终之前送给孙皓的书信中写着，薛莹和楼玄、贺邵、张悌、滕修、陆抗等人同是担任吴国基"
                          "干的大臣。在吴国向晋国投降时起草投降书。为晋国效命，升至散骑常侍。");
    }

    string msg10318(const pk::msg_param &in param)
    {
        return pk::encode("吴国官吏・薛综之子，薛莹之兄。\n\x1b[23x縯\x1b["
                          "0x蜀国遣使来贺诛杀在吴国执政权牛耳的孙綝后，为了答礼前往蜀国。返回后，向吴帝・孙休报告蜀国因"
                          "宦官的黄皓掌权，无人劝谏而导致国家弊病丛生。\n\x1b[22x⑽\x1b["
                          "0x当上守大匠（建设大臣的代理），被吴帝・孙皓命令营建清庙（祭祀孙皓之父孙和的庙）的正殿和内殿"
                          "。２６９年，同虞汜、陶璜等人从合浦攻入交趾，在回程途中时病死。");
    }

    string msg10319(const pk::msg_param &in param)
    {
        return pk::encode("吴国官吏，薛珝、薛莹之父。\n\x1b[23x縯\x1b["
                          "0x为继承孙策之位的孙权所招揽。赤壁之战前，诸葛亮为了刘备和孙权的结盟一事前来吴国时，同张昭等"
                          "人挑起论战却输给了诸葛亮。\n\x1b[22x⑽\x1b["
                          "0x年轻时逃难到交州，向刘熙学习。在交州太守・士燮受到孙权支配后，服侍孙权成为合浦和交趾太守，"
                          "同交州刺史・吕岱共远征至九真郡。孙权即位后，历任尚书仆射、太子少傅（皇太子的辅导官）。着有汇"
                          "整自己诗赋的「私载」和「五宗图述」。");
    }

    string msg10320(const pk::msg_param &in param)
    {
        return pk::encode("吴国重镇・全琮之孙。演义中虽是全端之子，但正史中是全绪之子。全仪之兄。全怿的外甥。别名全辉。"
                          "\n\x1b[23x縯\x1b["
                          "0x２５７年，诸葛诞在魏国掀起叛乱时，奉孙綝的命令前去助阵诸葛诞。被魏国大军包围，向司马昭投降"
                          "后，也劝告寿春城内的父亲全端、叔父全怿一起投降。在出征时，受到孙綝「要是输给魏军，你们父子就"
                          "没命了」的威胁所言。\n\x1b[22x⑽\x1b["
                          "0x因为家族内部掀起纷争，和其弟全仪偕同母亲亡命到魏国。之后，遵从钟会的计策，转告全端和全怿家"
                          "人在吴国遭到迫害，使其投降。");
    }

    string msg10321(const pk::msg_param &in param)
    {
        return pk::encode("吴国重镇・全琮之子。全端之弟。全祎的叔父。\n\x1b[23x縯\x1b["
                          "0x２５７年，魏国诸葛诞在寿春反叛时，奉孙綝之命前往救援，同其兄全端进入寿春城。但却被先向司马"
                          "昭投降的全祎所劝，而向魏国投降。\n\x1b[22x⑽\x1b["
                          "0x收到外甥全祎所送来的，如果在寿春没有战果，全家一族将被吴国所灭杀的书信，便同其兄全端投降。"
                          "其实此为钟会的策略，而全祎等人实因一族内部纷争才亡命天涯。降于魏国后成为平东将军。");
    }

    string msg10322(const pk::msg_param &in param)
    {
        return pk::encode("吴国黄门侍郎。全尚之子。母亲是孙綝的堂姐。\n\x1b[23x縯\x1b["
                          "0x２５８年，收到吴帝・孙亮传来的讨伐实行暴政的孙綝的密令。但由于父亲全尚将计划泄漏给妻子（全"
                          "纪之母），进而让孙綝知道，以致于全家满门抄斩。也因此事件，孙亮被废帝位。\n\x1b[22x⑽\x1b["
                          "0x在孙亮和全纪商谈时，曾劝告全纪，其母为孙綝一族的人，所以要多加注意。但不仅如此，最后，对父"
                          "亲全尚将此告诉母亲一事感到羞耻，在孙亮被孙綝废位的同时自杀。");
    }

    string msg10323(const pk::msg_param &in param)
    {
        return pk::encode("公孙瓒的武将。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
                          "0x被公孙瓒任命为兖州刺史。当和袁绍对立的袁术向公孙瓒请求援军时，奉公孙瓒之命同刘备、陶谦出兵"
                          "进驻平原。虽然给予袁绍不少压力，最后仍被协助袁绍的曹操所击破。");
    }

    string msg10324(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国重臣。全纪之父。其妻为孙峻之姐，孙綝的堂姐。其女为第二代皇帝・孙亮之后。\n\x1b[23x縯\x1b["
            "0x将其子全纪受吴帝・孙亮之命将讨伐施行暴政的孙綝一事告诉了妻子。但由于妻子向孙綝密告，使得事迹败露。和同为"
            "受命讨伐孙綝的刘丞一起被满门抄斩。孙亮也因此事被废帝位。\n\x1b[22x⑽\x1b["
            "0x太常。讨伐孙綝的计划被发觉后，同家人被流放到零陵，并遭到处刑。");
    }

    string msg10325(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。其妻为孙鲁班。全绪、全奇、全端、全怿之父。\n\x1b[23x縯\x1b["
                          "0x２２８年，和陆逊、朱桓击败受周鲂计诱到石亭的曹休。蜀国诸葛亮死后，为了牵制魏国，驻扎吴蜀国"
                          "境上的巴丘。\n\x1b[22x⑽\x1b["
                          "0x在吕蒙讨伐关羽的同时，上奏讨伐关羽的策略，得到孙权的认可。２２９年被任命为卫将军、徐州牧。"
                          "同年，因迎娶孙权之女・孙鲁班为妻，让整个家族达官荣显。在孙和与孙霸争夺继承之位时支持孙霸。在"
                          "其子全奇遭孙和派顾谭的蔑视，就将顾谭流放到交州。");
    }

    string msg10326(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国重镇・全琮之子。全怿之兄。演义中虽是全祎之父，但正史中全祎是其兄・全绪之子。\n\x1b[23x縯\x1b["
            "0x孙权死后不久，当胡遵奉魏国司马师之命进攻东兴之时，同留略成功守住。２５７年，魏国诸葛诞在寿春反叛时，奉孙"
            "綝之命进入寿春。但却被先行投降的全祎所劝降而从之。留在吴国的家族皆被孙綝所杀。\n\x1b[22x⑽\x1b["
            "0x因族内纷争而降于魏国的全祎告知，在吴国的全族人将会遭到诛灭一事之后投降。但实际上为钟会所计策。");
    }

    string msg10327(const pk::msg_param &in param)
    {
        return pk::encode("演义中虽为曹丕之子，但正史中是曹操之子，母亲是环氏。其妻是张鲁之女。其子曹奂（曹璜）为魏国最"
                          "后一位皇帝。燕王。\n\x1b[23x縯\x1b["
                          "0x受到卧病在床的曹叡所托，辅佐成为大将军，并将继承帝位的曹芳，但却断然拒绝。\n\x1b[22x⑽\x1b["
                          "0x年轻时曾和曹叡共同起居生活缘故，所以备受宠爱。在曹叡即位后也受到了特别的待遇。曹叡临终之前"
                          "受托担任曹芳的辅佐者，但诏令却遭政敌刘放和孙资改写，同曹肇、夏侯献、秦朗一起被罢免。");
    }

    string msg10328(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操之孙，曹丕和甄氏之子。魏国的第二代皇帝・明帝。\n\x1b[23x縯\x1b["
            "0x因生母甄氏被曹丕命其自杀，于是由郭皇后所扶养，受封为平原王。曹丕死后即帝位。蜀国诸葛亮开始北伐时，派遣夏"
            "侯楙、曹真、司马懿迎击，成功阻止攻击。在诸葛亮进军五丈原时，亲自前往对吴战线，阻止陆逊的侵略。诸葛亮死后无"
            "视重臣们的劝谏拼命营造宫殿。重用司马懿，在公孙渊叛乱时任命讨伐一职，且病在危笃之际曾托付辅佐次帝・曹芳。\n"
            "\x1b[22x⑽\x1b[0x受曹操疼爱，被曹操认同为继承自己的帝业者。");
    }

    string msg10329(const pk::msg_param &in param)
    {
        return pk::encode("魏国燕王・曹宇之子。演义中是曹丕之孙，但正史中却是曹操之孙。常道乡公。魏国的第五代皇帝・元帝"
                          "。原名为曹璜。\n\x1b[23x縯\x1b["
                          "0x２６０年，当第四代皇帝・曹髦被杀时，被司马昭迎上帝位，并改名为曹奂。２６５年，受司马昭之子"
                          "・司马炎所迫让位。虽曾受动之以情而不接受，最后在贾充、裴秀的劝说之下决定禅让。魏国就如此灭亡"
                          "，而曹奂自己则成为陈留王。\n\x1b[22x⑽\x1b[0x禅让后，移住邺城。");
    }

    string msg10330(const pk::msg_param &in param)
    {
        return pk::encode("魏国重臣・曹真之子。曹爽之弟，曹训、曹彦之兄。\n\x1b[23x縯\x1b["
                          "0x在曹方时代，其兄曹爽为大将军掌握政权时，任中领军统率近卫部队。曾对经常出外围猎的曹爽，说明"
                          "无人留守时情势变化所发生的危险性，但曹爽却不听劝。２４９年，在曹爽出外打猎时，被司马懿夺取政"
                          "权。虽劝其兄投降，但最后一连三族皆被司马懿所监禁，并遭处刑。\n\x1b[22x⑽\x1b["
                          "0x在司马懿夺取政权后，虽受桓范建议拥立曹芳反讨司马懿，但仍迟迟无法下决心和曹爽一起举兵。");
    }

    string msg10331(const pk::msg_param &in param)
    {
        return pk::encode("曹操的外甥。\n\x1b[23x縯\x1b["
                          "0x在铜雀台落成式中展现高超的弓技，而濡须口之战时射中凌统的马。曹操死后，同曹洪潜入宫中逼迫献"
                          "帝让位给曹丕。之后负责指挥对吴战线，在曹丕临终时受托辅佐曹叡。２２８年，不疑吴国周鲂的诈降，"
                          "不顾贾逵等人的制止出征石亭。结果惨败给陆逊，不久之后病死。\n\x1b[22x⑽\x1b["
                          "0x在曹操举兵攻打董卓时从军。受到曹操疼爱，同曹丕一样的方式养育长大。在与刘备的汉中争夺战中，"
                          "和张既共任曹洪的辅佐。");
    }

    string msg10332(const pk::msg_param &in param)
    {
        return pk::encode("魏国重臣・曹真之子。曹爽、曹羲之弟，曹彦之兄。\n\x1b[23x縯\x1b["
                          "0x曹芳时代，其兄曹爽为大将军掌握政权后，任武卫将军统率近卫部队。２４９年，跟随曹芳，同曹爽等"
                          "人前去围猎之际，被司马懿夺走政权。虽受桓范建议拥立曹芳并讨伐司马懿，却无法实行，叹到「曹真曾"
                          "对自己的智谋自傲，怎么兄弟个个都像头猪猡呢？」。结果曹爽一派被司马懿所抓，全部都被杀光。\n"
                          "\x1b[22x⑽\x1b[0x在掌握政权后，虽受到曹羲劝谏其过于放荡，但其实是暗警曹爽。");
    }

    string msg10333(const pk::msg_param &in param)
    {
        return pk::encode("吕布的武将。\n\x1b[23x縯\x1b["
                          "0x参加与曹操争夺兖州之战，在定陶山败北后进入徐州。同魏续购买军马的途中受到张飞的袭击，之后跟"
                          "随盛怒的吕布将刘备军赶出徐州。被曹操和刘备包围在下邳，当同僚的侯成受到吕布棒刑后，便同侯成、"
                          "魏续共逮吕布降于曹操军。之后，白马之战时和袁绍军交战中挑战颜良，三招就被砍死。\n\x1b["
                          "22x⑽\x1b[0x和侯成、魏续等人合作逮捕陈宫。并未有之后成为曹操部下的记载。");
    }

    string msg10334(const pk::msg_param &in param)
    {
        return pk::encode("孙权的武将。操使方天画戟。\n\x1b[23x縯\x1b["
                          "0x赤壁之战后，孙权进攻合淝时，迎击向孙权挑衅的乐进，却被李典的箭所射穿战死。\n\x1b[22x⑽\x1b["
                          "0x服侍孙权参加江东侵略战。在孙策和太史慈交战时，同韩当、黄盖共担孙策的护卫。演义中是战死于赤"
                          "壁之后的合淝之战，但正史中却未有死于合淝之战的记载。２２２年参加夷陵之战，在陆逊的指挥下和朱"
                          "然、潘璋、韩当、徐盛、鲜于丹、孙桓等人共同击败蜀军。");
    }

    string msg10335(const pk::msg_param &in param)
    {
        return pk::encode("曹操之长子。因生母刘氏早逝，由丁氏抚养成人。\n\x1b[23x縯\x1b["
                          "0x在宛的张绣有进攻许昌之举时，随曹操前往共伐并降伏了张绣。但在驻留宛城时受到张绣的夜袭，将自"
                          "己的坐骑让给失去自己马匹的曹操，而战死在乱战之中。\n\x1b[22x⑽\x1b["
                          "0x曹昂战死之后，丁氏责难曹操「杀死了我的儿子，竟还能这么心平气和」，便下堂求去并回乡。");
    }

    string msg10336(const pk::msg_param &in param)
    {
        return pk::encode("曹操的堂弟。\n\x1b[23x縯\x1b["
                          "0x曹操在陈留举兵时从军，并参加董卓讨伐战。当曹操在荥阳惨败给徐荣时，舍命救出曹操。之后也跟随"
                          "曹操转战各地，杀死黄巾残党何曼和袁谭。渭水之战中被马超夺去潼关，而险遭曹操斩首，但是当曹操被"
                          "马超追杀时挺身相救，反而受到曹操的感谢。此后就驻扎汉中，多次和刘备军展开激战。\n\x1b["
                          "22x⑽\x1b[0x因为拒绝借钱给曹丕而两人不合，在曹丕即位后被免职。曹叡时代复职成为骠骑将军。");
    }

    string msg10337(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操的武将，曹仁之弟。\n\x1b[23x縯\x1b["
            "0x赤壁之战后，同曹仁共防南郡。虽曾数次击退周瑜的攻势，却被周瑜的假丧礼所骗，受诱而出时遭到攻击。此时，南郡"
            "就被刘备军的赵云给夺走。\n\x1b[22x⑽\x1b["
            "0x率领名为「虎豹骑」的精锐骑兵，在南皮包围战时杀死袁谭，白狼山之战时逮捕了乌丸的蹋顿。在长阪之战时追赶刘备"
            "军，并接收了物资跟残兵。赤壁之战后随曹操返回谯，不久后死去。好学，并敬爱学者。");
    }

    string msg10338(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操的三子。母亲是卞氏。曹丕之弟，曹植、曹熊之兄。武艺优秀可赤手空拳打倒猛兽。因胡须是黄色，故被曹操称为「"
            "黄须儿」。任城王。\n\x1b[23x縯\x1b["
            "0x平定在代郡反叛的乌丸后，参加和刘备军的汉中攻防战。虽杀死了刘备军的吴兰，而战况毫无改变，结果曹操军便从汉"
            "中撤退。曹操死后虽率大军前往京城，但被贾逵所说服，交还兵权之后回到领地。\n\x1b[22x⑽\x1b["
            "0x虽被曹操强迫念书，但自己却是希望如西汉名将的卫青和霍去病一般，以武将功绩扬名立万。");
    }

    string msg10339(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操的四子。母亲是卞氏。曹丕、曹彰之弟，曹熊之兄。是代表建安文学的诗人。临淄侯。陈王。\n\x1b[23x縯\x1b["
            "0x才能受到曹操所喜爱，同曹丕争夺继承者之位。虽得杨修的助言讨曹操欢心，在被发现是杨修所出的主意后，便被曹操"
            "疏远，让出了继承者一位。曹操死后，因未出席葬礼而险遭曹丕所杀，在卞氏的劝解下即兴做出「七步诗」，免于一死。"
            "之后虽经过改朝换代，依然怀才不遇。\n\x1b[22x⑽\x1b["
            "0x留有「赠白马王彪」「野田黄雀行」「洛神赋」等遗作。据说「洛神赋」是曹植对甄氏的思念所吟咏之作。");
    }

    string msg10340(const pk::msg_param &in param)
    {
        return pk::encode("曹操之族子。曹邵（原名秦伯南）之子。\n\x1b[23x縯\x1b["
                          "0x曹丕讨伐吴国时，同夏侯尚进攻南郡。曹丕临终之际，和陈群、司马懿受托于后事。蜀国诸葛亮开始北"
                          "伐，夏侯楙迎击失败后，成为大都督担任防卫。虽抗阻了蜀军侵略长安，但才能不及诸葛亮和司马懿，导"
                          "致心劳而病，最后因看了诸葛亮的书信气愤填腔而死。\n\x1b[22x⑽\x1b["
                          "0x因曹邵代曹操而死的缘故，曹真就被曹操所领养，和曹丕如兄弟般地被扶养成长。在与蜀国交战后病死"
                          "，对于诸葛亮的书信并无相关的记载。");
    }

    string msg10341(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操的堂弟。\n\x1b[23x縯\x1b["
            "0x追随在陈留举兵的曹操，之后以曹操军的主力身份转战各地。同李典攻打新野的刘备军时摆出「八门金锁阵」应战，但"
            "败给徐庶，反而被夺走樊城。赤壁之战后，担任南郡的守备。之后虽使进攻而来的周瑜负伤而退，但仍因诸葛亮的计谋使"
            "城被夺而撤退。之后，关羽进攻襄阳时，同满宠死守樊城抗战。徐晃前来救援，直到关羽撤退之前成功守住樊城。\n\x1b"
            "[22x⑽\x1b[0x因用法的手腕获得曹丕的信赖，升到大司马。");
    }

    string msg10342(const pk::msg_param &in param)
    {
        return pk::encode(
            "吕布的武将。\n\x1b[23x縯\x1b["
            "0x参加和曹操军争夺兖州之战，因调集兵粮中吕布败北，而和吕布逃往徐州。在曹操军进攻徐州时迎击，虽射中夏侯惇的"
            "左眼，却被继续奋战的夏侯惇所杀。\n\x1b[22x⑽\x1b["
            "0x服侍吕布的郝萌的部下。在郝萌串通袁术背叛吕布时，与郝萌交战，虽然负伤依然砍断郝萌的一只手臂。当郝萌被高顺"
            "杀死后，郝萌的部队便交任给曹性统率。夏侯惇在和吕布军交战时的确失去了左眼，但是并未有曹性所射中的记载。");
    }

    string msg10343(const pk::msg_param &in param)
    {
        return pk::encode("宦官・曹腾之孙，曹嵩之子。魏国的武王。幼名为阿瞒。\n\x1b[23x縯\x1b["
                          "0x被许劭评为「治世之能臣，乱世之奸雄」。在讨伐黄巾党时十分活跃，当董卓掌握实权时，呼吁各地诸"
                          "侯举兵响应打倒董卓。之后，平定兖州并增青州兵，将献帝迎至许昌而掌握政权。击败吕布、袁术等人，"
                          "在官渡之战时击破袁绍并支配河北。接着虽攻下刘琮逼近江东，却在赤壁之战败给了孙权和刘备的联军，"
                          "失去了统一全土的机会。之后致力于平定关中以西之地。２１３年为魏公，２１６年为魏王。\n\x1b["
                          "22x⑽\x1b[0x政战两方都非常优秀，并且是精通诗歌文学的万能英雄。");
    }

    string msg10344(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国重镇・曹真之子。曹羲、曹训、曹彦之兄。\n\x1b[23x縯\x1b["
            "0x受到曹叡所托，同司马懿共辅次帝・曹芳。曹叡死后，接受心腹何晏的进言，从司马懿手中夺取实权占为私有。但却被"
            "司马懿假扮老衰所骗，安心且频繁地举办围猎活动。２４９年，同曹方外出打猎之际，被司马懿夺去兵权。虽被其智囊桓"
            "范建议拥立曹芳讨伐司马懿，却没有魄力执行。于是被感叹而到道「简直是个猪猡」。结果曹爽一派被捕，一连三族皆被"
            "处刑。\n\x1b[22x⑽\x1b[0x２４４年，和夏侯玄进攻蜀国，未得任何战果而退。");
    }

    string msg10345(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操之子，母亲为环氏。曹据、曹宇之兄。\n\x1b[23x縯\x1b[0x没有记载。\n\x1b[22x⑽\x1b["
            "0x年少时便相当聪明且理解力甚强。２０２年，在孙权献象时，群臣中唯独他一个人想出测量大象体重的方法，令曹操相"
            "当高兴（让象搭上小船，然后在吃水线之处做上记号，将大象卸下船后再慢慢堆放石头直到船下沉到记号之处，然后测量"
            "石头的总重量）。判断力、仁爱的情操虽受到曹操的喜爱，而内定为继承人，却在１３岁时病逝。让曹操后悔将名医华佗"
            "处刑一事。曹丕曾脱口而出「如果仓舒还活着，亦无法成为继承者了」。");
    }

    string msg10346(const pk::msg_param &in param)
    {
        return pk::encode("吕布的武将。后来服侍曹操。\n\x1b[23x縯\x1b["
                          "0x为了争夺兖州和曹操军交战，因调度兵粮时吕布败给曹操的缘故，和吕布逃往徐州。袁术进攻徐州时，"
                          "同张辽击败雷薄。在曹操军侵略徐州时，和尹礼、吴敦、孙观等人共率泰山的山贼迎击。吕布战败身亡后"
                          "归顺曹操。在赤壁之战中同徐庶共制西凉的马腾、韩遂。\n\x1b[22x⑽\x1b["
                          "0x在黄巾之乱中，跟随陶谦镇压叛乱。归顺曹操之后统括青州、徐州的军事，并且牵制袁绍和孙权。曹丕"
                          "时代击败吴国的吕范，升至执金吾。");
    }

    string msg10347(const pk::msg_param &in param)
    {
        return pk::encode("曹操的次子。母亲为卞氏，是曹彰、曹植、曹熊的亲兄长。和甄氏所生下的孩子为曹叡。魏国的初代皇帝"
                          "・文帝。\n\x1b[23x縯\x1b["
                          "0x攻下袁家居城的邺之后迎娶袁熙之妻・甄氏。和曹植竞争继承者之位，因重视长幼有序的贾诩等人的意"
                          "见就任皇太子。曹操死后成为魏王，在接受献帝的禅让后成为魏国的初代皇帝。之后，虽屡次进攻蜀国及"
                          "吴国却毫无战果。在位七年，拜托曹真、陈群、司马懿辅佐次帝・曹叡后就病逝。\n\x1b[22x⑽\x1b["
                          "0x曹丕执政时制定九品中正，奠定后来贵族制度的基础。同曹操、曹植并称为建安文学的代表人物。");
    }

    string msg10348(const pk::msg_param &in param)
    {
        return pk::encode("陶谦的武将。\n\x1b[23x縯\x1b["
                          "0x曹操攻击陶谦时，出迎曹操军先锋的夏侯惇。在陶谦死后服侍刘备。此外，其女成为吕布之妻。在刘备"
                          "进攻袁绍时，同张飞奉命共备下邳，却因拒绝张飞强迫劝酒，而遭到了鞭打之刑。当晚便迎接吕布企图杀"
                          "死张飞，却反而被张飞所杀。\n\x1b[22x⑽\x1b[0x并未有和吕布之间婚姻关系的记载。");
    }

    string msg10349(const pk::msg_param &in param)
    {
        return pk::encode("魏国明帝・曹叡的养子。虽然传说是任城王・曹楷之子，但身世依然是个谜。齐王。魏国第三代皇帝。张"
                          "皇后是张缉之女。\n\x1b[23x縯\x1b["
                          "0x曹叡死后以仅８岁之龄即位。最初虽由曹爽掌握政权，２４９年司马懿打倒曹爽后，政权遂由司马一族"
                          "所掌握。２５４年，因憎恨蔑视自己的司马师，于是给予夏侯玄、李丰、张缉等人打倒司马一族的密令，"
                          "不料却事迹败露而被降格为齐王，夏侯玄等人和张缉之女的张皇后则被杀。\n\x1b[22x⑽\x1b["
                          "0x退位后离开都城之际，受到司马孚等数十位群臣流泪送别。");
    }

    string msg10350(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏文帝・曹丕之孙，曹霖之子。高贵乡公，第四代皇帝。\n\x1b[23x縯\x1b["
            "0x第三代皇帝・曹芳被司马师所废之后，以新帝的身份即位。司马师死后任命司马昭为大将军。当诸葛诞举兵企图打倒司"
            "马家时，被司马昭强迫亲征。２６０年，和王经、王沈、王业等人图谋共讨司马昭，却因王沈和王业向司马昭密告而事情"
            "败露。虽然亲自率领亲卫队讨伐司马昭，但被司马昭的心腹贾充等人包围，被成济所杀。\n\x1b[22x⑽\x1b["
            "0x年轻时好学，以英才闻名。受到钟会评为才能足以和曹植、而武艺足以和曹操匹敌。");
    }

    string msg10351(const pk::msg_param &in param)
    {
        return pk::encode("曹操的五子。母亲为卞氏。是曹丕、曹彰、曹植之弟。\n\x1b[23x縯\x1b["
                          "0x天生体弱多病，曹操死后亦未能参加丧礼而关在领地里。当曹丕派遣使者前来责问时，因怕被兴师问罪"
                          "而自杀。\n\x1b[22x⑽\x1b[0x只有早死的记载，并有未被曹丕责问而自杀的记录。");
    }

    string msg10352(const pk::msg_param &in param)
    {
        return pk::encode("袁绍的幕僚・沮授之子。\n\x1b[23x縯\x1b["
                          "0x袁绍死后服侍袁尚。在袁谭向曹操投降不久后，于邯郸迎击攻入冀州的曹操军。和张辽交战不过三招便"
                          "被追讨，在逃走时遭到射杀。\n\x1b[22x⑽\x1b[0x虽曾防守邯郸，但只有被曹操军攻陷的记载。");
    }

    string msg10353(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁绍的幕僚。原本仕于韩馥。\n\x1b[23x縯\x1b["
            "0x受到进入邺的袁绍任命为行政官。在被袁绍询问是否和曹操开战时，主张时候尚早。即使出征黎阳时依然没有积极的行"
            "动。官渡之战前，田丰仍忠告说时机还早而入囚后，将家产分散家族成员而出阵。虽时而献策，但不被听从而被打下大牢"
            "，使得袁绍军败退。之后虽被曹操军逮捕但拒绝投降，在企图逃走时被杀。曹操也后悔杀了忠义之士，于是将其厚葬。\n"
            "\x1b[22x⑽\x1b[0x曾经向袁绍进言拥戴献帝，但却被拒绝。");
    }

    string msg10354(const pk::msg_param &in param)
    {
        return pk::encode("刘表的部下・黄祖的武将。江夏都督。\n\x1b[23x縯\x1b["
                          "0x向黄祖进言提拔同僚甘宁时，因甘宁是江贼出身而遭到反对。在甘宁见黄祖如此而决定投效孙权之际，"
                          "便助其脱离。之后，成为孙权军一员的甘宁在杀了黄祖时逮捕了苏飞。虽险被孙权斩首，但在甘宁的求情"
                          "下而得救。\n\x1b[22x⑽\x1b[0x在孙权击败黄祖时准备了两副棺材，原打算将黄祖和苏飞两人放进去。");
    }

    string msg10355(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙坚的武将。操使二刀流的能手。\n\x1b[23x縯\x1b["
            "0x追随孙坚，参加董卓讨伐战。在汜水关一战受到董卓军的华雄夜袭时，戴上孙坚的头巾成为替身，而被华雄所杀。\n"
            "\x1b[22x⑽\x1b[0x将孙坚的头巾绑在柱子上，自己则是躲在草丛里逃过一劫。并未有被华雄所杀的记载。");
    }

    string msg10356(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁尚的武将。\n\x1b[23x縯\x1b[0x在袁尚前往救援遭曹操攻击的袁谭时，同审配共守邺城。\n\x1b[22x⑽\x1b["
            "0x在曹操军开始攻邺时，企图私下串通曹操。但被审配发觉而形成街道战，最后逃出城外向曹操军投降。");
    }

    string msg10357(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。孙韶之子，孙楷之弟。\n\x1b[23x縯\x1b["
                          "0x２６３年，接受蜀国诸葛瞻派遣援军的要求，同丁奉、丁封等人前往救援。但在蜀国向魏国投降之后撤"
                          "兵。之后为了警戒司马昭的侵略，驻守在南徐。\n\x1b[22x⑽\x1b[0x最后升至领军将军。");
    }

    string msg10358(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙权的三子。孙登之弟，孙霸、休、亮之兄，孙皓之父。\n\x1b[23x縯\x1b["
            "0x受到关系交恶的全公主（孙鲁班）向孙权散播恶评，因而被孙权疏远，最后含恨而死。\n\x1b[22x⑽\x1b["
            "0x年幼时期受孙权宠爱，接受阚泽的教育。２４２年孙登死后成为皇太子。但因受到和其母王氏对立的全公主搬弄是非，"
            "而遭到孙权的疏远。之后更因孙权之弟・孙霸受宠而引发了继承者之争。拥护孙和的陆逊、吾粲、顾谭、朱据遭到处罚，"
            "孙和遭到废嫡，孙霸也被命自杀。之后因被流言受诸葛恪所拥，而被与全公主串通的孙峻命令自杀。");
    }

    string msg10359(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙河（俞河。因深得孙策欢心，而得孙姓）的三男。\n\x1b[23x縯\x1b["
            "0x在刘备为关羽复仇进攻荆州时，同朱然迎击。在战争序盘，部下李异、谢旌、谭雄被蜀国的张苞、关兴所杀，退到夷陵"
            "城后遭蜀军包围。之后受到成为迎击指挥官的陆逊所信任说「孙桓深得部下信赖，所以能够坚持到底」，而正如所言孙桓"
            "最后撑过了这一役。在蜀军因为陆逊的火计而大败时，击败了蜀将张南、冯习等人。\n\x1b[22x⑽\x1b["
            "0x从一开始就同陆逊迎击刘备，并没有在战争序盘中战败的记载。之后，于建设横江的要塞时猝死。");
    }

    string msg10360(const pk::msg_param &in param)
    {
        return pk::encode(
            "和吕布连手的泰山山贼。之后服侍曹操。孙毓之父。\n\x1b[23x縯\x1b["
            "0x在曹操攻吕布之际，和吕布军的陈宫、臧霸联结。和山贼同伙的吴敦、尹礼等人共守萧关，但却被曹操军击破。当吕布"
            "在下邳战败身亡后被臧霸说服，同吴敦和尹礼等服侍曹操。\n\x1b[22x⑽\x1b["
            "0x和臧霸共同起兵参加黄巾党讨伐战。在服侍曹操后同臧霸出战，常任先锋，并将青、徐州的盗贼平定。成为偏将军、青"
            "州刺史。之后跟随曹操和孙权交战，虽遭流箭所伤依然持续奋战。其勇虽受到曹操称赞，但终因箭伤而死。");
    }

    string msg10361(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。\n\x1b[23x縯\x1b[0x左将军。代替因劝谏孙皓攻晋一事而被褫夺兵权的陆抗，担任军队的统率。\n\x1b["
            "22x⑽\x1b[0x没有记载。并未有陆抗到病死为止被褫夺兵权一事，也未记载如演义中的交替剧情。");
    }

    string msg10362(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙权的六子。孙登、孙和、孙霸之弟，孙亮之兄。吴国的第三代皇帝・景帝。孙�之父。\n\x1b[23x縯\x1b["
            "0x２５８年，受到废除孙亮的孙綝所迎，登上帝位。之后就使丁奉等人杀掉企图反叛的孙綝。当蜀国诸葛瞻受到魏国攻击"
            "而要求援军时，虽派遣丁奉等人前往却未能赶上。蜀国灭亡，魏国也被司马炎所灭时，因为心痛发病，指名孙�为继承者"
            "后死去。但由于万彧、张布的策划，由孙皓成为次帝。\n\x1b[22x⑽\x1b["
            "0x虽振兴教育和农业，并减轻租税。于晚年时将政治交给濮阳兴、张布，自己则埋头研究古典。");
    }

    string msg10363(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙坚的四子。母亲为正室的吴氏。孙策、权、翊之弟，孙朗、孙尚香之兄。孙泰之父，孙秀的祖父。\n\x1b[23x縯\x1b["
            "0x在孙坚战死之后，跟随家人移住曲阿。在其兄的孙策进军江东后，在企图和孙策交好的曹操策略之下，迎娶曹仁之女为"
            "妻。孙策临终之前，孙权被指名为继承者，并留下兄弟们互助合作的遗训。\n\x1b[22x⑽\x1b["
            "0x被推举为孝廉，却在任官前的20余岁时死去。娶曹操之弟之女为妻。");
    }

    string msg10364(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。孙贲之孙，孙邻之子，孙述、孙震之弟。\n\x1b[23x縯\x1b["
                          "0x骠骑将军。晋国发起吴国讨伐战时负责迎击。在夏口和杜预军交战，被趁夜渡过长江的周旨所杀。\n"
                          "\x1b[22x⑽\x1b[0x只有成为乐乡督察的记载。");
    }

    string msg10365(const pk::msg_param &in param)
    {
        return pk::encode("东汉长沙太守。孙策、孙权之父。吴国的武烈皇帝。\n\x1b[23x縯\x1b["
                          "0x讨伐盗贼立功，在讨伐黄巾党时也相当活跃，被称为「江东之虎」。响应曹操发起的讨伐董卓的号令，"
                          "一马当先和华雄交战，却因袁术未送来兵粮而败北。在进驻洛阳时因争夺玉玺和袁绍对立，并被袁绍派的"
                          "刘表所袭。之后虽与联合袁术的刘表交战，因中了蒯良的计谋而遭到箭石所攻战死。\n\x1b[22x⑽\x1b["
                          "0x反董卓联盟的众多诸侯因畏惧董卓而迟不敢战时，单独一人孤军奋战并建立战绩。在阳人之战中杀死华"
                          "雄，并且复兴被董卓放火烧毁的洛阳等，为汉朝鞠躬尽瘁。");
    }

    string msg10366(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘备的幕僚。\n\x1b[23x縯\x1b["
            "0x在陶谦临终时，被推荐为刘备的辅佐官。当刘备企图在徐州脱离曹操独立时，成为向袁绍请求援军的使者。但其间因刘"
            "备军败给了曹操而瓦解，于是逃往汝南的刘备一党策画再次集结。于汝南再次出发的刘备军再度败给曹操时，便前去与刘"
            "表交涉请求庇护。之后也担任刘备和孙尚香媒妁之言的中间人，在外交面上十分活跃。刘备入蜀后，同众多将领受到赏赐"
            "。\n\x1b[22x⑽\x1b[0x平定益州后，受到次于糜竺的厚待，不久之后病死。");
    }

    string msg10367(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙坚的次子。其母为正室的吴氏，孙策之弟。吴国大帝。\n\x1b[23x縯\x1b["
            "0x年轻时继承孙策之位支配江东。２０８年讨伐了杀父仇人黄祖，和刘备结盟在赤壁之战中击退曹操。之后在合淝与曹操"
            "军交战，但因争夺荆州而与刘备对立却逐渐表面化。之后联结曹操杀死刘备的义弟・关羽，并在夷陵之战打败为关羽复仇"
            "而来战的刘备，支配了荆州。刘备死后，再次和诸葛亮所属的蜀国同盟并且和魏国断交。２２９年建立吴国。\n\x1b["
            "22x⑽\x1b[0x年轻时被评为掌握人才的能力在孙策之上，但晚年却引发继承者的问题，致使陆逊等诸多能臣死去。");
    }

    string msg10368(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙和之子，孙权之孙。吴国第四代皇帝。幼名为彭祖。\n\x1b[23x縯\x1b["
            "0x２６４年，第三代皇帝・孙休死后，受万彧、张布推举即帝位。重用宦官岑昏，逐渐步向暴政。接连更改年号，并胡乱"
            "不断的大兴土木，使得人民、士兵怨声载道。且将劝谏这点的濮阳兴、张布、万彧、留平、楼玄等重臣相继处刑。企图进"
            "攻晋国，并将反对的陆抗降职。２７９年，晋国发起吴国讨伐军，翌年，被攻至建业时投降。吴国灭亡，三国时代就此闭"
            "幕。\n\x1b[22x⑽\x1b[0x即位初期广施仁政，被称为名君。");
    }

    string msg10369(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙静之三男。孙瑜之弟。孙权之堂弟。\n\x1b[23x縯\x1b["
            "0x于孙权攻打关羽之时，与吕蒙奉命共同指挥讨伐关羽。但吕蒙以指挥官若为两人将混淆指挥系统为由拒绝，故受派至后"
            "方担任补给工作。\n\x1b[22x⑽\x1b["
            "0x于曹操军侵略濡须时迎击曹操军并予以抵挡，被评为精锐。于程普、黄盖、孙瑜等人死后，成为继任接掌军队。与演义"
            "相异，于关羽讨伐战中与吕蒙一同出征，对荆州平定颇具贡献。曾因细故与甘宁口角，而由孙权出面仲裁。");
    }

    string msg10370(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙坚之长男。孙权之兄。其妻为大乔。吴之长沙桓王。\n\x1b[23x縯\x1b["
            "0x与其父一同与刘表军对战，于其父殁后将玉玺过让于袁术以换取兵力。并讨伐侵略江东之刘繇、严白虎、王朗等人，人"
            "称「江东小霸王（霸王指项羽）」。尔后自袁术阵营独立，建立起足以与曹操匹敌之势力。却因杀与曹操勾结之许共，遭"
            "许贡之食客袭击，负伤。将后事托付于其弟之孙权、及义兄弟之周瑜后辞世。\n\x1b[22x⑽\x1b["
            "0x于袁术之庇护讨伐「吴之四姓」之陆康，与江东之名士阶层对立。虽于最后孙权与陆逊（与陆康同族）和解，尔后于吴"
            "国皇帝及臣子之对立，仍旧频频发生。");
    }

    string msg10371(const pk::msg_param &in param)
    {
        return pk::encode("孙策之女。陆逊之妻。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x于陆逊服侍孙权后，奉孙权之命成为陆逊之妻。于孙策进军江东时，因讨伐「吴之四姓」其中一人・陆"
                          "家之陆康之故，致使孙策与陆逊一族处于敌对关系。陆逊仕官于孙权，并迎娶孙氏为妻等事成为两家和解"
                          "之象征。但其后孙权与吴国之重臣们依然持续着对立，陆逊亦因遭卷入孙权之继位者问题，悲愤而死。");
    }

    string msg10372(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。孙权之弟・孙匡之孙。孙泰之子。\n\x1b[23x縯\x1b["
                          "0x以晋国之骠骑将军身份登场。于孙皓向晋国投降时，感叹「昔讨逆壮年，以一校尉创立基业，今孙皓举"
                          "江南而弃之，悠悠苍天，此何人哉！」。\n\x1b[22x⑽\x1b["
                          "0x于孙皓时代成为前将军、夏口都督。于吴国之皇族中极有可能继承帝位，且掌握绝大的兵权，故为孙皓"
                          "所防范。２７０年，有感自身性命危险，故带其妻及自小养育成人之士兵亡命晋国，成为骠骑将军。因倍"
                          "受礼遇，尔后吴国将领即陆续亡命至晋。于吴国灭亡后，虽降格为伏波将军，其后仍受重用。");
    }

    string msg10373(const pk::msg_param &in param)
    {
        return pk::encode("孙坚之弟・孙静之曾孙。孙恭之子。孙綝之堂兄。\n\x1b[23x縯\x1b["
                          "0x获孙权赏识肩负统率近卫，却遭诸葛恪夺走职权。２５３年，斩杀与滕胤共谋之诸葛恪，成为丞相、大"
                          "将军玩弄政权。尔后病死，由堂弟之孙綝接掌其位。但因孙綝亦施行暴政之故，故遭孙休所讨伐。于同时"
                          "，孙峻之墓亦遭破坏。\n\x1b[22x⑽\x1b["
                          "0x孙权临终之时，推举诸葛恪为次帝・孙亮之辅佐。暗杀诸葛恪后，逼迫与当时有私通之全公主（孙鲁班"
                          "）对立的孙和自杀。虽险遭孙英、孙仪等人所杀，但幸得以阻止，并使朱公主（孙鲁育）受连座处分。");
    }

    string msg10374(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。孙河（俞河。自孙策处得孙姓）之外甥。\n\x1b[23x縯\x1b["
            "0x孙权从自俞家领养之子。２２４年，于曹丕侵略吴国时，跟随徐盛迎击。因不服命令险遭徐盛处刑，藉孙权之调停免于"
            "一死。于徐盛之交战中，单独突击魏军致使曹丕之水军瓦解，立下仅次于徐盛之功绩。\n\x1b[22x⑽\x1b["
            "0x１７岁时接掌孙河之兵力镇守京城。于孙权登上帝位后，成为镇北将军与魏国对峙，守卫国境数十载。善用斥候侦察敌"
            "情及动静，近乎百战皆捷，尔后成为幽州牧。");
    }

    string msg10375(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙坚之女。其母为吴国太。为孙策、孙权、孙翊、孙匡之同父异母之妹。孙朗之亲妹。因拥有武功优异人称「弓腰姬」\n"
            "\x1b[23x縯\x1b["
            "0x２０９年，为拉拢刘备加入吴国阵营，奉命与刘备成亲。但孙尚香本人及其母吴国太皆喜爱刘备，故于其归返荆州时追"
            "随之，并击退欲擒拿刘备之吴国将领。２１２年，自孙权处得吴国太病危之伪报，即欲带刘禅返吴，但刘禅为赵云及张飞"
            "带回。得知刘备于夷陵战亡后，投长江自杀。\n\x1b[22x⑽\x1b[0x并无归返吴国后之记载。");
    }

    string msg10376(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。孙贲之孙。孙邻之子。孙述之弟。孙歆之兄。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
            "0x没有缺点的一位都督。于晋国发动吴国讨伐战时，与张悌、沈莹、诸葛靓共同迎击，尔后于版桥包围张乔迫其投降。因"
            "于与张翰、周浚交战时，沈莹之部队受薛胜、蒋班、张乔之攻击而遭歼灭，以致兵败如山倒。遭逮捕后为王浑所杀。");
    }

    string msg10377(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙坚之么弟。孙策、孙权之叔父。孙瑜、孙皎之父。\n\x1b[23x縯\x1b["
            "0x董卓讨伐战后，劝谏孙坚攻打敌对之刘表，但未受采纳。于孙坚殁后，与孙策共同进军江东，并追击王朗防守会稽郡。"
            "于孙权斩杀黄祖时防守吴郡。尔后其曾孙之孙峻、孙綝一手掌控吴国政权。\n\x1b[22x⑽\x1b["
            "0x因于讨伐王朗有功，孙策欲授其与重要地位，辞退并返乡吴郡富春县任守备一职。虽于孙权时代任昭义中郎将，但尔后"
            "辞官，于家中辞世。");
    }

    string msg10378(const pk::msg_param &in param)
    {
        return pk::encode("黄巾之武将。\n\x1b[23x縯\x1b["
                          "0x于张角病故后，与赵弘、韩忠共同于宛城进行笼城持续抵抗。于朱儁与刘备率领讨伐军来袭时虽试图突"
                          "破包围脱逃，却身中刘备所射之箭战亡。\n\x1b[22x⑽\x1b["
                          "0x于南阳黄巾党之张曼成、赵弘、韩忠遭朱儁等人讨伐后，孙夏成为总帅继续抵抗。但孙夏亦遭朱儁所斩"
                          "，南阳黄巾党解散。一般认为于演义中之孙仲之原型即为此孙夏。");
    }

    string msg10379(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙坚之弟孙静之曾孙。孙绰之子。丞相孙峻之堂弟。\n\x1b[23x縯\x1b["
            "0x于孙峻主亡后，依然掌握政权为所欲为，杀滕胤、吕据、王惇等人并施行暴政。于魏国之诸葛诞发起反叛时，派朱异、"
            "全端、唐咨等人为援军出动但无成果，故处刑朱异，并将投降之全端、唐咨等家族全员抄斩。险遭暴虐之第二代皇帝・孙"
            "亮斩杀，为防范于未然废立孙亮。拥立孙休为新帝，自身则成为丞相、荆州牧。却遭奉孙休命令之丁奉、张布逮捕，遭受"
            "处刑。\n\x1b[22x⑽\x1b[0x于废立孙亮时，亦将共谋者之全公主处以流放之刑。");
    }

    string msg10380(const pk::msg_param &in param)
    {
        return pk::encode("孙权之长男。孙和、孙霸、孙休、孙亮之兄。\n\x1b[23x縯\x1b["
                          "0x其母为徐氏。２２９年，于孙权成为吴国皇帝后受立为皇太子。２４１年，因早其父先亡之故，故其弟"
                          "之孙和受立为皇太子。\n\x1b[22x⑽\x1b["
                          "0x因生母身份低微，故由徐氏代为养育。于孙权成为吴王后受立为太子，诸葛恪、张休、顾谭、陈表等人"
                          "为其学友，故此东宫（太子之宫殿）有人才济济之好评。与受孙权疼爱之孙和深交，于临终之际遗言盼立"
                          "孙和成为皇太子。个性温厚深谋远虑，施行以民为主之政治。");
    }

    string msg10381(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙坚之弟孙静的次男。孙权的堂哥。孙皎的哥哥。\n\x1b[23x縯\x1b["
            "0x于周瑜以蜀国压制为名，袭击荆州却惨败于诸葛亮时，做为援军赶往救援。\n\x1b[22x⑽\x1b["
            "0x孙翊死后，成为丹阳太守人望高升。２０６年与周瑜一同攻下山越族之麻与保之砦。于曹操进军濡须之时，劝谏孙权积"
            "极攻击。于孙权因不采纳意见导致失败后成为奋威将军，对九江、庐江之势力扩大颇具贡献。孙瑜不同于将领，不仅专注"
            "军务，且爱好古典文学，于远征途中亦手不释卷。礼遇学者马普，使部下向学。");
    }

    string msg10382(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙坚之三男。其母为正室之吴氏。孙策、孙权之亲弟。孙匡之亲兄。孙朗、孙尚香之同父异母之兄。其妻为徐氏。\n\x1b"
            "[23x縯\x1b["
            "0x任丹阳太守，但因脾气暴躁，常于酗酒后鞭打士兵。无视其妻徐氏之占卜显示大凶一事，仍邀请县府官员举宴，而遭妫"
            "览、戴员、边洪暗杀。尔后徐氏决意复仇，与孙翊之心腹孙高、傅婴共同讨伐妫览等人。\n\x1b[22x⑽\x1b["
            "0x勇猛果敢，与其兄孙策相似。孙策临终之时，张昭等人建议孙策将兵权委任孙翊。易流于感情用事，曾受朱治劝谏。");
    }

    string msg10383(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙权之七男。其母为潘氏。孙登、孙和、孙霸、孙休之弟。吴国第二代皇帝。其妻为全氏（全尚之女）。\n\x1b["
            "23x縯\x1b["
            "0x于孙和遭废立之后成为皇太子。２５２年，孙权殁后以１０岁稚龄成为第二代皇帝。聪明才智广为人知，但政权掌握于"
            "诸葛恪、孙峻、孙綝等人之手。２５８年，因憎恨孙綝施行暴政，与全纪、刘丞等计划讨伐孙綝，却遭全纪之父・全尚之"
            "妻（孙綝之表姊）泄漏计划而事迹败露。遭贬为会稽王。\n\x1b[22x⑽\x1b["
            "0x２６０年，因遭谣传孙亮意图复位，故遭贬为侯官侯。于前往任地途中自尽。亦有遭毒杀一说。");
    }

    string msg10384(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将。\n\x1b[23x縯\x1b["
            "0x因斩杀袭击曹叡之虎，获曹叡信任。于诸葛亮开始北伐，蜀军逼近街亭之时与辛毘共同援护曹真。尔后即追随曹真，多"
            "次与诸葛亮之北伐军对战。于曹真殁后，遵从司马懿之指挥与郭淮并肩作战。\n\x1b[22x⑽\x1b["
            "0x受平定幽州之曹操拔擢，历任山阳、平原、平昌、琅邪太守。于曹休进攻吴国之时劝谏不宜深入敌阵，并反对曹叡营造"
            "宫殿。于曹叡殁后与曹爽对立，受命成为扬州刺史发配前线，击退吴国之全琮。于曹爽殁后归返中央，成为司空。");
    }

    string msg10385(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙坚之庶子。其母为续弦之吴氏（吴国太）。孙策、孙权、孙翊、孙匡之同父异母之弟。孙尚香之亲兄。\n\x1b["
            "23x縯\x1b["
            "0x孙坚殁后，与一族人共同移往曲阿。制霸江东之孙策于临终之际，嘱咐遗训兄弟同心协力辅佐孙权。\n\x1b[22x⑽\x1b["
            "0x演义中，虽记载吴国太之子为孙朗及孙仁，但孙仁实为孙朗之别名。于洞口之战，吕范与曹休交战时，孙朗违反吕范命"
            "令而用火，烧毁军用资材大为失策。致使为之盛怒之孙权将孙朗之姓由孙改为丁，并处以终身监禁。");
    }

    string msg10386(const pk::msg_param &in param)
    {
        return pk::encode("孙权之长女。其亲为步氏。孙鲁育（朱公主）之亲姐。嫁予全琮，人称全公主。\n\x1b[23x縯\x1b["
                          "0x介入孙权之继位者纷争，对孙权谗言孙和之恶评，致使孙权疏远孙和。\n\x1b[22x⑽\x1b["
                          "0x嫁予周瑜之长子周循，于周循早逝后嫁予全琮。于孙和与孙霸争夺继位者之时与孙和之母・王氏对立，"
                          "故对孙权谗言孙和之恶评致使孙和失势。孙权殁后，唆使狼狈为奸之孙峻胁迫孙和自尽。与孙亮深交，尔"
                          "后参与孙亮之孙綝讨伐计划，但事迹败漏，遭流放至予章郡。");
    }

    string msg10387(const pk::msg_param &in param)
    {
        return pk::encode(
            "乔氏。孙策之妻。周瑜之妻・小乔之姐。\n\x1b[23x縯\x1b["
            "0x乔国老之女。与嫁于周瑜之其妹小乔人称「二乔」之绝世美女。于孙策临终之际，向其妹之夫周瑜托嘱代为处理后事之"
            "遗言。铜雀台落成后曹操梦想迎娶二乔为其侧室，而将其心境交付曹植以「铜雀台赋」咏唱。自诸葛亮得此事之周瑜激怒"
            "，故毅然地与曹操军开战。\n\x1b[22x⑽\x1b["
            "0x为桥公之女，理应称桥氏。因于戏曲中桥公受混淆为乔玄（东汉太尉・桥玄），其二女则人称大乔、小乔。");
    }

    string msg10388(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。太史慈之子。\n\x1b[23x縯\x1b[0x２０９年，于太史慈因进攻合淝战亡后，被送至孙权宅邸养育。\n\x1b["
            "22x⑽\x1b[0x历任尚书、吴郡太守。并且于正史上之记载，太史慈于２０６年病故。");
    }

    string msg10389(const pk::msg_param &in param)
    {
        return pk::encode(
            "于服侍孔融、刘繇后为孙策效命。太史享之父。\n\x1b[23x縯\x1b["
            "0x为报其母恩，援助遭黄巾残党包围之孔融，自刘备处求得援军。尔后服侍刘繇，与进军江东之孙策展开激烈战斗。虽顽"
            "强对抗但仍遭擒拿，率领刘繇之残兵归顺孙策。于赤壁之战后翌年，进攻合淝与张辽展开激战。虽串通合淝城内之戈定等"
            "人做攻城内应，却为张辽识破并身中其箭，于大声叫喊「大丈夫生于乱世，当带三尺剑立不世之功；今所志未遂，奈何死"
            "乎！」后死去。\n\x1b[22x⑽\x1b[0x于赤壁之战前死亡，临终之言相同。");
    }

    string msg10390(const pk::msg_param &in param)
    {
        return pk::encode("孟获之妻・祝融之弟。\n\x1b[23x縯\x1b["
                          "0x于诸葛亮率领蜀国之南蛮压制军进攻时，建议孟获向木鹿大王求援。木鹿大王战亡后，虽佯装已擒拿孟"
                          "获及祝融之模样欲接近诸葛亮，但遭识破而与孟获同遭逮捕。于受释放后，建议投靠兀突骨。但兀突骨亦"
                          "遭讨伐，再度遭擒拿后，孟获与祝融均对诸葛亮心悦诚服。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10391(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将。\n\x1b[23x縯\x1b["
                          "0x２２９年，于诸葛亮进行第三回之北伐进军祁山时，成为张郄之副将迎击。遵从司马懿之作战，攻入蜀"
                          "军阵营反遭包围，最终为张郄所救。翌年，于司马懿之指挥下进攻蜀国领地，参与诸葛亮与司马懿互比阵"
                          "势之战局。与张虎、乐綝共同攻击诸葛亮之八卦阵但攻难不破，受俘并遭脱衣裸身驱赶回阵。\n\x1b["
                          "22x⑽\x1b[0x劝谏曹丕好狩猎之兴趣，曹丕甚感不悦而险遭处刑，幸得减刑一等而逃过一劫。");
    }

    string msg10392(const pk::msg_param &in param)
    {
        return pk::encode(
            "南蛮秃龙洞之洞主。\n\x1b[23x縯\x1b["
            "0x藏匿为诸葛亮率领之蜀国南蛮压制军所追缉之孟获。以毒泉让蜀军饱尝苦头，但于孟获之兄・孟节之协助下使蜀军顺利"
            "突围。于其后，遭误认为援军之银冶洞主・杨锋之美女军团所逮。于受诸葛亮释放后死守于三江城。虽利用毒箭让蜀军倍"
            "尝艰辛，但遭蜀军所堆积之土囊突破城墙，于乱战中战亡。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10393(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。\n\x1b[23x縯\x1b["
                          "0x于刘备军为替关羽复仇而侵略荆州之时，于孙桓之指挥下迎击。于初战同僚之李异与张苞苦战之时，虽"
                          "意图射张苞之坐骑以援助李异，但李异却遭关兴砍杀。于翌日之对战中为关兴所擒拿后，遭张苞斩首以吊"
                          "唁其坐骑。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10394(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘表之武降。尔后服侍曹操。\n\x1b[23x縯\x1b["
            "0x于刘表殁后，参与欲使刘琮成为继承者之蔡瑁一派之计划。于决定向曹操投降后，与蔡瑁共同成为投降使者，二者皆奉"
            "曹操之命指挥水军。虽于赤壁之战初期战败于吴国水军但受饶恕，更加强化水军之实力。警觉敌方日渐强大之周瑜，故意"
            "散播同蔡瑁二人与吴国通敌伪报，致使二人遭盛怒之曹操斩首。\n\x1b[22x⑽\x1b["
            "0x因挂念重病之刘表而向刘琦请求面会时，与蔡瑁一同遭到驱赶。并无向曹操投降后之记载。");
    }

    string msg10395(const pk::msg_param &in param)
    {
        return pk::encode(
            "赵统、赵广之父。蜀国五虎将军之一。\n\x1b[23x縯\x1b["
            "0x受刘备招揽而仕官公孙瓒，但于公孙瓒灭亡后即为刘备效命。于长阪坡之战一夫当关，杀进曹操军救出甘氏与阿斗（刘"
            "禅）。于汉中攻防战中，仅以单枪匹马即阻止曹操军进军，受人赞叹「子龙一身是胆」。即使于街亭大吃败仗，亦仅只赵"
            "云之部队，不费一兵一卒而成功撤退。其他诸如于蜀国攻略战、南蛮平定战时亦常与诸葛亮共同远征，受刘备与诸葛亮之"
            "完全信赖。\n\x1b[22x⑽\x1b[0x于博望之战时擒拿同乡之夏侯兰，为其说情求饶。尔后赵云即谨慎小心不接近夏侯兰。");
    }

    string msg10396(const pk::msg_param &in param)
    {
        return pk::encode("五斗米道教祖张鲁之弟。\n\x1b[23x縯\x1b["
                          "0x于张鲁与马超连手与刘备交战之时，奉中诸葛亮离间计之张鲁命令，固守重要据点致使马超遭受孤立。"
                          "于其后，于阳平关迎击进攻汉中之曹操军，但为夏侯渊及张合所败。于汉中即将遭攻陷之际，对其兄进言"
                          "火烧汉中。于巴中与许褚交战，战亡。\n\x1b[22x⑽\x1b["
                          "0x曹操侵略汉中之时，与欲投诚之张鲁意见相左，于阳平关做迎击。于阵营遭野生之鹿破坏而惊愕不已之"
                          "际，遭曹操军高祚等之攻击，投降。");
    }

    string msg10397(const pk::msg_param &in param)
    {
        return pk::encode(
            "扬州刺史刘繇之武将。\n\x1b[23x縯\x1b["
            "0x于孙策进军江东之时，置太史慈于不顾以一己为先锋迎击，却败于蒋钦、周泰等人之火攻。虽险遭盛怒之刘繇斩首，因"
            "同僚笮融、薛礼等为其求情而免于一死。尔后于秣陵之战时，误认孙策中箭战亡，故遭引诱而出为陈武所弒。\n\x1b["
            "22x⑽\x1b[0x驻扎于当利口，为防止袁术势力扩大，与樊能共同与吴景、孙贲等对战。败于孙策军后之消息不明。");
    }

    string msg10398(const pk::msg_param &in param)
    {
        return pk::encode(
            "响应黄巾之乱而蜂起之黑山贼将领。本名为褚燕，接掌张牛角位成为黑山贼首领，改名张燕。因武功高强行动敏捷，故人"
            "称「张飞燕」。\n\x1b[23x縯\x1b["
            "0x遭驱赶出城，尔后败于受袁绍庇护之吕布。受即将灭亡之公孙瓒之援军要求时，使者却遭袁绍所捕，无法前往救援。尔"
            "后于曹操驱逐袁尚平定冀州后，投降曹操。与乐进、李典一同进攻笼城壶关之高干。\n\x1b[22x⑽\x1b["
            "0x于黄巾之乱后曾一度臣服于朝廷，却于董卓迁都长安后再次举兵，与公孙瓒连手对抗袁绍。");
    }

    string msg10399(const pk::msg_param &in param)
    {
        return pk::encode(
            "韩遂之武将。\n\x1b[23x縯\x1b["
            "0x于马超及韩遂为报曹操谋杀马腾之仇而举兵之时，配合其等共同进攻长安、潼关。进攻位于渭南之曹操阵营之际误入陷"
            "阱，与同僚程银一同战亡。\n\x1b[22x⑽\x1b["
            "0x于２１１年虽与马超、侯选、程银、李堪、梁兴、成宜、马玩、杨秋、韩遂等人共同率领十万大军反叛曹操，惨败。");
    }

    string msg10400(const pk::msg_param &in param)
    {
        return pk::encode("吴国官僚。「吴之四姓」中张家之后。\n\x1b[23x縯\x1b["
                          "0x于孙策殁后，受继位之孙权招揽。于赤壁之战前，欲向前来与刘备及孙权结盟之诸葛亮挑发辩论战，但"
                          "为黄盖所阻。刘备殁后，做为报答为蜀国、吴两国之结盟来访之邓芝之使者，造访蜀国。有伤孙权威严一"
                          "事并非本意，但仍遭蜀之秦宓驳倒，并由诸葛亮仲裁。\n\x1b[22x⑽\x1b["
                          "0x以外交手腕荣获蜀国名士颇高评价，返国后赞扬蜀之政治。但此事使孙权甚感不悦，并将肃正官吏纲纪"
                          "失败而自尽的暨艳之责归咎于其，因而失势。");
    }

    string msg10401(const pk::msg_param &in param)
    {
        return pk::encode("晋国官僚。\n\x1b[23x縯\x1b["
                          "0x正当与司马炎下棋之时，杜预上奏进言讨伐吴国，而与杜预持相同意见建议司马炎开战。于晋军连胜之"
                          "时，于贾充进言为求防止陷入长期战，最好暂时先行撤退之际，以仅缺一把之力为由，表达继续攻击为妥"
                          "之意见，使司马炎决定继续攻击。\n\x1b[22x⑽\x1b["
                          "0x名书法家。陈寿受张华赏识，负责编纂「三国志」。其外，博学多才，着有「博物志」。于惠帝之时担"
                          "任侍中、司空等，但于八王之乱时为赵王司马伦所弒。");
    }

    string msg10402(const pk::msg_param &in param)
    {
        return pk::encode(
            "徐州太守陶谦之部下。\n\x1b[23x縯\x1b["
            "0x原为黄巾之残党。奉陶谦之命，受曹操招揽前往兖州护卫曹操之父・曹嵩。却为曹嵩一行所持之财宝财迷心窍，故与部"
            "下共谋杀尽曹嵩一行，夺取财宝逃往淮南。曹操盛怒难抑故侵略曹徐州，但兖州却因此遭吕布所夺。\n\x1b[22x⑽\x1b["
            "0x与演义相同。曹操令陶谦肩负暗杀曹嵩之责，侵略徐州并杀害大量民众。尔后孙盛批评道，责任所在于陶谦，却迁怒破"
            "坏陶谦所支配之地区一事实属错误。");
    }

    string msg10403(const pk::msg_param &in param)
    {
        return pk::encode(
            "黄巾之乱之指导者，太平道教祖。张宝、张梁之兄。自称天公将军。\n\x1b[23x縯\x1b["
            "0x藉由南华老仙所授与之「太平要术书」学得咒术。透过治病组织太平道，自称大贤良师。于各地散布于苍天（东汉）之"
            "后黄天将取而代之等言论，企图颠覆朝廷。于计划进行当中，同党之马元义遭捕致使计划暴露后，率领各地教团纷纷发动"
            "反叛。虽对抗卢植及董卓所率领之反叛镇压军处于优势，却于不久后病亡。\n\x1b[22x⑽\x1b["
            "0x于张角举兵后，黑山、白波等地之贼军亦开始举兵，各自率领着数千至数万不等之兵力。");
    }

    string msg10404(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国官僚。\n\x1b[23x縯\x1b["
            "0x于渭水之战曹操讨伐马超后，因夏侯渊之推举下成为京兆尹，与夏侯渊共同防守长安。\n\x1b[22x⑽\x1b["
            "0x于曹操成为司空后受召返回。与袁尚军对战时，奉钟繇之命说服马腾，使马超等人讨伐郭援。于曹操开始进攻荆州后，"
            "为能断绝后顾之忧促使马腾仕官，而让马超率领军队。于马超发起反叛后，追随曹操前往镇压。于魏国建国后成为尚书、"
            "雍州刺史，参与讨伐张鲁及刘备之汉中攻防战。曹丕即位后为平定异民族之反叛而四处奔走。");
    }

    string msg10405(const pk::msg_param &in param)
    {
        return pk::encode("吴国重臣・张昭之么子。张承之弟。\n\x1b[23x縯\x1b["
                          "0x于孙权即位成为吴国初代皇帝之时，担任皇太子・孙登之辅佐。\n\x1b[22x⑽\x1b["
                          "0x与诸葛恪、顾谭、陈表同为孙登之学友，对孙登讲解「汉书」。因其兄张承受封为其他爵位之故，于张"
                          "昭殁后即继承其爵位。于孙登早逝后，返回中央晋升为侍中、杨武将军。却遭卷入孙和与孙霸之继承者之"
                          "争，因遭孙霸一派造谣抹黑，故而受命调往交州。尔后，因受对立之孙弘之计所害，奉命自杀。");
    }

    string msg10406(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将。\n\x1b[23x縯\x1b["
                          "0x于响应诸葛亮第五次北伐号召之吴国陆逊来袭之时，于曹叡之指挥下，与满宠同夜袭吴国之巢湖口之水"
                          "上要塞，击破诸葛瑾之水军。因受夜袭，故使陆逊迫不得已而撤退，使得魏国终可专注于与诸葛亮北伐军"
                          "之对战。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10407(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国武将。\n\x1b[23x縯\x1b["
            "0x参与诸葛亮之压制南蛮行动。与孟获之妻・祝融对战，却因身中飞刀而受捕。尔后于诸葛亮与姜维之北伐中表现杰出。"
            "２５６年，段谷挺身救出受邓艾包围之姜维，自身却于乱矢箭雨中战死。\n\x1b[22x⑽\x1b["
            "0x于诸葛亮之北伐时，遵从马忠之指挥讨伐羌族，尔后成为越巂太守，以民族融合方式统治南方之异民族。据说此即为演"
            "义中，诸葛亮压制南蛮剧情之原型。２５４年，与魏国徐质交战身亡。南方之异民族因惋惜其之死，建庙宇以供祭祀。");
    }

    string msg10408(const pk::msg_param &in param)
    {
        return pk::encode("袁术之武将。\n\x1b[23x縯\x1b["
                          "0x于袁术自封皇帝后奉命为大将军，率领二十万大军进攻吕布之徐州。却因吕布部下陈珪之计谋致使韩暹"
                          "与杨奉背叛，故大吃败仗。\n\x1b[22x⑽\x1b["
                          "0x于袁术前往九江后，与桥蕤等人奉命为大将军。由衷地尊敬孙策，于袁术殁后与杨弘等人一同投靠孙策"
                          "。却遭庐江太守刘勋埋伏，故遭逮捕。于孙策攻下庐江之时逃走，投靠曹操。");
    }

    string msg10409(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国名将・张辽之子。\n\x1b[23x縯\x1b["
            "0x于诸葛亮发起第二回北伐时，成为曹真之先锋及副先锋与乐綝共守前线。尔后于接而至之北伐中，亦于曹真、司马懿之"
            "指挥下与乐綝合力迎击。特别于第五回北伐时，射杀吴班建立战功。于诸葛亮殁后，辽东之公孙渊叛乱之时，追随司马懿"
            "前往镇压。\n\x1b[22x⑽\x1b[0x仅有于张辽殁后，接掌其成为偏将军之记载。");
    }

    string msg10410(const pk::msg_param &in param)
    {
        return pk::encode("吴国幕僚，与张昭一同并称为「江东二张」之策士。\n\x1b[23x縯\x1b["
                          "0x于孙策进军江东之前，于周瑜之建议下与张昭一同受招揽。于孙策称霸江东后，为将成果报告于献帝而"
                          "前往许昌，与曹操会面。于回国后推举顾雍，辅佐继承孙策之孙权录用人才。临终之际留下将据点迁移至"
                          "秣陵之遗言。孙权亦服从此事，将秣陵改名为建业。劝谏血气方刚之孙策及孙权莫往前线，于赤壁之战时"
                          "亦反对与曹操交战，为稳健派之代表。\n\x1b[22x⑽\x1b[0x献上迁都秣陵策略，于孙权实行后即病故。");
    }

    string msg10411(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将。原为袁绍部下。\n\x1b[23x縯\x1b["
            "0x于官渡之战时加入袁绍之军队。于乌巢遭曹操突袭时，采纳郭图之策，与高览共同进攻曹操之本营，败退。因遭郭图转"
            "嫁战败之责，不得已向曹操投降。尔后成为魏将转战各地。于进攻汉中张鲁时与夏侯渊一同担任先锋。于与刘备之汉中攻"
            "防战惨败于张飞，险遭曹洪斩首。于诸葛亮发起北伐时，虽于街亭击破马谡，让蜀军大吃苦头，却于第四回北伐时战亡于"
            "木门道。\n\x1b[22x⑽\x1b[0x黄巾之乱时，于韩馥之指挥下进行镇压。");
    }

    string msg10412(const pk::msg_param &in param)
    {
        return pk::encode("蜀国武将。赵云之次男。赵统之弟。\n\x1b[23x縯\x1b["
                          "0x于诸葛亮第二回北伐前赵云死后，告知诸葛亮讣闻。受刘禅任命为牙门将，与其兄一同奉命令防守赵云"
                          "之墓地。\n\x1b[22x⑽\x1b[0x２６２年，追随姜维于沓中驻扎。尔后前线阵亡。");
    }

    string msg10413(const pk::msg_param &in param)
    {
        return pk::encode("黄巾之武将。\n\x1b[23x縯\x1b["
                          "0x于张角病故后，与韩忠、孙仲共同率数万兵力占领宛城。遭朱儁与刘备所率领之讨伐军攻击，于韩忠大"
                          "吃败仗后提出投降请求，但遭朱儁拒绝。虽因奋战曾一度夺回宛城，却遭前来援助朱儁之孙坚军攻击，操"
                          "槊欲刺杀孙坚之时反遭讨伐。\n\x1b[22x⑽\x1b["
                          "0x于南阳黄巾总帅・张曼成遭秦颉讨伐后接掌其位，以十万余兵力占领宛城。于朱儁包围下努力苦撑数月"
                          "，但最终遭朱儁突袭所杀。");
    }

    string msg10414(const pk::msg_param &in param)
    {
        return pk::encode("董卓之武将。张绣叔父。其妻为邹氏。\n\x1b[23x縯\x1b["
                          "0x在董卓被王允和吕布杀掉后，与李傕、郭汜、樊稠一同占据长安，杀王允后拥立献帝。成为骠骑将军驻"
                          "扎于弘农。于面临马腾及韩遂之进攻时与樊稠共同迎击予以击退。１９５年，于李傕及郭汜发生争执时，"
                          "前往长安进行调停，使献帝逃出长安。翌年，于攻击南阳之时遭流箭击中死亡。残存势力即由外甥张绣率"
                          "领。\n\x1b[22x⑽\x1b[0x驻扎于长安后，因兵粮耗尽之故迁往南阳。于攻击穰时中流箭身亡。");
    }

    string msg10415(const pk::msg_param &in param)
    {
        return pk::encode("董卓之武将・张济与邹氏之外甥。后服侍曹操。\n\x1b[23x縯\x1b["
                          "0x叔父张济于攻击南阳时战亡，故接掌兵权占领宛城。１９７年，遭曹操攻击，采纳参谋贾诩之进言投降"
                          "。但尔后因曹操与邹氏私通相当愤怒，故突袭曹操。讨伐典韦、曹昂而夺回宛，并与刘表连手与曹操续继"
                          "对战。于袁绍与曹操之对决逼近时，听从贾诩助言归顺曹操。\n\x1b[22x⑽\x1b["
                          "0x于官渡之战时从军并屡建功绩。２０７年，于讨伐乌丸之时病故。亦有一说为因受曹丕责备「杀我兄长"
                          "，还能装作若无其事地来见我」而自杀。");
    }

    string msg10416(const pk::msg_param &in param)
    {
        return pk::encode("魏国官僚。张既之子。曹芳之张皇后之父。\n\x1b[23x縯\x1b["
                          "0x光禄大夫。于吴国诸葛恪掌握政权后，司马师预言其之政权将维持不久。不久后诸葛恪即灭亡。２５４"
                          "年，与夏侯玄、李豊一同为曹芳所唤商量讨伐司马师之事，于归途时密诏为司马师所夺，东窗事发。其他"
                          "参与者亦遭受处刑。\n\x1b[22x⑽\x1b["
                          "0x与李丰为同乡。２５２年，虽其女曹芳成为皇后，但尔后对远离政治实务此事甚为不满。２５４年，与"
                          "李丰共同让司马师失势，订定计划使夏侯玄成为大将军，自己则成为骠骑将军，却因事迹败露而被杀。");
    }

    string msg10417(const pk::msg_param &in param)
    {
        return pk::encode("蜀国武将。张飞之孙，张苞之子。\n\x1b[23x縯\x1b["
                          "0x尚书。于魏国邓艾侵略蜀国时防守绵竹关，于诸葛瞻之指挥下战斗。于诸葛瞻因等候不及吴国援军到来"
                          "即出击战亡后，劝谏诸葛瞻之子诸葛尚追随父亲出征。但诸葛尚并不听劝告，于出征后战亡。尔后受邓艾"
                          "总攻击，与同僚黄崇、李球等人自始至终奋战不懈，战亡。\n\x1b[22x⑽\x1b[0x与演义之描述相同。");
    }

    string msg10418(const pk::msg_param &in param)
    {
        return pk::encode("司马懿之妻。司马师、昭之母。晋国之宣穆张皇后。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x于司马懿装病以拒绝曹操邀其仕官要求时，因整理书籍之时遭佣人所见，为不使装病一事被拆穿故杀佣"
                          "人。因此事而使司马懿对其另眼相看。但于柏氏受宠爱后，则为司马懿疏远。前往探望司马懿病情之时，"
                          "因遭拒绝会面愤而断食。因其子们亦一同断食，故使司马懿谢罪。博学多闻，故常愚弄司马懿。");
    }

    string msg10419(const pk::msg_param &in param)
    {
        return pk::encode("吴国幕僚。与张纮一同被称为「江东二张」之策士。\n\x1b[23x縯\x1b["
                          "0x于孙策进军江东之前，于周瑜之建议下与张纮同受招揽。孙策于临终时，留下盼其于内政方面辅佐继位"
                          "者孙权。于赤壁之战时主张向曹操投降。于诸葛亮欲与孙权结盟共同对付曹操时，企图以辩论战驳倒诸葛"
                          "亮但失败。尔后则以吴国元老名份继续辅佐孙权。\n\x1b[22x⑽\x1b["
                          "0x曾为徐州名士，为避开战乱而逃往江东。个性刚直，曾因拒绝陶谦之推荐而遭入狱，亦曾因与孙权口角"
                          "而遭纵火烧屋。");
    }

    string msg10420(const pk::msg_param &in param)
    {
        return pk::encode("刘璋之幕僚。张肃之弟。\n\x1b[23x縯\x1b["
                          "0x于刘璋受张鲁胁迫时，成为使者向曹操要求援军。因受曹操粗暴对待，故驳倒杨修，背诵曹操之「孟德"
                          "新书」使操大为震惊。但其态度激怒曹操，交涉决裂。于回程时受刘备欢迎，计划欲使刘备代替刘璋成为"
                          "蜀国统治者。故将蜀国地图交予刘备，以防御张鲁之名目使刘备成功进入蜀国。虽催促刘备崛起，却遭张"
                          "肃通风报信而被刘璋处刑。\n\x1b[22x⑽\x1b[0x于与刘备会面之时，画蜀国地图，传达内情。");
    }

    string msg10421(const pk::msg_param &in param)
    {
        return pk::encode("蜀国官僚。张飞之次男。张苞之弟。\n\x1b[23x縯\x1b["
                          "0x于张飞殁后，代替夷陵出征之兄长张苞，防守领地。日后成为私署侍中、尚书仆射。２６３年，绵竹关"
                          "为魏国之邓艾所突破后，遵照刘禅之决定，与谯周、邓良一同将玉玺交予邓艾宣告投降。于蜀国灭亡后，"
                          "与张峻一同周游国内诸郡，说服抵抗不懈之军民。翌年，与谯周、樊建、郄正一同追随刘禅迁移洛阳。\n"
                          "\x1b[22x⑽\x1b[0x于其兄张苞早逝后继承。于蜀国投降后，并未追随刘禅前往洛阳。");
    }

    string msg10422(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。张绍长男。张休之兄。因其妻子早逝之故，娶诸葛谨之女为续弦。两人所生之女日后成为孙和之妃。张震之父"
            "。\n\x1b[23x縯\x1b["
            "0x２３４年，当孙权呼应诸葛亮第五回北伐攻击魏国时，奉命与孙韶一同自广陵往淮南进攻。\n\x1b[22x⑽\x1b["
            "0x年少时即以才学出名，与诸葛瑾、步骘、严畯等有深交。于长沙讨伐山间异民族后，成为濡须都督、奋威将军。观人眼"
            "力颇高，发掘蔡款、谢景等人，并预言诸葛恪之灭亡。");
    }

    string msg10423(const pk::msg_param &in param)
    {
        return pk::encode("刘璋之武将。\n\x1b[23x縯\x1b["
                          "0x于刘璋欲迎接刘备进入蜀国对抗张鲁之时，提出反对但不为刘璋所采纳。于刘璋举宴欢迎刘备时，阻止"
                          "假装舞剑实为企图砍杀刘璋之魏延。于刘备向刘璋开始进攻后，与刘璝、冷苞、邓贤等人一同于雒城迎击"
                          "。并于落凤坡射杀庞统让刘备军吃尽苦头。却因诸葛亮之策略于金雁桥受捕，因拒绝投降而遭斩首。\n"
                          "\x1b[22x⑽\x1b[0x虽力抗刘备侵略近一年，仍于雁桥被捕。大声喊道「老臣不事二主」后遭斩。");
    }

    string msg10424(const pk::msg_param &in param)
    {
        return pk::encode("服侍东汉司徒・王允之歌姬。擅长歌舞之美女。\n\x1b[23x縯\x1b["
                          "0x１６岁之时，协助王允所策划之「连环计」。于董卓与吕布面前表演歌舞夺走二人之心。虽被带进董卓"
                          "自宅，但教唆吕布杀害董卓，最后终于使吕布杀董卓。尔后成为吕布之侧室。吕布于下邳遭曹操包围，而"
                          "陈宫要求吕布出征时，与正室严氏共同阻止吕布出征。吕布战亡后，连同其家人一同被送往许昌。\n\x1b"
                          "[22x⑽\x1b[0x并无记载。杀害董卓前，吕布曾与董卓之侍女私通。据说其侍女即为貂蝉之原型。");
    }

    string msg10425(const pk::msg_param &in param)
    {
        return pk::encode("吴国官僚。丞相。\n\x1b[23x縯\x1b["
                          "0x于晋国之吴国讨伐军逼近时派遣军队迎击，自身亦追随沈莹及诸葛靓出征。对深知与晋军兵力之差距而"
                          "建议投降之诸葛靓曰，「吴国即将灭亡一事，为众所皆知之事，无一人殉于国难，岂不为可耻之事！」。"
                          "于决战当日，与沈莹一同向晋军突击，奋战至最终遭斩杀。\n\x1b[22x⑽\x1b["
                          "0x预见魏国将平定蜀国。于晋军逼近之际，与孙震、沈莹、诸葛靓共同于版桥迎击。虽于序盘击败张乔，"
                          "但无法防止张翰、周浚等人之攻击，最后为王浑所杀。");
    }

    string msg10426(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国武将。赵云之长男。赵广之兄。\n\x1b[23x縯\x1b["
            "0x于诸葛亮第二回北伐前，与其弟赵广一同造访诸葛亮，告诉其父赵云病故之事。奉刘禅之命为虎贲中郎，与赵广一同奉"
            "命守护赵云之墓。\n\x1b[22x⑽\x1b[0x于赵云死后接掌其位，升至虎贲中郎、督行领军。");
    }

    string msg10427(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将。\n\x1b[23x縯\x1b["
                          "0x牙门将军。防守合淝新城。２５３年，于遭诸葛恪包围，攻垮城墙之时，对吴军道「依魏国法律百日之"
                          "内若援军未至，纵使投降亦不被问罪。于数日后即满百日请再稍做等待」。于吴军停止攻击后，即趁隙修"
                          "复城墙。再次展开战斗后以箭射中诸葛恪，尔后奋战不懈至吴军因暑气及疾病而鸣金收兵。\n\x1b["
                          "22x⑽\x1b[0x诸葛诞对张并无任何评价。但为诸葛诞之后任之毌丘俭认同，受命担任合淝新城守备。");
    }

    string msg10428(const pk::msg_param &in param)
    {
        return pk::encode("袁熙之武将。\n\x1b[23x縯\x1b["
                          "0x于曹操灭袁谭后，与同僚焦触一同向曹操投降，攻击逃至幽州之袁熙及袁尚。于曹操侵略荆州时从军。"
                          "于长阪坡之战虽想阻止抱刘禅逃跑之赵云，为赵云所突破。于赤壁之战初战向曹操表示希望能担任前锋，"
                          "与焦触一同挑战孙权军却遭吴国之周泰所击倒。\n\x1b[22x⑽\x1b["
                          "0x于袁谭受曹操之攻击灭亡后，倒戈转而攻击袁熙及袁尚，将其等驱赶至幽州。并无此后之记载。");
    }

    string msg10429(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国武将。\n\x1b[23x縯\x1b["
            "0x于关羽遭孙权讨伐后，刘备为夺回遭孙权所夺之荆州而举兵，于此时与冯习一同成为副将从军。初战与吴班、冯习共同"
            "攻击吴国孙桓，包围夷陵城。于刘备惨败于陆逊后前往援救刘备，却遭陆逊与孙桓夹攻，与冯习一同战亡。\n\x1b["
            "22x⑽\x1b[0x于刘备于荆州之时仕官，共同进入益州。于夷陵之战败于陆逊，与冯习一同战亡。");
    }

    string msg10430(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之陈留太守。清流派名士，为「八厨」中之一人。袁绍、曹操之友。广陵太守张超之兄。\n\x1b[23x縯\x1b["
            "0x响应曹操发起之讨伐董卓檄文之其中一位诸侯。于曹操攻击徐州之陶谦时担任仲裁但遭拒。尔后与陈宫及吕布连手，企"
            "图自曹操夺取兖州但失败。尔后因遭曹操攻击，故投靠袁术。\n\x1b[22x⑽\x1b["
            "0x虽加入反董卓联盟但与袁绍对立。虽险遭暗杀，但为曹操所救。尔后采张超之计与吕布连手，与曹操对战遭败北。与吕"
            "布一同投靠刘备，最后于前往袁术处，请求救援之途中遭部下杀害。");
    }

    string msg10431(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之桂阳太守。其兄嫂为樊氏。\n\x1b[23x縯\x1b["
            "0x赤壁之战后，遭刘备之部下赵云攻击，投降。因与赵云同姓、同年、同乡故意气相投。却因引见未亡人兄嫂．樊氏一事"
            "使赵云心生不快，二人反目成仇。命令部下鲍隆、陈应袭击赵云但失败。最后向刘备投降，留任桂阳太守之位。\n\x1b["
            "22x⑽\x1b[0x赤壁之战后向刘备投降。赵云奉命为新任桂阳太守。不久后逃亡。");
    }

    string msg10432(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘备、关羽之义弟。张苞、张绍之父。正史中字为益德。\n\x1b[23x縯\x1b["
            "0x于桃园立誓与刘备、关羽结为义兄弟。虽正义好汉，却常喝酒误事，奉刘备之命守护下邳之时，因烂醉遭吕布夺城。但"
            "论武勇可谓数一数二，于长阪坡之战亦曾单枪匹马赶走曹操大军。于益州侵略战时，利用智谋逮捕严颜时亦知礼数，以将"
            "军身份看来成长甚多。但于关羽复仇战时，却因鞭打要求再通融准备出阵时间之范强及张达，故遭怀恨在心，于酒醉之时"
            "遇害。\n\x1b[22x⑽\x1b[0x其妻为夏侯霸表妹，其女则成为刘禅之皇后。");
    }

    string msg10433(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国之左将军。孙休之亲信。\n\x1b[23x縯\x1b["
            "0x察觉孙綝除废立吴帝・孙亮外亦欲加害新帝・孙休一事，故与丁奉一同讨伐孙綝一党。于孙休死后，与万彧共谋违背遗"
            "言，推举孙皓为皇帝。尔后因劝谏其施行暴政而触怒孙皓，一族满门抄斩。\n\x1b[22x⑽\x1b["
            "0x自孙休为王之时即为臣子，于孙休成为皇帝后受特别之待遇。讨伐孙綝后，与丞相之濮阳兴共掌权势。孙皓施行暴政之"
            "时，后悔使孙皓即位一事，尔后因言行遭密告，故遭杀害。");
    }

    string msg10434(const pk::msg_param &in param)
    {
        return pk::encode("张飞之长男。张绍之兄。张遵之父。关兴之义兄。\n\x1b[23x縯\x1b["
                          "0x于张飞遭部下范强、张达所杀，而范强等人逃往吴国后，加入刘备指挥下之吴国讨伐军。于互争先锋一"
                          "职之时与关兴缔结为义兄弟，二人同心协力于初战获胜。杀遭吴国遣返之范强及张达为父报仇。但刘备军"
                          "却于夷陵之战惨败于陆逊。其后参加诸葛亮之北伐。于第三回北伐时于追击魏国之郭淮、孙礼中跌落谷底"
                          "，因受伤之故不久后死亡。\n\x1b[22x⑽\x1b[0x仅有英才早逝，由其弟张绍接掌其地位之记载。");
    }

    string msg10435(const pk::msg_param &in param)
    {
        return pk::encode(
            "黄巾首领张角之次弟。张梁之兄。地公将军。\n\x1b[23x縯\x1b["
            "0x与张梁一同率领颖川之黄巾军，皇甫嵩与朱儁率领官军迎击。于长社遭火攻，亦受曹操突袭而败北。张宝使用可掀起烈"
            "风及招引落雷之妖术使官军倍感艰辛，但因法术为朱儁所破，亦中刘备之箭故逃往阳城。受朱儁包围，而落城快被攻陷时"
            "，遭部下严政刺杀，首级被献与朱儁。\n\x1b[22x⑽\x1b[0x于下曲阳为皇甫嵩及郭典所败，被杀。");
    }

    string msg10436(const pk::msg_param &in param)
    {
        return pk::encode("黄巾之武将。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x自称『神上使』，率领数万兵力于南阳举兵。杀太守褚贡并占领宛长达数个月，最后为后任太守秦颉所"
                          "杀。南阳黄巾于其后以赵弘、韩忠、孙夏等人为中心团结一致，于孙夏遭朱儁讨伐前抵抗不懈。");
    }

    string msg10437(const pk::msg_param &in param)
    {
        return pk::encode("东汉之河内太守。\n\x1b[23x縯\x1b["
                          "0x于任上党太守之时，响应曹操讨伐董卓之号召。尔后成为河内太守。于献帝脱离李傕、郭汜之支配迁移"
                          "至洛阳之时，因援助食粮之故受任命为大司马。于吕布遭曹操包围时，为援救吕布而欲自曹操背后进行攻"
                          "击，却遭曹操之部下杨丑所杀。\n\x1b[22x⑽\x1b["
                          "0x于袁绍发起董卓讨伐军时驻扎于上党，与匈奴之于夫罗共同协助袁绍。却因于夫罗企图反叛而瓦解，一"
                          "时为于夫罗所捕。尔后受董卓任命为河内太守。");
    }

    string msg10438(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国武将。\n\x1b[23x縯\x1b["
            "0x于刘备与刘璋起纷争时，做为刘璝部下与刘备军对战，眼见大势已去杀刘璝投降。其后参与曹操之汉中攻防战、夷陵之"
            "战、压制南蛮、诸葛亮之北伐。于诸葛亮殁后支持姜维之北伐，于剑阁奋战不懈至投降于钟会为止。于蜀国灭亡后翌年，"
            "于姜维及钟会反叛魏国之际，遭卷入混乱，死亡。\n\x1b[22x⑽\x1b["
            "0x于刘备成为益州牧后受登用。执法严厉，亦严格统治异民族，受诸葛亮之信赖。升至左车骑将军。反对姜维之北伐。");
    }

    string msg10439(const pk::msg_param &in param)
    {
        return pk::encode(
            "吕布之武将。尔后服侍曹操。张虎之父。\n\x1b[23x縯\x1b["
            "0x于吕布战亡下邳之时被捕，因刘备及关羽之建议而受曹操任用。于曹操军将关羽包围于下邳时说服其投降。于官渡之战"
            "后负责指挥讨伐乌丸、于白狼山讨伐蹋顿。于赤壁之战后进入合淝，防守魏吴国境。２１５年，与李典、乐进共同于逍遥"
            "津大败孙权军，其令人可畏可使哭泣中之孩童，仅闻其名则立即安静无声。２２４年，追随曹丕进攻吴国之时，身中丁奉"
            "之箭，不久后因箭伤而亡。\n\x1b[22x⑽\x1b[0x２２２年，与曹休共同击败吴国之吕范，病亡。");
    }

    string msg10440(const pk::msg_param &in param)
    {
        return pk::encode("黄巾首领・张角之三弟。张宝之弟。人公将军。\n\x1b[23x縯\x1b["
                          "0x协助其兄张宝与皇甫嵩及朱儁率领之官军对战。却于长社遭火攻，再加上受曹操军突袭而败逃。其后亦"
                          "遭受皇甫嵩及曹操之追击，虽曾七度力做抵抗，但仍被突破遭砍杀。\n\x1b[22x⑽\x1b["
                          "0x于广宗与皇甫嵩军作战，于初战时获胜。却于翌日早朝遭皇甫嵩军之奇袭，惨败被杀。");
    }

    string msg10441(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国军前都督、粮秣官。\n\x1b[23x縯\x1b["
            "0x于关羽指挥下防守荆州。关羽攻击樊城之曹仁时，奉命随军。是为无比忠诚之人物，王甫亦曾推荐关羽「与其潘浚，不"
            "如交由赵累留守荆州为妥」。于关羽进攻樊城，荆州遭孙权所夺之时，进言向刘备请求救援。于关羽逃离麦城返回益州之"
            "时从军，遭孙权军伏兵战亡。\n\x1b[22x⑽\x1b[0x与关羽父子同遭潘璋之部下马忠所捕。");
    }

    string msg10442(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之汉宁太守。五斗米道之祖・张陵之孙。张卫之兄。\n\x1b[23x縯\x1b["
            "0x察觉曹操于讨伐马超后，因故做西进之举，策划欲夺取刘璋之蜀与之对抗。于刘备攻击刘璋之时，派遣马超与曹操军对"
            "战。２１５年，于曹操进攻汉中时，命令张卫与庞德迎击但败北。张鲁认为仓库为国家托付之物，因此不予烧却而仅与查"
            "封，于逃亡至巴西郡后，投降。尔后因未烧仓库一事获颇高评价。\n\x1b[22x⑽\x1b["
            "0x奉刘焉之命令指挥汉中之攻击，夺取兵力于汉中独立。时至刘璋时代因不从之故，其母与家族皆遭刘璋所杀害。");
    }

    string msg10443(const pk::msg_param &in param)
    {
        return pk::encode("扬州刺史刘繇之武将。\n\x1b[23x縯\x1b["
                          "0x与入侵江东势力范围之孙策军交战于秣陵。因与薛礼、张英于攻防战中误认孙策战亡，故于夜间出城袭"
                          "击孙策阵营。但孙策健在，进而遭严阵以待之蒋钦所射杀。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10444(const pk::msg_param &in param)
    {
        return pk::encode("桂阳太守赵范之武将。飞叉好手。\n\x1b[23x縯\x1b["
                          "0x赤壁之战后，于刘备军之赵云进攻桂阳时，说服主张投降之赵范迎击。但因不敌赵云而被捕，曾经一度"
                          "与赵范投降。于与樊氏婚谈一事致使赵云与赵范发生不睦后，与同僚之鲍隆共谋欲暗杀赵云，但为赵云所"
                          "察反遭讨伐。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10445(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁术武将。\n\x1b[23x縯\x1b["
            "0x于自封皇帝之袁术向吕布进攻之时从军，却因杨奉、韩暹等人向吕布军倒戈而大败。尔后，于曹操进攻寿春之时候与李"
            "丰、乐就、梁纲共同防守寿春城。然而因不敌，故与其他僚将领共同受捕，遭处刑。\n\x1b[22x⑽\x1b["
            "0x受袁术任命为九江太守。但因袁术曾应允孙策赐其九江太守之位，而致使不服此事之孙策，脱离袁术而独立之心油然而"
            "生。");
    }

    string msg10446(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之中牟县令。服侍曹操后，转向吕布效命。\n\x1b[23x縯\x1b["
            "0x虽逮捕暗杀董卓失败之曹操，却于得知曹操之志向后与其共同行动。但于曹操因误会而斩杀礼遇自己之吕伯奢时，领会"
            "曹操之无情即分道扬镳。于曹操攻击陶谦之徐州之际，企图说服曹操放弃做战却失败，联合张邈、吕布自曹操手中夺取兖"
            "州。尔后成为吕布参谋，持续与曹操军抗战，最后与吕布一同于下邳遭捕。顽强地抗拒服侍曹操，进而将颈项迎向刀刃，"
            "斩首。\n\x1b[22x⑽\x1b[0x并无援助暗杀董卓失败之曹操之描写。");
    }

    string msg10447(const pk::msg_param &in param)
    {
        return pk::encode("魏国幕僚。陈本、陈骞之父。\n\x1b[23x縯\x1b["
                          "0x于赤壁之战后，与曹仁一同防守江陵。迎击进攻而至之周瑜，于曹仁为周瑜战亡谎报所骗而出征期间，"
                          "负责守城。但城却为奉诸葛亮之命之赵云所夺，战败逃亡。于曹操殁后，建议曹丕无需等候诏令直接即位"
                          "为魏王，与华歆、王朗等人一同逼迫献帝让位。\n\x1b[22x⑽\x1b["
                          "0x拒绝孙策与袁术之招揽，与陈登一同防御孙策之侵略。尔后前往中央成为魏郡太守，于讨伐汉中后就任"
                          "尚书。尔后历经尚书令升至司徒。");
    }

    string msg10448(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国官僚。陈泰之父。祖父陈寔、其父陈纪、叔父陈谌都皆为东汉之名臣。\n\x1b[23x縯\x1b["
            "0x于曹操临终之际，与曹洪、贾诩、司马懿等人共同受托付后事。曹操殁后逼迫献帝让位。而于曹丕死后成为司空，与曹"
            "真、司马懿共同辅佐曹叡。\n\x1b[22x⑽\x1b["
            "0x服侍首次支配豫州之刘备，于刘备败于吕布后前往徐州。于吕布战亡后服侍曹操。于曹丕仍为皇太子之时，与司马懿、"
            "吴质、朱铄共同成为学友。于曹丕成为皇帝后献策「九品官人法」。此法成为魏晋南北朝时代任官制度之基础。");
    }

    string msg10449(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之济北相。徐州名士。陈登之父。\n\x1b[23x縯\x1b["
            "0x服侍陶谦，心服于曹操来袭之时前来救援之刘备。尔后成为徐州牧支持刘备。于刘备遭吕布夺走徐州后，计划打倒吕布"
            "。于袁术自封皇帝攻打吕布之时，使袁术军之韩暹及杨奉倒戈拯救吕布，但此为欲得吕布信任之策。尔后与曹操连手追杀"
            "吕布，成功地使吕布战亡于下邳。\n\x1b[22x⑽\x1b["
            "0x虽与袁术深交，但因其子陈应遭挟持做人质强迫其仕官，故与袁术对立。尔后阻挠袁术及吕布之联合。");
    }

    string msg10450(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏、晋国武将。陈矫之次男。陈本之弟。\n\x1b[23x縯\x1b["
            "0x于诸葛诞叛乱之时，成为安东将军做反叛讨伐军之副先锋。于吴军进攻前来援护诸葛诞时，与主先锋之王基共同与吴军"
            "交战。因钟会之策略，受物资所诱之吴军遭伏兵击溃。尔后于司马炎成为晋王时，受任命为车骑将军。\n\x1b[22x⑽\x1b["
            "0x于尚书在任之时，曾因赋诗太慢险遭罢免。于蜀国灭亡后，于元蜀臣罗宪遭陆抗、步协等人攻击之时，接受罗宪之救援"
            "请求，派遣胡烈前往援救。为晋朝立国之功臣，高升至太傅。");
    }

    string msg10451(const pk::msg_param &in param)
    {
        return pk::encode("蜀国官僚。尔后为晋国效命。正史「三国志」作者。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x尊蜀国之谯周为师，学习「史记」「汉书」等。于蜀国灭亡后，受罗宪推荐为晋国效命。因着「诸葛亮"
                          "集」「古国志」受张华颇高评价，尔后编纂「三国志」。有一说为陈寿之父为陈式，亦有一说则为陈寿为"
                          "于街亭败北之马谡之参军（无论为何皆遭诸葛亮之处罚），但不详。其外，亦有陈寿遭诸葛亮之子・诸葛"
                          "瞻疏远。据说此为于「三国志」中，诸葛亮及诸葛瞻评价不高之故。");
    }

    string msg10452(const pk::msg_param &in param)
    {
        return pk::encode("蜀国武将。有一说为正史「三国志」之作者・陈寿之父。\n\x1b[23x縯\x1b["
                          "0x于与曹操之汉中攻防战中做为黄忠部下参战。虽于定军山之战遭魏军逮捕，但因与夏侯尚交换人质得以"
                          "生还。尔后参与诸葛亮之北伐。２３０年，于进攻蜀国领地之曹真与司马懿因大雨而撤退时，违背诸葛亮"
                          "命令与魏延一同追击，败北。故遭处刑。\n\x1b[22x⑽\x1b["
                          "0x于夷陵之战与吴班一同率领水军。２２９年第三回北伐攻下武都、阴平。并无遭诸葛亮处刑之记载。于"
                          "「晋书」中陈寿之父因街亭之战，与马谡遭连座处刑，演义中之处刑即以此做为题材。");
    }

    string msg10453(const pk::msg_param &in param)
    {
        return pk::encode("袁绍幕僚。尔后服侍刘备。\n\x1b[23x縯\x1b["
                          "0x于刘备败于曹操而与关羽离散之时，担任刘备与关羽之联络人。尔后，成为袁绍使者造访孙策，欲说服"
                          "孙策共同讨伐曹操，但不久后孙策猝死。袁绍败北后服侍刘备，于诸葛亮之「出师表」中，与郭攸之、费"
                          "袆、张裔、蒋琬等人并称为忠义之士。于孙权登上帝位时，做为祝贺使者访问吴国。\n\x1b[22x⑽\x1b["
                          "0x于刘备担任荆州牧之时，受刘备起用，全权承揽诸郡之政务。");
    }

    string msg10454(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国重臣・陈群之子。其妻为荀顗之女。\n\x1b[23x縯\x1b["
            "0x与郭淮同击退反叛魏国之夏侯霸。尔后连与姜维之北伐军对战。对在狄道之战时援救身陷绝境之王经，故僚将邓艾给予"
            "其颇高之评价，二人结为「忘年之交（无视年龄差之交友）」。因马昭之心腹・贾充之计致使皇帝・曹髦遭暗杀后，魏国"
            "臣子中仅其一人拒绝司马昭之召集。于荀顗前来迎接之时，其感叹「义父大人竟不如我」，而果决地对司马昭说道「不杀"
            "贾充，则无法对天下交代」。\n\x1b[22x⑽\x1b[0x统率军队建立功绩，能力之评价远胜其父。");
    }

    string msg10455(const pk::msg_param &in param)
    {
        return pk::encode(
            "徐州名士。陈珪之子。\n\x1b[23x縯\x1b["
            "0x服侍陶谦，及继其后之刘备。于刘备讨伐袁术出征之时，与张飞一同防守下邳，但因张飞烂醉使吕布有机可趁，故城遭"
            "夺走。尔后陈珪一同服侍吕布，并筹划陷害吕布欲使刘备复权之计谋。尔后协助进入徐州之刘备讨伐曹操之徐州刺史・车"
            "胄，却因为刘备败于曹操投靠袁绍之故，而将徐州献与曹操。\n\x1b[22x⑽\x1b["
            "0x因立下讨伐吕布之功绩，受曹操任命为伏波将军，尔后并屡屡击退侵略广陵之孙策军。于３９岁急逝。");
    }

    string msg10456(const pk::msg_param &in param)
    {
        return pk::encode("蜀国武将。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x于刘备支配豫州之时开始服侍。名声官位常仅次赵云，人称其二人忠节勇武。于刘禅即位后成为永安都"
                          "督、征西将军。诸葛亮开始北伐时，于李严之指挥下防卫永安。");
    }

    string msg10457(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。陈武之妾所生之子。陈修之弟。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x与诸葛恪、顾谭、张休同为皇太子・孙登学友。与暨艳深交，于暨艳因任用官吏失败而遭问罪之时，仅"
                          "其一人因未责备暨艳而受佳评。陈表提出欲成为有如陈武般之将军之请，因厚待受士兵而使得其等心悦诚"
                          "服。２３４年，与诸葛恪一同讨伐山越，尔后于镇压反叛之时，亦因奖励归顺获得士兵。于３４岁时死亡"
                          "。财产因礼遇士兵而如数用罄，故其妻受孙登所保护。");
    }

    string msg10458(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。陈修，陈表之父。\n\x1b[23x縯\x1b["
                          "0x面黄目赤，容貌怪异。于孙策进军江东时受录用，讨伐刘繇之部下张英。尔后，参与赤壁之战、南郡攻"
                          "略战。于刘备及孙尚香重返荆州之时，欲与潘璋等人一同带回，却于孙尚香一声喝令下撤退。２１５年，"
                          "于濡须口与曹操军交战，虽与庞德展开激战，却因上衣遭树所缠，动弹不得遭讨伐。\n\x1b[22x⑽\x1b["
                          "0x指挥庐江之精锐部队，人称所向无敌。于攻击合淝中战亡，爱妾亦奉孙权之命殉死。");
    }

    string msg10459(const pk::msg_param &in param)
    {
        return pk::encode("袁术之武将。\n\x1b[23x縯\x1b["
                          "0x与雷薄共同成为纪灵副将，进攻位于小沛之刘备，但因吕布之仲裁退兵。于袁术自封为帝后，吕布于讨"
                          "伐战中率领第五军，却因杨奉及韩暹向吕布倒戈大吃败仗。尔后放弃追随袁术，与雷薄共同死守于嵩山，"
                          "于袁术遭刘备攻击战败而逃之时，袭击袁术军夺取金银财宝。\n\x1b[22x⑽\x1b["
                          "0x于曹操与袁绍对战时，梅干（梅成）、雷绪一同率领数万兵力于长江、淮河一带为恶作乱。尔后为张辽"
                          "、张合、于禁等人讨伐处斩。");
    }

    string msg10460(const pk::msg_param &in param)
    {
        return pk::encode("东汉官僚。服侍袁绍、曹操。建安七子之一。\n\x1b[23x縯\x1b["
                          "0x劝谏何进为讨伐宦官而命群雄上洛一事，却不为何进接纳。于董卓掌握政权之后逃至冀州追随袁绍。于"
                          "官渡之战前，起草打倒曹操之檄文，曹操亦称赞其为名文。于袁绍殁后，与审配共同防守邺。于邺遭攻陷"
                          "后受捕，受曹操逼问何故起草写出侮辱其父、祖父之檄文，直言无讳道「箭在弦上，不得不发」，尔后即"
                          "为爱才之曹操所任用。\n\x1b[22x⑽\x1b[0x留下歌咏长城苦役之「饮马长城窟行」等作品。");
    }

    string msg10461(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操之参谋。程武之父。程晓之祖父。本名为程立。\n\x1b[23x縯\x1b["
            "0x受荀彧推荐服侍曹操，其自身亦推荐郭嘉。于曹操侵略徐州，而兖州为吕布所夺之时，与荀彧协力守住三县而得以保住"
            "地盘。于仓亭之战时献上「十面埋伏之计」，大破袁绍军。于曹操军苦战于刘备军之军师・徐庶之时，献上「送出其母受"
            "我方保护之伪信，设法拉拢徐庶成为我方」之策。赤壁之战时，对曹操进言应警戒火攻，亦早已看穿黄盖诈降一事，惜亦"
            "无法阻止败战。\n\x1b[22x⑽\x1b[0x因梦见泰山支撑太阳之梦，故改名为程「昱」。");
    }

    string msg10462(const pk::msg_param &in param)
    {
        return pk::encode("黄巾之武将。\n\x1b[23x縯\x1b["
                          "0x追随副将邓茂，率领五万兵力进攻幽州涿郡。成为刘焉号召义勇兵时前来响应募集之刘备、关羽、张飞"
                          "初上阵之对手，却遭关羽之青龙偃月刀一劈两半。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10463(const pk::msg_param &in param)
    {
        return pk::encode("魏国官僚。曹植之心腹。丁冲之子。丁廙之兄。\n\x1b[23x縯\x1b["
                          "0x曹植之心腹。与杨修、丁廙一同策划，欲使曹植成为曹操之继位者。于继位者决定为曹丕后，与怨己怀"
                          "才不遇之曹植一同藉酒消愁。曹操去世，曹丕成为魏王之时，对前来质问曹植何故未出席葬礼之使者道「"
                          "曹植理应成为魏王」而激怒曹丕被杀。其不凡才能为众人甚感惋惜。\n\x1b[22x⑽\x1b["
                          "0x虽与曹操之女（为日后之清河公主）曾有婚约，但因批评曹丕之故而破局，与曹植连手与曹丕敌对。于"
                          "曹丕登上帝位后即遭杀害。");
    }

    string msg10464(const pk::msg_param &in param)
    {
        return pk::encode(
            "韩遂之武将。\n\x1b[23x縯\x1b["
            "0x追随为向杀害马腾之曹操复仇而举兵之马超及韩遂，攻陷长安、潼关。于渭水之战，虽夜袭曹操阵营，却误入陷阱与张"
            "横一同战亡。\n\x1b[22x⑽\x1b["
            "0x于东汉末期，为割据长安以西（关中）之军阀之一。２１１年，与马超及韩遂会合开始反叛，却于渭水之战败于曹操，"
            "与侯选一同投靠汉中之张鲁。２１５年，因曹操之汉中讨伐使张鲁降服之故，亦同时向曹操投降。");
    }

    string msg10465(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之群雄。\n\x1b[23x縯\x1b["
            "0x荆州刺史。吕布之养父。于何进遭宦官暗杀前，受招集之群雄之一。反对早一步上洛而得政权之董卓所主张之少帝废立"
            "，率领吕布击溃董卓军。但因李肃之说服向董卓阵营倒戈而遭吕布暗杀，军力亦遭夺取。\n\x1b[22x⑽\x1b["
            "0x并州刺史。驻扎于河内时，因赏识吕布而录用之。受何进招集上京成为执金吾，却遭受董卓唆使之吕布所杀，军力遭夺"
            "取。");
    }

    string msg10466(const pk::msg_param &in param)
    {
        return pk::encode(
            "服侍孙坚、孙策、孙权三代之吴国老臣。程咨之父。\n\x1b[23x縯\x1b["
            "0x成为参与反董卓联盟之孙坚之参谋对抗董卓军、于汜水关讨伐胡轸。至洛阳后，与孙坚共同发现玉玺。于孙坚战亡后辅"
            "佐孙策、孙权，于赤壁之战时为主张与曹操交战之武斗派中心人物。虽于最初受分发至年若之周瑜底下而心怀不满，但于"
            "知晓周瑜之指挥能力为适才适所后，心悦诚服。尔后追随周瑜于赤壁、南郡接连抗战。\n\x1b[22x⑽\x1b["
            "0x于讨伐黄巾后追随孙坚。周瑜殁后成为南郡太守。因与刘备分割荆州而迁移至江夏后，死亡。");
    }

    string msg10467(const pk::msg_param &in param)
    {
        return pk::encode("魏国幕僚。程昱之子。程晓之父。\n\x1b[23x縯\x1b["
                          "0x２２７年，于蜀国诸葛亮开始北伐后，成为职掌迎击指挥之夏侯楙之参军。虽计划布署伏兵以活捉蜀国"
                          "先锋赵云，却因受到张苞、关兴之袭击而失败。\n\x1b[22x⑽\x1b["
                          "0x仅记述程昱死后继承爵位之事。于正史中夏侯楙并未与诸葛亮对战，亦无程武为夏侯楙参军之记载。");
    }

    string msg10468(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国官僚。郑玄门生。\n\x1b[23x縯\x1b["
            "0x孙策殁后，受继承孙策之孙权所招揽。于赤壁之战前，诸葛亮为与刘备及孙权结盟而拜访吴国之际，企图与张昭等人诸"
            "葛亮挑战却反被驳倒。２２２年，于刘备为替关羽及张飞复仇而进攻荆州后，成为使者将杀害张飞之范强、张达引渡刘备"
            "。向刘备提出归还荆州及孙尚香之提案，建议双方和睦相处，但无法削减刘备之敌意。\n\x1b[22x⑽\x1b["
            "0x于交州与刘熙交流，学习五经。虽曾经服侍士燮，但尔后受孙权之招揽成为太子太傅。");
    }

    string msg10469(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。丁封之兄。\n\x1b[23x縯\x1b["
            "0x于孙策殁后受孙权招揽。参与赤壁之战、南郡攻略战、关羽讨伐战、夷陵之战等战役。２２３年于曹丕进攻吴国之时，"
            "援护施伪城计做迎击之徐盛，射中魏之张辽。２５２年，于魏军趁孙权之死而进攻之时，于东兴击退胡遵。２５８年受孙"
            "休密令诛杀孙綝。２６３年，于魏国发起蜀国讨伐战时，应允诸葛瞻之请求前往救援。\n\x1b[22x⑽\x1b["
            "0x于甘宁、陆逊、潘璋等人之指挥下表现杰出。于演义中为较同僚徐盛年轻之世代。高升至大将军。");
    }

    string msg10470(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。丁奉之弟。\n\x1b[23x縯\x1b["
            "0x２６３年，于魏之邓艾进攻蜀国之际，接受于绵竹关迎击魏军之诸葛瞻之请求，与丁奉、孙异共赴蜀国救援。\n\x1b["
            "22x⑽\x1b[0x于蜀国灭亡前，为牵制魏国，与孙异一同进驻汉水流域。高升为后将军，较其兄丁奉早亡。");
    }

    string msg10471(const pk::msg_param &in param)
    {
        return pk::encode("曹操之武将。手操八十斤之双铁戟。\n\x1b[23x縯\x1b["
                          "0x虽原服侍张邈，但受夏侯惇赏识担任曹操之护卫。于濮阳与吕布军战斗时，救出遭火攻之曹操。于讨伐"
                          "黄巾残党之何仪时，与出现于当时之许褚交战不分高下。１９７年，于曹操接受张绣投降而进驻宛时，守"
                          "卫曹操之住所。遭谋叛之张绣参谋・贾诩施计夺走武器。于曹操住所遭夜袭之时挺身而战，战亡。\n\x1b"
                          "[22x⑽\x1b[0x为单手可举起论谁皆无法扬举之牙门旗之怪力士。不分昼夜守卫曹操宅邸。");
    }

    string msg10472(const pk::msg_param &in param)
    {
        return pk::encode("东汉之青州刺史。\n\x1b[23x縯\x1b["
                          "0x于徐州之陶谦遭曹操之攻击时，孔融及刘备共同应陶谦之请求赶往徐州。\n\x1b[22x⑽\x1b["
                          "0x受公孙瓒任命为青州刺史，与刘备一同对抗袁绍。于袁绍攻击公孙瓒之时，与刘备共同驻扎于齐。于袁"
                          "绍派之曹操攻击陶谦之际，与刘备协力援助陶谦，击退曹操军。尔后遭袁绍之长男・袁谭击败。");
    }

    string msg10473(const pk::msg_param &in param)
    {
        return pk::encode("魏国武将。田畴之侄孙。\n\x1b[23x縯\x1b["
                          "0x２６３年，参与钟会及邓艾之蜀国讨伐战。于攻下江油城之时，向邓艾进言，应使士兵休生养息，险遭"
                          "邓艾处斩。于蜀国灭亡，钟会殁后，奉畏惧邓艾报仇之卫瓘命令，杀害邓艾父子。\n\x1b[22x⑽\x1b["
                          "0x田畴获德义之评价颇高，于曹丕即位之时，奉命继承其位。参与蜀国讨伐战，因拒绝江油之战之进军命"
                          "令而险遭邓艾斩首。于钟会殁后，奉卫瓘之命杀害邓艾父子。");
    }

    string msg10474(const pk::msg_param &in param)
    {
        return pk::encode("东汉之议郎。\n\x1b[23x縯\x1b["
                          "0x服侍袁绍。于袁绍殁后曹操计划欲讨伐乌丸之际，受招揽成为路径向导。讨伐乌丸之后，受命担任柳城"
                          "之防卫，但坚决推辞。\n\x1b[22x⑽\x1b["
                          "0x服侍刘虞，早已警戒公孙瓒。做为拜会献帝之使者前往长安，却因刘虞遭公孙瓒所杀之故隐居。不回应"
                          "袁绍及袁尚之招揽，退隐至北方施行德政。因痛恨于四处破坏乡里之乌丸，故协助曹操讨伐乌丸。事后却"
                          "坚决请辞曹操之任用，由其深交之夏侯惇进行劝说亦遭拒。");
    }

    string msg10475(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁邵之参谋。\n\x1b[23x縯\x1b["
            "0x于袁绍压制冀州后，统治冀州。将与曹操进行决战时主张长期战，但未受采用。于官渡之战前反对短期决战，遭打击士"
            "气之罪名入狱。袁绍败于官渡之战后，遭逢纪控诉「田丰于狱中大笑」，奉命受处。但自知难逃一死之田丰却早已自尽。"
            "荀彧评其「刚直故忤逆上司」。\n\x1b[22x⑽\x1b[0x于曹操与张绣对战之时献上夺回献帝之策，但未受采纳。");
    }

    string msg10476(const pk::msg_param &in param)
    {
        return pk::encode("曹操之武将。典韦之子。\n\x1b[23x縯\x1b["
                          "0x１９７，为争夺宛城而与张绣对战时，父亲典韦为保护曹操而战亡，典满即被视为亲信而进入曹操宅邸"
                          "。\n\x1b[22x⑽\x1b[0x于曹丕即位后，受封为都尉。");
    }

    string msg10477(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将。\n\x1b[23x縯\x1b["
            "0x２３４年，于吴国响应诸葛亮之第五回北伐，向魏国进攻之时，援助襄阳之守备。\n\x1b[22x⑽\x1b["
            "0x服侍刘备之时，亦受颇高之评价，但因其母高龄之故而返乡。尔后服侍公孙瓒。于公孙瓒灭亡后服侍曹操，历任县令太"
            "守政绩斐然。２１８年参与曹彰之乌丸讨伐战，高升为南阳太守。于曹丕即位后担任防御北方异民族之任务，因杀乌丸王"
            "骨进之故，威名大噪。２３４年，于吴军进攻之时，成为汝南太守负责防卫。历任并州刺史、卫尉。");
    }

    string msg10478(const pk::msg_param &in param)
    {
        return pk::encode("吴国官僚。滕冑之子。\n\x1b[23x縯\x1b["
                          "0x太常卿。与丞相诸葛恪对立，２５３年，与孙峻共谋讨伐诸葛恪。尔后成为大司马，却遭丞相孙綝所杀"
                          "。\n\x1b[22x⑽\x1b["
                          "0x曾投靠同乡，亦有亲戚关系之刘繇。因其父及孙权亲近之故，于孙权成为吴王后即倍受礼遇迎娶公主为"
                          "妻。于孙权殁后，奉命遗嘱与诸葛恪共同辅佐次帝・孙亮。尔后当孙綝掌握实权之时，企图欲与吕据一同"
                          "讨伐孙綝，但因计划暴露遭杀害。因与诸葛恪为好友，并未协助暗杀诸葛恪。");
    }

    string msg10479(const pk::msg_param &in param)
    {
        return pk::encode("董和之子。与诸葛亮、蒋琬、费祎并称「蜀国四相」。\n\x1b[23x縯\x1b["
                          "0x于诸葛亮北伐中，与郭攸之、费祎一同负责留守。于诸葛亮殁后，魏延及杨仪发生对立之时支持杨仪。"
                          "并为说服魏延而前往汉中，但到达之时魏延已遭马岱所杀。\n\x1b[22x⑽\x1b["
                          "0x于刘备立刘禅为太子之时，负责担任刘禅之教育。于诸葛亮殁后亦辅佐刘禅，扼阻黄皓等恶臣之抬头。"
                          "历任辅国大将军、侍中守尚书令等，于好友・费祎成为大将军后，做为其次官担当国政。董允死后，由黄"
                          "皓掌握政权，致使蜀国迈向灭亡之路。");
    }

    string msg10480(const pk::msg_param &in param)
    {
        return pk::encode("刘璋之幕僚。尔后服侍刘备。董允之父。\n\x1b[23x縯\x1b["
                          "0x于刘璋麾下任益州太守。蜀国受刘备攻击时，进言邀请张鲁援助。于刘备逼近成都时主张彻底长期抗战"
                          "，于最后刘璋降服。尔后服侍刘备、辅佐诸葛亮。\n\x1b[22x⑽\x1b["
                          "0x东汉末期，率领一族成员移住益州，为刘璋所任用。力行勤俭节约，与异族融合为努力方针，施行良好"
                          "统治。于刘备平定蜀国后服侍刘备、辅佐诸葛亮。以直言之士获诸葛亮之信赖。");
    }

    string msg10481(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将。邓忠之父。\n\x1b[23x縯\x1b["
            "0x以兖州刺史之身参与镇压毌丘俭反叛之战后，接连与姜维之北伐军交战。受共同作战之陈泰之颇高评价，二人结为「忘"
            "年之交（超越年龄之交）」。２６３年，奉司马昭之命，与钟会共同挑起蜀国讨伐战。趁钟会于剑阁与姜维交战之时，通"
            "过阴平之山道。于绵竹关杀诸葛瞻，并使刘禅投降。但于战后因旧蜀国领地之统治问题与钟会对立。遭冠以谋反嫌疑，于"
            "护送洛阳途中遭田续所杀。\n\x1b[22x⑽\x1b[0x受司马懿赏识其才能，实行屯田政策立下功绩。");
    }

    string msg10482(const pk::msg_param &in param)
    {
        return pk::encode("魏国邓艾之幕僚。\n\x1b[23x縯\x1b["
                          "0x２５８年，于邓艾出征祁山但败于姜维之后，进言亲自潜入蜀国。贿赂蜀帝・刘禅之宠臣宦官・黄皓，"
                          "故意传放姜维将投降于魏之虚报。自黄皓处得此情报之刘禅唤回前线之姜维，而姜维于往后数年之间，中"
                          "止北伐。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10483(const pk::msg_param &in param)
    {
        return pk::encode("蜀国幕僚。\n\x1b[23x縯\x1b["
                          "0x于诸葛亮征伐南蛮及北伐时从军，与樊建共同辅佐诸葛亮。尔后成为辅国大将军防守剑阁。于魏国之钟"
                          "会与邓艾突破阳平关进入蜀国境内后，与姜维、张翼、廖化一同于剑阁抗战。但因成都先遭攻陷之故，而"
                          "向钟会投降。于刘禅移往洛阳之时，称病拒绝同行，不久后病亡。\n\x1b[22x⑽\x1b["
                          "0x蜀国末期，与诸葛瞻、樊建等人一同担任政务。但因无法阻止姜维之远征及黄皓之专横，致使国力日渐"
                          "疲软。于蜀国灭亡后与樊建共同追随刘禅，移住洛阳。");
    }

    string msg10484(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之徐州刺史。\n\x1b[23x縯\x1b["
            "0x响应曹操之号召参与讨伐董卓之诸侯之一。１９３年，因部下张闿杀曹操之父・曹嵩之故，导致曹操侵略徐州，因而寻"
            "求刘备、孔融之援助。翌年，将后事托付刘备后病故。\n\x1b[22x⑽\x1b["
            "0x与皇甫嵩一同镇压西羌族之反叛。于边章与韩遂举兵之时与张温共同讨伐，却因不服张温指挥而对立。于讨伐黄巾党时"
            "为徐州刺史，因给与迁移至长安之献帝物资上之支持就任徐州牧。与阙宣联合进攻兖州，导致曹操侵略徐州。");
    }

    string msg10485(const pk::msg_param &in param)
    {
        return pk::encode("蜀国武将。孟达之外甥。尔后为魏国效命。\n\x1b[23x縯\x1b["
                          "0x与因未派遣援军于关羽而险遭处罚之孟达一同对魏国投降。于诸葛亮开始北伐之际，孟达欲向蜀国倒戈"
                          "之时，与李辅一同通报司马懿。于孟达为司马懿所讨伐后，奉命任上庸之守备工作。\n\x1b[22x⑽\x1b["
                          "0x刘璋的武将。于刘备侵略蜀国之时，与张任一同抗战，于绵竹笼城。尔后于刘璋向刘备投降后臣服。尔"
                          "后与孟达一同移往魏国。２２８年，于孟达为司马懿所包围之时，应司马懿之号召打开城门。");
    }

    string msg10486(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国官僚。汉朝司徒邓禹之么孙。\n\x1b[23x縯\x1b["
            "0x刘璋之部下。于刘璋向刘备投降后，追随刘备成为尚书。于刘备殁后，受诸葛亮推举为对吴之亲善使者，而与孙权会面"
            "。驳倒烧红大锅示威之孙权，缔结和谈合约。于诸葛亮第一回北伐之时辅佐赵云。尔后参与北伐战役。\n\x1b[22x⑽\x1b["
            "0x东汉末期前往益州，服侍庞羲。于刘备平定益州后，历任广汉太守、尚书。因吴国谈和一事获孙权颇高评价，尔后孙权"
            "亦挂心其安危。于诸葛亮殁后就任车骑将军。姜维对其评价颇高。");
    }

    string msg10487(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。\n\x1b[23x縯\x1b["
            "0x２５７年，于魏国之诸葛诞反叛之时，奉孙綝之命派遣援军前往，却遭魏军包围而投降。留滞于吴国之家族遭孙綝杀害"
            "。２６３年，于钟会进攻蜀国之时，负责调度登州及莱州（东莱郡）之船舰。\n\x1b[22x⑽\x1b["
            "0x于魏国利城郡之郡民发动叛乱之时，成为首谋者。但败于曹丕之讨伐军，逃往吴国。尔后升为左将军。２５７年，赶往"
            "救援于魏国发动反叛之诸葛诞，却遭魏军逮捕，受司马昭任命为安远将军。留滞吴国之家族平安无事。");
    }

    string msg10488(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。身高八尺（１９０cm）。\n\x1b[23x縯\x1b["
            "0x于孙策进军江东时，因杀严白虎而受孙策任用。于周泰为保护受山贼袭击之孙权而负伤时，推荐华佗为其看病。２０８"
            "年，于孙权攻击黄祖时成为甘宁副将从军。于赤壁之战中从汉中袭击曹操之阵营。尔后于合淝战线与魏军对峙。２１５年"
            "，于濡须口与徐盛一同指挥水军，但因暴风雨导致船团全毁，战亡。\n\x1b[22x⑽\x1b["
            "0x受孙策任用，讨伐山贼黄龙罗、周勃。于２０８年之黄祖讨伐战中与凌统共同于前锋率领敢死队。");
    }

    string msg10489(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国官僚。别名滕循。\n\x1b[23x縯\x1b["
            "0x于孙皓时代成为司空。于杜预等人率领晋军进攻吴国之时，为孙皓所召集征求对抗策略。\n\x1b[22x⑽\x1b["
            "0x于孙皓时代成为广州刺史。２７９年，虽受命为司空，但于就任前逢郭马发动反叛，就任广州牧前往讨伐。");
    }

    string msg10490(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。\n\x1b[23x縯\x1b["
            "0x于王浚率领之晋国水军进攻吴都之际，进言欲率领两万名兵力及水军迎击。率领御林军（近卫军）欲进行战斗。但先锋"
            "之张象因部下之士兵逃走之故而投降，并因打开石头城门之故，迎击军尚未作战即遭歼灭。\n\x1b[22x⑽\x1b["
            "0x徐陵督。２７９年，郭马于交州叛变之时前往讨伐。但因晋国大军向吴国进攻之故而自武昌归返。虽率领两万兵力准备"
            "迎击，但于出征前士兵逃亡之故，作战未能实行。");
    }

    string msg10491(const pk::msg_param &in param)
    {
        return pk::encode(
            "车骑将军。灵帝之母董太后外甥。献帝之叔父。于演义中其女为献帝之妃，身为国舅（皇帝之舅）。\n\x1b[23x縯\x1b["
            "0x于献帝逃离长安前往洛阳之时，击败郭汜军保护献帝。于受曹操救援而成功进入洛阳后，受封为列侯。尔后，由憎恨曹"
            "操势力增长之献帝之处，受藏有打倒曹操密令之玉带，即与王子服、吴子兰、马腾、刘备、吉平等人共同讨论计划。但遭"
            "仆人所密告，与其女董贵妃同遭处刑。\n\x1b[22x⑽\x1b["
            "0x虽与杨奉、韩暹、张杨等人共同辅佐逃离长安之献帝，但彼此间互相对立。招致曹操之介入。");
    }

    string msg10492(const pk::msg_param &in param)
    {
        return pk::encode("魏国官僚。为眉清目秀之有识之人。\n\x1b[23x縯\x1b["
                          "0x于服侍袁绍、张杨后，成为议郎服侍献帝。于曹操拥护献帝后，向曹操进言迁都许昌。２１２年，上奏"
                          "于献帝请其赐与曹操魏公爵位及九锡。于曹仁遭关羽包围后，提议告知关羽孙权侵略荆州一事，而由背后"
                          "攻击撤退之关羽。于曹丕时代为大鸿胪、侍中，在曹叡时代成为司徒。\n\x1b[22x⑽\x1b["
                          "0x于袁绍毫下之时历任巨鹿太守、魏郡太守。于曹操讨伐袁尚及乌丸之蹋顿之际，挖掘平虏、泉州之两条"
                          "运河，以海上运输做进行兵粮支持。");
    }

    string msg10493(const pk::msg_param &in param)
    {
        return pk::encode(
            "事实上，是为毁灭东汉，并导致群雄割据时代之枭雄。\n\x1b[23x縯\x1b["
            "0x于讨伐黄巾时并无战果，凭借贿赂十常侍保有地位。于凉州整备军力，趁何进召集诸侯欲铲除宦官之时上洛。于暗杀何"
            "进，十常侍瓦解之混乱之中保护少帝。追随最强豪杰・吕布，废立少帝等，掌握权势为所欲为。于遭袁绍及曹操等人之联"
            "合军攻击之时，强行迁都长安。因王允之连环计使其为貂蝉一事与吕布对立，遭吕布所杀。\n\x1b[22x⑽\x1b["
            "0x以拥有怪力自豪，擅长骑射。黄巾之乱后，镇压叛乱西羌族表现优异，渐进地不从中央之统治。");
    }

    string msg10494(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将。邓艾之子。\n\x1b[23x縯\x1b["
            "0x追随邓艾，与姜维之北伐军作战。２５８年，于长城之战与姜维单挑，但不相上下。２６３年，于钟会与邓艾发起之蜀"
            "国讨伐战时，邓艾为先锋踏破阴平山岳。攻陷江油城、涪城，并于绵竹关击败诸葛瞻。虽于不久后向蜀国投降，但因战后"
            "之统治策略问题与钟会及邓艾对立。因钟会之计谋致使自身及其父一同为卫瓘所捕。其后，虽钟会为企图自立而遭讨伐，"
            "于混乱中自身亦遭卫瓘、田续所杀。\n\x1b[22x⑽\x1b[0x于洛阳之兄弟亦遭处刑。");
    }

    string msg10495(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国官僚。\n\x1b[23x縯\x1b[0x于孙綝废孙亮，立琅邪王・孙休为新皇帝时，与孙楷一同前往虎林迎接孙休。\n\x1b["
            "22x⑽\x1b[0x于孙皓时代成为中书令兼司徒。丞相陆凯临终之际，为孙皓所遣听取陆凯之遗言。");
    }

    string msg10496(const pk::msg_param &in param)
    {
        return pk::encode(
            "孟获之部下。第二洞之元帅。\n\x1b[23x縯\x1b["
            "0x于诸葛亮之南蛮征伐中，遭张嶷袭击被捕。虽与阿会喃一同为诸葛亮所释放而感心服，但奉同样受释放却不服之孟获之"
            "命再度出征。于遭马岱斥责寡廉鲜耻后撤退，受孟获棒打之刑，故与阿会喃连手将孟获交于蜀军。孟获再度受释放后，误"
            "以为此回孟获已心服口服，而遭孟获之突击，与阿会喃同遭孟获所杀。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10497(const pk::msg_param &in param)
    {
        return pk::encode("晋国武将。\n\x1b[23x縯\x1b["
                          "0x晋国之广武将军。２７９年，于晋国发起吴国讨伐战时，与龙骧将军・王浚共同率领水陆二十多万名士"
                          "兵，自旧蜀领地沿长江进军。\n\x1b[22x⑽\x1b["
                          "0x年少时虽为凭借腕力之武将，尔后通晓「易经」等经史。于讨伐吴国后，高升雍州刺史。");
    }

    string msg10498(const pk::msg_param &in param)
    {
        return pk::encode(
            "董卓之弟。\n\x1b[23x縯\x1b["
            "0x于董卓掌握政权后奉命任左将军。于董卓中王允之连环计而遭暗杀之际，于郿城之一族人全员受捕，遭处刑。\n\x1b["
            "22x⑽\x1b[0x于何进遭暗杀时，以串通宦官协助暗杀何进之罪名，将何苗（何进之弟）斩首。");
    }

    string msg10499(const pk::msg_param &in param)
    {
        return pk::encode("黄巾之武将。\n\x1b[23x縯\x1b["
                          "0x程远志之副将。率领五万大兵进攻涿郡，于初战中于刘备军对战。开战不久，与张飞交手，遭蛇矛一刺"
                          "而死。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10500(const pk::msg_param &in param)
    {
        return pk::encode("魏国官僚。杜恕之父、杜预之祖父。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x受荀彧之推荐服侍曹操。于曹操平定河北后，任河东太守。致力于回复农业生产、军事训练、开设学校"
                          "等，故尔后于河东儒学家辈出。２１１年，于曹操镇压马超及韩遂久叛乱时，兵粮调度全由河东郡负责，"
                          "故与汉朝之萧何齐名。于魏国建国后历任尚书仆射等职。于曹丕进攻吴国时负责留守。其后，负责指挥建"
                          "造皇帝之御用座船，于试航中座船翻覆，溺死。");
    }

    string msg10501(const pk::msg_param &in param)
    {
        return pk::encode("晋国武将。杜畿之孙，杜恕之子。司马懿之婿。\n\x1b[23x縯\x1b["
                          "0x奉羊祜之遗言受任为镇南大将军、都督荆州诸军事。２７９年，指挥吴国讨伐军，连续攻下江陵、武昌"
                          "。致使吴国投降。对于当时鼓吹慎重论之胡奋说道「若以劈竹般之气势进军，吴国将不战而降」。尔后成"
                          "为「势如破竹」一语之语源。因喜读「春秋左氏传」，故自称「左传癖」。\n\x1b[22x⑽\x1b["
                          "0x因其父之杜恕与司马懿对立之故，政界之参入较晚。于钟会之蜀国讨伐战时以副官参战。其著作有「春"
                          "秋左氏经传集解」。不擅马术、武术。");
    }

    string msg10502(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国武将。\n\x1b[23x縯\x1b["
            "0x姜维之副将。２６３年，于钟会及邓艾发起蜀国讨伐战时，与姜维一同于沓中驻扎。于赶往救援之姜维遭诸葛绪阻断退"
            "路之时，向姜维进言佯装欲攻雍州，以图能散诸葛绪之注意，而趁隙前往剑阁。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10503(const pk::msg_param &in param)
    {
        return pk::encode("元黄巾之武将。\n\x1b[23x縯\x1b["
                          "0x于黄巾之乱后，与周仓一同成为山贼。２００年，于关羽突破曹操之五道关卡，而欲返刘备旗下之时，"
                          "与周仓一同向关羽要求盼能成为家臣。但此时仅周仓同行，其他之人则于山中等待。不久后，因欲夺偶然"
                          "路过之赵云之马，反遭讨伐。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10504(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏晋官僚。裴潜之子。郭配（郭淮之弟）之婿。\n\x1b[23x縯\x1b["
            "0x于诸葛诞发起反叛之时，与钟会一同辅佐前往镇压之司马昭。于司马昭正愁于继承者问题时，与贾充、何曾等人共同推"
            "举长男司马炎。２６５年，于司马炎成为晋王后与贾充一同胁迫魏帝曹奂让位。\n\x1b[22x⑽\x1b["
            "0x因曹爽一派之何晏受任用之故，因政变致使曹爽一派遭清算后，曾一时遭免职。于晋朝时立案五等级爵位制度，尔后成"
            "为司空。亦为著名之地理学者着有「禹贡地域图」。制图法之「制图六体」尔后成为制图之规范。");
    }

    string msg10505(const pk::msg_param &in param)
    {
        return pk::encode("架空之人物。马腾之女。马超、马休、马铁之妹。有如天仙般美貌及优秀武艺。\n当马腾、马休、马铁遭"
                          "曹操之计谋遇害后，追随马超挑发复仇战。败于曹操后，与马超、马岱一同归属刘备军。与于益州攻略战"
                          "时相识之赵云结婚，同赵云于荆州战斗。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x并无记载。根据记载，马腾一族因马超之反叛而遭灭门，于马超死后幸存者仅徒弟马岱一人。");
    }

    string msg10506(const pk::msg_param &in param)
    {
        return pk::encode("韩遂之武将。\n\x1b[23x縯\x1b["
                          "0x加入马超与韩遂为替遭曹操暗杀之马腾复仇而兴兵之军队。虽攻陷长安、潼关，却于渭水之战中战线陷"
                          "入胶着状况。因中贾诩之离间计致使马超及韩遂不睦，便协议韩遂一同向曹操投降。但于协议之时为马超"
                          "所闯入，最先遭到斩杀。\n\x1b[22x⑽\x1b["
                          "0x东汉末，于长安以西（关中）割据之军阀之一人。２１１年，曹操故做欲西征之举，即与马超、韩遂等"
                          "人一同举兵，败北。");
    }

    string msg10507(const pk::msg_param &in param)
    {
        return pk::encode("马腾之次男。马超之弟。马铁之兄。\n\x1b[23x縯\x1b["
                          "0x追随受讨伐孙权敕令之马腾进许昌。但因马腾及黄奎召开讨伐曹操之秘密会议而事迹败露，故受曹操军"
                          "包围。虽与马腾一同勇敢奋战，但于最终仍遭受擒拿处刑。得知此事之马超则向曹操挑发复仇战。\n\x1b"
                          "[22x⑽\x1b[0x与马腾、马铁共同上京，住邺。因其兄马超背叛曹操之故，其父弟全遭处刑。");
    }

    string msg10508(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国科学家。亦写为马均。\n\x1b[23x縯\x1b["
            "0x奉魏帝曹叡之命负责营造宫殿之监督。应期能不老不死之曹叡要求，将西汉武帝于长安所建之承露盘运至洛阳。当时因"
            "烈风起故柱倒，牺牲者不在少数。\n\x1b[22x⑽\x1b["
            "0x年轻时虽放荡不羁，但于生计困苦之时改良织布机。使其发明之才能得以激发。于效命魏国后亦有多项发明，献给曹叡"
            "指南车、水车、及具机械装置之人偶。并着手于投石车之改良。晋国之傅玄评其为「天下之名巧也」。");
    }

    string msg10509(const pk::msg_param &in param)
    {
        return pk::encode("黄巾之渠帅（头目）中一人。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x１８４年，于张角举兵时，与南阳之张曼成、博陵之张牛角等人同时举兵，统率颍川之反叛军。虽于长"
                          "社包围皇甫嵩所率领之官军，但因曹操、孙坚、朱儁军之奇袭而战败。");
    }

    string msg10510(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国之天水太守。\n\x1b[23x縯\x1b["
            "0x２２７年，于诸葛亮率领蜀国之北伐军来袭时，采纳姜维之计击退蜀军。但因诸葛亮之计谋，使姜维降于蜀军后无法做"
            "彻底抵抗，与而夏侯楙一同抗投靠羌族。\n\x1b[22x⑽\x1b["
            "0x与姜维、梁绪、尹赏、梁虔等人于领地内巡察之时，接获诸葛亮北伐军来袭通报。于听闻邻近诸郡已响应蜀军之风声，"
            "遽变得无法信任姜维等人，故于夜半独自逃亡。因姜维等人追赶而至亦紧闭城门，无路可去之姜维等人故向蜀军投降。");
    }

    string msg10511(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国武将。马良之弟。\n\x1b[23x縯\x1b["
            "0x于征伐南蛮时提倡「攻下南蛮人之心」，得诸葛亮之信任。自南蛮返国后，因谋反谣言致使司马懿失势，完成北伐之准"
            "备。２２８年，虽自愿负责街亭之守备，但违反诸葛亮命令故惨败于魏国之张合。因此场败仗，导致蜀军攻略长安陷入绝"
            "望，受诸葛亮之命遭处刑（挥泪斩马谡）。刘备于临终之际，曾留下「不可重用马谡」之遗言予诸葛亮。\n\x1b["
            "22x⑽\x1b[0x防守街亭理应由经验丰富之魏延或吴懿适才适任。于战败后，认同马谡逃亡之向朗失势。");
    }

    string msg10512(const pk::msg_param &in param)
    {
        return pk::encode(
            "马超之堂兄弟。马腾兄之子。\n\x1b[23x縯\x1b["
            "0x于与马腾上京时同行，虽曹操军袭击但平安脱逃。向马超传达马腾父子死讯。马超则为向曹操挑发复仇战而从军，转战"
            "各地。最终与马超一同成为刘备之部下。尔后，参与诸葛亮之远征南蛮，仅以一招即斩杀忙牙长等，表现优秀。于魏严因"
            "北伐作战问题而欲反抗诸葛亮之时，依从诸葛亮之意，成为魏延副将而监视之。于魏延背叛之时，即遵从诸葛亮之遗计杀"
            "魏延，继承魏延之爵位。\n\x1b[22x⑽\x1b[0x于杀魏延前，并无成为魏延副将之记载。");
    }

    string msg10513(const pk::msg_param &in param)
    {
        return pk::encode("吴国潘璋之部下。\n\x1b[23x縯\x1b["
                          "0x２１９年，于吴国进攻荆州之时擒拿关羽父子。因此功绩受赐关羽之坐骑・赤兔马，但赤兔马完全拒食"
                          "，于不久后饿死。２２２年，于刘备为报关羽之仇而进军荆州之时，前往迎击。于初战击退黄忠，且讨伐"
                          "主将潘璋、追击关兴，表现杰出，却遭降将糜芳及傅士仁于就寝之际割下首级，供奉于关羽灵前。\n\x1b"
                          "[22x⑽\x1b[0x除关羽父子外，亦虏获赵累。并无事后之记载。");
    }

    string msg10514(const pk::msg_param &in param)
    {
        return pk::encode("蜀国武将。别名狐笃。\n\x1b[23x縯\x1b["
                          "0x参与诸葛亮之南蛮征伐。虽连续战斗表现杰出，但与孟获之妻・祝融夫人战斗时，与张嶷同遭祝融夫人"
                          "逮捕。尔后，参与诸葛亮之北伐。\n\x1b[22x⑽\x1b["
                          "0x于夷陵刘备败于陆逊后，奉巴西太守阎芝之命前往救援，得刘备赞扬其曰「失之黄权，却得马忠」。尔"
                          "后，于诸葛亮出征中之时，一方辅佐蒋琬、费祎等人执行政务，另一方则发挥羌族及南蛮等统治外族边境"
                          "之本领。知晓体恤他人，为人心胸宽大，受异民族之敬爱。尔后高升为镇南将军。");
    }

    string msg10515(const pk::msg_param &in param)
    {
        return pk::encode(
            "马腾之长男。马休、马铁之兄。蜀国五虎将军中一人。\n\x1b[23x縯\x1b["
            "0x于其父及其弟为曹操所谋杀后，与马腾之义兄弟韩遂一同挑发复仇战。连破长安、潼关，于渭水与曹操对阵，但却因中"
            "曹操参谋・贾诩之离间计，致使得与韩遂反目而大败。虽夺取冀城并持续抵抗，但失去因中杨阜等之计谋而遭逐出之其妻"
            "。尔后，虽于张鲁之旗下与刘备军张飞进行激战，但因李恢之说服加入刘备阵营。另取别名「西凉锦马超」。\n\x1b["
            "22x⑽\x1b[0x虽因警戒曹操征伐汉中之动作而兴兵，败北。因此次叛乱，致使马腾、马休、马铁等人遭处刑。");
    }

    string msg10516(const pk::msg_param &in param)
    {
        return pk::encode("马腾之三男。马超、马休之弟。\n\x1b[23x縯\x1b["
                          "0x与受命讨伐孙权而被唤至许昌之马腾同行。由马腾及黄奎发起之讨伐曹操之秘密商议，因事迹败露而遭"
                          "曹操军攻击，乱战中阵亡。得知此事马超盛怒，决定对曹操挑起复仇战。\n\x1b[22x⑽\x1b["
                          "0x与马腾、马休共同上京。虽移住至邺，因是由马超发起之反叛之故，一族遭满门抄斩。");
    }

    string msg10517(const pk::msg_param &in param)
    {
        return pk::encode(
            "凉州军阀之首领之一。马超、马休、马铁之父。\n\x1b[23x縯\x1b["
            "0x为响应曹操讨伐董卓号召中之一位诸侯。虽参与董承暗杀曹操之计划，但因事迹败露而逃往西凉。于赤壁之战后，曹操"
            "计划杀马腾以绝后顾之忧。马腾明知曹操计谋却依然上京，与黄奎共谋意图反讨曹操，失败。同行之马休、马铁亦一同被"
            "讨。\n\x1b[22x⑽\x1b["
            "0x未加入董卓讨伐军，与韩遂等人共同于朝廷中保持独立之势力。上京后成为卫尉，但却因马超叛乱之故遭连座处刑。");
    }

    string msg10518(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国武将。镇守江油关。\n\x1b[23x縯\x1b["
            "0x２６３年，由魏国钟会与邓艾发起蜀国讨伐军时，汉中虽已攻陷，但因仅依赖前线之姜维故疏于防备。对由黄皓所掌之"
            "蜀国未来感悲观，故毫无做为遭其妻李氏斥责。不久后，穿越阴平山岳之邓艾军来袭，故顺势投降并向邓艾军指示路径。"
            "为此而感羞愧不已之李氏自杀。\n\x1b[22x⑽\x1b[0x蜀国守备队长。仅有向穿越阴平逼近江油之邓艾军投降之记录。");
    }

    string msg10519(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国幕僚。马谡之兄。眉色白，人称「白眉」。\n\x1b[23x縯\x1b["
            "0x于刘备攻下南荆州后，受伊籍之推荐服侍刘备。诸葛亮前往蜀国之时，奉命担任防守荆州关羽之辅佐。于关羽进攻襄阳"
            "时从军，负伤之关羽接受华佗治疗之时，担任其下棋之对手。于荆州为吴国之吕蒙所夺之后，与伊籍一同前往成都请求援"
            "军，但于期间中关羽已战败身亡。夷陵之战之时追随刘备，败北。于诸葛亮征伐南蛮之时死亡。\n\x1b[22x⑽\x1b["
            "0x与诸葛亮深交，待其识如己兄。于夷陵之战时，虽获武陵之异民族协助表现杰出，战亡。");
    }

    string msg10520(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国官僚。\n\x1b[23x縯\x1b["
            "0x２６４年，于孙休病故后，以嫡男之孙�尚年少为由，主张由孙皓即位。于孙皓即位后成为宰相，却因告诫孙皓施行暴"
            "政而惹怒孙皓被杀。\n\x1b[22x⑽\x1b["
            "0x于乌程官员时代，与孙皓有深交。于孙皓即位后成为右丞相，负责守备巴丘。２７１年，于孙皓使民众遭受莫大牺牲，"
            "一意孤行巡幸各地时，与丁奉、留平商量返回都城一事。故激怒孙皓被迫饮毒酒，自杀。");
    }

    string msg10521(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国官僚。\n\x1b[23x縯\x1b["
            "0x于诸葛亮征伐南蛮及北伐之时从军，与董厥一同辅佐诸葛亮。２５６年，阻止于洮水之战获胜，欲继续进军之姜维但遭"
            "拒，姜维最后败于邓艾。２６３年，蜀灭亡后，谯周、张绍、郄正等人一同追随刘禅迁往洛阳。\n\x1b[22x⑽\x1b["
            "0x２５１年，成为使者前往吴国，诸葛恪评其为「才识不及预，而雅性超之」。蜀国末期，与诸葛瞻、董厥等人担当政务"
            "，与黄皓对立。于蜀国灭亡后，与董厥同往刘禅之洛阳行。");
    }

    string msg10522(const pk::msg_param &in param)
    {
        return pk::encode("桂阳太守・赵范之兄嫂。美人。\n\x1b[23x縯\x1b["
                          "0x于赵云奉刘备之命进攻桂阳之时，赵范向赵云投降。二人立誓结为义兄弟。此时，赵范劝赵云迎娶未亡"
                          "人，貌美之兄嫂・樊氏为妻。但赵云怕伤及刘备军之风评，故拒绝迎娶义兄弟兄嫂为妻。尔后刘备虽再次"
                          "为赵云及樊氏媒妁，但赵云依然不允，刘备赞其为「男人中的男人」。\n\x1b[22x⑽\x1b["
                          "0x赵云因担心赵范并不心服于刘备故拒绝婚事。尔后正如同赵云所料，赵范逃亡。");
    }

    string msg10523(const pk::msg_param &in param)
    {
        return pk::encode(
            "关羽之部下。尔后为吴国效命。\n\x1b[23x縯\x1b["
            "0x荆州之治中。于关羽进攻襄阳之际，为监督糜芳、傅士仁而滞留荆州。此时，王甫对关羽进言「因潘浚不足信任，理应"
            "由赵累取代之」。果不其然，吴军进攻荆州之时，潘浚及糜芳、傅士仁一同归属吴国，继续治理荆州。\n\x1b[22x⑽\x1b["
            "0x虽成为东汉官员，未赴任而服侍刘表。于赤壁之战后则服侍刘备，于关羽亡后服侍孙权。升为少府、太常，与陆逊共同"
            "防守荆州。于掌握政权之吕壹施行暴政时，向孙权进言予以处刑。");
    }

    string msg10524(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。\n\x1b[23x縯\x1b["
                          "0x孙策殁后受孙权召集。于２０８年讨伐黄祖之时擒获苏飞。尔后，参加赤壁之战、南郡攻略战、合淝攻"
                          "防战。２１９年，于吕蒙之指挥下进攻荆州，并擒获关羽父子。夷陵之战做先锋迎击蜀军。虽于初战击退"
                          "黄忠，但因遇关羽亡灵，受关兴报仇时所杀。\n\x1b[22x⑽\x1b["
                          "0x于夷陵之战后亦屡建战功，击退进攻南郡之夏侯尚而成为右将军。虽其部下抢夺财物等之不法行为甚多"
                          "，但以战功赎罪。");
    }

    string msg10525(const pk::msg_param &in param)
    {
        return pk::encode("董卓之武将。\n\x1b[23x縯\x1b["
                          "0x随董卓前往洛阳，防守虎牢关。于董卓为王允等人讨伐之后，与李傕、郭汜等人共同攻击长安。自王允"
                          "一派手中夺回献帝，成为右将军。尔后击退进攻长安之马腾及韩遂。当时，因放过同乡之韩遂一事遭李傕"
                          "之外甥李别密告，故遭李傕所杀。\n\x1b[22x⑽\x1b["
                          "0x董卓死后，与李蒙、王方等人一同协助李傕占领长安。迎击与侍中之马宇等人连手之马腾及韩遂，讨伐"
                          "了马宇。当时，因与韩遂之会谈内容遭李傕外甥李利之密告，故遭李傕所杀。");
    }

    string msg10526(const pk::msg_param &in param)
    {
        return pk::encode("扬州刺史・刘繇之武将。\n\x1b[23x縯\x1b["
                          "0x迎击企图侵略江东之孙策。因见同僚于糜遭孙策所捉故袭击孙策，却遭孙策一声大喝下落马，伤头致死"
                          "。\n\x1b[22x⑽\x1b["
                          "0x与于糜一同驻扎于扬子江沿岸之横江津，企图防止袁术与孙策进军江东，败退。虽曾一时夺回遭孙策所"
                          "夺之据点，于孙策返回后又遭夺取。");
    }

    string msg10527(const pk::msg_param &in param)
    {
        return pk::encode("韩馥之武将。擅使大斧。\n\x1b[23x縯\x1b["
                          "0x加入反董卓联盟之韩馥军队。于汜水关之战，之袁术之部下俞涉遭华雄讨伐后，奉韩馥命挑战华雄。但"
                          "立即反遭讨伐。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10528(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国官僚。与诸葛亮、蒋琬、董允同称「蜀国四相」。\n\x1b[23x縯\x1b["
            "0x于服侍刘璋后效命于刘备。于诸葛亮之征伐南蛮时同行，于北伐时则与郭攸之、董允共同负责内政。于诸葛亮殁后平息"
            "魏延之叛乱，成为尚书令辅佐大将军蒋琬。于魏国政权为司马懿所握，姜维欲趁乱进行北伐之时反对。\n\x1b[22x⑽\x1b["
            "0x于益州游学之时刘备平定益州，即跟随刘备。蒋琬殁后就任大将军。２４４年，以少数之兵力击退进攻汉中之曹爽大军"
            "。２５３年，于新年之筵席中遭来自魏国之降将郭循暗杀。与董允为好友。");
    }

    string msg10529(const pk::msg_param &in param)
    {
        return pk::encode("公孙渊之武将。\n\x1b[23x縯\x1b["
                          "0x于公孙渊自魏国独立自封燕王后，受任为元帅。翌年，司马懿攻击而至之时，同杨祚于辽遂设置长达二"
                          "十里之防卫线。但因司马懿故意做出袭击襄平之举动，发动追击却遭夏侯霸、夏侯威之伏兵，败北。虽一"
                          "时突破包围与公孙渊会合，但接受夏侯霸之单挑不过数招即遭砍杀。\n\x1b[22x⑽\x1b["
                          "0x虽于辽遂设置长达二十里之防卫线以迎击司马懿军，但却遭胡遵等人击破。");
    }

    string msg10530(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国官僚。原为刘璋之部下。\n\x1b[23x縯\x1b["
            "0x于刘璋向刘备投降后，即为刘备效命。于成为汉中王之刘备将五虎将军头衔封于关羽之时，说服不满与老将黄忠被视为"
            "同格之关羽，使其接受册封。尔后于诸葛亮北伐时，与郄正一同受命为秘书，滞留成都。\n\x1b[22x⑽\x1b["
            "0x刘璋部下，绵竹之令。于刘备攻至之时率先臣服。因反对刘备即位皇帝故贬至永昌，但为诸葛亮所重用，亦从军于征伐"
            "南蛮。蒋琬掌握政权后，就任谏议大夫。");
    }

    string msg10531(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘备之第二夫人（第一夫人为甘氏）。糜竺之妹。\n\x1b[23x縯\x1b["
            "0x于刘备与吕布之争斗中，与甘氏同遭吕布所掳。于徐州独立之刘备败于曹操后，由关羽陪同投降曹操。尔后，于关羽护"
            "卫下突破曹操之五关，终能与刘备再度相逢。２０８年，于长阪坡受到曹操军之袭击、负伤带着年幼刘禅逃走。尔后将刘"
            "禅交付前来救援之赵云，自身则投井自尽。尔后受追封为皇后。\n\x1b[22x⑽\x1b["
            "0x长阪坡之战中为赵云所拯救之人为甘氏。于蜀之妃子传并无记述，亦无受追封为皇后之记载。");
    }

    string msg10532(const pk::msg_param &in param)
    {
        return pk::encode("徐州之豪商。刘备之幕僚。糜芳之兄长。将其妹嫁予刘备。\n\x1b[23x縯\x1b["
                          "0x虽服侍于陶谦，但于陶谦死后，使其妹嫁予刘备。尔后，与孙干一同为流浪各地之刘备，辅佐进行政治"
                          "及外交。而于刘备进攻益州之时，则辅佐留守于荆州之关羽、平定益州后，受任命为安汉将军。２２０年"
                          "，于曹丕篡汉登基成为魏帝后，与诸葛亮一同劝说刘备登基即位。\n\x1b[22x⑽\x1b["
                          "0x于刘备平定益州后，论席次而言，所受厚遇甚于诸葛亮。尔后于关羽战亡后，原因为其弟・糜芳之背叛"
                          "所致甚为羞愧，不久后病故。");
    }

    string msg10533(const pk::msg_param &in param)
    {
        return pk::encode(
            "糜竺之弟。与兄长一同服侍于刘备。\n\x1b[23x縯\x1b["
            "0x于徐州与吕布及曹操交战，徐州沦陷后，亦同兄长追随刘备。于刘备进入益州后，辅佐留滞荆州之关羽。而于关羽欲进"
            "攻襄阳之前，因失火损失物资，故与傅士仁一同遭受处罚。不久后，遭受吴国吕蒙之攻击，同傅士仁投降。２２２年，于"
            "刘备进攻荆州之时，手提擒拿关羽之马忠首级，欲返刘备阵营求饶，未受原谅反遭关兴所斩。\n\x1b[22x⑽\x1b["
            "0x于夷陵之战后亦仕官于孙权，２２３年，与贺齐一同讨伐反叛而逃亡魏国之晋宗。");
    }

    string msg10534(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏之武将。正史上为费曜。\n\x1b[23x縯\x1b["
            "0x２２８年，于诸葛亮第二回北伐攻击陈仓之时，受曹真指挥巩固要塞。此时，自投诚于蜀之姜维处，传来对魏做内应之"
            "密函，而代信任姜维之曹直出征。陷于姜维之计遭受重围，于拒绝投降后，自杀。\n\x1b[22x⑽\x1b["
            "0x２２０年，于张进于酒泉发动反乱后、与张既、夏侯儒共同前往镇压。２２８年，于陈仓成功地防御诸葛亮之攻击。２"
            "３１年，于诸葛亮向祁山出征时、于司马懿之指挥下，与张既、戴陵、郭淮一同参战但败退。");
    }

    string msg10535(const pk::msg_param &in param)
    {
        return pk::encode("孔融之武将。为铁槌好手。\n\x1b[23x縯\x1b["
                          "0x于为参加反董卓联合之孔融手下。于虎牢关之战见王匡手下之方悦，及张扬手下之穆顺为吕布所击倒，"
                          "对吕布进行挑战。仅交手十余招，手臂即遭打断而溃败。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10536(const pk::msg_param &in param)
    {
        return pk::encode("蜀之武将。\n\x1b[23x縯\x1b["
                          "0x为替关羽复仇，而成为进攻荆州之刘备之副将。于宜都与吴班、张南共同进行夜袭，击退孙桓。夏季，"
                          "士兵为酷热所苦之时，进言理应将本营移往树阴处。不料却遭陆逊火攻，导致蜀军溃灭。于熊熊大火当中"
                          "，与吴班、张南等人奋战，但前后皆为吴军所围，与张南一同战亡。\n\x1b[22x⑽\x1b["
                          "0x于刘备平定益州之时从军。于刘备之伐吴战之时成为总指挥官，虽与吴班共同击破李异，却惨败于陆逊"
                          "，遭潘璋手下所斩。");
    }

    string msg10537(const pk::msg_param &in param)
    {
        return pk::encode("魏之官僚。傅介子之子。傅巽之外甥。\n\x1b[23x縯\x1b["
                          "0x代理曹芳成为尚书。于孙权殁后欲趁隙攻吴之时，无视司马师之谏言，致使魏军败退。于毌丘俭反乱时"
                          "，加入司马师所指挥之讨伐军，策划由乐嘉、项城、寿春三方进军之作战，受采用。\n\x1b[22x⑽\x1b["
                          "0x由陈群遴选而仕官。通晓礼法及官制。于曹爽掌握大权之时，受何晏等弹劾而遭免职，但于司马懿掌权"
                          "后重返。与何曾、陈泰、荀顗、钟毓等人深交。殁后，受追封为太常。");
    }

    string msg10538(const pk::msg_param &in param)
    {
        return pk::encode("关羽之武将。\n\x1b[23x縯\x1b["
                          "0x与关羽一同守护荆州。关羽准备进攻襄阳之前夕，因失火致使物资毁损。于受到处罚后，被命留守公安"
                          "，故憎恨关羽。不久后，吴军攻陷荆州，受虞翻说服不战而降，亦使僚友糜芳一同投降。尔后，于刘备为"
                          "替关羽复仇进攻荆州后，提着擒拿关羽之马忠首级，欲与糜芳一同回刘备阵营但未受原谅，故遭关兴所斩"
                          "。\n\x1b[22x⑽\x1b[0x与关羽之感情向来不睦。");
    }

    string msg10539(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀之武将。傅彤之子。使用四角铁简（铁扇）。\n\x1b[23x縯\x1b["
            "0x与蒋舒同受姜维赏识，参加姜维之北伐。于长城之战讨伐李鹏、王真。尔后守卫阳平关。２６３年，迎击钟会率领之蜀"
            "讨伐军但败北。虽返回阳平关，同僚之蒋舒却早已投降。于乱战中大喊「死后亦为蜀鬼」，自杀。\n\x1b[22x⑽\x1b["
            "0x傅彤之继承者，成为关中之都督。于钟会攻至之时，于阳平关进行笼城。但因同僚之蒋舒投降故使军队混乱，战败而死"
            "。");
    }

    string msg10540(const pk::msg_param &in param)
    {
        return pk::encode("刘表幕僚。尔后服侍于曹操。傅嘏之伯父。\n\x1b[23x縯\x1b["
                          "0x于刘表死后，见曹操有意进攻荆州动向，对刘表之继承人刘琮进言理应投降。此事令曹操对其有所好评"
                          "，故任用。\n\x1b[22x⑽\x1b["
                          "0x容貌端正、博学。评价庞统为「不完全之英雄」、裴潜「品行清风亮节名扬四方」、魏讽「谋反为早晚"
                          "之事」等，且一言命中。对曹操就任魏公，曹丕就任皇帝有所贡献。于曹丕时代成为侍中尚书。");
    }

    string msg10541(const pk::msg_param &in param)
    {
        return pk::encode("蜀之武将。传佥之父。\n\x1b[23x縯\x1b["
                          "0x于刘备为替关羽复仇而兴师之际从军，进攻荆州。警备夷陵沿岸，击退欲进行夜袭之淳于丹。于蜀军因"
                          "遭陆逊之火攻而全盘崩溃后，与张苞共同保护刘备。担任欲逃往白帝城之刘备殿后军，但遭吴军包围。对"
                          "着劝降之丁奉大喊「汉之大将岂能降于吴狗」而奋战到底，力尽而亡。\n\x1b[22x⑽\x1b["
                          "0x于夷陵之战时，与辅匡、赵融、廖化同担任别督（各个军团之指挥官）。");
    }

    string msg10542(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏之武将。文钦之次男。文虎之兄。本名为文淑（正史中则为俶）。幼名阿鸯，文鸯为其通称。身高八尺。使用钢鞭。其"
            "之奋发表现可称媲美于赵云之猛将。\n\x1b[23x縯\x1b["
            "0x与文钦一同加入毌丘俭之反乱，突击司马师之阵营。受邓艾迎击后，单骑脱逃亡命至吴。于诸葛诞发动反乱后，与文钦"
            "一同率领吴之一军前往救援。文钦却为感情不睦之诸葛诞所弒，尔后同其弟文虎投降于魏军。\n\x1b[22x⑽\x1b["
            "0x于晋代因镇压凉州之异民族声名大噪，却为司马炎所厌恶，遭罢免。尔后被冠上反叛罪名，遭受处刑。");
    }

    string msg10543(const pk::msg_param &in param)
    {
        return pk::encode("魏之扬州刺史。文稷之子。文鸯、文虎之父。\n\x1b[23x縯\x1b["
                          "0x愤慨司马师废立曹芳，故与毌丘俭共同发起反乱。本欲突击司马师之本营却因迷路而败北，后投靠吴之"
                          "孙峻。当时，并未察觉欲通知司马师病情而至之尹大目之本意，而击退之。尔后于诸葛诞发动叛乱，以吴"
                          "之一将之身前往救援，但因笼城策略与诸葛诞对立而遭斩杀。\n\x1b[22x⑽\x1b["
                          "0x自于魏之时以来，即与诸葛诞不睦。于吴之时受孙峻厚待礼遇，受命为镇北大将军，幽州牧等官职。但"
                          "于吴之时亦与朱异等人感情不睦。");
    }

    string msg10544(const pk::msg_param &in param)
    {
        return pk::encode("魏之武将。文钦之三男。文鸯之弟。\n\x1b[23x縯\x1b["
                          "0x　与父兄一同参加毌丘俭之叛乱遭败北，逃亡至吴。而于诸葛诞之叛乱时，亦与父兄一同成为吴之派遣"
                          "援军参战。但因文钦遭诸葛诞斩杀之故，同文鸯降于魏。\n\x1b[22x⑽\x1b["
                          "0x于镇压诸葛诞之叛乱后，同文鸯收容文钦遗体予以埋葬。晋代，因文鸯激怒司马炎遭罢免，于被司马繇"
                          "冠上反叛罪名后，一族满门抄斩。");
    }

    string msg10545(const pk::msg_param &in param)
    {
        return pk::encode("与颜良共同被称为袁绍军双壁之猛将。\n\x1b[23x縯\x1b["
                          "0x于汜水关之战时因未随军，袁绍苦战董卓军之华雄时感叹「可惜吾上将颜良、文丑未至」。于界桥之战"
                          "眼见即将追获公孙瓒，却遭赵云阻止。于官渡之战之前哨战时，因同伴颜良为关羽所斩而愤怒，为报仇袭"
                          "击曹操军。于延津击退张辽、徐晃等人，夺走曹操军之物资，但为关羽所讨。\n\x1b[22x⑽\x1b["
                          "0x于延津苦陷于曹操、荀攸之作战，战亡。并无遭关羽斩杀之记载。");
    }

    string msg10546(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘表之武将。尔后仕官于曹操。\n\x1b[23x縯\x1b["
            "0x于宴席上听从企图暗杀刘备之蔡瑁，使担任刘备护卫之赵云与王威，一同离开刘备身旁。于刘琮决心向曹操投降时，与"
            "欲将襄阳让予刘备之魏延交战。于曹操入城荆州之时，以未能保卫国家为耻并未出席，欲受曹操信任。尔后，参与长阪城"
            "之战、赤壁之战等战役。２２４年，曹丕进攻濡须，大败于徐盛之时救出曹丕。\n\x1b[22x⑽\x1b["
            "0x成为魏将后便长年驻扎于江夏，防御蜀吴来击。于寻口击退关羽，于石阳则击退孙权。");
    }

    string msg10547(const pk::msg_param &in param)
    {
        return pk::encode("黄巾之武将。尔后服侍于曹操。为流星槌好手。\n\x1b[23x縯\x1b["
                          "0x效命于曹操，守卫沂水关。于关羽带领刘备之两位夫人到来时，于镇国寺中安排伏兵。但因僧人普净向"
                          "关羽做暗示之故，于计划败露后遭斩杀。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10548(const pk::msg_param &in param)
    {
        return pk::encode("曹操之侧室。曹丕、彰、植、熊之母。原为歌姬。\n\x1b[23x縯\x1b["
                          "0x因曹操之正室膝下无子之故，于曹操成为魏王后，即受立成为正室。于曹操殁后，因继位问题，于曹植"
                          "将遭曹丕所杀之际，为曹植求情，使其免于一死。\n\x1b[22x⑽\x1b["
                          "0x于２０岁时成为曹操侧室。于曹操与正室丁氏离缘后，即成为正室。因其人品谦虚、节俭家。且具获曹"
                          "操死亡之误报时亦不为动摇之冷静性格。相当礼遇与曹操离缘之丁氏、养育所有丧母之曹操之儿女们。曹"
                          "丕即位后成为皇太后，曹叡即位后则成为太皇太后。");
    }

    string msg10549(const pk::msg_param &in param)
    {
        return pk::encode("河内太守・王匡手下之名将。\n\x1b[23x縯\x1b["
                          "0x于参加反董卓联合之王匡手下之身份从军。于虎牢关与吕布军发生激烈冲突。对吕布之单骑突入，挥枪"
                          "迎击。但不过五招即遭讨伐，于绰绰有余之吕布面前，王匡军大败。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10550(const pk::msg_param &in param)
    {
        return pk::encode("魏之武将。庞德四子中之一人。\n\x1b[23x縯\x1b["
                          "0x于庞德与关羽面临最后决战前，与庞德泪别。２６３年，钟会及邓艾发起蜀讨伐军，其以一员大将之身"
                          "份屈居于钟会之指挥下。\n\x1b[22x⑽\x1b["
                          "0x拥有与庞德同样之风范，非常勇敢。立下镇压诸葛诞叛乱等功绩。２６３年，参入钟会之蜀讨伐军。与"
                          "胡烈、田续等人一同追击姜维。于蜀投降后，为讨父仇而灭关羽一族，成功地达成复仇。");
    }

    string msg10551(const pk::msg_param &in param)
    {
        return pk::encode(
            "南蛮王・孟获副将。骑白鹿毛之马，使用薙刀。\n\x1b[23x縯\x1b["
            "0x于金环三结被杀，董荼那、阿会喃遭蜀军擒拿之时，奉盛怒之孟获之命，前往攻击蜀军。但因追击诈败而逃之王平而遭"
            "伏兵攻击，败北。尔后，为确保粮道前往夹山峪，遭马岱以一招受斩。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10552(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁绍之幕僚。\n\x1b[23x縯\x1b["
            "0x于反董卓联合解散后，对为调度兵粮而苦恼之袁绍，进言攻夺食粮丰饶之冀州。于袁绍追放韩馥进邺之后，担任冀州之"
            "行政。与于官渡之战时，提倡慎重论之田丰对立。而于果真如同田丰所指责，袁绍军战败之后，则向袁绍谎称田丰指责袁"
            "绍不是，致使田丰被杀。于袁绍殁后与审配共同拥立袁尚。因对立之袁谭派之策略被唤至袁谭之阵中，被迫书写向袁尚要"
            "求援军之书信，拒绝后遇害。\n\x1b[22x⑽\x1b[0x起初亦与支持袁尚之审配感情不睦。");
    }

    string msg10553(const pk::msg_param &in param)
    {
        return pk::encode("刘璋之武将。其女为刘循之妻。尔后效命于刘备。\n\x1b[23x縯\x1b["
                          "0x成为巴西太守，防备汉中张鲁之南下。２１１年，当张鲁做出南下之举动后，便向刘璋急报。于刘璋投"
                          "降于刘备之后，侍奉刘备。\n\x1b[22x⑽\x1b["
                          "0x与刘璋为旧识。因将刘璋之子自危难中救出而受厚遇，成为巴西太守。但因沉醉于权力而变得横暴，而"
                          "与刘璋关系恶化。为防备战乱集结私兵，而遭刘璋疑其有叛乱意图，为此激怒。其一时当真兴起反叛之念"
                          "头，但受程畿之谏言，向刘璋谢罪。");
    }

    string msg10554(const pk::msg_param &in param)
    {
        return pk::encode(
            "于「花关索传」中登场之女性。为鲍家庄鲍员外之千金。\n以拔群之武艺及美貌自豪，为众多男性求婚皆不与理睬。南山"
            "头目・廉康包围住鲍家庄欲求婚时，亲自挥舞长枪将其驱逐。数日后，虽有其他武者前来挑战，败北。其人为关索，二人"
            "因意气投合而成婚。虽为架空之人物，但于四川省仍现存有鲍三娘墓，并记述夫妇共同守护葭萌关一事。于其他，亦流传"
            "如夫妇二人曾共同参与诸葛亮之南蛮征伐等轶事。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10555(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉济北之相。\n\x1b[23x縯\x1b["
            "0x于董卓掌握大权、进行暴政统治时，向袁绍及王允进言打倒董卓。于曹操发出打倒董卓之号令后，即参入反董卓联合。"
            "于反董卓联合解散后，于与曹操一同参加青州之黄巾党讨伐之时，于寿阳战亡。\n\x1b[22x⑽\x1b["
            "0x于参加反董卓联合后，于其他诸候皆服从于袁绍之时，即视曹操为英雄，与其深交。１９２年，为接掌于青州之黄巾党"
            "交战中战亡之兖州刺史・刘岱之后任，迎进曹操。但于战场视察中时，与黄巾党进行肉搏战，为拯救曹操战亡。");
    }

    string msg10556(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘璋之幕僚。尔后效命刘备。\n\x1b[23x縯\x1b["
            "0x与张松、孟达等人不看好刘璋，策划将益州委托于刘备。与庞统共同担任刘备之益州平定战之参谋。于刘备平定益州后"
            "成为蜀郡太守。与曹操之汉中攻防战中亦以参谋之身份表现卓越。传授黄忠计略，继而讨伐夏侯渊。对其智谋，诸葛亮亦"
            "予以颇高评价，于刘备强行对夷陵出兵时，诸葛亮感叹「若法正仍然在世，或许就不需出兵了吧」。\n\x1b[22x⑽\x1b["
            "0x虽有小仇必恨必报等缺点，但因其智谋受赏识，而为诸葛亮所容忍。");
    }

    string msg10557(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘备之参谋。司马徽之门人。庞德公之外甥。与「卧龙」诸葛亮名齐人称「凤雏」。其貌不扬。\n\x1b[23x縯\x1b["
            "0x于赤壁之战时使用「连环计」将曹操之船队以锁相连，促使周瑜之火攻成功。尔后效命于刘备，成为耒阳县县令，起初"
            "时只顾喝酒，全然不执政务。但若被命令执行政务之时，需用百日完成之工作，其以半日即告完成，实力亦受认同。于益"
            "州平定战时，以刘备之军师身份同行，于落凤坡遭张任之伏兵，战亡。\n\x1b[22x⑽\x1b["
            "0x于遭刘备罢免耒阳县县令后，因鲁肃及诸葛亮居中调解，与刘备相谈后，实力受到肯定。");
    }

    string msg10558(const pk::msg_param &in param)
    {
        return pk::encode(
            "马超心腹。尔后服侍于张鲁、曹操。\n\x1b[23x縯\x1b["
            "0x于马腾遭曹操暗杀后，追随马超一同挑起复仇战。因马超与韩遂感情不睦遭败北后，马超、马岱一起投靠汉中张鲁。于"
            "马超等人投降于刘备之后，依旧留于张鲁旗下，与攻击汉中之曹操军抗战。人称其勇猛，战后受曹操重用。于樊城遭关羽"
            "包围时，与于禁一同前往救援。于于禁投降后依然对战到底，遭周仓逮捕，为关羽所斩。\n\x1b[22x⑽\x1b["
            "0x于与马超及钟繇一同讨伐郭援之时，斩杀郭援。于樊城，以箭射中关羽额头，被称为白马将军而叫人恐惧。");
    }

    string msg10559(const pk::msg_param &in param)
    {
        return pk::encode(
            "桂阳太守・赵范之武将。猎师出身，为射杀两头老虎之武勇之士。\n\x1b[23x縯\x1b["
            "0x于赤壁之战后，刘备手下之赵云进攻桂阳，与同僚陈应共同迎击却败北。投降之赵范，因与樊氏再婚一事与赵云对立后"
            "，再度策划讨伐赵云。陈应二人向赵云诈降，但计策被识破，反遭杀身。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10560(const pk::msg_param &in param)
    {
        return pk::encode("吴之重臣・步骘之子。步阐之兄长。\n\x1b[23x縯\x1b[0x并供记载。\n\x1b[22x⑽\x1b["
                          "0x于步骘亡后，继承其爵位成为西陵都督。防备王昶、王基等人之攻击。于蜀为魏所灭之后，于２６４年"
                          "进攻旧蜀地巴东，却为旧蜀将罗宪所败。尔后，吴军方虽派出陆抗、留平、盛曼等人做为援军支持，但魏"
                          "军方亦派出胡烈，率领援军前往，于无法进行攻略之情况下撤退。");
    }

    string msg10561(const pk::msg_param &in param)
    {
        return pk::encode("张杨之武将。\n\x1b[23x縯\x1b["
                          "0x于反董卓联合军之时，以张杨部下身份参加。于虎牢关之战时，联合军诸将领见吕布勇猛战姿，恐惧而"
                          "畏缩不前之时，单手持枪骑马迎击。但遭吕布之方天画戟刺击。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10562(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴之丞相。\n\x1b[23x縯\x1b["
            "0x于孙休临终之际，留下欲让太子・孙�即位之遗言，但与万彧、张布等人共谋拥立孙皓。即位后、因对施行暴虐政治统"
            "治而谏言之，激怒孙皓致使一族遭满门抄斩。\n\x1b[22x⑽\x1b["
            "0x代替孙权接掌会稽太守，当时，与会稽之孙休有深交。于孙休即位之后，担任过太常、卫将军、尔后就任为丞相。与孙"
            "休之另一宠臣・张布勾结，将政治操弄于己之手。孙皓即位后、因万彧之谋略而遭流放交州途中，因孙皓之命令被杀。");
    }

    string msg10563(const pk::msg_param &in param)
    {
        return pk::encode("南蛮八纳洞之洞主。骑乘白象，驱使豹、狼、毒蛇、蝎子等猛兽。亦使用引起暴风之妖术。武器为两把大"
                          "刀。\n\x1b[23x縯\x1b["
                          "0x于诸葛亮与孟获之斗争中，以孟获之援军身份前来支援。曾用妖术扰乱赵云、魏延之部队，再以猛兽做"
                          "突击大破其军。但其后遭亲自出征之诸葛亮大破其妖术，形势逆转。遭人工巨兽「木兽」之火焰放射，使"
                          "得猛兽们做鸟兽散，于混战中受讨致死。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10564(const pk::msg_param &in param)
    {
        return pk::encode("吴之幕僚。\n\x1b[23x縯\x1b["
                          "0x于赤壁之战前，与前来与孙权结盟之诸葛亮进行辩论战，惨遭败北。于孙权攻击关羽防守之荆州之际，"
                          "进言使曹仁与关羽交战，再趁隙抢夺荆州之计策。此计成功，使荆州重返孙权之手。于夷陵之战时，反对"
                          "陆逊就任指挥官。\n\x1b[22x⑽\x1b["
                          "0x２１０年、成为交州刺史，讨伐苍梧太守吴巨。使士燮降服，为吴之进军南方建立桥头堡。孙权即位后"
                          "就任骠骑将军、西陵都督。于陆逊殁后，成为丞相。");
    }

    string msg10565(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴之重臣・步骘之子。步协之弟。\n\x1b[23x縯\x1b[0x于西陵（夷陵）同数十名部下遭陆抗所斩。\n\x1b[22x⑽\x1b["
            "0x于步协死后，接掌西陵都督之位。２７２年，受孙皓下达欲变更其领地之命令，但拒绝离开自其父继承之任地。滞留于"
            "西陵，降晋之后受任命为交州牧。晋虽派羊祜、杨肇等人率领援军前来，却为吴派遣而至之陆抗、左奕、吾彦、蔡贡等人"
            "所击。虽孤军于西陵进行笼城，但力尽而降，一族满门抄斩。");
    }

    string msg10566(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操之幕僚。\n\x1b[23x縯\x1b["
            "0x受刘晔之推举，与吕虔共同效命于曹操。尔后推举毛玠。曹仁于樊城遭受关羽包围之时，叱责受水攻而欲逃走之曹仁，"
            "尔后击退关羽。２３４年，吴兵分三路攻魏，与曹叡一同朝巢湖出征，以夜袭及火攻大破吴军。\n\x1b[22x⑽\x1b["
            "0x与袁绍之对战中，成为袁绍本籍地汝南之太守，防范了袁绍之后方搅乱。曹丕即位后，成对吴战线之重镇。２２５年，"
            "于曹丕攻吴之际，视破孙韶之夜袭计划，减低了受害。于其后，高升至太尉。");
    }

    string msg10567(const pk::msg_param &in param)
    {
        return pk::encode("曹操之幕僚。\n\x1b[23x縯\x1b["
                          "0x受满宠及吕虔之推举，为曹操所招揽。于曹操拥护献帝之时，成为税务监督官之典农中郎将。于徐州讨"
                          "伐刘备之时，见旗帜遭强风吹断，故察觉刘备军之夜袭。于赤壁之战时，于蔡瑁与张允被杀后，与于禁一"
                          "同成为水军都督。\n\x1b[22x⑽\x1b["
                          "0x与崔琰共同担任官吏选拔。虽遭受人选清廉公明但过于严苛之陈情，但受曹操支持拥护。２１６年，因"
                          "脱口说出对崔琰之处刑心感不满而遭起诉下狱。幸得桓阶、和洽之辩护免于一死，但遭革职。");
    }

    string msg10568(const pk::msg_param &in param)
    {
        return pk::encode("南中之土豪（演义中为南蛮王）。祝融之夫婿。孟优之兄。\n\x1b[23x縯\x1b["
                          "0x刘备殁后，担任司马懿向曹丕献策之五路攻蜀作战中之一角，进而攻打蜀国。２２５年、与雍闿连手兴"
                          "兵攻蜀，与诸葛亮所率领之南蛮征伐军交战。但败于诸葛亮之临机计略。虽受逮六回皆不臣服受释放，但"
                          "于第七回受捕后终告心服（七擒七纵）。受委任进行自治，尔后立誓不叛蜀国。\n\x1b[22x⑽\x1b["
                          "0x于２２３年刘备殁后，于蜀之南方相继发生反叛，孟获为其中一角。于孟获臣服后，南蛮依然反叛不断"
                          "，李恢、马忠等人为平定而疲于奔走。");
    }

    string msg10569(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴之官僚。尔后为避讳孙皓之字「元宗」，改名为孟宗。二十四孝中之一人。留传下孟宗竹之故事。\n\x1b[23x縯\x1b["
            "0x２５８年，奉孙綝之命，率领精兵驻扎武昌。此事被判断为孙綝欲废除孙休之兆，亦成为丁奉、张布暗杀孙綝之契机。"
            "\n\x1b[22x⑽\x1b["
            "0x拜南阳李肃为师，李肃评其为「宰相之器」。因事母至孝而著名。于其母死后，明知擅离任地难逃死罪，但仍赶往参加"
            "葬仪，于事后自首。因陆逊为其辩护，而获孙权以特例无罪开释。曾任光禄勋、御史大夫、一路高升至司空。");
    }

    string msg10570(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘璋之武将。尔后服侍刘备、曹丕。本名子庆。\n\x1b[23x縯\x1b["
            "0x与张松、法正合力，策划驱逐刘璋，迎刘备入蜀成为蜀主之计谋。于刘备入蜀后，同霍峻共守葭萌关。于曹操撤离汉中"
            "时，与刘封、王平等人共夺上庸。却因未拯救败于魏吴之关羽，而遭刘备怨恨，逃亡至魏。受魏帝・曹丕宠爱，但于曹丕"
            "殁后，于魏亦遭到孤立。以诸葛亮之北伐为契机，图谋重返蜀国，但为司马懿所杀。\n\x1b[22x⑽\x1b["
            "0x于刘备入蜀之际守护江陵，尔后成为宜都太守。与刘封、申仪感情不睦。");
    }

    string msg10571(const pk::msg_param &in param)
    {
        return pk::encode(
            "南蛮王・孟获之弟。\n\x1b[23x縯\x1b["
            "0x同孟获与诸葛亮所率领之南征军交战。虽策划先行诈降，再由内外攻击蜀军之计策，但为诸葛亮视破，撤退。尔后，与"
            "孟获一同被捕但被释放。但于孟获被擒七回后，便与兄长一同投降。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10572(const pk::msg_param &in param)
    {
        return pk::encode("袁术之武将。\n\x1b[23x縯\x1b["
                          "0x以反董卓联合军之一员，进攻董卓军华雄所防守之汜水关。于华雄率领骑兵进攻而至时，响应反董卓联"
                          "合之盟主・袁绍之号召出征。但不过三招即为华雄所讨伐。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10573(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘璋之武将。白水都督。\n\x1b[23x縯\x1b["
            "0x为阻止张鲁之攻击，于刘备进入益州之时，与高沛一同就任涪水关（白水关）之防守。于受刘备告知，为防卫荆州而返"
            "国一事后，与高沛共谋企图暗杀刘备而送行。但为庞统察知，而遭刘封及关平处刑。\n\x1b[22x⑽\x1b["
            "0x庞统评其为刘璋军之名将。于欲支持刘备之张松被杀之后，奉刘璋之命不可向刘备告知此事。此事令刘备愤怒，故被传"
            "唤遭斩杀");
    }

    string msg10574(const pk::msg_param &in param)
    {
        return pk::encode("益州之豪族。对蜀扬起反旗。\n\x1b[23x縯\x1b["
                          "0x蜀国建宁郡太守。２２５年，与孟获连手，对蜀发动叛乱。牂牁郡太守朱褒、越巂郡太守高定虽响应反"
                          "叛之号召，但因永昌邵之王伉并未呼应，故攻击永昌郡。与诸葛亮率领之南征军交战，因中离间计而遭高"
                          "定之手下颚焕所杀。\n\x1b[22x⑽\x1b["
                          "0x与孙权合力欲自益州攻击蜀国。杀害蜀益州太守・正昂，捕捉后任之张裔送予吴国。２２３年，于刘备"
                          "殁后，成为吴之益州太守进行反抗。但于与蜀军交战之前，即遭高定手下所杀。");
    }

    string msg10575(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀之幕僚。\n\x1b[23x縯\x1b["
            "0x参与诸葛亮之北伐。忧心因接连出兵，造成之兵力耗损。在２３１年之北伐，进言士兵应采轮番制。诸葛亮殁于五丈原"
            "之后，成为丞相代理指挥撤退，听从诸葛亮之遗策讨伐魏延。于返回成都后，成为中军师，但对于经历尚浅之蒋琬成为诸"
            "葛亮继承者一事感不满，诉诸于费祎。因遭人通报刘禅，故遭流放至汉嘉郡后，自杀。\n\x1b[22x⑽\x1b["
            "0x因其性格偏狭，故与刘巴、魏延对立。虽受诸葛亮赏识其才华，但性格狷狭，故遭排除成为继承者。");
    }

    string msg10576(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏之金城太守。\n\x1b[23x縯\x1b["
            "0x２６３年，参加钟会及邓艾所发起之蜀讨伐战。于邓艾之指挥下与姜维对战，烧毁于甘松之蜀军阵地。\n\x1b["
            "22x⑽\x1b["
            "0x于晋代成为凉州刺史，斩杀统治敦煌之令狐宏。２７８年，与进攻凉州而至之鲜卑之若罗拔能交战，战亡。");
    }

    string msg10577(const pk::msg_param &in param)
    {
        return pk::encode("晋之武将。其姊为司马师之妻。其妻为夏侯霸之女。\n\x1b[23x縯\x1b["
                          "0x与吴之陆抗对战，驻扎于襄阳。彼此认同对方之才华，于陆抗生病之时赠药。于陆抗遭孙皓疑与晋勾结"
                          "而遭贬官后，呈表上奏现为伐吴之好时机。但因贾充等人反对，错失出兵佳机。不久后生病，于推荐杜预"
                          "为继承者后死亡。领民感叹其殁，建立庙宇，尔后人称「堕泪碑」。\n\x1b[22x⑽\x1b["
                          "0x２７２年，为解救降服晋之步阐而前至西陵救援，但遭陆抗阻止。为讨伐吴，命令王浚建造军船。使用"
                          "于杜预讨伐吴国之时。");
    }

    string msg10578(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁术之幕僚。于演义中为杨大将。\n\x1b[23x縯\x1b["
            "0x于袁术欲讨伐宣告独立之孙策时，进言应先讨伐刘备。当时，为不使吕布协助刘备，献策赠与吕布食粮。但袁术却因无"
            "法拉拢吕布，而败于刘备。尔后，于曹操向其领地内侵略之时，劝袁术渡淮水逃亡，自身亦同行。\n\x1b[22x⑽\x1b["
            "0x于袁术殁后，与张勋一同前住投靠孙策。但于途中遭刘勋埋伏，成为俘虏。");
    }

    string msg10579(const pk::msg_param &in param)
    {
        return pk::encode(
            "张鲁之武将。\n\x1b[23x縯\x1b["
            "0x于曹操军进攻汉中之时，与杨任一同防守阳平关。展开夜袭击退曹操军先锋之夏侯渊及张合。尔后与杨任连手，袭击前"
            "来侦察张卫阵地之曹操，但遭许褚阻止。尔后无顾于杨任之制止，于雾中出征后遭张合讨伐。\n\x1b[22x⑽\x1b["
            "0x于渭水之战败北后，援助进攻陇西之马超。于曹操攻陷汉中后，与张卫共同于阳平关进行防战。");
    }

    string msg10580(const pk::msg_param &in param)
    {
        return pk::encode("晋国武将。司马炎之杨皇后之叔父。\n\x1b[23x縯\x1b["
                          "0x冠军将军。２７９年，吴国讨伐战开始后，于杜预之指挥下驻扎襄阳，监督各军。\n\x1b[22x⑽\x1b["
                          "0x弘农之名门・杨氏之出身，与杨修同族。于平定吴国后，成为都督荆州诸军事。于惠帝即位后就任为太"
                          "子太傅，不久后，即遭卷入八王之乱而死。");
    }

    string msg10581(const pk::msg_param &in param)
    {
        return pk::encode("张杨之武将。\n\x1b[23x縯\x1b["
                          "0x于张杨欲协助吕布之时杀害张杨，并将其首级献于曹操。尔后，遭部下之眭固背叛，被杀。\n\x1b["
                          "22x⑽\x1b[0x与演义相同。");
    }

    string msg10582(const pk::msg_param &in param)
    {
        return pk::encode("东汉太尉杨彪之子。曹操之幕僚。\n\x1b[23x縯\x1b["
                          "0x祢衡评论其为，优秀人物仅孔融及杨修而已。于刘璋之部下张松因激怒曹操，而险遭杀害之时为其求饶"
                          "。尔后虽成为曹植之监护人，但为讨曹操欢心而制作模范解答集误导曹植，而遭曹操憎恨。于与刘备进行"
                          "汉中攻防战时，将曹操随口而出之「鸡肋」一词，解释为撤退命令而擅自进行撤退准备，故遭斩首。\n"
                          "\x1b[22x⑽\x1b[0x于曹操自汉中撤退后遭处刑。亦有因杨修为袁术外甥，故遭曹操疏远之说。");
    }

    string msg10583(const pk::msg_param &in param)
    {
        return pk::encode("韩遂之武将。\n\x1b[23x縯\x1b["
                          "0x追随为替马腾复仇而举兵之马超及韩遂，接连击破长安及潼关。于渭水之战时，因中贾诩之离间计，致"
                          "使马超与韩遂决裂后，则以韩遂使者之身份拜访曹操阵营，传达投降之意。战后，与侯选共同受封为列侯"
                          "，担任渭口之防守。\n\x1b[22x⑽\x1b["
                          "0x东汉末期，割据长安以西（关中）之军阀。派遣孔桂为使者前往侦察曹操之状况。渭水之战败北后，亡"
                          "命安定。遭夏侯渊所包围，降服。于曹丕时代成为讨寇将军，颇受重用。");
    }

    string msg10584(const pk::msg_param &in param)
    {
        return pk::encode("张鲁之幕僚。\n\x1b[23x縯\x1b["
                          "0x杨柏之兄。于刘璋提议若与刘备对战即让出２０个州予张鲁时，建议张鲁允诺此要求。但于已收受自刘"
                          "备使者孙干所赠之金银财宝后，通报以援军前往刘璋处之马超倒戈，致使马超及张鲁决裂。于曹操进攻汉"
                          "中，庞德进行防守战之时，亦因收受曹操军贿赂，故而刻意处处阻挠扯庞德。最后因欺骗张鲁将其交付曹"
                          "操军，贪求自身安泰之故，为曹操所杀。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10585(const pk::msg_param &in param)
    {
        return pk::encode(
            "张鲁之武将。\n\x1b[23x縯\x1b["
            "0x于曹操军进攻汉中之时，与杨昂一同于阳平关展开防守战。初战时以夜袭攻击曹操军前锋・夏侯渊及张合，获得胜利。"
            "于曹操外出巡察之时，与杨昂合力袭击曹操，但遭许褚击退。于大雾中，与迷失于杨昂阵势中之夏侯渊对阵，最后因受张"
            "合自背后突击而败退。此事激怒张鲁，虽再度出征，却演变为同夏侯渊单挑之局势。于交手三十余回合后穷追佯装败逃之"
            "夏侯渊却反遭讨伐。\n\x1b[22x⑽\x1b[0x于阳平关与曹操军对战，被杀。");
    }

    string msg10586(const pk::msg_param &in param)
    {
        return pk::encode(
            "公孙渊之武将。\n\x1b[23x縯\x1b["
            "0x２３７年，于公孙渊自封燕王，并自魏国独立之后受命为先锋，同卑衍驻扎于辽遂。挖掘长达二十多里之壕沟及栅栏，"
            "以备对抗魏军之来袭。但因来袭之司马懿无视辽遂直捣襄平，故发动追击。却遭夏侯霸及夏侯威之伏兵而败退。\n\x1b["
            "22x⑽\x1b[0x辽遂于首山为司马懿所败，受包围于襄平。因辽水决堤而遭孤立，粮食亦耗尽，故而投降。");
    }

    string msg10587(const pk::msg_param &in param)
    {
        return pk::encode("晋国武将。杨暨之子。杨潭、杨歆之父。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x荆州刺史。２７２年，于吴国之步阐向晋朝投降后，同羊祜前往救援步阐所治理之西陵。但因吴国所派"
                          "之陆抗使堤防决堤，阻挠羊祜进军，故单独与吴军对战。于屈居劣势之下对阵数个月后，指示趁入夜撤退"
                          "。但遭察知此事之陆抗夜袭，大吃败仗。");
    }

    string msg10588(const pk::msg_param &in param)
    {
        return pk::encode(
            "张鲁之武将。正史中之名为杨白。\n\x1b[23x縯\x1b["
            "0x杨松之弟。败于曹操军之马超投靠张鲁之时，阻止张鲁将女儿嫁给马超。因而与马超反目成仇。于马超以援军身份，前"
            "往刘璋之所在地与刘备对战时，以监视人之身份同行。与魏延对战，败北。尔后，为决心归顺刘备军之马超所唤出，遭砍"
            "杀。\n\x1b[22x⑽\x1b["
            "0x于马超归顺张鲁后，因畏惧马超之能力而企图杀害。察知此事之马超，即自武都逃入氐族居住地，向刘备军投降。");
    }

    string msg10589(const pk::msg_param &in param)
    {
        return pk::encode("凉州刺史・韦康之幕僚。尔后为魏国效命。杨岳之堂兄。\n\x1b[23x縯\x1b["
                          "0x２１３年，于冀城为马超所包围时，劝谏韦康投降。马超讨伐韦康后，马超评其为义人而使其留任现职"
                          "，尔后，与姜叙、尹奉、赵昂连手，于历城反叛马超。兄弟七人被杀，自身亦负伤，凭借夏侯渊之援军了"
                          "驱逐马超。２３０年，攻进蜀国之曹真及司马懿遭长雨阻止进军时，进言撤退。成为少府，劝谏曹叡营造"
                          "宫殿。\n\x1b[22x⑽\x1b[0x获张既之佳评，于平定汉中后成为武都太守。");
    }

    string msg10590(const pk::msg_param &in param)
    {
        return pk::encode("李傕之武将。东汉之骑都尉。\n\x1b[23x縯\x1b["
                          "0x１９５年，李傕发动反叛，却战败而逃。护卫脱离长安之献帝进入洛阳。翌年，当曹操拥护献帝，欲迁"
                          "都许昌之时，协助韩暹向曹操挑战。却因部下徐晃向曹操军倒戈之故败北，投靠袁术。１９７年，加入袁"
                          "术之吕布讨伐军。受陈珪之邀请与韩暹一同向吕布军倒戈。尔后因不断四处掠夺之故，遭刘备讨伐。\n"
                          "\x1b[22x⑽\x1b[0x于曹操拥立献帝后，同韩暹出走。于徐州及扬州流窜，为恶破坏而遭刘备诱杀。");
    }

    string msg10591(const pk::msg_param &in param)
    {
        return pk::encode(
            "银冶洞二十一洞之洞主。\n\x1b[23x縯\x1b["
            "0x于孟获接连败于由诸葛亮所率领之蜀国南征军之时，与诸葛亮暗中协议。率领其子五人及三万精兵支持孟获军，于欢迎"
            "之筵席上表演美女之剑舞。生擒失之大意之孟获及朵思大王，交付于诸葛亮。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10592(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘备之武将。\n\x1b[23x縯\x1b["
            "0x服侍刘璋。于刘备进攻蜀国之时，与吴懿、吴兰等人一同援救雒城之张任。庞统战死落凤坡等，致使刘备军倍尝艰辛，"
            "但受到自荆州赶至之诸葛亮等人之救援后，情势逆转。与吴兰一同遭逮后降服。于刘备平定蜀国后，与张飞共同守备巴西"
            "郡。于与曹操进行汉中攻防战时，曾用伏兵击溃张合一回。但于再次之战斗之时，反遭张合之伏兵，为张合所刺杀。\n"
            "\x1b[22x⑽\x1b[0x并无成为刘璋部下之记载。２１８年，与吴兰共同进攻武都，却遭曹操军歼灭，战败而死。");
    }

    string msg10593(const pk::msg_param &in param)
    {
        return pk::encode("袁术之武将。\n\x1b[23x縯\x1b["
                          "0x参加纪灵所率领刘备讨伐军，却于吕布之仲裁下退兵。于其后之吕布讨伐战则率领第四军参加。却因友"
                          "方之杨奉、韩暹向吕布倒戈因而大败。尔后，因对袁术之享乐行为大失所望，与陈兰共同死守于嵩山。于"
                          "袁绍投靠之袁术败于刘备之后，即袭击袁术军，夺取其财物。\n\x1b[22x⑽\x1b["
                          "0x于遭曹操败所之袁术前来投靠之时，与陈兰一同拒绝。尔后袁术将帝位让于袁绍，欲投靠青州之袁谭，"
                          "但于途中死去。");
    }

    string msg10594(const pk::msg_param &in param)
    {
        return pk::encode("孙权之武将。陈国相・骆俊之子。\n\x1b[23x縯\x1b["
                          "0x于孙策殁后受孙权招揽。２０８年，于诸葛亮为与孙权结盟而拜访吴国之时，与张昭等人试图欲以辩论"
                          "战驳倒诸葛亮，但遭黄盖阻止。\n\x1b[22x⑽\x1b["
                          "0x于其父遭袁术讨伐，其母成为华歆之侧室后，告别其母返回会稽。２１２年，受会稽太守孙权采用，成"
                          "为乌程相，完善之统治广受住民称赞。于凌统殁后，将凌统下之士兵并入指挥下。在夷陵之战中在陆逊的"
                          "指挥下建立功绩，就任偏将军。在这之后，击败进攻濡须的曹仁，成为濡须督。");
    }

    string msg10595(const pk::msg_param &in param)
    {
        return pk::encode(
            "蜀国武将。尔后效命于魏晋。罗蒙之子。罗袭之父。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
            "0x于刘禅立刘璇为太子后，就任太子舍人。因不追随掌握政权之黄皓，故遭贬为巴东太守，成为都督・阎宇之副将。２６"
            "３年，于魏军入侵蜀国领地内时，阎宇受召重返中央后，接掌指挥阎宇之士兵防守永安。蜀国投降后，吴国陆抗、步协、"
            "留平、盛曼进攻而至之时，进行笼城逾半年以上，至晋国胡烈救援到达为止，成功地守护永安。因此功绩使其得以维持原"
            "职，为魏国效命。于晋朝时曾为冠军将军，攻陷吴国之巫城。");
    }

    string msg10596(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。使用金色之斧。\n\x1b[23x縯\x1b["
                          "0x孙桓之武将。于刘备欲为关羽复仇，进攻荆州之时，于宜都予以迎击。同僚谢旌与张苞对战，并于谢旌"
                          "屈于劣势之时前往救援。连战２０回合后，同僚之谭雄射中张苞之乘马，故使张苞落马。于举斧欲杀张苞"
                          "之际，遭关兴砍杀。\n\x1b[22x⑽\x1b["
                          "0x２１９年，于陆逊之指挥下与谢旌一同进攻荆州，击败詹晏等人，逮捕陈凤。２２１年，败于进攻荆州"
                          "之蜀国之吴班、冯习。来年，陆逊于夷陵大破蜀军之时，与刘阿共同追击至南山。");
    }

    string msg10597(const pk::msg_param &in param)
    {
        return pk::encode("刘璋之武将。尔后服侍于刘备。\n\x1b[23x縯\x1b["
                          "0x刘璋向刘备求援时，提出反对但未受采纳。因对刘璋失望故转而效命于刘备，说服马超使其归顺。尔后"
                          "，参加诸葛亮之北伐。\n\x1b[22x⑽\x1b["
                          "0x受董和之推荐而前往州郡之途中，听闻刘备攻击刘璋一事，预测刘璋必将败北而服侍于刘备。刘备殁后"
                          "，于南方遭异民族之反叛军包围，但巧施计策突破包围网。协助诸葛亮镇压反叛。于诸葛亮殁后，平定再"
                          "次掀起之反叛。将物资及人员送往成都，成为北伐之原动力。");
    }

    string msg10598(const pk::msg_param &in param)
    {
        return pk::encode("董卓之武将。\n\x1b[23x縯\x1b["
                          "0x追随董卓进入洛阳，与郭汜一同防守汜水关。败于反董卓军后，向孙坚提议与董卓之女之婚事遭拒。于"
                          "董卓遭王允讨伐后，采纳贾诩之献策，与郭汜、樊稠、张济等人共同袭击长安。杀王允拥献帝，就任车骑"
                          "将军、司隶校尉。掌握政权。１９５年，因与郭汜决裂，致使长安荒废。于献帝逃出长安后，虽与郭汜连"
                          "手追击献帝，但败于曹操。遭段煨讨伐。\n\x1b[22x⑽\x1b[0x败于曹操所派遣之裴茂，遭处刑。");
    }

    string msg10599(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国幕僚。陆逊之外甥。陆祎之父。\n\x1b[23x縯\x1b["
            "0x左丞相。于孙皓迁都武昌时，命令扬州人民将物品贡献至武昌后，上奏劝谏。但未受采纳。\n\x1b[22x⑽\x1b["
            "0x担任永兴、诸暨之县长累进功绩，于转从军职后致力于平定不服从之山岳之民。即使从事军务依然手不离书。于孙休即"
            "位后成为征北将军、豫州牧，于孙皓即位后成为镇西将军・荆州牧。２６６年，就任左丞相。屡次劝谏孙皓之暴政，并向"
            "孙皓进言，劝其远离宠爱之奸臣何定。");
    }

    string msg10600(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。陆逊之次男。孙策之外孙。\n\x1b[23x縯\x1b["
                          "0x于孙休时代成为镇东大将军、荆州牧，一揽荆州战线全部军事。受孙皓攻略襄阳之命令，与晋国羊祜对"
                          "阵。因互相认同彼此才能，赠酒予羊祜以表敬意。尔后，再次受攻略襄阳之命令，虽主张进攻晋国对吴国"
                          "不利，却遭怀疑有内奸之嫌，故遭褫夺军权并降级。\n\x1b[22x⑽\x1b["
                          "0x２７２年，于西陵讨伐谋反之步阐时，击退前来救援之羊祜。虽成为了大司马、荆州牧，但不久后病逝"
                          "。并无演义中所描述之遭降格一事。");
    }

    string msg10601(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国官僚。「吴之四姓」陆家出身。陆康之子。陆逊之堂兄弟。\n\x1b[23x縯\x1b["
            "0x６岁时与袁术见面，受盘问为何怀中有柑橘，其答道「我想要送给母亲」，使袁术为之感佩。孙策殁后，为孙权所采用"
            "。于赤壁之战前，欲试图以辩论战挑战为与孙权结盟而至吴国拜访之诸葛亮但失败。\n\x1b[22x⑽\x1b["
            "0x博学多闻，知晓天文、历法、算术，着有「浑天图」。因其自认为正确之事即毫无忌惮地发言惹恼孙权，故遭指派出任"
            "郁林太守。");
    }

    string msg10602(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。本名陆议。「吴之四姓」陆家出身。代替年少之堂兄弟・陆绩率领其一家族。陆抗之父。\n\x1b[23x縯\x1b["
            "0x于孙策殁后，受招揽至孙权阵营。２１９年，发出陈言谦卑书信使关羽失之大意，支援吕蒙攻略荆州。于夷陵之战时，"
            "火攻刘备大军赢得胜利。于石亭之战亦击溃曹休，成为吴国之中流砥柱。\n\x1b[22x⑽\x1b["
            "0x少小丧父，故投靠亲族之陆康，陆康却为孙策所杀。于孙权时代得以和解，娶孙策之女为妻。其后，讨伐异民族表现杰"
            "出。２４４年，虽成为丞相，却因卷入孙和与孙霸继位者之争，悲愤而死。");
    }

    string msg10603(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘璋之武将。尔后服侍于刘备。后改名为李平。\n\x1b[23x縯\x1b["
            "0x与费观一同防守绵竹关。在刘备军进攻而来时进行防守战，虽与黄忠交战不分轩轾，最终于诸葛亮之包围下投降。说服"
            "费观释放绵竹关。诸葛亮评其「可媲美陆逊之人物」，于刘备殁后进入白帝城，留意防备吴国之动静。于诸葛亮之北伐中"
            "担任运送粮食之任务。２３１年之第四回北伐因不及调配兵粮，故散布吴军来袭之伪报致使远征军返国，遭剥夺官职。２"
            "３４年，因诸葛亮之死使其复职无望，故悲愤而死。\n\x1b[22x⑽\x1b[0x曾服侍刘表。因曹操侵略荆州逃往蜀国。");
    }

    string msg10604(const pk::msg_param &in param)
    {
        return pk::encode(
            "董卓之女婿、参谋。\n\x1b[23x縯\x1b["
            "0x奉何进之命，与前往洛阳之董卓同行。暗杀少帝及何太后、迁都长安、没收富商财产等，暗地里支持董卓暴政。于董卓"
            "为貂蝉而与吕布起争执之时，进言将貂蝉让予吕布。但董卓充耳不闻，故李儒感叹「莫非我等全员都将死于女人之手吗」"
            "。于董卓遭吕布杀害之后，即遭王允逮捕处刑。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10605(const pk::msg_param &in param)
    {
        return pk::encode(
            "董卓之武将。与吕布同乡。\n\x1b[23x縯\x1b["
            "0x与丁原争斗之董卓陷入与吕布苦战之时，进言将赤兔马让予吕布使其倒戈之策。尔后亲自说服吕布，使其伐丁原。于反"
            "董卓联合军攻来时，与华雄一同于汜水关进行防战。于其后，因功绩未受承认故怀恨在心，参与王允之暗杀董卓计划。担"
            "任将董卓引诱出宫之任务。于董卓死后防守长安，与李傕等董卓之旧臣战斗。却因遭牛辅之夜袭惨败，为盛怒之吕布所杀"
            "。\n\x1b[22x⑽\x1b[0x奉吕布之命讨伐牛辅失败，遭处刑。");
    }

    string msg10606(const pk::msg_param &in param)
    {
        return pk::encode("魏国之官僚。曹爽之心腹。\n\x1b[23x縯\x1b["
                          "0x于曹爽掌握政权后，成为河南尹参与政治。于转任荆州刺史之际，为探其病情拜访司马懿府。将佯装重"
                          "病之司马懿演技信以为真，向曹爽报告「司马懿看来不久了」。获知此报告后曹爽失之大意外出围猎。于"
                          "那段期间司马懿毅然夺取政权后，李胜遭逮捕处刑。\n\x1b[22x⑽\x1b["
                          "0x被评为人风雅并具才智，与何晏同样受曹爽信用。但为曹叡所疏远，遭剥夺官职。");
    }

    string msg10607(const pk::msg_param &in param)
    {
        return pk::encode(
            "韩遂之武将。\n\x1b[23x縯\x1b["
            "0x于马超及韩遂企图为马腾复仇而举兵之时，协助马超等人。攻下长安、潼关。但因马超及韩遂中贾诩之离间计关系决裂"
            "，于渭水之战中败北。尔后中于禁为射马超而放出之箭，战亡。\n\x1b[22x⑽\x1b["
            "0x东汉末，割据长安以西（关中）之军阀。于２１１年曹操讨伐张鲁之时，与马超、韩遂等人一同发动反叛，战亡。");
    }

    string msg10608(const pk::msg_param &in param)
    {
        return pk::encode("曹操之武将。\n\x1b[23x縯\x1b["
                          "0x于曹操与张绣、刘表战斗之时，派出援军拯救陷于绝境之曹操军，尔后即驻扎于汝南。２１１年，渭水"
                          "之战与马超战斗，数回合后遭刺死。\n\x1b[22x⑽\x1b["
                          "0x于汝南与陈恭等人共同组织自卫团，活捉黄巾党之吴霸，功绩卓越。于曹操迁都许昌后，臣服。于官渡"
                          "之战时拒绝袁绍之邀约，平定袁绍出身地之汝南一带，而成为汝南太守。于南郡攻防战突破周瑜之包围网"
                          "救出曹仁。２０９年，于远征后之归途上病亡。");
    }

    string msg10609(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操之武将。李干之外甥。李整之堂兄弟。\n\x1b[23x縯\x1b["
            "0x追随举兵之曹操，与吕布、张绣、袁绍等人作战。于曹仁攻击新野之刘备时，以副将之身份参战，却遭徐庶看穿夜袭计"
            "划而大败。其后，于夏侯惇攻击新野之时亦成为副将，但败于诸葛亮之火计。于赤壁之战后与张辽、乐进共同防守合淝。"
            "２１５年，于逍遥津迎击孙权大军。虽平日与张辽个性不合，但于此时却协力击溃孙权军。\n\x1b[22x⑽\x1b["
            "0x叔父李干追随曹操举兵。于李干与其子李整死后接掌军队。于３６岁早逝。");
    }

    string msg10610(const pk::msg_param &in param)
    {
        return pk::encode("袁尚之幕僚。尔后服侍于曹操。本姓为冯。\n\x1b[23x縯\x1b["
                          "0x受曹操包围于邺之时，伪装成曹操军之武将潜入城内。提议将平民放出城外，使防守邺之审配失之大意"
                          "，进而由城内外夹攻曹操军之计策。\n\x1b[22x⑽\x1b["
                          "0x受支配冀州之袁尚录用。于袁尚遭受曹操攻击，放弃邺逃往中山之时，因与袁尚分隔两地，故向袁谭投"
                          "降。于袁谭遭曹操消灭后服侍于曹操。担任司隶校尉后，于阳平太守在任中时死亡。");
    }

    string msg10611(const pk::msg_param &in param)
    {
        return pk::encode("蜀国武将。李严之子。\n\x1b[23x縯\x1b["
                          "0x于投降魏国之孟达对蜀提出要求内应时，担任孟达与诸葛亮之联络任务。２３１年，因其父李严无法顺"
                          "利补给食粮，导致诸葛亮之远征失败遭罢免。代理其父受命为长史（丞相之属官）。\n\x1b[22x⑽\x1b["
                          "0x２３０年，于李严为防止曹真之军力而出征汉中之时，代替其父担任江州都督督军之职。李严遭罢免之"
                          "时，诸葛亮以「若与蒋琬协力从事职务，必可开启道路」一语予以鼓励。最后高升朱提太守。");
    }

    string msg10612(const pk::msg_param &in param)
    {
        return pk::encode("魏国官僚。李义之子。李翼之兄。李韬之父。\n\x1b[23x縯\x1b["
                          "0x中书令。２５４年，受曹芳召集，与夏侯玄、张缉一同商榷讨伐司马师之计策。但于归途中曹芳之密诏"
                          "为司马师发现，一族满门抄斩。\n\x1b[22x⑽\x1b["
                          "0x年少时即被评价为人清风亮洁，并具评鉴人物之优秀眼力，其名声远播至吴国。巧妙地游走于掌握政权"
                          "之曹爽与司马懿之间，因其子李韬与内亲王成婚之故而获得地位。于司马懿殁后成为中书令，与张缉、李"
                          "翼、李韬等人一同计划让夏侯玄取代司马师。于事迹败露后为司马师所杀。");
    }

    string msg10613(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁术之武将。\n\x1b[23x縯\x1b["
            "0x于由袁术发起之吕布讨伐战中以督战官身份参加。与吕布展开单挑，因惯用之手为枪所刺故逃走。其后立刻遭受曹操攻"
            "击，与乐就、梁纲、陈纪一同防守寿春。却力有未逮遭曹操军所捕，遭处死。\n\x1b[22x⑽\x1b["
            "0x１９７年，追随袁术，攻击曹操所支配之陈。但因袁术于听闻曹操亲自迎击后逃走，故与桥蕤、梁纲、乐就一同担当后"
            "卫抗战。于败北后全员遭处刑。");
    }

    string msg10614(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之群雄。西汉鲁国恭王之子孙。刘璋之父。\n\x1b[23x縯\x1b["
            "0x黄巾之乱发生之时任幽州太守。征召讨伐黄巾之义勇兵，命令前来应征之刘备援救龚景。\n\x1b[22x⑽\x1b["
            "0x因为皇族之末裔，年轻时即成为中郎，历任冀州刺史、南阳太守。１８８年，为镇压于各地接连发生之反叛，建议创设"
            "权限更甚于刺史之「牧」。于提议获得赞同后自身即任益州牧。其后，将张鲁置于汉中以垄断其与中央之连络，而于益州"
            "建立起独立体制，成为群雄割据之先驱。未曾做过幽州太守，亦未有与刘备一同奋斗之记录。");
    }

    string msg10615(const pk::msg_param &in param)
    {
        return pk::encode("东汉之幽州牧・刘虞之子。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x以侍中身份服侍献帝。于迁都长安后，欲返洛阳之献帝命其催促刘虞出兵。于前往幽州途中拜访袁术，"
                          "策划欲藉刘虞及袁术之军力以期夺回献帝。但自刘虞处派遣而至之兵力却遭袁术夺取，自身亦遭袁术所逮"
                          "捕。尔后虽自袁术处逃离，却遭受袁绍所拘留。");
    }

    string msg10616(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘璋之武将。\n\x1b[23x縯\x1b["
            "0x于刘璋因畏惧张鲁之侵略而向刘备请求救援之时，与张任共同反对。奉庞统命令之魏延佯装舞剑而欲砍杀刘璋之时，与"
            "张任等人一同阻止。当刘备夺下涪水关，进攻至刘璋之领地内时，与张任、冷苞、邓贤协力于雒城进行防卫战。于友方之"
            "将领接二连三投降时，欲持续战斗至最后关头。但最后却遭部下张翼所杀，雒城则拱手让予刘备军。\n\x1b[22x⑽\x1b["
            "0x与张任、冷苞、邓贤共同于涪城迎击刘备军但惨遭击溃，而死守于绵竹。");
    }

    string msg10617(const pk::msg_param &in param)
    {
        return pk::encode(
            "荆州刺史刘表之长子。刘琮之兄。\n\x1b[23x縯\x1b["
            "0x其母为陈氏。遭欲使刘琮成为继承者之继母蔡氏疏远。有感于自身生命危险，故听从诸葛亮助言，出任江夏太守。于刘"
            "表临终时虽受指名为继承者，但因蔡瑁及蔡氏之阴谋，甚至无法见刘表临终一面，刘琮最终成为继承者。于刘琮对南下之"
            "曹操投降后，迎接逃亡而至之刘备。于赤壁之战后，虽成为荆州刺史，但不久后病亡。\n\x1b[22x⑽\x1b["
            "0x性格孝顺。欲前去探望重病之刘表，却遭蔡瑁及张允阻止，流着眼泪返回任地。");
    }

    string msg10618(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之幽州牧。东海恭王刘强（东汉光武帝之子）之子孙。刘和之父。\n\x1b[23x縯\x1b["
            "0x为平定于渔阳进行反叛之张举、张纯，于是以幽州牧之身份赴任。于同刘备平定叛乱后，成为太尉。\n\x1b[22x⑽\x1b["
            "0x于皇族当中特显德高望重。于以幽州牧之身份赴任后，采融合政策统治东方异民族，使民心安定。于董卓拥立献帝后，"
            "虽曾受袁绍及韩馥推举为皇帝，但为表示对汉室之恭顺而拒绝。因统治异民族之策略相异，故与公孙瓒之间关系恶化。１"
            "９３年，与公孙瓒对战败北，遭处死刑。");
    }

    string msg10619(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁术之武将。庐江太守。尔后效命曹操。\n\x1b[23x縯\x1b[0x１９９年，遭受孙策攻击，庐江被夺。\n\x1b[22x⑽\x1b["
            "0x于孙策击败陆康，平定庐江后，受袁术任命为庐江太守。于袁术战亡后，攻击前来投靠之杨弘、张勋并逮捕，保护袁术"
            "之妻。于惨败于孙策致使庐江遭夺后归顺曹操。因曾与曹丕一同喝酒等，妄自以为与曹操交好，故屡次犯法。甚至向司马"
            "芝请求放过其部下之过失。最后，因自身行不正之事受逮，遭受处刑。");
    }

    string msg10620(const pk::msg_param &in param)
    {
        return pk::encode(
            "零陵太守刘度之子。\n\x1b[23x縯\x1b["
            "0x赤壁之战后，于刘备军攻入零陵时遣邢道荣迎击。待邢道荣战败返回之后，此回亲自出征欲对刘备军展开夜袭。却为诸"
            "葛亮所识破作战，而遭张飞逮捕。战后，于诸葛亮之说服下投降，于荆州担任军务。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10621(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。留略、留平之父。\n\x1b[23x縯\x1b["
            "0x２５２年，于魏国之司马昭趁孙权死时进攻东兴之时，于诸葛恪之指挥下彻底防守对方之攻势。\n\x1b[22x⑽\x1b["
            "0x年轻之时即已成为郡之官员，讨伐黄巾党首领吴桓。此时，虽单脚受重伤但自行治疗，尔后依然参与战列。受曾听闻其"
            "评价之凌统推荐为吴国效命。２５２年，于东兴大败魏军，高升为左将军。２５５年，参加孙峻之淮南远征，却于到达寿"
            "春前发病，受命返回。于途中遭蒋班追击而战亡。");
    }

    string msg10622(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁绍之侧室。袁尚之母。\n\x1b[23x縯\x1b["
            "0x于官渡之战后，建议袁绍使袁尚成为继位者。２０２年，于袁绍殁后，与审配、逢纪共谋欲使袁尚成为继位者。秘密杀"
            "害袁绍之五位妻子。２０４年，于曹操击败袁尚平定邺之时，与甄氏同遭逮捕，受曹丕保护。\n\x1b[22x⑽\x1b["
            "0x因甄氏于丈夫袁熙赴任幽州之时亦滞留于邺，故与刘氏共同生活。于曹丕踏进袁尚之宅邸之时，自行缚绑双手表达恭顺"
            "之意。");
    }

    string msg10623(const pk::msg_param &in param)
    {
        return pk::encode("益州牧刘璋之长子。刘阐之兄。其妻为庞羲之女。\n\x1b[23x縯\x1b["
                          "0x于刘备进攻益州之时，自愿与吴懿、吴兰、雷铜一同负责雒城之守备。虽因张任等人之表现卓越，故得"
                          "以屡次击退刘备军，但随着友方相继投降，便逐渐屈于劣势。最后，守将刘璝为张翼所杀后，城陷。单枪"
                          "匹马脱逃返回成都。\n\x1b[22x⑽\x1b["
                          "0x于雒城抵御刘备军近一年。于刘璋降服于刘备后，成为奉车中郎将，于成都服侍刘备。因刘璋及其弟刘"
                          "阐等人移住荆州，于关羽战亡后对吴国投降，以敌对之立场告分离。");
    }

    string msg10624(const pk::msg_param &in param)
    {
        return pk::encode(
            "益州牧刘焉之子。刘范、刘诞、刘瑁之弟。刘循之父。\n\x1b[23x縯\x1b["
            "0x虽成为益州牧，但被评为愚昧之君主。于见张鲁有进攻益州之动静后，即向同族之刘备请求援军。但于不久后，与刘备"
            "成为敌对关系。２１４年，成都遭受包围，为不使民众受害而投降。与其妻一同移住荆州南郡之公安。\n\x1b[22x⑽\x1b["
            "0x其兄刘范、刘诞响应马腾之举兵而战亡。因刘瑁病亡故继承刘焉之位。因不遵从张鲁命令，致使其母及其弟遭杀害。于"
            "投降刘备后移住公安，但于关羽败于孙权后即向吴国投降。");
    }

    string msg10625(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国武将。\n\x1b[23x縯\x1b["
            "0x２３４年，于孙权进攻魏国之时，奉曹叡之命前往防卫江夏，阻止陆逊之夹击作战。\n\x1b[22x⑽\x1b["
            "0x遵从诏敕参与将与五经关连之书籍，归纳整理之「皇览」之编纂。于曹叡即位后，着手制定魏国之法令，于整理「新律"
            "」十八篇之同时亦著作「律略论」。除此外亦制作评定官僚勤务基准之「都官考课」，通晓赋诗与音乐等多才多艺。２３"
            "３年，于孙权企图攻击合淝新城时，故意夸示即将有大军前往援救，不动一兵一卒逼退吴军。");
    }

    string msg10626(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。\n\x1b[23x縯\x1b["
                          "0x于丞相孙綝欲施行暴政时，奉孙亮之命与全纪等人一同加入讨伐孙綝之计划。但却因全纪之母（孙綝之"
                          "表姊）密告致使计划暴露，一族人满门抄斩。\n\x1b[22x⑽\x1b["
                          "0x于吕据一同剿灭企图讨伐孙綝之滕胤。参加孙亮之孙綝杀害计划但事迹败露，遭孙綝之弟・孙恩攻击死"
                          "亡。此时于遇害者中另有刘承此一人物，但据闻与刘丞为同一人物。");
    }

    string msg10627(const pk::msg_param &in param)
    {
        return pk::encode("刘禅之五男。刘璇之弟。北地王。\n\x1b[23x縯\x1b["
                          "0x于魏国邓艾攻下绵竹关逼近成都之时，责备主张投降之谯周，主张抗战。但因刘禅决定投降之故，遭待"
                          "臣逐出。返家后向其妻崔氏曰「我将自尽谒见先帝（刘备），使其可知吾并未投降」。于崔氏先行自尽后"
                          "，手刃其子三人进刘备之庙，尔后流着血泪自尽。\n\x1b[22x⑽\x1b[0x与演义相同。");
    }

    string msg10628(const pk::msg_param &in param)
    {
        return pk::encode("刘禅之长男。刘谌之兄。其母为王氏。\n\x1b[23x縯\x1b["
                          "0x蜀国向魏国投降后，卷入于成都企图独立而发起之钟会之叛乱，为魏国士兵所杀。\n\x1b[22x⑽\x1b["
                          "0x２３８年，其１５岁之时成为皇太子。２６４年，卷入钟会之反叛，死亡。除于蜀国投降时自杀之刘谌"
                          "外，其他兄弟皆与刘禅一同移住洛阳。");
    }

    string msg10629(const pk::msg_param &in param)
    {
        return pk::encode("蜀国之第二代皇帝，后主。刘备之子。其母为甘氏。乳名阿斗则是由甘氏于怀胎之时，梦见吞下北斗七星"
                          "之梦而来。\n\x1b[23x縯\x1b["
                          "0x于长阪坡之战由糜氏抱其逃亡，尔后为赵云所救出。于孙氏（尚香）欲返吴国之时，欲挟持其至吴，但"
                          "遭赵云及张飞夺回。于刘备殁后，以第二代皇帝之身份即位。将政权委任于诸葛亮、蒋琬、费祎等人。尔"
                          "后因起用宦官黄皓，导致政治荒废。１６３年，于邓艾包围成都时投降。翌年，被迫迁移至洛阳为安乐公"
                          "，渡过长寿之一生。\n\x1b[22x⑽\x1b[0x于后世，其乳名「阿斗」成为意指无能者之一词。");
    }

    string msg10630(const pk::msg_param &in param)
    {
        return pk::encode(
            "荆州刺史刘表之次男。刘琦之弟。其母为蔡氏。\n\x1b[23x縯\x1b["
            "0x因聪明伶俐受刘表宠爱。刘表殁后，因蔡瑁及蔡氏伪造之遗言成为继位者。但因畏惧继承权遭横夺之刘琦及刘备之攻击"
            "，采傅巽等人之策略向曹操投降。于曹操进入荆州后，受命为青州刺史。于赴任途中遭于禁袭击，与蔡氏一同被杀。\n"
            "\x1b[22x⑽\x1b[0x向曹操投降后赴任青州刺史，成为谏议大夫、参同军事。");
    }

    string msg10631(const pk::msg_param &in param)
    {
        return pk::encode("东汉之兖州刺史。刘繇之兄。西汉齐孝王之末裔。\n\x1b[23x縯\x1b["
                          "0x呼应曹操之打倒董卓号召之联合诸侯之一。与董卓战斗后，因向曾为同一联盟成员之桥瑁借调兵粮遭拒"
                          "，故杀桥瑁夺取兵力。尔后成为曹操属下，刘备于下邳独立后，与王忠共同前往讨伐。虽遭张飞活捉但被"
                          "释放，向曹操进言拥护刘备之时，险遭曹操斩首。\n\x1b[22x⑽\x1b["
                          "0x虽受董卓任命为兖州刺史，但却与袁绍等人共同举兵反抗董卓。１９２年，于青州之黄巾党攻击兖州之"
                          "时，不采用鲍信之持久战建议进行出击，战亡。");
    }

    string msg10632(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之零陵太守。刘贤之父。\n\x1b[23x縯\x1b["
            "0x于赤壁之战后，刘备进攻零陵之时，派遣刘贤及邢道荣迎击。但因邢道荣战亡、刘贤亦降服，故向刘备军投降。采诸葛"
            "亮之进言，维持原状留任零陵太守。\n\x1b[22x⑽\x1b[0x仅记载向进攻南荆州之刘备投降。");
    }

    string msg10633(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘璋之幕僚。尔后效命刘备。\n\x1b[23x縯\x1b["
            "0x于刘璋欲招揽刘备以抵御张鲁时提出反对。于刘璋向刘备投降后，与黄权一同拒绝为官。但因刘备亲身造访，大受感动"
            "而出仕。于诸葛亮之第一回北伐之时，以中参军之身份参加。\n\x1b[22x⑽\x1b["
            "0x自年轻之时即获名声，受刘表招揽但拒绝。于曹操支配荆州后出仕，并使长沙、零陵、桂阳归顺。于刘备支配三郡后，"
            "亡命至交趾，尔后移住蜀国。于刘备平定蜀国后，为亡命一事先行谢罪，受重用成为尚书令。");
    }

    string msg10634(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘表之外甥。\n\x1b[23x縯\x1b["
            "0x与黄忠一同防守长沙，刘备支配长沙之时隐居于攸县。受黄忠之推举为刘备所招揽，成为长沙太守。\n\x1b[22x⑽\x1b["
            "0x奉刘表之命，与黄忠一同防守长沙之攸县。生性勇猛屡次进攻艾、西安诸县，但受孙策指示太史慈抵御之故，放弃攻击"
            "。");
    }

    string msg10635(const pk::msg_param &in param)
    {
        return pk::encode(
            "汉之中山靖王刘胜之子孙。蜀之昭烈皇帝。刘禅之父。\n\x1b[23x縯\x1b["
            "0x于桃园三结义时与关羽、张飞结为义兄弟，于黄巾党及董卓之讨伐战中表现杰出。虽受徐州牧陶谦之请求接掌其地位，"
            "却为吕布所夺，故投靠曹操。受献帝赐与皇叔称号，参与曹操暗杀计划但事迹败露。故远走投靠袁绍及刘表。以三顾茅庐"
            "之礼迎请诸葛亮后，支配荆州益州建立起一大势力范围。自曹操处夺走汉中成为汉中王，于２２１年建蜀国。为报关羽之"
            "仇进攻吴国，但惨败于陆逊病亡。\n\x1b[22x⑽\x1b[0x喜好狩猎及音乐，并重视自身之修养。");
    }

    string msg10636(const pk::msg_param &in param)
    {
        return pk::encode("荆州刺史。西汉鲁国恭王之子孙。刘琦、刘琮之父。蔡氏为后母。与陈翔、孔昱等人并称之「江夏八俊」"
                          "中之一人。\n\x1b[23x縯\x1b["
                          "0x于孙坚持玉玺脱离反董卓联盟之时，承诺袁绍之要求进行攻击。对此怀恨在心之孙坚于进攻之时迎击，"
                          "并采蒯良之策讨伐孙坚。２０１年，收容逃亡而至之刘备，使其驻扎于新野。尔后病倒，指名长男刘琪为"
                          "继位者。但于其死后，因蔡瑁之阴谋故使刘琮成为继位者，尔后刘琮向曹操投降。\n\x1b[22x⑽\x1b["
                          "0x自年轻之时便以儒者有名。于党锢之禁时逃亡而逃过一劫。于灵帝殁后成为荆州刺史。");
    }

    string msg10637(const pk::msg_param &in param)
    {
        return pk::encode("曹操之扬州刺史。\n\x1b[23x縯\x1b["
                          "0x于扬州建立学校、实施屯田成功等功绩斐然。因于赤壁之战前指责曹操所咏唱之「短歌行」其中一节不"
                          "吉，激怒曹操而被杀。\n\x1b[22x⑽\x1b["
                          "0x说服袁术之属下戚奇与秦翊，一同为曹操效命。于曹操奔走于与袁绍一族之战争时，成为扬州刺史，处"
                          "置梅干、雷绪、陈兰之横行。尔后，进行建设学校、屯田、堤防及灌溉之整备、强化合淝之城墙等，功绩"
                          "卓越。于２０８年死去。「短歌行」之逸事为演义之创作。");
    }

    string msg10638(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。留赞之子。留略之兄弟。\n\x1b[23x縯\x1b[0x劝谏施行暴政之孙皓，却因激怒孙皓而被杀。\n\x1b["
            "22x⑽\x1b["
            "0x２６４年，与陆抗、步协、盛曼等人共同攻击巴东之罗宪。历任征西将军、左将军等。２７１年，于孙皓强行牺牲民众"
            "执意欲从华里向西巡幸之际，与万彧、丁奉等人一同商议「若就此持续西进，哪怕仅有我等亦要返乡」。尔后此事东窗事"
            "发，于宴席上遭孙皓下毒。当时虽因解毒药免于一死，但因极度之愤怒与不安而于一个月后死亡。");
    }

    string msg10639(const pk::msg_param &in param)
    {
        return pk::encode(
            "黄巾之武将。\n\x1b[23x縯\x1b["
            "0x与龚都共同于汝南作乱，折磨苦恼前来讨伐之曹洪。于官渡之战时成为袁绍之友方，袭击曹操后方。于刘备自袁绍手中"
            "逃离后受招揽，共同企图于曹操不在之时进攻许昌。不料先受夏侯惇之袭击大败，遭高览讨伐。\n\x1b[22x⑽\x1b["
            "0x与何仪、黄邵、何曼等人一起共同于汝南、颍川两郡扩展势力、与袁术及孙策连手。１９６年，遭曹操讨伐而降服。于"
            "曹操与袁绍发生争斗时，进行反叛成为袁绍之友方，与刘备连手。但最后败于曹仁。");
    }

    string msg10640(const pk::msg_param &in param)
    {
        return pk::encode(
            "樊城县令・刘泌之子。刘备之养子。本姓为寇。\n\x1b[23x縯\x1b["
            "0x于刘备采纳徐庶之智略击溃曹仁进入樊城之时，因赏识刘封而认为养子。尔后，于博望坡之战、益州进攻战、汉中攻防"
            "战中表现杰出。于平定汉中后，与孟达、王平共同进攻上庸。尔后，受孤立于麦城之关羽向其请求援军，但受孟达之劝而"
            "拒绝。成为关羽战亡之因，遭刘备憎恨。２２０年，败于对魏投降之孟达，返回成都后遭处刑。\n\x1b[22x⑽\x1b["
            "0x与孟达感情不睦。性格刚勇。诸葛亮以刘备死后即无人可行牵制为由进言，赐死。");
    }

    string msg10641(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操之幕僚。阜陵王刘延（东汉光武帝之子）之末裔。\n\x1b[23x縯\x1b["
            "0x受郭嘉之推荐下效命曹操，推荐满宠及吕虔。说服张绣使其投降，于关渡之战与袁绍之弓橹对抗发明投石车，表现卓越"
            "。２１５年，于曹操平定汉中后，与司马懿一同进言须趁胜追击进攻蜀国。于事后，曹操相当后悔未采纳其建言。曹叡时"
            "代，于曹真进攻蜀国时担任军师。\n\x1b[22x⑽\x1b["
            "0x遵从其母之「父亲之亲信为恶，待你成人后必杀之」遗言，于１３岁时实行。受许劭评为「具辅佐君主之才」。");
    }

    string msg10642(const pk::msg_param &in param)
    {
        return pk::encode("东汉之扬州刺史。刘岱之弟。西汉之齐之孝王末裔。\n\x1b[23x縯\x1b["
                          "0x听闻同郡之太史慈之勇猛武艺，招揽至旗下。但于孙策进攻江东之时，因不采纳太史慈之助言而败退。"
                          "最后逃亡投靠刘表。\n\x1b[22x⑽\x1b["
                          "0x为避战乱迁往淮南居住后，被任命为扬州刺史。但因袁术早已在淮南之故，并无前往任地之寿春，于曲"
                          "阿设立州都。尔后，驱赶吴景及孙贲，让樊能、张英等人防守扬子江沿岸，防止袁术之侵略攻击。于败给"
                          "孙策后前往予章，讨伐反叛之笮融，但于不久后病亡。");
    }

    string msg10643(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。留赞之子。留平之兄弟。\n\x1b[23x縯\x1b["
            "0x２５２年，于司马昭趁孙权死亡进攻吴国之时，于丁奉之援军到来之前死守东兴之右城。\n\x1b[22x⑽\x1b["
            "0x２５２年，于诸葛恪之命令下防守东兴之右城，与西城之全端共同维持战线。尔后，于诸葛恪之指挥下击溃魏军。尔后"
            "成为东海太守。");
    }

    string msg10644(const pk::msg_param &in param)
    {
        return pk::encode("袁绍之武将。\n\x1b[23x縯\x1b["
                          "0x于官渡之战中，跟随淳于琼防守乌巢之兵粮库。但因许攸背叛告知曹操兵粮库之所在地、亦因守将淳于"
                          "琼亦醉倒，致使疏于守备，致使兵粮库遭曹操放火燃烧殆尽。\n\x1b[22x⑽\x1b["
                          "0x防守乌巢。遭曹操袭击，与眭元进、韩莒子、赵叡等人一同遭砍杀。");
    }

    string msg10645(const pk::msg_param &in param)
    {
        return pk::encode(
            "黄巾之武将。尔后效命刘备。别名廖淳、廖惇。\n\x1b[23x縯\x1b["
            "0x于关羽之千里行中登场，救出刘备夫人。于刘备将南荆州做为根据地后成为刘备之下属，与关羽共同防守荆州。２１９"
            "年，于关羽遭受包围于麦城之时，单枪匹马脱逃。向刘封及孟达请求援军但遭拒而返回成都。尔后，加入诸葛亮及姜维之"
            "北伐。２６３年，为防止邓艾与钟会之军力，与姜维并肩防守剑阁。但于成都遭攻陷后投降。不久后病亡。\n\x1b["
            "22x⑽\x1b[0x于关羽战亡后虽在吴国，但佯称死亡返回蜀国。于蜀国灭亡后，于受护送前往洛阳途中病亡。");
    }

    string msg10646(const pk::msg_param &in param)
    {
        return pk::encode(
            "韩遂之武将。\n\x1b[23x縯\x1b["
            "0x为报遭曹操谋杀马腾之仇，故举兵协助马超及韩遂。攻打长安，进军至潼关。但因于渭水之战时中贾诩之离间计，致使"
            "马超及韩遂决裂，故而协议向曹操军投降。但协议地点为马超闯入，当场受斩身亡。\n\x1b[22x⑽\x1b["
            "0x东汉末，割据长安以西（关中）之军阀。于曹操举兵讨伐张鲁之时，与马超、韩遂等人共同发起反叛。于渭水之战败北"
            "后，逃亡并于各地进行掠夺，最后为夏侯渊所包围，遭砍杀身亡。");
    }

    string msg10647(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁术之武将。演义中写为梁刚。\n\x1b[23x縯\x1b["
            "0x于袁术发起吕布讨伐战时，与李丰、乐一同担任督战官，却遭杨奉、韩暹倒戈惨遭大败。亦遭受曹操之攻击，即与乐就"
            "、李丰、陈纪一同于寿春城进行防卫战。但可惜力有未逮，全员遭受逮捕受处刑。\n\x1b[22x⑽\x1b["
            "0x１９７年，追随袁术攻击曹操之陈。但因袁术于听闻曹操亲自出征后即刻逃走之故，即与桥蕤、李丰、乐就共同成为殿"
            "后进行防守战。但无法抵抗曹操军之攻势，全军覆没。");
    }

    string msg10648(const pk::msg_param &in param)
    {
        return pk::encode("魏国之并州刺史。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x于曹操成为司空后，受聘历任各地方之县令，立下不少功绩。于曹操讨伐高干，支配并州后成为并州刺"
                          "史，且让匈奴们服从，维持边境地带之和平。于曹丕时代就任并州刺史。经营边境之功绩受评为天下第一"
                          "。于曹叡时代重返中央，受命为大司农。");
    }

    string msg10649(const pk::msg_param &in param)
    {
        return pk::encode("天水之武将。于效命魏国后，降于蜀国。\n\x1b[23x縯\x1b["
                          "0x姜维之友。于诸葛亮进攻天水之际，与降于蜀国之姜维取得连系。与同僚尹赏因共同策划进行开城门迎"
                          "蜀军之功绩，受命为天水太守。\n\x1b[22x⑽\x1b["
                          "0x于诸葛亮进攻天水之时，与姜维、梁虔、尹赏一同遭太守马遵怀疑别有二心。故于马遵逃走之际遭受遗"
                          "弃，四人便一同降服于诸葛亮。虽最终升至大鸿胪，但于蜀灭亡之前即已身亡。");
    }

    string msg10650(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。凌统之父。\n\x1b[23x縯\x1b["
            "0x当严白虎因遭受孙策之讨伐，逃至余杭之时，率领居民们将之击溃，尔后为孙策效命。于孙权时代，江夏之黄祖进攻而"
            "来之际，虽一马当先杀入敌阵，却遭甘宁射杀。此事成为因缘，致使凌统视甘宁为仇敌企图杀之为快。\n\x1b[22x⑽\x1b["
            "0x于孙策举兵时成为其部下，于平定山越族具贡献。勇敢之性格经常驱使其冲向前线战斗。２０３年，于孙权之指挥下攻"
            "击江夏之黄祖，身中流箭而亡。亦有一说是为身中甘宁之箭而亡。");
    }

    string msg10651(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。凌操之子。\n\x1b[23x縯\x1b["
            "0x于孙策讨伐严白虎时，与凌操共同迎接孙策。１５岁之时，于与黄祖之战斗中凌操遭甘宁射杀，拼死收容其遗体。２０"
            "８年，于投诚之甘宁成功讨伐黄祖之庆功会上，试图为父报仇受阻。尔后参加赤壁之战、南郡攻防战。于逍遥津之战时挺"
            "身守卫孙权。尔后虽于濡须口攻防战时与张辽交战不分轩轾，但身中曹休之箭落马。于此危急之际遭受乐进狙击，因幸获"
            "甘宁拯救而终于得以和解。\n\x1b[22x⑽\x1b[0x于出征中依然与贤者才人进行交流，重视信义。");
    }

    string msg10652(const pk::msg_param &in param)
    {
        return pk::encode("蜀国官僚。\n\x1b[23x縯\x1b["
                          "0x因恃才傲物，因中伤未赐与崇高地位之诸葛亮，故遭贬为庶民。２３４年，诸葛亮阵亡于五丈原后，因"
                          "失去受召回之希望而感叹。\n\x1b[22x⑽\x1b["
                          "0x于刘备支配南荆州后，受赏识而成为长沙太守。受诸葛亮评为「与庞统并架齐驱，辅佐我功业之人」。"
                          "２１５年，于长沙、零陵、桂阳遭吕蒙夺走后，脱逃并返回成都，就任巴郡太守。于刘备成为汉中王后受"
                          "命为侍中，却于刘禅时代遭调为闲职，批判朝政而遭降为庶民。");
    }

    string msg10653(const pk::msg_param &in param)
    {
        return pk::encode("蜀国官僚。\n\x1b[23x縯\x1b["
                          "0x为攻略南蛮，绘制军略图「平蛮指掌图」。２２５年，孟获攻入永昌郡之时，协助太守王伉进行笼城。"
                          "于诸葛亮前来救援之际，递出「平蛮指掌图」，成为征讨南蛮之路线图。于孟获投降后，与王伉共同统治"
                          "益州、越巂、牂牁、永昌四郡。\n\x1b[22x⑽\x1b["
                          "0x刘备殁后，曾受与孙权连手发起反叛之雍闿再三请求成为友方但拒绝。诸葛亮前来救援时，称赞其之忠"
                          "义，成为云南太守。尔后遭发起叛乱之异族杀害。");
    }

    string msg10654(const pk::msg_param &in param)
    {
        return pk::encode("吴国重臣吕范之次子。\n\x1b[23x縯\x1b["
                          "0x２５２年，迎击趁着孙权死亡之际进攻吴国之司马昭军队。与唐咨、留赞一同遵从诸葛恪之指挥而击破"
                          "魏军。尔后，遭掌握实权之孙綝所弒。\n\x1b[22x⑽\x1b["
                          "0x因其兄早逝，故于吕范殁后继承其位。于孙峻掌握政权后晋升为骠骑将军，与孙峻一同进攻合淝。２５"
                          "６年亦向魏国进攻，但于途中孙峻病故。对孙峻之堂弟孙綝擅自继承孙峻一事甚感愤怒，即率领大军欲废"
                          "孙綝。却受孙宪之军队困阻于江都，自尽。家族满门抄斩。");
    }

    string msg10655(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操之武将。\n\x1b[23x縯\x1b["
            "0x受刘晔之推荐，与满宠一同效命曹操，并推举毛玠。于与吕布之争战时射杀薛兰，对曹操之兖州夺返颇具贡献。其后，"
            "参与官渡之战、赤壁之战等战役。２２４年，于曹丕之吴国讨伐战以中护军之身份参战，却大吃败仗。\n\x1b[22x⑽\x1b["
            "0x受曹操任命成为泰山太守，组织精锐部队镇压济南之黄巾党徐和。治理泰山十余年，曹丕即位后升徐州刺史。将民政委"
            "任于德高望重之王祥，受世间之甚高评价。");
    }

    string msg10656(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁尚之武将。后效命于曹操。于演义中为吕翔之兄长。\n\x1b[23x縯\x1b["
            "0x于袁尚与袁谭争斗时，以袁尚之先锋讨伐岑壁。但见袁谭与曹操连手，认为形势不利而投降。受曹操赐封为列侯，使袁"
            "尚阵营之马延等人归顺。于壶关佯装向高干投降，让乐进、李典等人之伏兵策略得以成功。当曹操将目标放眼于荆州之时"
            "，于曹仁之指挥下欲攻击新野之刘备，却遭赵云讨伐。\n\x1b[22x⑽\x1b["
            "0x于袁尚与袁谭争斗后，与吕翔一同背叛袁尚，驻扎阳平。尔后向曹操投降。并无加入新野攻击之记载。");
    }

    string msg10657(const pk::msg_param &in param)
    {
        return pk::encode(
            "袁尚之武将。后效命曹操。于演义中为吕旷之弟。\n\x1b[23x縯\x1b["
            "0x于袁尚与袁谭争斗时，与吕旷一同担任先锋。但于得知袁谭曹操连手一事后投降。受曹操赐封为列侯。于壶关之战遵从"
            "荀攸之策，佯装投降引出高干。于曹操开始南下后，做为曹仁之先锋攻击新野之刘备。郄反遭张飞所杀。\n\x1b["
            "22x⑽\x1b[0x于袁尚与袁谭争斗之时，与吕旷一同离开袁尚向曹操投降。并无加入新野攻击之记载。");
    }

    string msg10658(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。\n\x1b[23x縯\x1b[0x大司马。于孙权临终时，与诸葛恪一同被唤至床边托付后事。\n\x1b[22x⑽\x1b["
            "0x于孙权继承孙策后，就任地方官。２１５年，与吕蒙等人共起攻下长沙、零陵、桂阳，留滞长沙负责镇抚。２２０年，"
            "继承步骘就任交州刺史。于交趾太守士燮死后，杀士燮之子士徽，平定了交州。潘浚死后，与陆逊共同进入武昌防守荆州"
            "。于陆逊死后成为大将军，于孙亮时代则为大司马。");
    }

    string msg10659(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国重臣。吕据之父。\n\x1b[23x縯\x1b["
            "0x原为袁术之下属。尔后支持投靠袁术之孙策，并支持孙策进军江东。赤壁之战后，筹备刘备与孙尚香之婚礼，计划欲讨"
            "伐刘备。但遭赏识刘备之吴国太责难，将责任转嫁贾华。于讨伐关羽时占卜吉凶，预言将获胜利。２２２年，于曹丕攻击"
            "吴国时，击破曹修之军队。\n\x1b[22x⑽\x1b["
            "0x为避开战乱而前往寿春，因受孙策赏识成为其臣子。２２２年，于洞口与曹休战斗后就任扬州牧。喜好豪华之服饰。");
    }

    string msg10660(const pk::msg_param &in param)
    {
        return pk::encode(
            "三国志之最强武将。成为丁原、董卓养子。\n\x1b[23x縯\x1b["
            "0x自董卓处受赠赤兔马，杀丁原倒戈。人称「人中之吕布、马中之赤兔」，以无以伦比之强悍自豪。中王允之连环计圈套"
            "，为争夺貂蝉而弒董卓，却遭李傕等人夺走都城。其后投靠袁术、袁绍、张杨等人流浪各地，于曹操东征时趁虚而入强取"
            "兖州。于遭曹操追赶后，自保护自身之刘备手中夺取徐州。最终受曹操及刘备之联合军包围于下邳，遭部下之侯成等人背"
            "叛遭受处刑。\n\x1b[22x⑽\x1b[0x与董卓之侍女私通，王允也参与此阴谋。");
    }

    string msg10661(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国武将。\n\x1b[23x縯\x1b["
            "0x于孙策殁后效命于孙权。于参加赤壁之战、南郡攻略战后，进言于濡须口建筑出城。吴军于合淝惨败之时，此出城发挥"
            "了帮助。２１９年，听从陆逊之策，促使关羽失之大意并攻下荆州。虽讨伐了关羽，但于不久后即为关羽之灵缠身，死亡"
            "。\n\x1b[22x⑽\x1b["
            "0x自孙策时代起为吴国效命。于受孙权建议钻究学问后得到了很高的学识，使得鲁肃为之惊叹「已非昔日之吴下阿蒙」。"
            "２１５年，攻下长沙、零陵、桂阳，让刘备承认湘水以东为吴国领地。于讨伐关羽后，不久后病殁。");
    }

    string msg10662(const pk::msg_param &in param)
    {
        return pk::encode(
            "空想之人物。吕布之女，以遗传其父之武勇自豪。\n\x1b[23x縯\x1b["
            "0x并无记载。\n为吕布与严氏间所生之女孩。虽为吕布于为李傕所败，逃离长安之时遭遗留，但为庞舒藏匿后平安护送至"
            "吕布之处。尔后，虽与袁术之子曾有政治婚姻之谈，但于前往寿春途中被带回。当吕布于下邳遭曹操包围之时，婚事再次"
            "浮上台面，但却为曹操及刘备所阻止。吕布死后，家族迁往许昌。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10663(const pk::msg_param &in param)
    {
        return pk::encode(
            "公孙渊之参军。\n\x1b[23x縯\x1b["
            "0x于２３７年，于公孙渊欲对魏国发动反叛之时，以「有不祥之兆」一言劝谏。却因此激怒公孙渊，而与共同进行劝谏之"
            "贾范遭受处刑。于公孙渊遭司马懿讨伐后，子孙则被赐与爵位。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10664(const pk::msg_param &in param)
    {
        return pk::encode("刘璋之武将。\n\x1b[23x縯\x1b["
                          "0x警戒为防御张鲁招揽而至之刘呗。于魏延佯装剑舞企图杀害刘璋之时，挺身成为剑舞对手予以阻挠。于"
                          "刘璋与刘备之关系告决裂后，即与张任、刘璝、邓贤共同进行防守雒城。于战争之初与邓贤共同挑战刘备"
                          "军，却为魏延所虏。此时诈降回到雒城。继而企图使涪江决堤以进行水攻，但于计划实行前再次遭魏延所"
                          "逮，此回则遭到处决。\n\x1b[22x⑽\x1b[0x与刘璝、张任、邓贤共同于涪水关与刘备军战斗。");
    }

    string msg10665(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操之幕僚。\n\x1b[23x縯\x1b["
            "0x号梦梅居士，隐居于终南山。当曹操于渭水之战苦恼马超军之夜袭时，建议曹操利用寒气建造冰城。\n\x1b[22x⑽\x1b["
            "0x于年轻之时与曹操有段渊源。当诸侯发起打倒董卓之军队时，于荆州之北境聚集兵力与刘表结为同盟。尔后效命于曹操"
            "，必定参与及策划军事、国家之大计。于讨伐马超之时亦立下卓越功绩，曹操评其为「子伯所立之策略，吾望尘莫及是也"
            "」。尔后因做出傲慢之发言，遭曹操处刑。");
    }

    string msg10666(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国官僚。楼据之父。\n\x1b[23x縯\x1b[0x大司农。因劝谏施行暴政之孙皓，故触怒孙皓而遇害。\n\x1b[22x⑽\x1b["
            "0x于孙休时代为监农御史，而于孙皓时代历任散骑中常侍、会稽太守、大司农。但因直言不讳之个性及崇高之名声遭孙皓"
            "憎恨。尔后因与贺邵共同批评孙皓政治一事遭受密告，与其子楼据一同遭流放至交州。虽于张弈指挥下镇压反叛等表现杰"
            "出，但于得知孙皓已下达杀害命令后自尽。");
    }

    string msg10667(const pk::msg_param &in param)
    {
        return pk::encode("吴国重臣。鲁淑之父。\n\x1b[23x縯\x1b["
                          "0x于孙策殁后，受周瑜之推举效命于孙权。自身亦推举诸葛瑾，受孙权之信赖。２０８年，招揽诸葛亮使"
                          "孙权下定决心与曹操一战，引导赤壁之战迈向胜利之途。于周瑜殁后成为后继者。于临江亭与关羽会面后"
                          "，达成归还江夏、长沙、桂阳之使命。于前往陆口赴任之途中病故。\n\x1b[22x⑽\x1b["
                          "0x于受到周瑜要求提供兵粮支持之时，提供储藏米而受周瑜之感叹。向孙权提示二分天下之计。２１５年"
                          "，于益阳与关羽对阵，使刘备认同湘水以东为吴国之领地。");
    }

    string msg10668(const pk::msg_param &in param)
    {
        return pk::encode("吴国武将。鲁肃之子。鲁睦之父。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x受到濡须督・张承之赏识，被视为继承人。于孙休时代任武昌总督，孙皓时代则任夏口总督。常于在任"
                          "地施行严厉公正之统治。于２７４年死去，由其子鲁睦继后。");
    }

    string msg10669(const pk::msg_param &in param)
    {
        return pk::encode("东汉之中郎将。刘备、公孙瓒之学问导师。卢毓之父。\n\x1b[23x縯\x1b["
                          "0x于发生黄巾之乱后，奉何进之命，与皇甫嵩、朱儁等人共同进行镇压。途中与刘备再度相逢，却因未行"
                          "贿赂宦官左丰而遭罢免。为讨伐宦官，何进欲行招揽董卓时遭到反对。来到洛阳之董卓提议废立少帝时亦"
                          "贯彻反对立场。\n\x1b[22x⑽\x1b["
                          "0x与郑玄为同门之儒者。着有「尚书章句」「礼记解诂」等著作，与蔡邕共同增补「东观汉记」。于黄巾"
                          "之乱发生前赴任至九江、庐江，于讨伐蛮族表现卓越。于与董卓对立而遭受罢官后，隐居。");
    }

    string msg10670(const pk::msg_param &in param)
    {
        return pk::encode("东汉之臣。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x在父亲死后成为了交趾太守。在孙权统治交趾后，加入了他的麾下。为了在远离都城的地方保持权势，"
                          "向孙权进献过大量物品。");
    }

    string msg10671(const pk::msg_param &in param)
    {
        return pk::encode("孙权麾下的武将。士燮之弟。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x虽然成为了偏将军都乡村侯，但是由于侄子士徽发起反叛，而被贬为庶民。后因犯法被处死。");
    }

    string msg10672(const pk::msg_param &in param)
    {
        return pk::encode("士壹之子。吴中郎将。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x在堂兄士徽反叛时，受吕岱所托劝服士徽认罪。但是，却受到士徽连累，被贬为了庶民。");
    }

    string msg10673(const pk::msg_param &in param)
    {
        return pk::encode("吴国交址太守士燮之三子。士廞、士祗之弟。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x父亲死后，阻止接替的吕岱等人继任，并自称交址太守。最终吕岱谎称愿饶其自称之罪而杀之。");
    }

    string msg10674(const pk::msg_param &in param)
    {
        return pk::encode("吴国交趾太守士燮之长子。士祗、士徽之兄。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x父亲归顺孙权时，作为人质入吴，受命担任武昌太守。胞弟士徽发动叛变时被贬为庶民，之后病殁。");
    }

    string msg10675(const pk::msg_param &in param)
    {
        return pk::encode("吴国交趾太守士燮之次子。士廞之弟，士徽之兄。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x父亲死后，与胞弟士徽联手反抗孙权。相信吕岱所言而投降，结果疏于警觉而被捕丧命。");
    }

    string msg10676(const pk::msg_param &in param)
    {
        return pk::encode("士燮之弟。南海太守。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x在交州刺史朱符因引起当地人的怨恨而被杀时，为了平息混乱，士燮向朝廷上奏任命弟弟们担任各地的"
                          "太守，并得到了同意。因此，士武就成为了南海太守。据说很早就因病去世了。");
    }

    string msg10677(const pk::msg_param &in param)
    {
        return pk::encode(
            "鲜卑王。\n\x1b[23x縯\x1b["
            "0x刘备去世后，司马懿献策曹丕五路进攻蜀国。曹丕以金帛赠送轲比能，请其发兵十万兵攻打西平关。轲比能虽发兵西平"
            "关，但得知守将是羌人畏惧的“神威天将军”马超，不战而逃。\n\x1b[22x⑽\x1b["
            "0x曹操斩杀蹋顿镇压幽州时，通过护乌桓校尉阎柔归顺朝廷。后来幽州刺史王雄派遣麾下勇士韩龙刺杀了轲比能。");
    }

    string msg10678(const pk::msg_param &in param)
    {
        return pk::encode("鲜卑族的大人（首领）。檀石槐之孙。魁头之弟。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x在兄长魁头去世后，成为部族的领导者。在曹丕登基后，派遣使者献上马匹，获授王的称号。由于轲比"
                          "能杀害了步度根的二哥扶罗韩，并吸收了他的势力，两方长年处于敌对关系，在曹叡时期和解。与轲比能"
                          "联手攻打并州，但是败给了魏国的骁骑将军秦朗，最后被轲比能杀害。");
    }

    string msg10679(const pk::msg_param &in param)
    {
        return pk::encode(
            "鲜卑的君主。扶罗韩之子，步度根之侄，檀石槐之曾孙。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
            "0x又称泄归尼。父亲遭轲比能杀害，与部族一同被轲比能吞并，后来应叔父步度根之邀逃亡，入其麾下。之后，协助魏国"
            "的牵招及田豫多次与轲比能交战。233年，轲比能与步度根和解，并展现抗魏立场，泄归泥则背着轲比能降魏，受封归义"
            "王。");
    }

    string msg10680(const pk::msg_param &in param)
    {
        return pk::encode(
            "鲜卑部落首领。归义王。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b[0x比起代郡的高柳，东部地区的鲜卑 "
            "轲比能、素利、弥加等人在支配领域设置了边界，互相发誓不在中原的市场里出售马匹。但是，由于素利违背盟约向魏国"
            "交出了马，所以轲比能攻打了素利。此后，素利、步度根、轲比能互相争夺。弥加似乎也向中原王朝进献马匹，与素利一"
            "起被曹丕封为归义王。");
    }

    string msg10681(const pk::msg_param &in param)
    {
        return pk::encode(
            "鲜卑部落首领。归义王。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b[0x比起代郡的高柳，东部地区的鲜卑 "
            "轲比能、素利、弥加等人在支配领域设置了边界，互相发誓不在中华的市里出马。但是，由于素利违背盟约将马交给魏国"
            "，所以被轲比能攻击成为仇敌的关系，之后也多次与轲比能交锋。由于献马，与弥加一起被曹丕封为归义王。素利于228"
            "年去世，但因儿子年幼，弟弟成律归为王。");
    }

    string msg10682(const pk::msg_param &in param)
    {
        return pk::encode("南匈奴的单于。羌渠之子。呼厨泉之兄。刘豹之父。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x在父亲羌渠任单于时，于夫罗被立为了右贤王。与黄巾军的分支白波会合，在太原郡及河内郡等地大肆"
                          "行动。在袁术与曹操的匡亭之战中，与黑山军共同援助袁术，但大败于曹操军。");
    }

    string msg10683(const pk::msg_param &in param)
    {
        return pk::encode(
            "南匈奴的单于。羌渠之子。于夫罗之弟。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
            "0x在兄长于夫罗死后就任单于。在于夫罗时期归顺曹操，但是呼应袁尚麾下的郭援与高干，在平阳揭起叛旗。但是败给了"
            "钟繇与马超等关中军，再度归顺。在216年朝觐时，被直接留在了邺城，匈奴领土交由右贤王去卑管理。");
    }

    string msg10684(const pk::msg_param &in param)
    {
        return pk::encode("匈奴的右贤王。于夫罗之子。娶蔡琰为妾。灭亡西晋的刘渊之父。\n\x1b[23x縯\x1b["
                          "0x演义作为“左贤王”出场。收到了被曹操军追至壶关的高干的求助，但是因不想与曹操敌对而赶走了高干"
                          "。\n\x1b[22x⑽\x1b["
                          "0x在叔父呼厨泉继位单于后，就任左贤王，统帅被曹操分为五部的匈奴左部。在《三国志》中的记载是“"
                          "右贤王”，但是在《晋书》中的记载是“左贤王”。");
    }

    string msg10685(const pk::msg_param &in param)
    {
        return pk::encode("东部四大鲜卑大人之一，统领从右北平郡以东到辽东郡的二十余个部落。");
    }

    string msg10686(const pk::msg_param &in param)
    {
        return pk::encode("南匈奴之右贤王。\n\x1b[23x縯\x1b[0x未记载。\n\x1b[22x⑽\x1b["
                          "0x南匈奴右贤王。十六国时期胡夏建立者刘勃勃之五世祖，诰升爰之父、潘六奚之兄。单于以为谷蠡王，"
                          "号独孤部。建安元年，子猛孙以独孤为姓。及北魏孝文帝汉化，复姓刘。后勃勃僭帝号称夏，都朔方，自"
                          "去赫赫连天，因以为氏，追去卑为正皇帝。");
    }

    string msg10687(const pk::msg_param &in param)
    {
        return pk::encode("中部鲜卑大人之一，统领右北平郡以西到上谷郡作为中部的十余个部落。");
    }

    string msg10688(const pk::msg_param &in param)
    {
        return pk::encode("檀石槐之子，才干与能力不及其父亲，而且贪财好色，在进攻北地时被射杀。");
    }

    string msg10689(const pk::msg_param &in param)
    {
        return pk::encode(
            "鲜卑部落首领之一。\n\x1b[23x縯\x1b[0x未记载。\n\x1b[22x⑽\x1b["
            "0x鲜卑族首领檀石槐死，其子和连继立，和连既无才力，性又贪淫，断法不平，人众叛者居半。灵帝末年，和连在钞略北"
            "地郡时被人射死。东部鲜卑素利、弥加、阙机部众分布在幽州的辽西、右北平、渔阳塞外。");
    }

    string msg10690(const pk::msg_param &in param)
    {
        return pk::encode("于夫罗之父，南匈奴首领。中平中，于夫罗率军助汉王朝平叛，期间羌渠遭到须卜骨都侯与休屠各族的反"
                          "叛而被杀，其子于夫罗领其众归西河。");
    }

    string msg10691(const pk::msg_param &in param)
    {
        return pk::encode("与休屠各胡反叛羌渠而夺取南匈奴王庭的汗位。");
    }

    string msg10692(const pk::msg_param &in param)
    {
        return pk::encode("去卑之弟。呼厨泉内附于曹操，被曹操所留禁，去卑监国时，鲜卑拓跋部南下，去卑派弟弟右谷蠡王潘六"
                          "奚帅军北向抵御，军败，潘六奚及其五子皆殁。");
    }

    string msg10693(const pk::msg_param &in param)
    {
        return "";
    }

    string msg10694(const pk::msg_param &in param)
    {
        return "";
    }

    string msg10695(const pk::msg_param &in param)
    {
        return "";
    }

    string msg10696(const pk::msg_param &in param)
    {
        return "";
    }

    string msg10697(const pk::msg_param &in param)
    {
        return "";
    }

    string msg10698(const pk::msg_param &in param)
    {
        return "";
    }

    string msg10699(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之第十四代皇帝。谥号献帝。灵帝之次子。其母为王氏。在位１８９～２２０年。\n\x1b[23x縯\x1b["
            "0x于灵帝驾崩，少帝即位后，成为陈留王。不久后受董卓拥立而即位，强行迁都长安。虽于董卓死后受到李傕支配，但于"
            "脱离长安后受曹操保护，前往许昌。尔后政权为曹操所掌控，虽数次企图讨伐曹操，但皆告失败。２２０年，受魏王・曹"
            "丕逼迫禅让而退位。受封为山阳公，东汉灭亡。\n\x1b[22x⑽\x1b[0x因其母王氏遭何皇后所杀，故由董太后抚养成人。");
    }

    string msg10700(const pk::msg_param &in param)
    {
        return pk::encode("东汉之第十二代皇帝・刘宏。在位１６８～１８９年。\n\x1b[23x縯\x1b["
                          "0x重用宦官，纵容张让等「十常侍」施行恶政。于黄巾之乱发生后，派遣外戚何进负责镇压。其后反叛仍"
                          "相继发生，不设法提出因应对策，却放任十常侍与何进之对立。于１８９年病殁。\n\x1b[22x⑽\x1b["
                          "0x因桓帝无继位者之故，依其母董太后之意１２岁即位。虽由董太后及其父董武、陈蕃负责辅佐，但董武"
                          "与陈蕃却因肃清宦官一事失败而亡。其后则受宦官操纵。于第二次党锢之乱时放逐清流派官僚，且公然买"
                          "卖官职爵位，加速东汉之灭亡。");
    }

    string msg10701(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之第十三代皇帝・刘辩。灵帝之长子。其母为何进之妹何皇后。在位至１８９年止。\n\x1b[23x縯\x1b["
            "0x于灵帝殁后，受伯父何进拥立即位。但不久后何进即遭十常侍所暗杀，受掌控政权之董卓贬为弘农王。尔后因董卓谋臣"
            "・李儒之故，致使其母何太后及其自身遭受毒杀。\n\x1b[22x⑽\x1b["
            "0x因被识为不具继承帝位之器量，故于灵帝在位之时未能受立为太子。于灵帝殁后，与宦官蹇硕所推举之刘协（日后之献"
            "帝）争夺继承帝位。但蹇硕遭何进所弒，故能顺利即位。");
    }

    string msg10702(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之第十四代皇帝刘协。字伯和。灵帝之次子。其母为王氏。在位１８９～２２０年。\n\x1b[23x縯\x1b["
            "0x于灵帝驾崩，少帝即位后，成为陈留王。于不久后受董卓拥立而即位，强行迁都于长安。虽于董卓死后受到李傕支配，"
            "但于脱离长安后受曹操保护，前往许昌。尔后政权为曹操所掌控，虽数次企图讨伐曹操，但皆告失败。２２０年，受魏王"
            "・曹丕逼迫禅让而退位。受封为山阳公，东汉灭亡。\n\x1b[22x⑽\x1b["
            "0x因其母王氏遭何皇后所杀，故由董太后抚养成人。");
    }

    string msg10703(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉道士。住于东方，往来于江东近处一带。\n\x1b[23x縯\x1b["
            "0x使用符水治疗病患，推广信仰。于孙策款待袁绍之使者・陈震之时出现，因与会者敬重于吉更甚于孙策，孙策大为不悦"
            "。孙策命其祈雨，却于果真降雨之后，以使用妖术为由遭受处刑。不久后，孙策苦于于吉之亡灵纠缠，而英年早世。\n"
            "\x1b[22x⑽\x1b[0x于曹操攻击许昌之时从军。为帮助苦于干旱之士兵而祈雨，却使孙策大为不悦而遇害。");
    }

    string msg10704(const pk::msg_param &in param)
    {
        return pk::encode("医生。使用麻醉药「麻沸散」进行外科手术。\n\x1b[23x縯\x1b["
                          "0x治疗董袭、周泰、关羽等人之战伤，人称「神医」。但却因提议于曹操头上开刀治疗头痛，被怀疑为暗"
                          "杀者，下狱。将医书「青囊书」托付于狱卒，不久后死亡。尔后因狱卒之妻将「青囊书」烧毁之故，致使"
                          "华佗医术失传。\n\x1b[22x⑽\x1b["
                          "0x因拒绝成为曹操之侍医，致使曹操大为不悦而下狱。因欲将医书托付于狱卒但遭拒，故自行烧毁。２０"
                          "８年，曹操之子曹冲年少却病故之时，曹操十分懊悔杀害华佗。");
    }

    string msg10705(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏国方士。占卜名家。相貌丑陋，特异奇行。\n\x1b[23x縯\x1b["
            "0x擅长人相术，能预知人之寿命。于曹操因左慈妖术患病时受召见，预知鲁肃之死、蜀军来袭，及许昌火灾。曹操虽欲赐"
            "恩赏，其以自身不具福德之相而婉拒。此时亦预知夏侯渊将战亡。尔后亦预知何晏及邓扬之失势。不久之后，二人即遭司"
            "马懿夺走政权。\n\x1b[22x⑽\x1b["
            "0x自幼少时即喜好观星，擅长「易经」等各式占卜。预知自身寿命为47～48岁，亦正中其预言于48岁时死去。");
    }

    string msg10706(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉末流行之批评人物大家。许靖之堂弟。\n\x1b[23x縯\x1b[0x评论曹操为「治世之能臣，乱世之奸雄」。\n\x1b["
            "22x⑽\x1b["
            "0x因与堂兄许靖共同于月初（月旦）开办人物批评之会，故人物批评亦称「月旦评」。曹操受桥玄之推荐下拜访许劭，为"
            "许劭所赏识之缘故，因此曹操之名广为天下人知。对曹操之评论另有「清平之奸贼，乱世之英雄」。仕官于广陵徐孟玉之"
            "处后，道曰官府中充满清廉之士。其后，虽投靠扬州之刘繇，却因刘繇遭孙策攻击故逃亡至予章，于４６岁之时病逝。");
    }

    string msg10707(const pk::msg_param &in param)
    {
        return pk::encode("东汉之方士。\n\x1b[23x縯\x1b["
                          "0x于峨嵋山得「遁甲天书」故学得仙术。人称乌角先生。吃掉孙权赠与曹操之温州柑子（橘子），对成为"
                          "魏王之曹操大声放话道「快引退让位给刘备」，即使受拷问依然呼呼大睡，不断以奇言异行嘲笑曹操。不"
                          "但轻松逃过曹操之通缉令，反让曹操身受病痛之苦。\n\x1b[22x⑽\x1b["
                          "0x与华佗、甘始、郄俭等人同受喜好养生法之曹操招揽。于演义中戏弄曹操之情节，以晋朝葛洪所著之「"
                          "神仙传」为基准而造出之角色。");
    }

    string msg10708(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之隐士。人称水镜先生。以人物鉴定家闻名，与庞德公、庞统、徐庶、诸葛亮等人深交。\n\x1b[23x縯\x1b["
            "0x藏匿因察觉蔡瑁暗杀计划而逃走中之刘备，高唱军师之重要性。于当时虽推荐卧龙及凤雏，但并未明说为何者。尔后拜"
            "访刘备，于听闻徐庶向刘备推荐诸葛亮（卧龙）后，低声咕哝说道「卧龙得主，但不逢时」。\n\x1b[22x⑽\x1b["
            "0x与新野之刘备会面，告知刘备近处有卧龙与凤雏，被问及为何人之时，答道为诸葛亮及庞统。２０８年，于曹操占领荆"
            "州之时病逝。");
    }

    string msg10709(const pk::msg_param &in param)
    {
        return pk::encode("东汉之名士。击鼓名手。\n\x1b[23x縯\x1b["
                          "0x当曹操建议祢衡归顺刘表之时，受孔融之推举接受使者任务。但于宴会之时，以与生俱来之毒舌痛斥曹"
                          "操之部下，且裸体嘲笑激怒曹操。致使命其前往之刘表亦对其敬而远之，而被派至黄祖手下。尔后亦侮辱"
                          "黄祖，因激怒黄祖而被杀。死后，由刘表葬其于鹦鹉洲。\n\x1b[22x⑽\x1b["
                          "0x其虽因傲慢而怨声载道，但孔融予以好评。黄祖亦认同其才能，但终究因祸从口出而遭杀身之祸。遗留"
                          "诗作「鹦鹉赋」，现于鹦鹉湖畔仍留有其墓。");
    }

    string msg10710(const pk::msg_param &in param)
    {
        return pk::encode("东汉之名士。黄月英之父。诸葛亮之岳父。\n\x1b[23x縯\x1b["
                          "0x于前往与女婿诸葛亮见面时，巧遇同为欲会见诸葛亮之刘备，被误认为诸葛亮。２２２年，当陆逊迷失"
                          "在诸葛亮于鱼腹浦所布设之石兵八阵之际，因惜才而救出陆逊。\n\x1b[22x⑽\x1b["
                          "0x对欲娶妻之诸葛亮推荐道「我有个丑女儿。虽红发黑皮肤，但其才能与你可说十分相配」。得诸葛亮之"
                          "允诺后，以车将女儿送予诸葛亮。地方人们还流传「莫学孔明择妇」之笑谈。");
    }

    string msg10711(const pk::msg_param &in param)
    {
        return pk::encode("东汉之太尉。将曹操评论为「天下将乱能安之者，其在君乎！」。\n\x1b[23x縯\x1b["
                          "0x常被误认为大乔小乔之父乔国老。乔国老两位女儿因分别嫁予孙策及周瑜，故被称为国老。２０９年，"
                          "于刘备与孙尚香成亲之时，与吴国太同助其二人成婚及祝福。\n\x1b[22x⑽\x1b["
                          "0x为人严正公明具才略，善于鉴定人物。虽于灵帝时代成为太尉，但因病辞职。其殁后，因家中无多余财"
                          "产而得名臣之称。曾建议曹操拜访许劭。");
    }

    string msg10712(const pk::msg_param &in param)
    {
        return pk::encode("掌管死亡之神。身着白衣之老人姿态。\n\x1b[23x縯\x1b["
                          "0x于卜者・管辂之故事中登场。于和南斗下棋途中，因过于热衷竟吃光赵颜供出之酒肉。不得以只好将赵"
                          "颜之寿命由１９岁延至９９岁，尔后与南斗一同变为白鹤后消失。诸葛亮于赤壁之战祈求东南风之时、于"
                          "延长寿命仪式之时皆面向北斗七星进行祈祷。\n\x1b[22x⑽\x1b["
                          "0x北斗七星为大熊星座之一部份。斗为杓柄之意。古代中国于埋葬死者之时，使其枕向北，于北方之位角"
                          "绘有北斗七星。");
    }

    string msg10713(const pk::msg_param &in param)
    {
        return pk::encode(
            "掌管生育之神。身着红衣装扮美丽。\n\x1b[23x縯\x1b["
            "0x于和北斗下棋途中，因吃下赵颜听从管辂之主意所供之酒肉。尔后得知得他人之施与，不得已只好将赵颜之寿命由１９"
            "岁延至９９岁，尔后与北斗一同变为白鹤后消失。\n\x1b[22x⑽\x1b["
            "0x与北斗七星相对之南斗七星为射手座之一部份。为中国之星座・黄道二十八宿其中之一・斗宿。斗为杓子之意。");
    }

    string msg10714(const pk::msg_param &in param)
    {
        return pk::encode(
            "率领乌丸武将之头目。\n乌丸以黄巾之乱为契机扩大势力。辽西之丘力居、上谷之难楼、辽东之苏仆延、右北平之乌延等"
            "人纷纷举兵，继承丘力居之蹋顿以强大势力自豪。１８９年，幽州牧・刘虞以融合策对乌丸进行怀柔，却取与采强攻策之"
            "公孙瓒敌对而战亡。灭公孙瓒而称霸河北之袁绍亦采融合策，袁绍之子袁熙及袁尚败于曹操后投靠乌丸。２０７年，乌丸"
            "与袁兄弟于柳城与曹操作战，败北。尔后，乌丸骑兵成为曹操军之精锐，让吴蜀大吃苦头。");
    }

    string msg10715(const pk::msg_param &in param)
    {
        return pk::encode(
            "乌丸之武将。\n乌丸原称「东胡」。于西汉时代，虽匈奴之冒顿单于被灭，仍有部份幸存之人死守于乌丸山，因此被称为"
            "「乌丸」。擅于骑射，为寻找水源及牧草四处移居。以帐篷为家，狩猎鸟兽食其肉、饮奶酪、毛皮为衣。擅长武勇及指导"
            "能力者成为「大人」，率领部族。无固定姓氏，使用大人及勇者之姓氏。");
    }

    string msg10716(const pk::msg_param &in param)
    {
        return pk::encode(
            "率领羌族武将之头目。\n黄巾之乱后，于凉州一带以羌族为中心之反叛接连不断，故推举边章、韩遂、马腾等人进行抵抗"
            "。藉此次镇压反叛而得羌族精锐部队之董卓，使其他诸侯甚感畏惧。２１４年，虽为刘备所包围依然持续抵抗之刘璋，于"
            "得知有羌族血缘之马超加入刘备后降服。于此之后，诸葛亮与姜维虽屡次发动北伐，但羌族之动静与魏蜀的战况息息相关"
            "。于演义中诸葛亮之第一回北伐，西羌之铁战车部队让蜀军吃尽苦头。");
    }

    string msg10717(const pk::msg_param &in param)
    {
        return pk::encode("羌族武将。\n羌族与氐同属吐蕃系游牧民族。西汉时代，与匈奴一同扩展塞外民族之势力，却因公元前５"
                          "４年之匈奴内乱，导致势力渐次衰退。尔后虽与汉民族融合，因受迫害而屡次发起反叛。但于东汉末期即"
                          "彻底受镇压，移至渭水上游之金城、陇西、汉阳、安定等地之近处居住。２１１年，于曹操发起讨伐张鲁"
                          "之西征军时，流有羌族血之马超因反应过度而发起反叛一事，其原委即为此。");
    }

    string msg10718(const pk::msg_param &in param)
    {
        return pk::encode(
            "率领山越武将之头目。\n山越于东汉末期，与平定江东之孙策、孙权等之吴军展开激烈对立。程普、太史慈、韩当、周泰"
            "、吕蒙等多数吴将皆前往平定山越。武将当中，贺齐之功绩泰半为镇压山越。于演义中，陆逊于夷陵之战时于魏蜀被视为"
            "无名小卒，事实上其讨伐山越立功无数。山越虽因诸葛恪之怀柔之策以致势力缩小，但依然不断进行抵抗。结果，吴国不"
            "但无法平定山越，甚至连进军中原之事都无法达成便为晋国所灭。");
    }

    string msg10719(const pk::msg_param &in param)
    {
        return pk::encode("山越之武将。\n山越为居住于杨子江南岸之山间民族之总称，因居于远离城镇之山中因而被取为此名。有"
                          "短发纹身之习俗。于东汉末期，于汉族入侵江南后，即屡发争执。孙策及孙权认为欲进军北方，平定山越"
                          "势在必行，故屡次以武力进行镇压。２３４年，丹阳太守・诸葛恪采怀柔之策，奖励其等下山加入屯田。"
                          "因此多数之山越加入吴国之支配，势力因此衰退。");
    }

    string msg10720(const pk::msg_param &in param)
    {
        return pk::encode(
            "率领南蛮武将之头目。\n东汉末期，支配益州之刘焉、刘璋之领土仅限益州北部，故未对众多部族国家聚集所在之南部出"
            "手。刘备平定益州后，便企图欲支配益州南部。于刘备殁后，豪族雍闿接受孙策支持，与南蛮之孟获等人连手进行大规模"
            "之反叛。于诸葛亮击败孟获后，由李恢、马忠、张翼等蜀将致力平定依旧接连频起之反叛。其等人以融合政策及武力压制"
            "双管齐下，巧妙地交织平定南蛮之情节，即为演义中诸葛亮「七擒七纵」孟获之逸闻典故。");
    }

    string msg10721(const pk::msg_param &in param)
    {
        return pk::encode(
            "南蛮武将。\n于称为「南中」之益州南部形成部族国家一事为西汉之时。西汉、东汉之政府军前往镇压，皆因苦于军粮补"
            "给及敌方之游击战术，导致讨伐相当困难。于演义中诸葛亮攻打孟获之时，蜀军亦因热带过于严酷气候、潜伏于森林中之"
            "猛兽及有毒沼泽、河川而大受折磨。其外，此地域亦为连接印度、中亚之交易道路。觊觎此利点之孙权即对南中豪族雍闿"
            "施以怀柔策略，欲支配此地。诸葛亮于北伐前南征之目的，军资调达亦为其中之一。");
    }

    string msg10722(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之宦官。中常侍。\n\x1b[23x縯\x1b["
            "0x东汉末期执朝政牛耳之宦官集团「十常侍」之代表人物。因其施行恶政而导致黄巾之乱，将政敌刘陶、陈耽等人打入大"
            "牢并杀害。于灵帝殁后，虽险为何进所杀，因何皇后落泪哀求而幸免一死。其后，虽杀害了企图再次诛灭宦官之何进，却"
            "遭受何进部下之袁绍、曹操等人攻击，带少帝与陈留王（后来之献帝）脱逃。但最终因遭闵贡追至，而投河自尽。\n\x1b"
            "[22x⑽\x1b[0x曹操曾入侵张让宅邸，但因曹操之武功异于常人，故无人可制止。");
    }

    string msg10723(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉宦官。中常侍。\n\x1b[23x縯\x1b["
            "0x宦官集团「十常侍」之一。于东汉末期执朝政之牛耳。因其施行恶政而导致黄巾之乱。与董太后连手企图拥立协皇子（"
            "后来之献帝）即位，而欲杀政敌何进但失败。遭袁绍追讨，尔后遭同僚之郭胜所杀。\n\x1b[22x⑽\x1b["
            "0x于１８８年，担任西园八校尉之时，奉命任上军校尉，包括有袁绍、鲍鸿、曹操、赵融、冯芳、夏牟、淳于琼等校尉"
            "。");
    }

    string msg10724(const pk::msg_param &in param)
    {
        return pk::encode("于政道混乱之时，所出现之无法之徒。组党结队袭击民众、夺取财宝等极尽暴行之能事，声名狼藉。正有"
                          "如象征于黄巾之乱般地，于中国王朝若将发生重大变革时，成为引子所发生之大规模反乱之事不在少数。"
                          "东汉末期于四处亦有黄巾党以外之盗贼集团登场。如张角原本立在当官，盗贼出现之理由亦形形色色。想"
                          "必亦有如「水浒传」中所象征之义贼出现。由历史之表面看来，能够推动时代之人，仅限于极少数之英雄"
                          "而已。但实际上，真正推动历史者为民众之力，今后亦将不会有所变吧。");
    }

    string msg10725(const pk::msg_param &in param)
    {
        return pk::encode("山越族的头目。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x以丹阳郡为根据地的反抗民众的首领，受曹操印绶作为内应，呼吁山越抵抗孙权。孙权派遣陆逊讨伐费"
                          "栈。陆逊兵力虽然少于费栈一方，但使用计策让对方误以为是大军，通过夜袭击败了费栈。");
    }

    string msg10726(const pk::msg_param &in param)
    {
        return pk::encode("山越族的首领。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x在建安、鄱阳、新都三郡的山越百姓发起反抗时，与常俱等人担任头目。反抗遭到了孙权属下的将领钟"
                          "离牧镇压。黄乱、常俱等人属下的士兵被编入了吴国的部队。");
    }

    string msg10727(const pk::msg_param &in param)
    {
        return pk::encode("山越族的首领。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x以会稽郡为根据地反抗吴国统治的百姓的首领。在各地游走行动，长久以来从未被抓住。但是，陆逊申"
                          "请从隐居山野的百姓中招募士兵并得到许可，带领麾下的军队奔赴镇压，使得潘临投降归顺。");
    }

    string msg10728(const pk::msg_param &in param)
    {
        return pk::encode("山越族头目。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x盘踞鄱阳郡的刁民之首，获曹操赐予印绶后成为内应，煽动山越对孙权举兵叛乱。遭奉孙权之命攻至的"
                          "陆逊和贺齐击溃后杀害，叛乱遭镇压。");
    }

    string msg10729(const pk::msg_param &in param)
    {
        return pk::encode("山越族头目。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x为了被孙策追赶的王朗，商升聚集了士兵讨伐孙策，但贺齐通过使者告诫他，请求孙策投降。组织商升"
                          "的张雅和詹疆等人不同意投降，合谋杀害商升。张雅自称无上将军，詹疆自称会稽太守，摆出彻底抗战的"
                          "架势。在贺齐不强攻对峙期间，张雅开始与女婿何雄反目。得到这个信息的贺齐用计谋促进内部分裂，看"
                          "时机一战，大破之。害怕的张雅等人带着属下向贺齐投降。");
    }

    string msg10730(const pk::msg_param &in param)
    {
        return pk::encode(
            "乌戈国王兀突骨麾下的武将。\n\x1b[23x縯\x1b["
            "0x在蜀军六擒六纵孟获后，采纳带来洞主的建议，向乌戈国的兀突骨请求援军。土安及兀突骨等人一同率领三万藤甲军出"
            "战。诸葛亮看穿藤甲军怕火，便设计将他们引入盘蛇谷，通过火攻烧死。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10731(const pk::msg_param &in param)
    {
        return pk::encode(
            "乌戈国王兀突骨的部下。\n\x1b[23x縯\x1b["
            "0x为了拯救南中王孟获，在兀突骨的指挥下，与土安一同率领三万藤甲兵出征前往桃花水，与蜀军对峙。在追击反复刻意"
            "败退的魏延进入盘蛇谷后，退路被断，遭到诸葛亮的火攻而被烧死。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10732(const pk::msg_param &in param)
    {
        return pk::encode(
            "西南夷的酋长。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
            "0x233年，对蜀国发起叛乱，造成南中诸郡骚动。前往讨伐刘胄的张翼在镇压叛乱前被召回首都，不过在继任者到达前做"
            "好了兵粮准备等军备扩充事宜。继任的马忠靠张翼整顿好的军备斩杀刘胄，平定了南方领土。");
    }

    string msg10733(const pk::msg_param &in param)
    {
        return pk::encode(
            "氐族的兴国氐王。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
            "0x211年，在马超起兵反抗曹操时，与百顷氐王千万一起率部族响应。在马超败于曹操后，被夏侯渊所覆灭。");
    }

    string msg10734(const pk::msg_param &in param)
    {
        return pk::encode("阴平氐族的酋长。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x217年，打算攻下汉中的刘备派出张飞、马超、吴兰等人前往下弁，与曹洪对峙。隔年，吴兰为曹洪所"
                          "破，三月张飞、马超等人退走汉中。这时强端斩杀吴兰，将他的首级送给曹洪。在蜀将马岱攻击魏国被牛"
                          "金击退时，与武都氐族的符双一同率领六千人降魏。");
    }

    string msg10735(const pk::msg_param &in param)
    {
        return pk::encode("氐族之一，百顷氐王。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x211年，马超对曹操发动叛乱时，兴国氐王阿贵一同响应。马超败给曹操后，逃亡至蜀。其余百顷氐部"
                          "族向夏侯渊投降。");
    }

    string msg10736(const pk::msg_param &in param)
    {
        return pk::encode(
            "羌族的大将。\n\x1b[23x縯\x1b["
            "0x奉接受了蜀国礼物的迷当大王之命，作为大先锋带五万兵力出征。参与了姜维的行动，强攻南安。相信了魏将陈泰的诈"
            "降，向魏军发动了夜袭，但是被陈泰引入了陷穽。在其他友军投降时自刎。\n\x1b[22x⑽\x1b["
            "0x247年，对魏国发起叛乱的陇西、南安、金城、西平等地的羌族首领，因此俄何与烧戈是两个人。被魏将郭淮斩杀。");
    }

    string msg10737(const pk::msg_param &in param)
    {
        return pk::encode(
            "羌族之王。\n\x1b[23x縯\x1b["
            "0x迷当在收到蜀国金帛等礼物后，任命属下俄何烧戈为大先锋，授五万兵力，与姜维配合攻击南安。但是，中了魏将陈泰"
            "的诈降与陷阱之计，俄何烧戈自刎，迷当被魏将抓住后投降。在羌军中混入魏军，带路前往铁笼山姜维阵地时被杀害。\n"
            "\x1b[22x⑽\x1b[0x陇西羌族首领。240年，呼应蜀将姜维的北伐发动叛乱，但是遭到了郭淮的镇压。");
    }

    string msg10738(const pk::msg_param &in param)
    {
        return pk::encode(
            "西羌之王。\n\x1b[23x縯\x1b["
            "0x从曹操时期开始年年进贡。在采纳了郭淮之策的魏国大将军曹真提出请求后首肯，派遣越吉、雅丹率领的铁车兵作为援"
            "军前往了西平关。但是，西羌军在诸葛亮的陷阱之计下大败。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10739(const pk::msg_param &in param)
    {
        return pk::encode(
            "西羌的元帅。\n\x1b[23x縯\x1b["
            "0x奉西羌国王彻里吉之命，率羌兵十五万前去援助魏国的曹真。越吉手持铁锤，腰挂宝雕弓，于马上奋勇作战，与西羌军"
            "的铁车兵一起让蜀军吃尽苦头，但是在雪原中了诸葛亮的陷穽之计，被关兴斩杀。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10740(const pk::msg_param &in param)
    {
        return pk::encode(
            "西羌的丞相。\n\x1b[23x縯\x1b["
            "0x向彻里吉进言接受魏国曹真提出的援军请求。和越吉元帅一同率十五万羌兵前往西平关，但在诸葛亮的陷阱之计下大败"
            "，被马岱捉住。在诸葛亮的劝说下，没有接受魏国的邀请，返回了西羌。\n\x1b[22x⑽\x1b[0x并无记载。");
    }

    string msg10741(const pk::msg_param &in param)
    {
        return pk::encode("辽西乌桓单于丘力居之子。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x由于父亲丘力居死时楼班尚且年幼，因此由蹋顿接管了部落。之后楼班成人，被峭王苏仆延拥立为单于"
                          "，蹋顿退位为王。庇护了被曹操追击的袁熙、袁尚兄弟，于柳城与曹操展开交战，大败而归。流落至辽东"
                          "时被公孙康杀害，首级被献于曹操。");
    }

    string msg10742(const pk::msg_param &in param)
    {
        return pk::encode("乌桓首领。楼班之父。蹋顿的叔父。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x统领辽西五千余人的部落，自封为王。在中山太守张纯自封“弥天将军安定王”起兵反汉时，与之联手，"
                          "扫荡了幽州、冀州、青州、徐州四州。之后幽州牧刘虞上任进行招谕，张纯等人投降。丘力居于初平年间"
                          "离世，死时因儿子楼班年幼，而让从子蹋顿继任。");
    }

    string msg10743(const pk::msg_param &in param)
    {
        return pk::encode("辽西乌桓的首领。丘力居的侄子。\n\x1b[23x縯\x1b["
                          "0x与袁绍交好，在袁熙与袁尚被曹操追赶至北方时，庇护两人并与曹操军交战，但在白狼山不敌曹操麾下"
                          "的勇将张辽，兵败被斩。\n\x1b[22x⑽\x1b["
                          "0x在丘力居死后，因其子楼班年幼，武略优秀的蹋顿继承了首领之位并统帅部族，自称乌桓王。兵败白狼"
                          "山，被曹纯率领的虎豹骑俘虏。");
    }

    string msg10744(const pk::msg_param &in param)
    {
        return pk::encode("乌桓王。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x乌丸王骨进对待魏国的态度桀黠不恭，凶猛狡诈。护乌丸校尉 "
                          "田豫因出塞案行，单将麾下百馀骑突查骨进部。骨进预设埋伏，在向田豫行礼的时候，被田豫的幕僚所杀"
                          "。此后，田豫揭露了骨进的罪行，并立骨金的弟弟为王，据说他的威严响彻了整个北域。");
    }

    string msg10745(const pk::msg_param &in param)
    {
        return pk::encode("乌桓的部落头领。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x统领了右北平八百余部落，以「汗鲁王」自称。辽西的乌桓王丘力居去世后，继任者蹋顿的势力逐渐强"
                          "大，辽西、辽东和右北平的乌桓全来追随蹋顿。在蹋顿收留了被曹操击败的袁尚后，207年柳城之战曹操"
                          "击败并斩杀了蹋顿。乌延率领部族逃跑，与袁尚一同逃亡辽东，被辽东太守公孙康斩下首级送与曹操。");
    }

    string msg10746(const pk::msg_param &in param)
    {
        return pk::encode("乌桓的首领。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x曾归属魏国，被封为「归义侯」，随后反派袭扰北部边境地区。魏国的雁门太守牵招采用离间之计，使"
                          "北方各个异族部落产生了猜忌之心。鲜卑首领步度根、泄归泥归顺魏国后，被任命讨伐轲比能所部，王同"
                          "连同弟弟王奇在此役中一同被杀。");
    }

    string msg10747(const pk::msg_param &in param)
    {
        return pk::encode("南郡西部峡谷地带盘踞的豪强。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x陆逊趁关羽北伐之际突袭荆州，在公安与江陵陷落后，进一步乘胜追击压制荆州西部。邓凯与文布率领"
                          "数千当地异族进行抵抗。被陆逊派遣的谢旌击败后逃亡蜀地，随后成为蜀国的部将。");
    }

    string msg10748(const pk::msg_param &in param)
    {
        return pk::encode("南郡西部峡谷地带盘踞的豪强。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x陆逊趁关羽北伐之际突袭荆州，在公安与江陵陷落后，进一步乘胜追击压制荆州西部。邓凯与文布率领"
                          "数千当地异族进行抵抗。被陆逊派遣的谢旌击败后逃亡蜀地，随后成为蜀国的部将。但当陆逊派使者劝其"
                          "归降时，他率领部下投降了吴国。");
    }

    string msg10749(const pk::msg_param &in param)
    {
        return pk::encode("西南少数民族，巴郡夷王。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x张鲁在汉中脱离刘璋独立后，与朴胡、袁约一同跟随张鲁反叛刘璋。215年7月曹操进攻汉中，9月归顺"
                          "。曹操随后将巴郡划分三处管理，杜濩为巴西太守，朴胡为巴东太守，袁约为巴郡太守，封列侯。随后刘"
                          "备派遣黄权将其击破，移居略阳。");
    }

    string msg10750(const pk::msg_param &in param)
    {
        return pk::encode("交州九真郡的女杰。又名赵妪。兄有赵国达。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x交州在士燮统治下长年施行仁政，但在士燮死后就被吴并吞，受到吴的统治。248年，赵氏贞与其兄赵"
                          "国达一同起兵背叛吴。叛乱后有一段时间连战连胜，但后来被吴派来的新任交州刺史陆胤镇压。");
    }

    string msg10751(const pk::msg_param &in param)
    {
        return pk::encode("巴郡七姓夷王。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x张鲁在汉中脱离刘璋独立后，与杜濩、袁约一同跟随张鲁反叛刘璋。215年7月曹操进攻汉中，9月归顺"
                          "。曹操随后将巴郡划分三处管理，杜濩为巴西太守，朴胡为巴东太守，袁约为巴郡太守，封列侯。随后刘"
                          "备派遣黄权将其击破，移居略阳。");
    }

    string msg10752(const pk::msg_param &in param)
    {
        return pk::encode("倭国女王。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x出生不详。倭国内乱时受拥立为王，以邪马台国为根据地，统治周边诸国。遣朝贡使者赴魏，皇帝曹叡"
                          "授其金印，获赐亲魏倭王之封号。据说无夫婿，即位后隐匿身影。行妖术治民，其弟辅佐国政。于倭国内"
                          "权倾天下。卑弥呼殁后造巨坟。");
    }

    string msg10753(const pk::msg_param &in param)
    {
        return pk::encode("倭国大夫。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x奉倭国女王卑弥呼之命，任朝贡正使至洛阳，参见魏国皇帝曹叡。卑弥呼受金印并获赐亲魏倭王之封号"
                          "。此外，自身亦因长途舟车跋涉参见有功，获魏官职，率善中郎将之称号。");
    }

    string msg10754(const pk::msg_param &in param)
    {
        return pk::encode("倭国大夫。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x奉倭国女王卑弥呼之命，任朝贡次使，与正使难升米至洛阳，参见魏国皇帝曹叡。卑弥呼获赐亲魏倭王"
                          "之封号后，自身亦因长途舟车跋涉参见有功，获魏官职，率善校尉之称号。");
    }

    string msg10755(const pk::msg_param &in param)
    {
        return pk::encode(
            "三国时期凉州胡王。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
            "0x247年陇西、南安、金城、西平诸羌叛乱，白虎文响应叛魏。次年围攻武威。与郭淮战於龙夷以北，战败而逃，蜀卫将"
            "军姜维西进迎接白虎文。249年，凉州胡王白虎文、治无戴等率众降，卫将军姜维迎逆安抚，居之于繁县。271年，随秃发"
            "树机能起兵发动秦凉之变，白虎文与药兰泥攻杀死晋两任凉州刺史胡烈、牵弘。。");
    }

    string msg10756(const pk::msg_param &in param)
    {
        return pk::encode("大月氏国王。\n\x1b[23x縯\x1b[0x并无记载。\n\x1b[22x⑽\x1b["
                          "0x波调文武兼通，为人英明。195年，继位大月氏国王位。此后历经东汉末年诸侯争霸时期。三国鼎立局"
                          "势形成后，大月氏王波调遣使奉献，以调为亲魏大月氏王。后一年，病逝。");
    }

    string msg10757(const pk::msg_param &in param)
    {
        return pk::encode(
            "本名外另取之名。除父亲、君主及师长外直呼名讳被认为是失礼的行为，为避免此类之事故取字。依惯例男子于成人礼后"
            "、女子则于文定后取字。虽以二字之字为多，单字之字亦有。字多半使用与名字相关之汉字，但亦有如\x1b["
            "19x周瑜\x1b[0x（\x1b[19x公瑾\x1b[0x）、\x1b[19x诸葛瑾\x1b[0x（\x1b[19x子瑜\x1b["
            "0x）等名字和字交替互换之例（典故出自『说文解字』之「瑾瑜美玉也」）。其外，如\x1b[19x司马懿\x1b[0x（\x1b["
            "19x仲达\x1b[0x）等表示兄弟辈份之「伯＝长男」「仲＝次男」「叔＝三男」「季＝老么」等字取为字之例亦常见。");
    }

    string msg10758(const pk::msg_param &in param)
    {
        return pk::encode(
            "为\x1b[19x刘备\x1b[0x之嫡长子，为蜀汉第二代皇帝后主・\x1b[19x刘禅\x1b[0x（字\x1b[19x公嗣\x1b["
            "0x）之幼名。母亲甘氏于怀孕之时梦北斗星故取此名。于长阪之战与母亲同遭孤立时，受\x1b[19x赵云\x1b["
            "0x救驾之故事甚为著名。但其后刘禅疏远\x1b[19x诸葛亮\x1b[0x为主之忠义才能兼备之众臣，听信\x1b[19x黄皓\x1b["
            "0x等宦官及亲信之谗言。故无法守护自其父所继承而来之蜀国，最终导致灭亡。故此，即使在现代若是提及「阿斗」一词"
            "，仍当做无能之人之代名词而被使用着。");
    }

    string msg10759(const pk::msg_param &in param)
    {
        return pk::encode(
            "兵法「三十六计」之一。为回避敌人之强处，并攻其不备而胜之计。战国时代（公元前403年～公元前221年），受魏国攻"
            "击之赵国向齐国求援。齐之将军欲驱兵前往赵国，但兵法家・\x1b[19x孙膑\x1b["
            "0x则建议进攻魏国。齐军一旦攻打魏国，魏军则撤兵返国，赵国的包围自然得以解除。并且，据说齐军甚至还大破因归途"
            "而舟车劳顿之魏军。三国志中，于官渡之战时，\x1b[19x袁绍\x1b[0x之下臣・\x1b[19x郭图\x1b["
            "0x引用「围魏救赵」，主张与其前往救援友方之兵粮库所在地乌巢，不如偷袭\x1b[19x曹操\x1b[0x本阵为上策。");
    }

    string msg10760(const pk::msg_param &in param)
    {
        return pk::encode("吴国\x1b[19x周瑜\x1b[0x评断\x1b[19x刘备\x1b["
                          "0x之一语。意指大人物若能幸逢天时，有朝一日必将飞黄腾达。于赤壁之战后，\x1b[19x孙权\x1b["
                          "0x将荆州南郡借与刘备，与刘备军建立协力关系。但周瑜老早就看出刘备之英雄资质。其劝告孙权将土地"
                          "借与刘备危险性，进言「终非池中物也」。其外，其进言之时亦提及，若能将刘备留滞吴国，并使关羽及"
                          "张飞做为自己部下任用，就能确定完成天下统一大业者必为吴国。");
    }

    string msg10761(const pk::msg_param &in param)
    {
        return pk::encode(
            "「长」意指年长。比喻若早一日出生，经验及知识等亦将比对方稍显优秀。由来为\x1b[19x孔子\x1b["
            "0x对弟子们「虽为诸位之一日之长（虽然较为年长），但盼诸位不需引以为意」。此则故事亦登场于三国志中。吴国之顾"
            "劭曾问及\x1b[19x庞统\x1b["
            "0x「我与你谁优秀？」庞统答曰「于识人之面我不及于你，但于辅佐帝王能力之面，我则有一日之长。」");
    }

    string msg10762(const pk::msg_param &in param)
    {
        return pk::encode(
            "「胆」意指「胆量」一事。用于称赞全身好似用「胆量」所造，勇气及胆量无人可比之人。\x1b[19x刘备\x1b["
            "0x与曹操争斗于汉中之时，刘备之部下・\x1b[19x赵云\x1b[0x表现异常显耀。先行进攻之友方\x1b[19x黄忠\x1b["
            "0x队陷入危机之时，见其杀进大军之中救出黄忠。尔后独自一人立于阵前等待攻击而至之曹操大军。传闻见赵云态度威风"
            "凛凛之曹操军，唯恐不及地撤退。听闻此杰出表现之刘备大为赞赏，曰「子龙一身是胆」。");
    }

    string msg10763(const pk::msg_param &in param)
    {
        return pk::encode("中国东北之狩猎游牧民族，亦被称为乌桓。汉朝时代被称为东胡。公元前２０９年左右，东胡遭同为游牧"
                          "民族之匈奴灭国，生存者藏身于乌丸山，故有乌丸之称。民族性勇猛善骑射，与汉处反复于交战与臣服之"
                          "关系。东汉末年，\x1b[19x袁绍\x1b["
                          "0x重视乌丸之力，赐与假爵位而得以笼络。尔后乌丸虽亦以繁华荣盛自豪，但于２０７年，单于蹋顿遭平"
                          "定河北之\x1b[19x曹操\x1b[0x讨伐。投降之乌丸士兵众人被编入曹操军，活跃于往后之战场上。");
    }

    string msg10764(const pk::msg_param &in param)
    {
        return pk::encode("兵法「三十六计」之一。战国时代（公元前４０３年～公元前２２１年），秦国之范雎所提倡之外交政策"
                          "，当自国与邻接之国处战争之际，理应与远方国共结同盟。若欲攻击远方之国，将需要大量兵粮，士兵必"
                          "将疲惫不堪。且当军队远征期中，亦有邻国威胁自国之危险性。若与远方之国协力夹攻近处国，较能有效"
                          "率地获取领地。此想法成为外交之基本，于东汉及三国时代皆受到活用。其中以\x1b[19x袁绍\x1b["
                          "0x及\x1b[19x袁术\x1b[0x之「远交近攻」之计特别著名。袁绍对\x1b[19x刘表\x1b[0x、袁术对\x1b["
                          "19x公孙瓒\x1b[0x，双方各自结盟展开激烈对立。");
    }

    string msg10765(const pk::msg_param &in param)
    {
        return pk::encode(
            "赞赏辅佐帝王具有战略家、军师才能之称呼。于历史上，为辅佐武王创建周朝鞠躬尽瘁之\x1b[19x吕尚\x1b["
            "0x（也就是太公望）以及辅佐汉高祖・刘邦的军师・\x1b[19x张良\x1b["
            "0x等人，辅佐建立强大王朝开国始祖之名军师成为理想之王佐人材。以三国志中之人物而言，正史中记载以曹操之军师身"
            "份功绩卓著之\x1b[19x荀彧\x1b[0x其年轻之时被称为「王佐之才」。其外，于演义中孙权评价\x1b[19x周瑜\x1b["
            "0x之场面，及诸葛瑾谈论其弟\x1b[19x诸葛亮\x1b[0x才能之时等，皆使用了此「王佐之才」之称呼。");
    }

    string msg10766(const pk::msg_param &in param)
    {
        return pk::encode(
            "指皇后、皇太后之出身一族。「外」为表示母方及妻子之娘家等女方血系之字，亦有「外祖父」「外孙」等语。东汉历代"
            "皇帝多数年幼登基，身为母亲之皇太后（先帝之皇后）掌握实权，使其出身氏族独占权力之事不在少数。于三国志中，"
            "\x1b[19x灵帝\x1b[0x之皇后・何氏之兄\x1b[19x何进\x1b["
            "0x成为大将军。但幼少皇帝亦将随着成长而欲获得行动自由，变成欲疏远限制自己行动之外戚。因而常常与在后宫陪侍之"
            "宦官们计划进行独断政治之事增加，宦官与外戚势力之对立便成为东汉王朝历代之常态。");
    }

    string msg10767(const pk::msg_param &in param)
    {
        return pk::encode("兵法「三十六计」之一。意指当敌人内部正处混乱之时，静待其自灭即可。２０３年，\x1b["
                          "19x曹操\x1b[0x将\x1b[19x袁谭\x1b[0x、\x1b[19x袁熙\x1b[0x、\x1b[19x袁尚\x1b["
                          "0x等人追击至冀州。曹操军连日对冀州施以猛攻，但攻难不破。此时曹操之军师・\x1b[19x郭嘉\x1b["
                          "0x进言曰「袁绍临终前嘱咐么儿袁尚为继承者，而非长男袁谭。此事可谓之为内乱之火种。若兴兵进攻，"
                          "其等必将团结一致，但若不予理会将纷争不休」。曹操依此计略离开冀州，不久后袁谭和袁尚开始相争。"
                          "结局正如郭嘉所料，袁氏兄弟告决裂。");
    }

    string msg10768(const pk::msg_param &in param)
    {
        return pk::encode("战国时代（公元前４０３年～公元前２２１年）之名将。侍奉于燕国之昭王，压制了燕国宿敌・齐国七十"
                          "余城。但时至次任惠王时代，因受了敌将田单之离间之计而遭惠王疏远，不得已亡命至赵国。尔后齐国势"
                          "力再次兴隆繁盛，失去\x1b[19x乐毅\x1b["
                          "0x之燕国让将以往的原属齐之领土如数夺回。惠王后悔失去乐毅，欲说服其返燕，但乐毅以书信郑重回绝"
                          "。其外，据说\x1b[19x诸葛亮\x1b[0x常将自己喻为此名将乐毅及管仲。");
    }

    string msg10769(const pk::msg_param &in param)
    {
        return pk::encode("兵法「三十六计」之一。刻意装疯卖傻之举，静待敌人疏忽大意。于三国志中魏国之\x1b["
                          "19x司马懿\x1b[0x就用了此计策。遭曹爽夺走实权之司马懿闭关于自家中。尔后于前来探访状况之\x1b["
                          "19x曹爽\x1b[0x之部下・\x1b[19x李胜\x1b["
                          "0x面前刻意佯装衰老模样。如粥自口中流出，佯装成重听等老态。曹爽听闻李胜之报告后心安，误认司马"
                          "懿余命不多而松懈戒心，司马懿则趁此良机兴兵夺回实权。");
    }

    string msg10770(const pk::msg_param &in param)
    {
        return pk::encode(
            "于魏国为表示\x1b[19x王祥\x1b["
            "0x孝心之一辞。其虽受继母虐待，仍不忘行孝之心。于某冬日，继母说「想要吃新鲜的鱼。」，王祥因此脱了衣服将身体"
            "伏于冰冻之湖面上欲使冰融化。据说没多久后体温使冰融化，鱼便从湖中跃出。王祥欢喜地将鱼奉与继母。其后据说王祥"
            "依旧克尽孝道，至其继母过世后才出仕为官。虽刚仕官却已年过五十，因其诚实且性格纯真之人品，于晋代之时高升成为"
            "太保。其被推举为中国之具代表性孝子「二十四孝」中之其中一人。");
    }

    string msg10771(const pk::msg_param &in param)
    {
        return pk::encode(
            "去势后于后宫陪侍的男性。后宫为王或皇帝之嫔妃之住处，禁止具生殖能力男性工作，故完全任用宦官。原本以因受「宫"
            "刑」刑罚而去势者为多，尔后亦出现求可成为皇帝亲信而自愿接受去势之人。虽亦有如『史记』作者司马迁、及以改良纸"
            "而闻名之蔡伦等有能宦官，但多数沉溺于私利私欲，实行亲信政治。于东汉时期宦官之势力庞大进而与外戚对立。");
    }

    string msg10772(const pk::msg_param &in param)
    {
        return pk::encode(
            "自秦末动乱期至西汉时期活跃之名将。曾仕官于楚国之项羽，因未受重用而转向汉之刘邦。奉刘邦之命相继平定项羽之友"
            "方诸国。因对汉朝建国有极大贡献，与张良、萧何同被称为「汉朝三杰」。「背水一战」、「国士无双」、「跨下之辱」"
            "等有关\x1b[19x韩信\x1b[0x之故事相当多，其名亦于三国志中常被提及。于官渡之战进行之中，\x1b[19x曹操\x1b["
            "0x阵营接受袁绍之部下\x1b[19x张合\x1b[0x、高览之降服后，据说曹操十分高兴「正有如韩信侍奉汉朝一般」。");
    }

    string msg10773(const pk::msg_param &in param)
    {
        return pk::encode("春秋时代（公元前７７０年～公元前４０３年）齐国宰相。重视经济以提升齐之国力，于外交政策上亦发"
                          "挥了非凡之才华。终于将齐桓公辅佐成为「春秋五霸」之首。如「衣食足而知荣辱（当人拥有足够之衣食"
                          "，自然知晓何谓名誉羞耻）」如此著名之话语就记载于其所著之『管子』一书。\x1b[19x管仲\x1b["
                          "0x死后，桓公立刻堕落以致使齐国袁丧失霸权。其外，据说\x1b[19x诸葛亮\x1b["
                          "0x常将自己喻为此名相・管仲及乐毅。");
    }

    string msg10774(const pk::msg_param &in param)
    {
        return pk::encode("是否可求得生存，亦或是濒临灭亡，面临重大危机袭来时之状态。秋季乃农作物收成最重要之时期，故用"
                          "在表现「重要时刻」之际。于三国志中，蜀国之丞相・\x1b[19x诸葛亮\x1b["
                          "0x所上奏之『出师表』中使用了此表现法。２２５年，诸葛亮平定南中，获得大量物资及贡品而使军备得"
                          "以强化。２２７年，诸葛亮判断此刻正是伐魏之好时机，故而向蜀帝・\x1b[19x刘禅\x1b["
                          "0x上奏『出师表』。于文章开头写着「今天下三分，益州疲弊，此诚危急存亡之秋也。」，向刘禅说明现"
                          "状险恶，欲促使其施行德政。");
    }

    string msg10775(const pk::msg_param &in param)
    {
        return pk::encode("于正史中，因魏国之五位名将被于同一列传中而得此名。五位名将分别为\x1b[19x张辽\x1b[0x、\x1b["
                          "19x乐进\x1b[0x、\x1b[19x于禁\x1b[0x、\x1b[19x张合\x1b[0x及\x1b[19x徐晃\x1b["
                          "0x。五虎将于军事上立下了辉煌功绩，殁后于魏国仍被视为英雄。于正史之评价则为，张辽为国家重臣、"
                          "乐进骁勇果断、于禁最为刚毅具威严、张合临机应变、徐晃通晓兵法且深思熟虑。仅有于禁因降服于关羽"
                          "致使晚节不保，而受到严苛之评价。");
    }

    string msg10776(const pk::msg_param &in param)
    {
        return pk::encode("「魏武」指魏国之武帝・\x1b[19x曹操\x1b["
                          "0x。１９２年，于青州之黄巾党数十万人群起叛乱。苦恼于镇压反乱之朝廷，于\x1b[19x朱儁\x1b["
                          "0x之推荐下，命令曹操及济北之相・\x1b[19x鲍信\x1b["
                          "0x前往讨伐。鲍信虽死于乱战之中，但曹操奋力苦战进而降服了黄巾党。曹操自降服之黄巾党中挑选强者"
                          "，组织了称为「青州兵」之部队。尔后，曹操于争夺天下之诸侯中成为不容忽视存在。清朝（1616～1912"
                          "）何焯称此一连串事件为「魏武之强，自此而始」。");
    }

    string msg10777(const pk::msg_param &in param)
    {
        return pk::encode("三公之下之官职。指东汉时代，专司礼仪为九卿之首「太常」、从事皇帝近身护卫之「光禄勋」、进行宫"
                          "中警备之「卫尉」、管理皇帝车马之「太仆」、司法长之「廷尉」、担任外交之「大鸿胪」、管理皇室财"
                          "政之「少府」、掌管国家财政之「大司农」、及担任事务之「宗正」。亦有将守护治安之「执金吾」、担"
                          "任土木之「将作大匠」列于其内而合称九卿之说。");
    }

    string msg10778(const pk::msg_param &in param)
    {
        return pk::encode("帝王赐与有功绩者之九项物品。与皇帝相同之车马、衣服、乐悬（准许诸侯使用之乐器及舞蹈）、朱户（"
                          "与皇帝相同之朱色门）、纳陛（覆盖四方之阶梯）、虎贲（近卫兵）、鈇钺（斧及大板斧）、弓矢、秬鬯"
                          "（以黑黍及香草酿制之酒）。东汉时代，若受赐九锡则与帝位禅让同义。赤壁之战后，大破马超之\x1b["
                          "19x曹操\x1b[0x受下属建议要求受赐九锡。但\x1b[19x荀彧\x1b["
                          "0x以「大人非为能受赐九锡，而理应是为安定汉室王朝而战」为由反对。");
    }

    string msg10779(const pk::msg_param &in param)
    {
        return pk::encode("公元２２０年魏国之\x1b[19x陈群\x1b[0x献策\x1b[19x曹丕\x1b["
                          "0x官吏登用法。将朝廷官位分为一品至九品之等级，于各地则设置中正一职。所谓中正官乃自各地知识分"
                          "子中选拔任命。负责评定该地方官吏及弟子之能力，并赐与一品至九品之乡品。受该品阶评定之官吏及弟"
                          "子将受赐与品阶相称之官位。原本目的为赐与个人才能相称之官品，但由于中正优待尊贵世家及权势者之"
                          "弟子，因而助长由一部分势力者掌握权利之「贵族制度」。亦被称为「九品官人法」。");
    }

    string msg10780(const pk::msg_param &in param)
    {
        return pk::encode(
            "中国西北部的游牧民族。「羌」字有放牧羊群之人之意。汉代时称为西羌。与其他异民族相同，自汉代起至三国时代止，"
            "与中央政府之关系总处于反复争斗与臣服之间。移住至中国国内之人亦不在少数，据说\x1b[19x张鲁\x1b["
            "0x教团中羌族人为数不少。其外，西凉太守・\x1b[19x马腾\x1b[0x因其母为羌族人之故，羌族便与\x1b[19x马超\x1b["
            "0x连手威胁曹操。形成三国鼎立之势后，该族成为掌握魏蜀之战关键之存在，故常受两国笼络。");
    }

    string msg10781(const pk::msg_param &in param)
    {
        return pk::encode(
            "分布居住于自蒙古高原至华北地区之民族。人种血统不详，据说为蒙古系・土耳其系等族系之集合体。公元前二世纪初，"
            "冒顿单于急速地扩张势力，甚至使汉朝臣服于其下。但其后受汉武帝之攻势而衰退，分裂为东西两部，情势逆转反臣服于"
            "汉。公元一世纪时东匈奴再分裂为南北两部。南匈奴后臣服于东汉，于三国时代时有夫罗・刘豹等加入群雄之争。部分之"
            "北匈奴朝中央亚细亚西侧移动。四世纪侵入欧洲，造成日耳曼民族大迁徙之芬族，据说即为匈奴后裔。");
    }

    string msg10782(const pk::msg_param &in param)
    {
        return pk::encode(
            "亦称「传国之玉玺」。玉制之印鉴。秦朝之\x1b[19x始皇帝\x1b["
            "0x定其为皇帝之印。具有五条龙状之握柄，及刻有出自宰相・李斯亲笔之「受命于天，既寿永昌」八字之篆书。秦灭亡东"
            "汉朝起而代之，视为正统皇位之象征物。于演义中，董卓将洛阳焚为焦土离去之际，由董卓讨伐军中之\x1b["
            "19x孙坚\x1b[0x自火灾废墟之井中发现，并由\x1b[19x孙策\x1b[0x继承此物。孙策于其父殁后，为向\x1b[19x袁术\x1b["
            "0x求借出征兵力而让渡玉玺，袁术则于取得玉玺后自称皇帝。");
    }

    string msg10783(const pk::msg_param &in param)
    {
        return pk::encode("称呼西凉之雄・\x1b[19x马超\x1b["
                          "0x之语。「锦」用于比喻美丽之事物。马超于战场出征之际，头戴狮子头头盔、兽面模样腰带、白银制铠"
                          "甲及身着白色武士礼服。据说见其威风凛凛英姿，人们称赞其「锦马超」。其外，马超之装扮亦深深魅惑"
                          "敌方。无论\x1b[19x曹操\x1b[0x、\x1b[19x刘备\x1b["
                          "0x等威名显赫之英雄们，据说目睹于敌阵营准备出征之马超英姿后大叹「那人即为传闻之锦马超啊！」。"
                          "尔后刘备疼惜马超之武勇，施计使其成为属下。");
    }

    string msg10784(const pk::msg_param &in param)
    {
        return pk::encode(
            "于三国演义中多次登场之策略。于曹操与刘备挑起之汉中争夺战之时，为对抗来势汹汹之曹操军，\x1b[19x赵云\x1b["
            "0x刻意将城寨佯装成无防备状态以诱敌进入后，躲藏于壕沟中之射击兵击退等例。其外\x1b[19x诸葛亮\x1b["
            "0x率兵北伐之际，亦使用过此计。于街亭战败后，蜀军遭受魏军勇猛追击。诸葛亮试图让大军退回成都，但魏军之\x1b["
            "19x司马懿\x1b["
            "0x率领大军急袭而至。诸葛亮故意开启城门，坐于城楼上弹琴，看似迎接敌人到来般的模样，使疑心病重之司马懿陷入混"
            "乱。司马懿疑心生暗鬼，心惧伏兵而举兵撤退。");
    }

    string msg10785(const pk::msg_param &in param)
    {
        return pk::encode(
            "引虎出巢后，使狼袭击老虎不在时之巢穴之计。于\x1b[19x刘备\x1b[0x治理徐州，\x1b[19x吕布\x1b["
            "0x寄其篱下之时，心惧其二人连手之\x1b[19x曹操\x1b[0x向部下询问对策。其谋臣・\x1b[19x荀彧\x1b["
            "0x紧接「二虎竞食之计」后，提案密策「驱虎吞狼之计」。此为以刘备为虎、吕布为狼做前提之计策。传达敕令命刘备前"
            "往讨伐\x1b[19x袁术\x1b[0x，以趁机煽动吕布反叛之心。策略极为成功，刘备之老巢徐州遭狼・吕布所夺。");
    }

    string msg10786(const pk::msg_param &in param)
    {
        return pk::encode("故意伤害己身，看似遭受他人攻击，用以欺骗敌人耳目之计。为求欺瞒敌方，故意伤害自身之时亦得隐瞒"
                          "友方，必得具坚强之团结力及精湛演技。于赤壁之战前，吴国都督・\x1b[19x周瑜\x1b[0x对友方\x1b["
                          "19x黄盖\x1b[0x施加狠毒之棍棒刑罚著名。\x1b[19x曹操\x1b["
                          "0x自间细处听闻此椿棒打黄盖而相信黄盖反叛一事。但正史上不见「苦肉计」之记载。但黄盖寄与曹操之"
                          "反叛书状及火计之记述确实存在。");
    }

    string msg10787(const pk::msg_param &in param)
    {
        return pk::encode(
            "指让国王着迷至忘却政务，故使国家动荡不安之美女。常与倾城一辞共同使用。由来为西汉之李延年将其妹推荐与武帝为"
            "妃之时所吟咏之「一顾倾人城，再顾倾人国」。于三国演义中，尔后成为\x1b[19x曹丕\x1b[0x之妃\x1b[19x甄氏\x1b["
            "0x。于其首次登场之场面中，以「玉肌花貌，倾国之色」介绍其美貌。其外，「倾国之兵」用以表示动员几乎使国家灭亡"
            "之大量士兵，亦用于刘备为替关羽报仇而举兵出征之际等场面。");
    }

    string msg10788(const pk::msg_param &in param)
    {
        return pk::encode(
            "指鸡肋骨。表示弃之可惜，留之又无价值之物。公元２１９年，为替夏侯渊报仇而进军汉中之\x1b[19x曹操\x1b["
            "0x与刘备军反复进行激烈之攻防战。当曹操军因远征而呈现疲态之际，曹操嘀咕着「鸡肋」，周围之众人皆无法理解，仅"
            "\x1b[19x杨修\x1b["
            "0x一人着手回程准备。诸将领向其询问原因，据说杨修答曰「鸡肋骨虽因可用于熬汤故而难以舍弃，但无法果腹。想必大"
            "人已将汉中判断为有如鸡肋般之物吧」。曹操听闻此言后，对于杨修之才华出众大感不悦，而将其处刑。");
    }

    string msg10789(const pk::msg_param &in param)
    {
        return pk::encode(
            "指批评人物之意。亦称为「月旦评」。东汉末期，人物批评之大家・\x1b[19x许劭\x1b[0x与其堂兄\x1b[19x许靖\x1b["
            "0x住于汝南。其等人常于月旦（月初），批评故乡众人们且给与评语。据说住于汝南之人们将此项行事称为「月旦之评」"
            "。于此时代，若能受如许劭般之名士做人物评定，实属名誉之事。年轻时代之\x1b[19x曹操\x1b["
            "0x亦请求许劭为其做人物评定。许劭见到曹操沉默片刻后，最后做出「子治世之能臣，乱世之奸雄也」之评语。据说曹操"
            "听闻此评定后大悦。");
    }

    string msg10790(const pk::msg_param &in param)
    {
        return pk::encode("建安年间（公元１９６年～公元２２０年）活跃于\x1b[19x曹操\x1b[0x、\x1b[19x曹丕\x1b["
                          "0x手下七位文人之总称。指\x1b[19x孔融\x1b[0x、\x1b[19x陈琳\x1b[0x、\x1b[19x王粲\x1b["
                          "0x、徐干、阮瑀、应玚及刘桢。曹操于战争空闲之余亦赋诗，与其子曹丕、曹植同样热衷研究文学。七人"
                          "全心投入于文章创作，终于创立了建安文学。其作风脱离流传至汉代之儒家思想，文体自由明快。尔后曹"
                          "丕于自己之著作『典论』中「论其等人之学问无懈可击，文章中之辞语亦不假他人之手」。");
    }

    string msg10791(const pk::msg_param &in param)
    {
        return pk::encode(
            "以刘表为首之八位名士。指\x1b[19x刘表\x1b["
            "0x、陈翔、孔昱、檀敷、张俭、范滂、范康和岑晊。正史上称之为「八友」。东汉末年，于名士之间流行人物评定，且可"
            "获得与评定相符之称号。所谓「八俊」为赋与名士称号之一，为仅次于首位「三君」之称号。刘表自年少之时即交友广阔"
            "，除上述之七人外与各形各色之文人雅士亦所有交流。传闻亦曾于东汉末期「八俊」之一王畅之处学习。");
    }

    string msg10792(const pk::msg_param &in param)
    {
        return pk::encode("指皇帝之叔父。公元１９８年，讨伐吕布之曹操与\x1b[19x刘备\x1b[0x前去谒见\x1b[19x献帝\x1b["
                          "0x。谒见之际，刘备表明祖先为汉王室之人。献帝调查皇室之系谱，证实刘备确为西汉时期景帝之玄孙，"
                          "与献帝之父同辈。献帝大悦刘备实为叔父一事，满怀亲爱之情称其为「皇叔」。尔后，人们以「刘皇叔」"
                          "称刘备。其外，因献帝与刘备亲近一事，使得曹操阵营对刘备之警戒感更加地强烈。");
    }

    string msg10793(const pk::msg_param &in param)
    {
        return pk::encode("指西汉（公元前２０６年～公元８年）之初代皇帝・\x1b[19x刘邦\x1b["
                          "0x。其年少时爱好酒色，过着仗义行侠般之生活，但逐渐崭露头角进而成为反秦势力之英雄。与项羽共同"
                          "讨伐秦国后，受项羽赐封汉中之地成为「汉王」。后来于垓下之战击溃项羽，完成统一天下大业。三国志"
                          "中与汉高祖相关之记述为数不少，尤其以\x1b[19x刘备\x1b["
                          "0x为最，因其遭遇与同为刘姓一事，故常被提及与高祖做比喻。人人称其「颇具高祖之风（面貌）」，且"
                          "亦效法高祖成为「汉中王」。");
    }

    string msg10794(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉之初代皇帝・刘秀。自高祖・刘邦开始为第九代子孙。年少时即不具野心。曾曰「若欲为官就做执金吾，若欲娶妻则"
            "娶阴丽华」。因王莽致使西汉灭亡后，发生赤眉・绿林之乱，与兄长一同从戎绿林军。尔后终于得以自立复兴汉朝，仅三"
            "十一岁即成东汉之初代皇帝（皇后为阴丽华）。灭于巴蜀之地称帝之公孙述，再度统一天下。");
    }

    string msg10795(const pk::msg_param &in param)
    {
        return pk::encode(
            "公元前２０７年，攻陷秦都之刘邦与\x1b[19x项羽\x1b[0x之间召开之宴席。宴席途中，项羽之军师・\x1b[19x范增\x1b["
            "0x命项庄舞剑企图暗杀刘邦。有恩于刘邦属下・张良之项伯察觉剑舞之异常，挺身而出做剑舞对手，守护了刘邦。于三国"
            "志中，被引用于刘璋宴请刘备军之宴会。受刘备军师・\x1b[19x庞统\x1b[0x之命，\x1b[19x魏延\x1b["
            "0x舞剑并接近刘璋。刘璋之部下\x1b[19x张任\x1b["
            "0x内心起疑，挺身做剑舞对手守护君主。刘备见此状训曰「此会并非鸿门宴」。");
    }

    string msg10796(const pk::msg_param &in param)
    {
        return pk::encode(
            "为于汉代实行之官吏登用制度「乡举里选」科目之一，全科目中最为频繁举行。由太守等地方长官，每年自统治下之人口"
            "之每二十万人中举荐一人。原为举荐人格清廉（洁白）者之制度，却逐渐演变为举荐势力豪族或中央高官子弟之形式化制"
            "度。于三国志时代受举荐为孝廉人物有\x1b[19x曹操\x1b[0x、袁术、陈登、\x1b[19x荀彧\x1b[0x等多数。亦有如\x1b["
            "19x王朗\x1b[0x及\x1b[19x张昭\x1b[0x，于受举荐为孝廉后再受举荐为茂才之例。魏之曹丕采纳\x1b[19x陈群\x1b["
            "0x之建言，于实施「九品官人法」后废除了乡举里选。");
    }

    string msg10797(const pk::msg_param &in param)
    {
        return pk::encode(
            "于中国受崇拜之五座名山。起初为四岳，但受五行思想影响而增至五岳。五岳指山东之泰山、陜西之华山、湖南之冲山、"
            "河南之嵩山、河北之桓山（汉代称为常山）。自公元前一世纪至清代为止，于此山群上举行盛大祭祀，历代皇帝亦出巡前"
            "往参拜。亦为道士及僧侣之修行场所、建立许多寺院。于三国志中，魏帝・\x1b[19x曹丕\x1b["
            "0x于公元２２１年曾出巡参拜。而于\x1b[19x曹植\x1b[0x之曹丕追悼文中，亦将参拜五岳做为曹丕之功绩列举。");
    }

    string msg10798(const pk::msg_param &in param)
    {
        return pk::encode("揶揄吴将・\x1b[19x吕蒙\x1b["
                          "0x之语。所谓吴下指吴之城下，阿蒙则为小蒙（阿则为较亲密之称呼用法）之意。吕蒙因晨昏忙于战事，"
                          "不曾钻研学问。自身之上奏文亦以口述代之，亦或托人书写。但于其君主・\x1b[19x孙权\x1b["
                          "0x教诲其学问之重要性后，不仅认真学习，连学者亦甘拜下风地，领悟并熟知读书要领。对其成长之急遽"
                          "，\x1b[19x鲁肃\x1b["
                          "0x亦大为惊讶。据说鲁肃拍拍吕蒙之背道曰「以往认为你仅知晓武艺，如今智勇兼备。已非昔日之吴下阿"
                          "蒙（已非昔日小蒙）」。");
    }

    string msg10799(const pk::msg_param &in param)
    {
        return pk::encode("以「木」代表东・春・青・龙……，「金」代表西、秋、白、虎……等，此学说为说明世界上所有事物皆由木"
                          "、火、土、金、水五要素所构成。配合主张阴、阳二气之阴阳说故亦有阴阳五行说之称。木生火、火生土"
                          "，以土→金→水→木→火之序循环则五行相生，木克土、土克水，以水→火→金→木→之序循环则五行相克之说。"
                          "亦适用于解释王朝之兴衰。若假设汉朝为具火德之王朝，即能推算可能将由具土德之王朝取代。");
    }

    string msg10800(const pk::msg_param &in param)
    {
        return pk::encode(
            "儒教之基本书。「易经」「书经」「诗经」「春秋」「礼记」等五书。 "
            "自以儒教做为国学之汉武帝，设立五经博士，并将此五书做为正统之基本书开始，即被称为五经。「易」亦称「周易」、"
            "「书」亦称「尚书」、「诗」亦称「毛诗」。「春秋」为孔子所著之历史书、「礼记」则为自春秋时代至汉朝之礼仪集大"
            "成之书。三国时代之儒学家以郑玄、蔡邕、\x1b[19x卢植\x1b[0x著名。");
    }

    string msg10801(const pk::msg_param &in param)
    {
        return pk::encode(
            "指占领蜀地，重获汉中之地，即位为汉中王刘备赐封属下之武将\x1b[19x关羽\x1b[0x、\x1b[19x张飞\x1b[0x、\x1b["
            "19x马超\x1b[0x、\x1b[19x黄忠\x1b[0x、\x1b[19x赵云\x1b["
            "0x，五名功绩显赫武将之将军号。有如虎般勇猛之五人将军之意，并非正式之官职名称。其外，于正史上之『三国志』未"
            "见五虎将军之记载。于「蜀书」第六卷中，以「关张马黄赵传」之题名编纂其五位武臣之传记，其中记述关羽、张飞有「"
            "虎臣」之称。据推测于演义中，以将记述为题材创作出「五虎大将」之故事。");
    }

    string msg10802(const pk::msg_param &in param)
    {
        return pk::encode(
            "指\x1b[19x曹操\x1b[0x护卫・\x1b[19x许褚\x1b["
            "0x之外号。虽有如猛虎般怪力，平时看似迷糊不精，故得此外号。依正史记载，据说相信许褚本名为「虎痴」之人为数不"
            "少。「虎痴」之名传开，因曹操与马超・韩遂联合军发生激战之渭水之战。与曹操对峙之\x1b[19x马超\x1b["
            "0x问曰「听闻贵公阵上有人称虎侯之人？」，霎时脸露凶狠神情之许褚，为守曹操奋勇阻挡于其前。随后二者发生激烈单"
            "挑，彼此不分胜负。");
    }

    string msg10803(const pk::msg_param &in param)
    {
        return pk::encode(
            "指神话时代之传说之圣王五代。轩辕黄帝、高阳氏之颛顼、高辛氏之帝喾、陶唐氏之帝尧、有虞氏之帝舜五人。黄帝打倒"
            "炎帝・蚩尤成为天子，颛顼为其孙，帝喾为其玄孙。五帝之中尤以尧、舜与其后禹之时代可称儒家之理想，其三人被奉为"
            "神圣之君主受人赞扬。其等真正分别建立唐、虞、夏王朝与否令人存疑。");
    }

    string msg10804(const pk::msg_param &in param)
    {
        return pk::encode(
            "亦称为天师道。与太平道同为原始道教一派，由张陵（\x1b[19x张鲁\x1b["
            "0x之祖父）创立。为民治病，亦开设名为「义舍」之免费旅舍，故深获民众支持。因入教只需缴交五斗（约十公升）米，"
            "故有「五斗米道」之称。张鲁投降后，信徒不减反增，结合老庄思想至五世纪之时，由寇谦之确立新天师道。北魏之太武"
            "帝立为国教，相传至今成为民间宗教之「道教」。张鲁之子孙以「张天师」做世袭，有如道教教主般之存在。");
    }

    string msg10805(const pk::msg_param &in param)
    {
        return pk::encode(
            "指张、陆、朱、顾四家于吴郡之势力豪族。于『世说新语』中，以「张文、朱武、陆忠、顾厚」评定四姓之特征。于四姓"
            "出身者中如\x1b[19x顾雍\x1b[0x、\x1b[19x陆逊\x1b[0x高升为孙吴之丞相，\x1b[19x朱桓\x1b[0x及\x1b[19x张温\x1b["
            "0x等亦有出色之表现。成为君主之孙氏（孙坚、孙策、孙权等人）自身虽为吴郡出身，却为弱小氏族，欲于片土地之上建"
            "立政权，必得借助于势力豪族。四姓出身之人其后至六朝时代不断地有杰出表现。其外，虽为同姓但张昭、张纮及朱治、"
            "朱然等人为他郡出身者，非四郡之出。");
    }

    string msg10806(const pk::msg_param &in param)
    {
        return pk::encode("晋之武将・\x1b[19x杜预\x1b["
                          "0x之习性。杜预为『春秋左氏传』之爱读者，因其『左氏传』片刻不离手，人人称之「左传癖」。正史上"
                          "，皇帝・\x1b[19x司马炎\x1b["
                          "0x问及其癖好时，其答曰「臣有左传癖」。杜预不仅为有能之指挥官，亦通晓各类经典。认为以往之研究"
                          "者们皆不能理解『左氏传』之作者左丘明之想法，故自行著作『春秋左氏传经典集解』及『春秋释例』。"
                          "此等典籍被视为左氏传之基本注释。");
    }

    string msg10807(const pk::msg_param &in param)
    {
        return pk::encode(
            "散布于荆州南部至扬州（现今之湖南、江西、浙江、福建各省）之山谷区，不臣服于汉王朝之民族总称。虽于三国时代前"
            "已因不服汉朝统治而叛乱频起，因孙策向江南扩展势力致使冲突激烈化。孙吴政权每年进行讨伐，以\x1b[19x黄盖\x1b["
            "0x、\x1b[19x周瑜\x1b[0x、\x1b[19x陆逊\x1b[0x为首，吕蒙、凌统、周泰、朱然、\x1b[19x贺齐\x1b["
            "0x等主力将军们，几乎全员因讨伐山越而立下功绩。其外，将降服之山越之民编入部曲（私兵），亦经常进行补充兵力。"
            "江南真正地进入开发为南北朝后之事。");
    }

    string msg10808(const pk::msg_param &in param)
    {
        return pk::encode(
            "于东汉行政长官中为最上位之三职务。指司徒、司空、太尉。司徒为国家、人民之总括，司空为土木、水利之责任者，太"
            "尉为军事之最高责任者，但东汉时期因实权遭外戚及宦官所夺，皆沦为有如名誉职般之存在。其典型人物有于演义中登场"
            "之司徒・\x1b[19x王允\x1b[0x等。使\x1b[19x董卓\x1b[0x重新恢复相国之职，\x1b[19x曹操\x1b["
            "0x更是经历司空之职，将丞相职置于三公之上，使其流于形式化更遽。但魏、吴、蜀分裂成三国后，各国再度恢复三公之"
            "职。");
    }

    string msg10809(const pk::msg_param &in param)
    {
        return pk::encode("神话时代治理中原之三位传说中之圣人。据说于人类社会起源之时，半神半人之圣王们传授火及农耕、文"
                          "字、医术等文明基础之技术。关于三皇之构成，其中必有伏羲与神农，所剩一人则时而燧人氏、时而为女"
                          "娲或祝融等众说纷纭（孟获之妻・祝融据说为此祝融之子孙）。秦之\x1b[19x始皇帝\x1b["
                          "0x身为第一位统一天下之君主，欲创设相称于「王中之王」之地位，而取传说中之圣君，三皇及五帝之名"
                          "自行命名为「皇帝」。");
    }

    string msg10810(const pk::msg_param &in param)
    {
        return pk::encode(
            "明初（十四世纪后期）罗贯中所著之历史小说。其以正史『三国志』与三国时代为舞台，并将统合了讲谈、杂剧及民间代"
            "代口耳相传之故事集『三国志平话』去芜存菁，编纂了壮大的历史剧。所谓「演义」指以历史之真实事件为题材写成之通"
            "俗小说，『三国演义』成为后世「演义」小说之范本。与以魏为正统之正史相异，为贯彻以\x1b[19x刘备\x1b["
            "0x为正统之立场。日本之「三国志」，多半所指并非正史而为小说之「三国演义」。");
    }

    string msg10811(const pk::msg_param &in param)
    {
        return pk::encode(
            "晋朝之史官・陈寿所著之历史书。魏书、蜀书、吴书三册由后人编纂统合后称为「三国志」。现存之文章由裴松之加以注"
            "释之版本。与历代正史相同，虽由记载各朝皇帝国史之「纪」，及记载立功臣子之「传」而成之「纪传体」，却留下欠缺"
            "纪录诸项制度及文化之「志」等不甚完备之缺憾。因于\x1b[19x陈寿\x1b["
            "0x之时代尚未存有「正史」之概念，由私人编纂之书籍。尔后依唐太宗之命，将史记、汉书、东汉书认定为正史。");
    }

    string msg10812(const pk::msg_param &in param)
    {
        return pk::encode(
            "于元末（十四世纪前期）刊行之全图（全页插画）小说。作者不明。记述于正史『三国志』及讲谈等自东汉末至三国时代"
            "之小故事汇集成一则长篇故事，为『三国志演义』前身。故事由阴间审判开始，其将\x1b[19x曹操\x1b[0x、\x1b["
            "19x刘备\x1b[0x、\x1b[19x孙权\x1b["
            "0x等人各视为韩信、彭越、英布之转世等荒诞无稽之内容，及诸葛亮处刑黄皓等错误之内容虽不在少数，但确立了以蜀国"
            "为中心（主角为\x1b[19x张飞\x1b[0x）之故事原型。其外，故事至诸葛亮死后即告结束。");
    }

    string msg10813(const pk::msg_param &in param)
    {
        return pk::encode("指位于要职位者为笼络人才，屡次亲自登门拜访之事。典故出自寄宿于荆州刘表处之\x1b[19x刘备\x1b["
                          "0x，为笼络在野之\x1b[19x诸葛亮\x1b["
                          "0x为其军师，三回造访茅庐。于演义中，刘备前两回之访问，因诸葛亮不在故无法与其会面。于第三回之"
                          "访问时终得以相会，二人意气投合，书中详载二人谈论以「天下三分之计」为今后战略方针等。于正史中"
                          "亦记载「约前往拜访三回」，此时之「三」为再三、屡次之意，事实上刘备未必仅有拜访诸葛亮三回。");
    }

    string msg10814(const pk::msg_param &in param)
    {
        return pk::encode("指\x1b[19x曹操\x1b[0x、\x1b[19x曹丕\x1b[0x、\x1b[19x曹植\x1b["
                          "0x三人。与建安七子相同致力于文学上之钻研。曹操于战争中亦赋诗，新诗作成后，配以管弦乐而成音乐"
                          "歌词。曹丕于己之著述『典论』中论曰「文章为与政治同等重要、不朽之国事」。此三人中曹植享有最具"
                          "文学才华之评价。其于铜雀台竣工之际，奉曹操之命所做之诗，及向曹丕上奏时文中之诗等，留下多数作"
                          "品。其外于演义中，以曹操于赤壁之前吟咏之『短歌行』及曹植对曹丕所赋之『七步诗』等著名。");
    }

    string msg10815(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国之\x1b[19x鲁肃\x1b[0x于道出「非复吴下阿蒙也（已非昔日之吴下阿蒙）」一语后，\x1b[19x吕蒙\x1b["
            "0x所答之话。其语意为所谓人，仅分别三日即有所成长，已无法如往昔般轻视对方。因吕蒙不曾修习学问，故受前辈及同"
            "僚轻视。战功辉煌亦不易受他人认同。此刻鲁肃于内心中仍轻视吕蒙。但据说鲁肃于听闻此话后，自此谨慎聆听吕蒙之发"
            "言。");
    }

    string msg10816(const pk::msg_param &in param)
    {
        return pk::encode("对皇帝及立功勋之臣下，于其死后或退位后追封之称号。\x1b[19x刘备\x1b[0x为「昭烈帝」、\x1b["
                          "19x诸葛亮\x1b[0x为「武侯」等。生前或在位时不以谥号称呼。东汉最后一位皇帝・\x1b[19x刘协\x1b["
                          "0x于禅让后，受追封「孝献皇帝・简称献帝」之谥号。\x1b[19x曹操\x1b["
                          "0x除受封「武帝」之谥号外，亦受有「太祖」之庙号。庙号原为使用于祭祀天子之灵时之尊号，尔后一般"
                          "化，自唐朝（公元６１８年～公元９０７年）以后，皇帝大多以「太宗」等庙号称呼。");
    }

    string msg10817(const pk::msg_param &in param)
    {
        return pk::encode("战国时代（公元前４０３年～公元前２２１年）之秦王。本名为\x1b[19x嬴政\x1b["
                          "0x。强化秦国国力，消灭其他所有强国，为统一天下第一人。建立强力之中央集权国家，称「始皇帝」。"
                          "除统一各国杂乱无章之文字及度量衡制度，统合整顿法律及行政组织外，另一方亦施行焚书（烧毁儒教书"
                          "籍）、坑儒（活埋儒教信者）等暴政。其外，为筑长城无理地动员以致丧失民心。晚年时享乐于阿房宫、"
                          "派人寻求长生不老药等冥顽不灵行为亦引起注目。");
    }

    string msg10818(const pk::msg_param &in param)
    {
        return pk::encode("儒家之基本书。指大学、中庸、论语、孟子四本书。十二世纪时之南宋儒学家・朱熹（朱子）为将其做为"
                          "儒学之基本，加入五经汇整为「四书五经」，成为朱子学之基本。「大学」「中庸」为五经之「礼记」中"
                          "之一篇，传闻为曾子、子思所著。「论语」为整合\x1b[19x孔子\x1b[0x及其弟子间问答之书。魏之\x1b["
                          "19x何晏\x1b[0x着有注释书『论语集解』。其外，「孟子」则为继承孔子之儒教之祖・孟子之言行录。");
    }

    string msg10819(const pk::msg_param &in param)
    {
        return pk::encode("指连续四代皆官至三公（司空、司徒、太尉）之名门・袁家。\x1b[19x袁绍\x1b[0x、\x1b[19x袁术\x1b["
                          "0x祖父之祖父，袁安为汉代之司徒，袁安之子・袁敞官至司空。袁安之孙・袁汤官至太尉，袁汤之子中，"
                          "亦有二人官至三公之位。其后之世代即为袁绍及袁术。前述几位袁家祖先对朝廷皆有所贡献，亦具有威严"
                          "，受天下人们之爱戴。即使朝廷威名衰退，袁绍一族之存续，对天下具极大影响力。");
    }

    string msg10820(const pk::msg_param &in param)
    {
        return pk::encode("由蜀之所人作之成语。因五丈原之战，蜀丞相．\x1b[19x诸葛亮\x1b["
                          "0x病殁。失去支柱之蜀军悄然进行撤退。眼见此状，魏国\x1b[19x司马懿\x1b[0x（字\x1b[19x仲达\x1b["
                          "0x）相信诸葛亮已死，亲自带头率兵追击。但当乘坐四轮车之诸葛亮木像乍现眼前时，司马懿误以为诸葛"
                          "亮仍活着，焦急惶恐地退兵。已故者之策略漂亮地将生者玩弄于股掌间。虽此话含嘲讽司马懿之意味，但"
                          "据说司马懿本人亦云「吾亦非死者之对手」。");
    }

    string msg10821(const pk::msg_param &in param)
    {
        return pk::encode("指明代之通俗小说中，搏得大众喜爱之『三国演义』『西游记』『水浒传』『金瓶梅』四册作品。（亦有"
                          "以『红楼梦』取代『金瓶梅』之情形）。据说作者各自为罗贯中、吴承恩、施耐庵、王世贞、曹雪芹，但"
                          "每个作品皆因记载不详而遭人置疑作者不仅一人。自元末至明初间（十四世纪左右），将流传于讲谈及杂"
                          "剧之故事予以编辑而成之通俗小说甚为流行，四大奇书大受欢迎。");
    }

    string msg10822(const pk::msg_param &in param)
    {
        return pk::encode("于三国演义中\x1b[19x诸葛亮\x1b[0x亲自南征，与\x1b[19x孟获\x1b["
                          "0x发生战争，虏获其七回亦释放其七回，终使得其心服，进而平定南蛮之故事。起初，因遭俘虏而奋力抵"
                          "抗之孟获，至第七回之时终因由衷地信赖诸葛亮，发誓不再反叛。正史中并无此记载，诸葛亮南征至何种"
                          "程度亦无从得知。据推测不排除可能为参考同时代史书之『\x1b[21x汉晋春秋\x1b["
                          "0x』中之「七擒七纵」字句，于演义中以此文言做发想而夸大内容。其外，据说于云南之少数民族间流传"
                          "之逸话中则传为孟获捕获诸葛亮七回。");
    }

    string msg10823(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1b[19x曹操\x1b[0x死后，继承魏王之\x1b[19x曹丕\x1b[0x对拥有与己难分轩轾才华之弟・\x1b[19x曹植\x1b["
            "0x怀抱戒心。曹植亦可感受到自身危险，故并未出席父亲之丧礼。如此般违背孝道之行为激怒了曹丕而传唤其弟，强求其"
            "于七步内赋诗，否则将定其死罪。曹植以「兄弟」为主题，眨眼间就作出「煮豆燃豆萁，豆在釜中泣。本是同根生，相煎"
            "何太急？」等两篇诗句。曹丕亦受感动而潸然泪下，而打消将其弟处刑之念头。原为记载于『世说新语』中之逸话。此二"
            "人兄弟与其父曹操合称为「三曹」而著名。");
    }

    string msg10824(const pk::msg_param &in param)
    {
        return pk::encode(
            "指京兆长官・司马防之八名儿子。因期望孩儿们个个优秀，故将其全员之字上冠以「达」字。司马防为严格之教育者，管"
            "教其子们相当严厉，父子间之气氛严肃。据说其父未下达「就坐」一语，孩儿们全不得就座。八达中最为优秀之人则为次"
            "男司马懿，尔后奉公魏国功绩斐然。其外，八达顺序自上而下为\x1b[19x朗（伯达）\x1b[0x、\x1b[19x懿（仲达）\x1b["
            "0x、\x1b[19x孚（叔达）\x1b[0x、馗（季达）、恂（显达）、进（惠达）、通（雅达）、敏（幼达）。");
    }

    string msg10825(const pk::msg_param &in param)
    {
        return pk::encode(
            "兵法「三十六计」之一。以不损害自国兵力为前提，以攻击敌对势力之策略。魏国之谋臣・\x1b[19x司马懿\x1b["
            "0x为打倒已成为汉中王之\x1b[19x刘备\x1b[0x，而向\x1b[19x曹操\x1b["
            "0x献上计策。司马懿之策略为煽动与刘备关系恶劣之\x1b[19x孙权\x1b[0x攻打荆州，促使其攻击\x1b[19x关羽\x1b["
            "0x。结果，对魏国造成威胁之关羽，遭借刀一方之吴国讨伐。自此以后，魏、蜀、吴仍利用无直接关系之第三国，欲使局"
            "面变得有利。");
    }

    string msg10826(const pk::msg_param &in param)
    {
        return pk::encode("祭祀之意。社为土地之神，稷代表谷物之神。社稷于春、秋天举行，与祭拜祖先宗庙同为国家之行事。为"
                          "进行社稷之神坛都城至地方皆设置。曹操将献帝移至许都之时，宫殿与灵庙一并建设了社稷用之神坛。其"
                          "外，社稷除于政治上为重要地位外，「社稷」亦用于表示国家。吴国丞相・\x1b[19x陆逊\x1b["
                          "0x正史上称「社稷之臣」，受为国家缺之不可之武将之高评价。");
    }

    string msg10827(const pk::msg_param &in param)
    {
        return pk::encode("与\x1b[19x曹丕\x1b[0x交深之四人。\x1b[19x指陈群\x1b[0x、\x1b[19x司马懿\x1b[0x、\x1b["
                          "19x吴质\x1b[0x、朱铄。陈群与曹丕之关系有如友人，曹丕称其「 "
                          "吾之颜回」。颜回为孔子弟子，为享声名颇高之秀才。司马懿为曹丕献上周到详实之计策，于曹丕病危时"
                          "，其与陈群同被唤至枕边。吴质受曹丕宠爱，于曹丕及曹植之继位纷争之际多次献策于曹丕。亦有朱铄受"
                          "曹丕传唤出席宴会之纪录。吴质则因藉曹丕威名为所欲为之故，其死后评价不高。");
    }

    string msg10828(const pk::msg_param &in param)
    {
        return pk::encode(
            "与孙权长男・\x1b[19x孙登\x1b[0x交情颇深之四人。指\x1b[19x诸葛恪\x1b[0x、\x1b[19x张休\x1b[0x、\x1b["
            "19x顾谭\x1b[0x、\x1b[19x陈表\x1b["
            "0x。其四人任太子教师兼友人之职。诸葛恪才华优秀，教导太子人、事、物等诸道理。张修则为代父张昭讲解『汉书』。"
            "顾谭则因见识广博而受特别待遇，陈表则因年少即才华洋溢，与太子结为好友。孙登正式成为皇太子后，四人皆各有晋升"
            "。孙登周遭亦聚集多数才能之士，而有着东宫（太子之宫廷）人才济济之好评。");
    }

    string msg10829(const pk::msg_param &in param)
    {
        return pk::encode("东汉之行政单位。将全国一百余郡划分为幽州、冀州、并州、青州、徐州、兖州、豫洲、凉州、荆州、益"
                          "州、扬州、交州等十二个州，包含司隶校尉之管辖地（司州）在内，共计十三地域并称为「州」。虽设置"
                          "有一州之长之监察官「刺使」，但地位却比受州管理之郡长官「太守」低下。东汉末\x1b[19x刘焉\x1b["
                          "0x进言赋与刺史军权之「牧」，导致牧与刺史发生混淆。其外，兴平元年（公元１９４年）由\x1b["
                          "19x李傕\x1b[0x等人将凉州及司州之一部分与以组合，重新设置雍州。");
    }

    string msg10830(const pk::msg_param &in param)
    {
        return pk::encode("指东汉末年滥用权势，混乱国政之宦官集团。为张让、赵忠、段珪、曹节、蹇硕 "
                          "、程旷等人。常侍为中常侍之意，主要由宦官任命，于皇帝身边服侍，担当传达诏令之角色。于宫中成长"
                          "之皇帝十分信赖接触频繁之宦官，而宠爱有加。十常侍亦受\x1b[19x灵帝\x1b["
                          "0x之宠，任意玩弄政治。与列名正史之十常侍及人数相异。");
    }

    string msg10831(const pk::msg_param &in param)
    {
        return pk::encode("设置计１０队之伏兵部队，击溃敌人之计策。由\x1b[19x程昱\x1b[0x于仓亭之战对\x1b[19x曹操\x1b["
                          "0x所献之计。曹操依照计略伪装败逃，刻意通过事先每隔数里布设伏兵部队（左右各设置五部队）之道路"
                          "，而后巧妙地诱来\x1b[19x袁绍\x1b["
                          "0x军。当曹操军开始反击时，袁绍军因惊吓而开始撤退。撤退之际袁绍军遭受自左路攻至而来之夏侯渊、"
                          "乐进、李典、张辽、夏侯惇，自右路攻至而来之高览、于禁、徐晃、张合、曹洪等人之伏兵踵而至般的袭"
                          "击。据说死里逃生之袁绍感叹曰「如此之惨败为生平头一回啊」。");
    }

    string msg10832(const pk::msg_param &in param)
    {
        return pk::encode("春秋时代（公元前７７０年～公元前４０３年），周王朝权威衰微，各地诸侯纷纷扩大势力，其中统合复"
                          "数之国进而成为盟主者称为「霸主」。将称霸之齐国桓公及于其后称霸之数位霸主，称为春秋五霸。霸主"
                          "除齐桓公外，亦举出晋文公、宋襄公、秦穆公、楚庄王、吴王阖庐、吴王夫差、越王句践等人。诸侯订定"
                          "盟约之际，因霸者进行供祭祀之牛耳割下啜饮其血之仪式，故诞生「执牛耳」一辞。");
    }

    string msg10833(const pk::msg_param &in param)
    {
        return pk::encode("五经之一『春秋』之注释书。『春秋』被认为由孔子所著之历史书，而称为三传之左氏传、公羊传、谷梁"
                          "传以注释此书闻名。传闻各书作者分别为左丘明、公羊高、谷梁赤等人。虽于汉代以公羊传为正统之注释"
                          "书，却因此渐次地提升了左传之地位。三国志中\x1b[19x关羽\x1b[0x及\x1b[19x杜预\x1b["
                          "0x等人亦为其忠实读者。因字句难解不易阅读，故有「隐公左传」之称（因『春秋』记述始于隐公元年，"
                          "故仅读最初之章节即宣告放弃）。");
    }

    string msg10834(const pk::msg_param &in param)
    {
        return pk::encode(
            "诸子百家中之一家。凭借三寸不烂之舌说服君王，故而获得地位及财富之游说家。由来为战国时代（公元前４０３年～公"
            "元前２２１年）之「苏秦」。燕国之苏秦，除秦国之外使六国成立为合纵同盟，而秦国之张仪则使秦国与其他六国家结成"
            "为连横同盟。其等之名于三国志中亦多登场。赤壁之战前，对主张孙刘同盟之\x1b[19x诸葛亮\x1b[0x，\x1b["
            "19x步骘\x1b[0x放言曰「欲效法苏秦、张仪是吗？」。其外，\x1b[19x周瑜\x1b["
            "0x曰「口若悬河如苏秦、张仪，亦不能改吾忠诚之心。」，牵制前来规劝其投降曹操之蒋干。");
    }

    string msg10835(const pk::msg_param &in param)
    {
        return pk::encode("即宰相。原为于丞相之上之官位，尔后出现混淆。秦始皇任命吕不韦为相国，为最高官职。灭秦朝建立汉"
                          "朝之\x1b[19x刘邦\x1b[0x任命助其完成大业之盟友・\x1b[19x萧何\x1b["
                          "0x为丞相，但后因立下防范韩信之乱于未然之功绩更升为相国。于萧何亡后，任命同为刘邦之心腹・曹参"
                          "（曹操之祖先）为相，但其后因其一职过于重大，故未再任命于任何人而长期空缺。但于三百八十年后之"
                          "东汉末年，因趁乱拥天子而成为相国的\x1b[19x董卓\x1b[0x使此职终于再度复有。");
    }

    string msg10836(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1b[19x孙策\x1b[0x之称呼。所谓霸王，指与刘邦争夺天下之西楚霸王・\x1b[19x项羽\x1b["
            "0x。孙坚死后，从新出发之孙策向袁术借兵进军江东。于途中幸得周瑜，二张等新进人才加入后，击溃刘繇、严白虎、王"
            "朗、许贡等势力。转眼间即平定了江东之地。人们将其威势及武勇比喻为项羽，称孙策「江东小霸王」。其外，许贡于遭"
            "孙策击溃前曾上奏皇帝曰「孙策为豪杰，与项羽相似。若置其于地方恐生大祸矣」。");
    }

    string msg10837(const pk::msg_param &in param)
    {
        return pk::encode("于日本为盗贼之意。由来为三国时代之「白波贼」。公元１８８年，黄巾党之残党崛起于白波谷。人数号"
                          "称数十万，朝廷亦束手无策。其后于李傕及郭汜之争乱时，\x1b[19x董承\x1b[0x、\x1b[19x杨奉\x1b["
                          "0x等为守献帝，遂向原白波贼头目之\x1b[19x韩暹\x1b["
                          "0x、李乐、胡才求援兵。正因如此导致于黄巾之乱后，白波、黑山、牛角、黄龙此等贼党得以重振威势，"
                          "波及天下之动向。但于诸侯进行压制、讨伐及被吸收而使得其等丧失力量。");
    }

    string msg10838(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将中最强者为\x1b[19x吕布\x1b["
            "0x，而马中最优则为赤兔马之意。吕布腕力强劲，因擅长马术与弓术，故与汉朝名将・李广同被誉称为「飞将」。而赤兔"
            "马亦倍受赞扬，有「日行千里之马」之称。据说若见吕布跨坐于赤兔马上之英姿，任凭谁皆肃然起敬。但因吕布过于仰赖"
            "赤兔马，无视家臣们之存在，最后终遭家臣们捕捉。被称为最强之组合，以令人扼腕感叹之结局解散了。");
    }

    string msg10839(const pk::msg_param &in param)
    {
        return pk::encode(
            "说明正如鱼不可无水一般，表示密切不可分之亲密关系。公元２０７年，\x1b[19x刘备\x1b[0x三顾茅庐，迎\x1b["
            "19x诸葛亮\x1b[0x为其军师。其尊年少之诸葛亮为师，信赖之情日与俱增。对刘备之此态度，\x1b[19x关羽\x1b["
            "0x、\x1b[19x张飞\x1b["
            "0x等老将心生不悦。刘备于意识其等之不满后曰「吾与孔明之关系正有如鱼水一般。就别再多说。」以安抚其等人。尔后"
            "因诸葛亮之计策而获辉煌战果，便不见不满之人。");
    }

    string msg10840(const pk::msg_param &in param)
    {
        return pk::encode(
            "「师」指军队，引申为战争之意。\x1b[19x诸葛亮\x1b[0x于压制南蛮后，于公元２２７年向\x1b[19x刘禅\x1b["
            "0x献上之上奏文中表明坚决誓师北伐。以「恕臣亮敢言。先帝创业未半……」之名句开头，说明蜀国之现状及应予重用之臣"
            "，严肃地表达讨伐魏国之决心。且其中亦提及缅怀先帝・刘备之心，及对刘禅之情，读者无不潸然泪下。于第一回北伐后"
            "２２８年，诸葛亮向刘禅再次奉上奏文。此『后出师表』于正史中并无记载，因表中赵云之卒年与史实不符，故多被视为"
            "伪作。");
    }

    string msg10841(const pk::msg_param &in param)
    {
        return pk::encode(
            "公元１８８年，于\x1b[19x灵帝\x1b[0x时代新设之职。「西园」即指「上林苑」，为皇帝庭园之意。宦官\x1b["
            "19x蹇硕\x1b[0x升为上军校尉，统理其他校尉，任命\x1b[19x袁绍\x1b[0x为中军校尉、鲍鸿为下军校尉、\x1b["
            "19x曹操\x1b[0x为典军校尉、赵融与冯芳为助军校尉、夏牟与\x1b[19x淳于琼\x1b["
            "0x为左右校尉。其等人指挥驻屯于都城之近卫兵，代替皇帝达成压制四方之任务。尔后灵帝驾崩，蹇硕遭何进杀害，八校"
            "尉自然瓦解。");
    }

    string msg10842(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[19x曹操\x1b["
                          "0x军精锐部队之名称。公元１９２年，曹操镇压青州黄巾党之叛乱，得降兵数十万。并称自其中遴选而出"
                          "士兵为「青州兵」，编制于自军队。正史上评论青州黄巾党为「战争经验丰富，士兵个个精悍」。于其他"
                          "之传记中记述黄巾党不畏死，即使父亲或兄长遭受讨伐，其子或其弟即毫无畏惧地前仆后继。由于勇猛果"
                          "敢之青州兵之加入，将曹操推崇至天下第一人。其后青州兵与曹操出生入死共赴沙场，使其扬名天下。");
    }

    string msg10843(const pk::msg_param &in param)
    {
        return pk::encode("吴国特有习惯。指由其子或其弟继承父亲或兄长所率领之军队及驻军地。\x1b[19x孙瑜\x1b["
                          "0x与其子孙于四十七年间相继地统治夏口之地。\x1b[19x凌统\x1b[0x、\x1b[19x朱异\x1b["
                          "0x、韩综等人亦于父亲死后代父掌管士兵。其外，吴国亦有称为「奉邑制」之制度，为将「土地」作为军"
                          "队维持费赐与立功将领。故此，吴国允许各将领拥有私兵，以稳固地盘。以「君主与各将领之羁绊」做为"
                          "国家纲要，与魏国之中央集权军队及制度大异其趣。");
    }

    string msg10844(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉时代由外戚及宦官等势力掌握权势，国家局势混乱至极。更于流放、禁锢儒家派官僚及地方豪族之「党锢之祸」事件"
            "后，原应管理行政之士大夫失去权力。其等称翻弄朝政之宦官势力为浊流，自称清流并强烈批判浊流派。因\x1b["
            "19x曹操\x1b[0x之父・曹嵩为宦官养子之故，曹操亦曾被视为浊流派。清流派方面，如像\x1b[19x荀彧\x1b[0x、\x1b["
            "19x许靖\x1b[0x等人逃往地方仕官于豪族之人，亦有如隐居山中，热衷清谈之竹林七贤等例。");
    }

    string msg10845(const pk::msg_param &in param)
    {
        return pk::encode("十一世纪北宋文人，号东坡居士且名列唐宋八大家之苏轼之作。「赋」为多数对句韵文之一种。其因批评"
                          "政治而遭流放黄州、至近处之赤壁古战场乘舟游玩时吟咏秋夜所作之赋。歌咏自然之悠远与人生无常「月"
                          "明星稀」「舳舻千里，旌旗蔽空」等名句而广为人知。于三个月后再访赤壁，苏轼再作后赤壁赋，二者皆"
                          "为高评价之优秀文章。其外，苏轼为招待访客所做之知名猪肉料理东坡肉广为流传。");
    }

    string msg10846(const pk::msg_param &in param)
    {
        return pk::encode("南北朝时代，灭晋（东晋）而建宋朝之刘裕之外甥，临川王・刘义庆所编纂之逸话集。集录东汉末期至东"
                          "晋末期，关于贵族等名士之言行及逸闻，现存文本为梁朝之刘孝标所注释。著名之「七步诗」及\x1b["
                          "19x曹操\x1b[0x于睡梦中杀害侍臣之故事、记述\x1b[19x杨修\x1b["
                          "0x才华之话录、教士兵望梅止渴之逸话等。记载正史『三国志』未触及之英雄豪杰们不为人知之小故事。"
                          "亦对小说『三国演义』产生不少影响。");
    }

    string msg10847(const pk::msg_param &in param)
    {
        return pk::encode(
            "匈奴之族长。公元前二世纪初之冒顿、老上、军臣之时为最盛期。尔后匈奴开始分裂并衰退，南匈奴之单于臣服于东汉。"
            "三国统一后，南匈奴之呼厨泉之外甥・刘豹之子刘渊，于晋封锁单于后改称汉王进入中原。压迫晋朝，造成五胡十六国之"
            "混乱。匈奴灭亡后，于蒙古高原兴起之柔然将单于为「可汗」，后成为蒙古帝国之「汗（ㄏㄢˊ）」。");
    }

    string msg10848(const pk::msg_param &in param)
    {
        return pk::encode("指战国时代（公元前４０３年～公元前２２１年）割据天下之楚、秦、燕、齐、韩、魏、赵等七国。以秦"
                          "国为首同盟及反叛之事不断，造成激烈对立。各国为图富国强兵竞相争求有能之士，诸子百家争鸣，经济"
                          "发达。纵横家有苏秦、\x1b[19x张仪\x1b[0x。法家有韩非、商鞅。将军则有\x1b[19x白起\x1b["
                          "0x、\x1b[19x王翦\x1b[0x、\x1b[19x乐毅\x1b[0x。兵法家有孙膑、\x1b[19x吴起\x1b[0x\x1b["
                          "0x等，人才菁英辈出。有关七雄之名言及故事，多数为后世之人所引用。");
    }

    string msg10849(const pk::msg_param &in param)
    {
        return pk::encode(
            "登基帝位手段之一。即位王位及帝位原则上为世袭制，亦有因改朝换代而变更继承氏族之事，称为易姓革命。革命种类为"
            "二，一为以武力打倒失去仁德之前王朝「放伐」。一为当仁德者出现之时，王、皇帝自发地让出王、帝位之「禅让」。篡"
            "夺东汉帝位之\x1b[19x曹丕\x1b[0x为求保有自我之正当性，借用自神话时代以来从未施行过之禅让，使\x1b["
            "19x献帝\x1b[0x让出帝位。其后之南北朝时代诸王朝亦仿效之，多数实为放伐，但于表面上采取禅让之形式。");
    }

    string msg10850(const pk::msg_param &in param)
    {
        return pk::encode(
            "中国北方之游牧民族。汉代时称为东胡。公元前２０９年左右，东胡遭受同为游牧民族之匈奴消灭，存活之族人们躲藏于"
            "鲜卑山，故被冠以鲜卑之名。民族性勇猛且擅于射骑，与历代王朝反复于争斗及服从之间。公元２０６年，于乌丸遭受曹"
            "操消灭后，吸收其离散之部族，支配辽东至西域之领域。公元２２３年，大人（族长）之轲比能接受\x1b[19x曹丕\x1b["
            "0x之请求，与十万羌兵共同袭击蜀国。正史记载\x1b[19x诸葛亮\x1b[0x遣使者至轲比能之处，表明欲夹攻魏国一事。");
    }

    string msg10851(const pk::msg_param &in param)
    {
        return pk::encode(
            "黄巾之乱时，黄巾党首领・\x1b[19x张角\x1b["
            "0x所呼吁之口号。为将取代汉朝（苍天），由黄巾（黄天）治理天下之意。虽是基于五行说创出之口号，因表示火德之东"
            "汉王朝之色为「赤」，以「苍天」表现则产生矛盾。其外，所谓五行说为以「相生」（事物依木火土金水依序循环进展）"
            "及「相克」（事物之优异性，水→火→金→木→土→水）来说明万物，中国王朝亦受诸如此类思想之影响。因东汉王朝为火德"
            "之故，张角其等人则依「相生」之说，身着象征土德之黄巾。");
    }

    string msg10852(const pk::msg_param &in param)
    {
        return pk::encode("春秋时代（公元前７７０年～公元前４０３年），齐国出身之兵法家。着有十三篇之兵法书『孙子』。吴"
                          "王・阖庐读『孙子』后召其入宫之际，其教导宫中美女众人规则纪律，使其等摇身一变成为井然有条之军"
                          "队。其此般本领为阖庐认同，重用其为吴国将军，击溃众多强国。与三国志亦有着深切关系，吴国之\x1b"
                          "[19x孙坚\x1b[0x自称为孙武之后裔。其外，\x1b[19x曹操\x1b["
                          "0x于整理『孙子』文献之时加以注释，故写下『魏武注孙子』（于演义中则称为『孟德新书』）。现今留"
                          "存之『孙子』即为以『魏武注孙子』为基准之文本。");
    }

    string msg10853(const pk::msg_param &in param)
    {
        return pk::encode(
            "兴起黄巾之乱之首领・\x1b[19x张角\x1b["
            "0x所率领之初期道教教团。与五斗米道并称为初期道教之源流。张角研读据说为南华老仙所著之『太平要术之书』，以咒"
            "术为民治病故获得众多支持者，至东汉末时信者遽增。而后张角终于因受其弟\x1b[19x张宝\x1b[0x、\x1b[19x张梁\x1b["
            "0x及信徒众人之拥戴，欲对汉王朝兴起叛乱。但因事前走露风声，于准备不足之状况下即群起反乱。其众因以黄色布巾缠"
            "首，故被称「黄巾党」。尔后不久因张角病故，残存之信者众人亦遭受朝廷之讨伐军及豪族们镇压。");
    }

    string msg10854(const pk::msg_param &in param)
    {
        return pk::encode("轻蔑宦官势力之话语。桓帝时代，多数宦官因排除外戚有功而得以官跃显赫。宦官操纵皇帝，将政治视为"
                          "自物。于此时代，受宫刑之严重性仅次于死罪，因其等无法传宗接代，故遭摒除于儒家思想之外。受儒家"
                          "思想教育之朝廷士大夫等众厌恶宦官，自称为清流，而称宦官与其等从属们为浊流。至灵帝继位之时代后"
                          "，宦官之势力益加壮大，众多有能之士惨遭杀害或流放之命运。");
    }

    string msg10855(const pk::msg_param &in param)
    {
        return pk::encode(
            "立于襄阳，赞颂晋朝名将・\x1b[19x羊祜\x1b["
            "0x之石碑。据说见其碑者皆潸然泪下，故亦称为「堕泪之碑」。碑文之内容与作者众说纷纭，但清朝（公元１６１６年～"
            "公元１９１２年）于严可均所著之『全晋文』中，揭载晋朝荆州长官・刘弘所建「晋故使持节侍中太传锯平成侯羊公碑」"
            "之全文。起草者为刘弘之部下・李兴，其汇整羊祜之生涯及功绩，使用许多像「天临有晋乃降皇辅，猗欤惟公（苍天遣人"
            "辅佐晋朝皇室。呜呼，那人即羊公）」等富于情感之表现多数使用。");
    }

    string msg10856(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1b[19x曹操\x1b["
            "0x于赤壁之战前所咏之诗句，但制作年代不详。以「对酒当歌」一辞开头，滔滔咏出欲求有能人才之心情。宋朝（公元９"
            "６０年～公元１２７９年）诗人苏轼引用诗中一部份，以「酾酒临江，横槊赋诗，固一世之雄也」赞扬曹操。尔后，曹操"
            "即被称为「横槊诗人」。于演义中，描述有进言此诗不吉利\x1b[19x刘馥\x1b[0x遭酩酊中之曹操刺杀之场面。");
    }

    string msg10857(const pk::msg_param &in param)
    {
        return pk::encode("意指江南丹阳出身之精悍勇壮之兵士。\x1b[19x袁术\x1b["
                          "0x以「那地以精兵辈出闻名」一语评价丹阳。其亦建议因父・孙坚去世而丧失根据地之\x1b["
                          "19x孙策\x1b[0x募集丹阳兵。据说尔后孙策前往投靠为丹阳太守之叔父・\x1b[19x吴景\x1b["
                          "0x，募集数百名丹阳兵。其外，吴国之\x1b[19x沈莹\x1b["
                          "0x与晋朝对战之际，以刀及盾做武装之丹阳精锐兵阻挡攻击。此精锐称为「青巾兵」，履履突破敌方坚牢"
                          "防守，其等之勇猛令人闻风丧胆。");
    }

    string msg10858(const pk::msg_param &in param)
    {
        return pk::encode("自三国时代至晋代，为走避世俗尘嚣而聚集竹林，小酌水酒伴清谈之七位隐士。七人为阮籍、嵇康、山涛"
                          "、向秀、刘伶、阮咸、\x1b[19x王戎\x1b["
                          "0x。所谓清谈，为有关政治、易学、道家思想等议论。因浊流派（宦官）之故而与权力渐行渐远之清流派"
                          "（官僚、文人），为逃避现实故热衷于脱俗离尘之谈义。并且，严格说来此七人之存在时代相异，但七贤"
                          "群集图却成为水墨画及禅画之最佳题材。");
    }

    string msg10859(const pk::msg_param &in param)
    {
        return pk::encode(
            "为「若为太平之世以有能官吏之身份求得发展，但若处于乱世即为聪明狡诈之英雄」之意。为评鉴人物著名之\x1b["
            "19x许劭\x1b[0x对年少之\x1b[19x曹操\x1b["
            "0x做评价时所言之语。以言中曹操本质之名句，于正史之『三国志』之注释中亦有所记载。但于『东汉书』许劭传中却记"
            "载着被评为「清平之奸贼，乱世之英雄」一语。其外，于『世说新语』中亦记载\x1b[19x桥玄\x1b["
            "0x评价曹操为「乱世之英雄，治世之奸贼」之记述，评价结果极然不同。但无论评价如何，曹操为不论处于平常之时或乱"
            "世之时，皆可发挥其不同凡响才华之人物。");
    }

    string msg10860(const pk::msg_param &in param)
    {
        return pk::encode("指西汉（公元前２０６年～公元８年）之皇族・刘胜。为平定吴楚七国之乱之景帝之子，亦为击退匈奴取"
                          "得西域之武帝之异胞兄。喜好饮酒，爱好诗乐，据说拥子过一百二十人。刘胜之其中一子・刘贞受封为涿"
                          "鹿亭侯，但因无力缴纳皇室祭祀费，致使官位遭没收。于三国志中，其血脉留存至东汉末年，故刘备出生"
                          "。虽真伪难考，但\x1b[19x刘备\x1b[0x为助长权威而善加利用其身为中山靖王末孙一事属实。");
    }

    string msg10861(const pk::msg_param &in param)
    {
        return pk::encode("字子房。战国时代（公元前４０３年～公元２２１年），为韩国名家之出身。但因韩遭秦灭国，故计划暗"
                          "杀秦始皇但以失败收场。其后学习太公望之兵法，与刘邦合力。因体弱多病故不知战场为何，但其以种种"
                          "谋略拯救刘邦，与韩信、萧何并称为「汉朝三杰」。至后世\x1b[19x张良\x1b["
                          "0x之名成为智者代名词，曹操于幸得\x1b[19x荀彧\x1b[0x后喜称其为「吾之子房」。正史亦评\x1b["
                          "19x荀攸\x1b[0x、\x1b[19x贾诩\x1b[0x等魏国谋臣为「为继承张良、陈平之人物是也」。");
    }

    string msg10862(const pk::msg_param &in param)
    {
        return pk::encode(
            "天子（皇帝）之自称词，第一人称。与「吾」「余（予）」「孤」「寡人」等语相同，于古代时不分贵贱，以第一人称「"
            "我」使用之词汇。因伴随为统一天下第一人之秦朝\x1b[19x始皇帝\x1b["
            "0x开始使用「皇帝」一词，亦订定「朕」为仅皇帝一人使用之至高自称词，演变为其他之人禁止使用。秦朝亡后，后继之"
            "汉王朝亦沿用「朕」为皇帝专属之第一人称自称词，故于诏敕等文书中皇帝出现于文中之时皆使用此字。");
    }

    string msg10863(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[19x诸葛亮\x1b[0x应三顾茅庐之礼，成为\x1b[19x刘备\x1b["
                          "0x之军师后所献策之战略计划。就至今从未拥有战略据点，浪迹天涯之身之刘备而言，诸葛亮建议以现今"
                          "寄身之荆州为根据地奠基扎根。立足荆州，行夺取割据人称「天赋之国」之益州之地，与控制北方之\x1b"
                          "[19x曹操\x1b[0x及于东方扩展领土之\x1b[19x孙权\x1b["
                          "0x之两者间，形成三国鼎立之均衡状态。以此安定国家，尔后企图进行征服天下，统一全国之伟大计划，"
                          "尔后诸葛亮成为刘备军之行动指南针。");
    }

    string msg10864(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴之将领・\x1b[19x甘宁\x1b[0x及\x1b[19x鲁肃\x1b[0x献与\x1b[19x孙权\x1b["
            "0x之策略。推测为孙策死后，于赤壁之战前夕所献之策。两者皆于确实分析曹操势力之动向后，进言先讨伐江夏黄祖与荆"
            "州之刘表，若能扩大长江流域之领土便可与曹操抗衡。正史中记载\x1b[19x周瑜\x1b["
            "0x于赤壁之战后献上更具体之二分之计。内容为，首先令孙瑜及周瑜率军攻下蜀国，尔后与汉中之张鲁合并。将孙瑜留置"
            "汉中与马超结盟。于最后令自蜀归来之周瑜与孙权自襄阳开始进行北伐之原本计划。但此策略因周瑜之死故未能实行。");
    }

    string msg10865(const pk::msg_param &in param)
    {
        return pk::encode(
            "公元１８４年，\x1b[19x刘备\x1b[0x、\x1b[19x关羽\x1b[0x、\x1b[19x张飞\x1b["
            "0x于张飞家中之桃园立誓结拜。以「不求同年同月同日生，但愿同年同月同日死」此句名言。尔后三人成为义兄弟，投身"
            "于天下争乱。此场结义为演义中最初之著名场面，但于正史中并无此记载。仅记载刘备于故乡征求伙伴时，关羽与张飞加"
            "入护卫官一事。其外，据说关羽等人虽尊敬刘备如亲兄长，但于众人之前仍保持分明之主从关系。");
    }

    string msg10866(const pk::msg_param &in param)
    {
        return pk::encode(
            "东汉末期，宦官告发敌对之党人，将其等放逐乡里禁锢终身之事件。所谓党人为学习儒学，重视名节之士大夫等人，对行"
            "恶政之宦官等做激烈抵抗。其等团结合作与宦官势力展开交锋，组织朋党（指士大夫间私下结盟一事）企图混乱政治之际"
            "，却遭宦官等众告发。因于东汉时代明文严禁结盟朋党，多数党人若非遭受流放，即为惨遭杀害。于此事件后，宦官更为"
            "专横，政局依旧持续不安。人民为求安宁而仰赖迷信，终于导致黄巾之乱之发生。");
    }

    string msg10867(const pk::msg_param &in param)
    {
        return pk::encode("所谓都城，为「围于城墙内之都市」之意。中国之历代都巿及地方都市皆建立都城。建筑物之配置亦有所"
                          "规定，于都城之中央兴建皇帝生活作息之宫殿，前方（南）为朝廷，后方（北）为市场，宗庙建于东方，"
                          "社稷则置于西方。魏之\x1b[19x曹操\x1b["
                          "0x自袁家夺取之邺城则为依此配置建造而成。著名之铜雀台则配置于邺城西墙之北部。尔后出现皇帝宫殿"
                          "置于中央偏北之都城，此些都城日后推测为日本藤原京及平安京之原型。");
    }

    string msg10868(const pk::msg_param &in param)
    {
        return pk::encode("于正月之时为求消灾解厄所饮之酒，亦指酿酒之药材。正式名称为「屠苏延命散」。据说出自三国时代名"
                          "医・\x1b[19x华陀\x1b["
                          "0x之处方。起源为华陀推荐曹操饮用，尔后演变为于元旦喝酒以祈求健康之习俗。有关屠苏之语源则众说"
                          "纷纭，有因称为屠苏之草屋而得名之说法，亦有为屠魔障，欲复苏灵魂故取此名之说。其外，亦有华陀实"
                          "为西域人之说法，故此亦出现屠苏一语源可能为西藏语或梵语之说。");
    }

    string msg10869(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1b[19x曹操\x1b[0x采纳\x1b[19x韩浩\x1b["
            "0x等人之进言实施之粮食生产制度。与自汉代开始施行至今军人自给自足制度「军屯」相较之下，亦称为「民屯」。东汉"
            "末年，战火不断，农村荒废，流浪之民处处皆是，军队粮食亦见不足。重视关心此些问题之曹操，将荒地分与人民、游民"
            "、降兵等人从事耕作，令其缴纳收获物之五至六成。其外，于每州均设置典农官，管理人民之收获物。此尝试之举大收成"
            "功硕果，粮食提供亦趋向安定，据说远征之时己不再疲于奔命于输送作业。");
    }

    string msg10870(const pk::msg_param &in param)
    {
        return pk::encode("为维持规则纪律，舍弃私情处罚部下之意。为伐魏而兴起北伐军之\x1b[19x诸葛亮\x1b["
                          "0x进军汉中。公元２２８年，为得进攻长安之机会，命令信赖之部下・\x1b[19x马谡\x1b["
                          "0x担任街亭攻略一战。但马谡对诸葛亮之建议及副将・\x1b[19x王平\x1b["
                          "0x之谏言充耳不闻，于山上布阵而遭致孤立，遭\x1b[19x司马懿\x1b["
                          "0x率领之魏军击溃。虽败战责任明显易见地在于马谡，但不少武将出面为前途无量之年轻人请求从轻发落"
                          "。但统帅全军之诸葛亮舍去私情，而以军队之纪律为最优先，含泪判下马谡死罪。");
    }

    string msg10871(const pk::msg_param &in param)
    {
        return pk::encode(
            "描述中国大陆之风土特征之惯用语。出自西汉（公元前２０６年～公元８年）之哲学书『淮南子』之「胡人便马，越人便"
            "舟」一段话。自古以来，中国北方之主要移动手段为乘马，南方则为船。此风土民情不仅关系人们生活，连战争之时皆受"
            "影响。赤壁之战亦受风土习惯不同之影响，士兵半数以上皆为北方出身之曹操军，因不谙水性遭致败北。其外，「南船北"
            "马」由表示南北习性之极端不同外，亦引申用于表示「四处奔波旅行」之意。");
    }

    string msg10872(const pk::msg_param &in param)
    {
        return pk::encode(
            "于汉代被称为西南夷之少数民族分布居住之地域。指益州南部。因从印度及东南亚运至之珍贵物产必须经由此处运送，于"
            "战略上亦为重要之地区。居住于此处之人们拥有过人之体力，因可驾驭猛兽施行奇术，致使人们心怀轻蔑及恐惧称其为「"
            "蛮族」。公元２２５年，蜀国之诸葛亮为讨伐反乱之南蛮王・\x1b[19x孟获\x1b["
            "0x而南征。其因七擒七纵孟获故使其心悦臣服，并定下不再反叛之约定。但正史上记载，于诸葛亮军归乡后南蛮仍时常发"
            "动反叛。");
    }

    string msg10873(const pk::msg_param &in param)
    {
        return pk::encode(
            "刻意让两匹老虎进行互相残杀，不经自手既能获益之计策。\x1b[19x刘备\x1b[0x治理徐州，\x1b[19x吕布\x1b["
            "0x前来投靠之时，\x1b[19x曹操\x1b[0x心恐其二人连手，故向部下寻求良策。谋臣・\x1b[19x荀彧\x1b["
            "0x提案，下达敕命任命刘备为徐州州牧，同时送出追讨吕布之密函。其主张无论刘接受敕命杀害吕布，亦或吕布反击杀了"
            "刘备，皆有利于曹操。曹操赞同荀彧之意见遣送使者前去，不料刘备竟不以为意，使此计终告失败。");
    }

    string msg10874(const pk::msg_param &in param)
    {
        return pk::encode("从历代的『孝子传』中选出中国代表性的孝子二十四人，整理编集成『二十四孝』流传世间。循序自三国"
                          "时代粹选者为，早晚前其往父之墓，流下之泪致使墓碑旁之树枯萎之魏国王褒。为求其母嗜食之笋，非产"
                          "季之时于竹林中哭泣得笋之吴国\x1b[19x孟仁\x1b[0x（原名为\x1b[19x孟宗\x1b["
                          "0x）。幼小时自袁术处得橘，为留与其母吃而将橘藏入怀中之吴国\x1b[19x陆绩\x1b["
                          "0x。为继母而卧于冻结成冰之湖上求鱼之晋国\x1b[19x王祥\x1b[0x等。");
    }

    string msg10875(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[19x张昭\x1b[0x与\x1b[19x张纮\x1b["
                          "0x之合称。二人早期即广为人知，却无仕官于任何势力之意。为避开战乱而逃往江东之时，孙策自周瑜处"
                          "听得传闻招来二人。二人起初时皆无响应，但于孙策亲自登门造访后，终于答应仕官。尔后二人主要于政"
                          "治面发挥非凡之才能，让孙家繁荣发展。张昭与孙策有如兄弟之交，孙策于死前传唤他至枕旁，嘱托孙权"
                          "其今后。张纮则防范曹操趁孙策之死攻打吴国，进言于孙权迁都至具王者风范之秣陵。");
    }

    string msg10876(const pk::msg_param &in param)
    {
        return pk::encode("指草书名手之\x1b[19x卫瓘\x1b["
                          "0x及索靖二人。「妙」为巧夺天工妙手之意。魏代卫瓘为尚书令、索靖为尚书郎之时，曾被称为「一台（"
                          "尚书省之意）二妙」。尔后卫瓘因伐蜀、于晋代时升为司空但因与贾后对立而遭杀害。索靖为文武双全之"
                          "名将，于镇压羌族叛乱等表现杰出。公元３０３年，进军洛阳之河间王・司马颙印证索靖得知天下将乱预"
                          "言。二人之书法作品以『月仪帖』及『出师表』著名。");
    }

    string msg10877(const pk::msg_param &in param)
    {
        return pk::encode(
            "字世期。六朝时代之宋国（公元４２０年～公元４７９年）之历史家。奉宋文帝之命，为\x1b[19x陈寿\x1b["
            "0x之『三国志』附上注释，于公元４２９年完成。陈寿之『三国志』因删除民间传说等部分，内容虽简洁明了但惜失之乐"
            "趣。裴松之恢复遭删除之异闻及民间传说，以资料为基准补足陈寿未作说明之部份，使『三国志』之内容更添深度。后世"
            "提及之『三国志』皆指附有裴松之注解之版本。其代表作尚有『文论』、『晋记』等。");
    }

    string msg10878(const pk::msg_param &in param)
    {
        return pk::encode(
            "指将自己置于无法逃脱之局面，以必死之觉悟一战之意。以\x1b[19x韩信\x1b["
            "0x之「背水之阵」著名。公元前２０５年，韩信奉刘邦之命远征赵国。韩信背对河川布阵与赵国大军对峙。领悟出已无退"
            "路之韩信士兵，即抱必死决心，拼死博命般地迎战进而击溃赵军。三国时代时此背水之阵之阵法亦多次被尝试进行。曹操"
            "与刘备于汉中争霸之时，魏国之\x1b[19x徐晃\x1b[0x欲背川而战，但遭赵云及黄忠识破而败北。蜀国之\x1b["
            "19x姜维\x1b[0x亦于北伐之时尝试进行此「背水之阵」，此回即完美地成功了。");
    }

    string msg10879(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[19x公孙瓒\x1b["
                          "0x率领之骑兵队队名。为于骑射方面十分擅长之强力部队。与称为鲜卑及乌丸等北方民族作战之时，公孙"
                          "瓒总骑乘白马。其为使北方民族感受压倒性之强势，尔后北方民族一见白马即寒颤不已。故此，公孙瓒广"
                          "集数千头白马使骑术高超者骑乘，以「白马义从」为名。其外，亦有因北方民族之强将等多数骑乘白马，"
                          "且公孙瓒之骑兵部队中骑乘白马者亦为多数之故而此得名之说。");
    }

    string msg10880(const pk::msg_param &in param)
    {
        return pk::encode(
            "指蜀之军师・\x1b[19x马良\x1b[0x（字\x1b[19x季常\x1b[0x）。与其弟\x1b[19x马谡\x1b[0x（字\x1b[19x幼常\x1b["
            "0x）同为襄阳之马氏五人兄弟，皆被评为才能优秀，故被称为「马氏五常」。于其中，马良才华优人一等，应刘备之请进"
            "而仕官，助蜀汉创业，以留守荆州之关羽之左右手表现杰出。因其眉毛白发交错，故有「白眉」之称。据说有「马氏五常"
            "，白眉最良」之评价。以此故事为典故，尔后于同类之物事中，最优秀之人或物即称「白眉」。");
    }

    string msg10881(const pk::msg_param &in param)
    {
        return pk::encode("持续于公元２９１年至公元３０６年之间司马一族之内乱。\x1b[19x司马炎\x1b["
                          "0x死后，惠帝即位后由杨太后一派掌权。对此甚感不快之贾皇后唆使八王中之一人・楚王杀害杨太后一派"
                          "人。尔后各王介入中央权力之争夺，大陆陷入混乱。此次大乱导致晋朝衰微弱，八王以加强军备为目的而"
                          "引进之异民族成为「五胡十六国」进而抬头。继而代之为南北朝、隋等短命王朝，到至唐朝（公元６１８"
                          "年～公元９０７年）之李世民确立国内外体制为止，一直持续着混乱之局势。");
    }

    string msg10882(const pk::msg_param &in param)
    {
        return pk::encode("将竹子用刀先剖开一环竹节后，而后便可不费吹灰之力劈开竹子，意味着来势汹汹，万夫莫敌之意。晋朝"
                          "将军・\x1b[19x杜预\x1b["
                          "0x追击三国中唯一残存之吴国。虽只剩建业但部下进言「吴国是为强敌，一气攻落实属不易」。但对此杜"
                          "预「我军之兵士气旺盛。仅须稍微施加攻势，将有如劈竹般地所向皆捷」而起兵攻击建业。不久，吴主・"
                          "\x1b[19x孙皓\x1b[0x投降，晋朝达成了统一天下之大业。");
    }

    string msg10883(const pk::msg_param &in param)
    {
        return pk::encode("赐与名士称号之一种。指胡母班、\x1b[19x张邈\x1b["
                          "0x、度尚、王考、刘儒、秦周、蕃向、王章八人。东汉末期，其等人倾出私人财产救济困苦之民众。「厨"
                          "」原为料理场所之意，亦有「救人不求钱财」或「可仰赖之头目」等意。其外，名士之等级中，最高为「"
                          "三君」，其次为「八俊」、「八顾」、「八及」，最后为「八厨」。");
    }

    string msg10884(const pk::msg_param &in param)
    {
        return pk::encode(
            "亦称「八卦之阵」。八门指休、生、伤、杜、景、死、惊、开。阵形为，若自生、景、开始进攻则有利。但若自伤、惊、"
            "休开始进攻则受重创。若自杜、死开始进攻则招致全灭。自驱使占星术及易学之方位术「奇门遁甲」中诞生。魏国之\x1b"
            "[19x曹仁\x1b[0x于对战刘备时布出此阵，但遭\x1b[19x徐庶\x1b[0x识破。其外，同样为擅使「奇门遁甲」之\x1b["
            "19x诸葛亮\x1b[0x改良此阵法，编列可完全对应任何方位角之「八阵图」。");
    }

    string msg10885(const pk::msg_param &in param)
    {
        return pk::encode("常见于谋反者之骨相。于日本方面之解释为不屈服于权力、权威之骨气，以及反逆之精神。公元２０９年"
                          "，击溃长沙韩玄之刘备军，除得长沙之地外亦获其他宝物。尔后成为五虎将军之黄忠及勇将・\x1b["
                          "19x魏延\x1b[0x则为其中之一。刘备大悦会见魏延，但\x1b[19x诸葛亮\x1b["
                          "0x进言曰「魏延其后头部具反骨，应予处刑」。但始终不见记载有关魏延反骨之记述。其外，于诸葛亮死"
                          "后，关于其行动之记述，除记述其一心欲除不睦之\x1b[19x杨仪\x1b[0x为快之外，并不见反叛之举。");
    }

    string msg10886(const pk::msg_param &in param)
    {
        return pk::encode(
            "指一人能与一万人为敌之方法。秦朝时代。据说楚之\x1b[19x项羽\x1b["
            "0x向其叔父「论学字，若能写名书姓即可。但论学剑术，若仅能打倒一人则不学也罢。请教授吾仅以一人即可匹敌万人之"
            "兵法」。但项羽于受兵法之传授后，即领会大部分之要领，而停顿学习。其外，「万人敌」亦有一人即可匹敌万人之豪杰"
            "之意。魏国之智者・\x1b[19x程昱\x1b[0x以此语评价\x1b[19x关羽\x1b[0x、\x1b[19x张飞\x1b[0x，提醒多加警戒。");
    }

    string msg10887(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国都督・\x1b[19x周瑜\x1b["
            "0x之通称。「郎」常用于男子之美称。出身为江东名士之周瑜，吴国之人皆称其为周郎（周家少爷）。且因其容貌俊美，"
            "通称为「美周郎」。于其他周郎登场过之故事中提及「曲若有误，周郎回顾」。周瑜自年少时即精通音乐，若曲中有误即"
            "能判别。具几分微醉之时，若察觉曲中有异，必回顾（回头看）演奏者。");
    }

    string msg10888(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1b[19x关羽\x1b[0x之通称。由来为见关羽胡髯之\x1b[19x献帝\x1b["
            "0x，誉称其为「美髯公」。关羽之胡饶富光泽而美丽，长至下腹。保养亦甚为周到，传闻冬天为不使其受伤而以锦囊护之"
            "。其外称关羽「髯」亦带有敬畏之意。于马超加入刘备阵营后，关羽关心自身评价，便捎信与\x1b[19x诸葛亮\x1b["
            "0x。诸葛亮回信与关羽「马超大人实为一世之英雄豪杰，若论武勇则犹未及髯之绝伦逸群也」。得此回音，关羽大喜。");
    }

    string msg10889(const pk::msg_param &in param)
    {
        return pk::encode("对于无法发挥能力于战场，仅徒然浪费时间凋零而去之感叹。所谓髀肉指大腿肉。若常骑马，大腿将因与"
                          "马鞍产生摩擦故不生赘肉。某日寄住于荆州之\x1b[19x刘备\x1b[0x参加\x1b[19x刘表\x1b["
                          "0x所设之宴。如厕时不意发现大腿内侧多生赘肉。回座后刘备对刘表说道「征战于沙场之时腿肉结实紧绷"
                          "，但安逸于和平后已见松弛」，藉此话感叹现今自身之境遇。");
    }

    string msg10890(const pk::msg_param &in param)
    {
        return pk::encode("意指此刻龙虽处沉睡，若得天赐良机，必飞天成龙。比喻为具优秀能力却屈就于在野之大贤人。自古常以"
                          "龙喻为天子及豪杰。三国志中指隐居乡野之\x1b[19x诸葛亮\x1b["
                          "0x。其后，诸葛亮幸得「时」（刘备）之重用，而得以一跃飞天。其外，为诸葛亮取「卧龙」之名者为襄"
                          "阳之庞德公。其亦给与外甥与诸葛亮同等之高评价。其外甥即为「凤雏」之\x1b[19x庞统\x1b[0x。");
    }

    string msg10891(const pk::msg_param &in param)
    {
        return pk::encode("为\x1b[19x曹操\x1b["
                          "0x所采用之军制。许配妻子与单身士兵，为求增强兵力而创建称所谓「兵户」身份。因分配住地予兵户，"
                          "生活得以保障。取而代之则为代代得克尽服兵役之义务，战争时父死子继，兄亡弟承，必得服兵役。士兵"
                          "若反叛或逃离，兵户家族全员将受重罚。因实行此制度，曹操阵营增加许多时常动员之兵力，安定战力。"
                          "且因士兵一旦违反军令，罪状将波及至家族全员，有效地吓阻士兵反叛与逃亡。");
    }

    string msg10892(const pk::msg_param &in param)
    {
        return pk::encode(
            "刘备之军师・\x1b[19x庞统\x1b[0x之称呼。为水镜先生・\x1b[19x司马徽\x1b["
            "0x之门下，虽誉称为英才，正处时不我予，苦无可仕官之君主之时期，与诸葛亮之「卧龙」并称。庞统虽拥有可喻为凤凰"
            "（传说中之巨大祥鸟）般之才华，但因仍处鶵鸟状态而未能发挥长才之意。三国志演义中，庞统于战亡前听得落凤坡此地"
            "名而与自称联想，故心生不祥之场面。事实上落凤坡据推测为庞统殁后命名之地名。");
    }

    string msg10893(const pk::msg_param &in param)
    {
        return pk::encode(
            "皇帝（天子）向宇宙之支配者昊天上帝即天帝，报告成功地支配人世间之仪式。历代之皇帝中亦仅数名实力超群者得以进"
            "行此仪式。「封禅」之「封」指土台上设置之祭坛，向上天表达感谢之仪式。而「禅」则为祭拜山川，向大地表达谢意之"
            "仪式。传闻远自三皇五帝时代即开始施行，但史实上确认之结果显示，秦始皇为首位进行此仪式之人。汉朝时则于武帝打"
            "倒匈奴进而扩展支配领域至西域、镇压越南等扩大领土之后进行。");
    }

    string msg10894(const pk::msg_param &in param)
    {
        return pk::encode(
            "以诈降者潜伏于敌方内部，致使其由内部开始瓦解之计。赤壁之战前夕，\x1b[19x曹操\x1b["
            "0x为摆脱胶着状态，传唤\x1b[19x蔡和\x1b[0x、\x1b[19x蔡中\x1b["
            "0x诈降于孙权军。其等人成功地达成奸细之任务，传递情报予远在对岸之曹操军。\x1b[19x周瑜\x1b["
            "0x识破蔡和等人之诈降，故意使其二人存活以供利用。尔后，根据蔡和等人情报，曹操将\x1b[19x黄盖\x1b["
            "0x之诈降信以为真。正史上之记载为公元２３０年，魏之隐藩对吴诈降。隐藩受命升至吴国之廷尉（法务官），重罚吴之"
            "重臣使其离叛，却终告失败。");
    }

    string msg10895(const pk::msg_param &in param)
    {
        return pk::encode(
            "兵法「三十六计」之一。巧妙运用人们对见惯之物易掉以轻心之计策。东汉末期，北海之\x1b[19x孔融\x1b["
            "0x遭黄巾党包围陷入危机。包围网甚为严密无人能出城外。此时孔融之部下\x1b[19x太史慈\x1b["
            "0x心生一计。于某朝晨太史慈突然走出城门。其无视黄巾党之骚动，于城墙旁做完弓箭练习后即回城里。隔日早晨太史慈"
            "仍同样做弓箭练习，但注意其举动之贼党仅剩半数。后天朝晨，太史慈确认黄巾党们已掉以轻心，即立刻策马突破包围网"
            "，向平原之\x1b[19x刘备\x1b[0x讨援军。");
    }

    string msg10896(const pk::msg_param &in param)
    {
        return pk::encode("读做「ㄇㄢˊㄊㄡ˙」。包子之一种。于面粉皮中加入牛肉、猪肉等内馅后，加热蒸熟之料理。\x1b["
                          "19x诸葛亮\x1b[0x于讨伐南蛮\x1b[19x孟获\x1b["
                          "0x后之归途上，路经泸水之时，欲防止泛滥而祭拜河神。据说该处因有以人头做为祭品祭神之恶习，为使"
                          "恶习有所改善而发明馒头。据说若将以面粉皮加肉馅制成人头状之馒头投入水中后，激流即立刻转为平静"
                          "。日本亦于室町时代传入，但因佛教禁荤食，改以红豆馅代替之馒头因而普及。");
    }

    string msg10897(const pk::msg_param &in param)
    {
        return pk::encode("竹之种类名。其名由来为吴国将领・\x1b[19x孟仁\x1b[0x（原名\x1b[19x孟宗\x1b["
                          "0x）之故事。某冬日，因其年迈老母欲食笋。孟仁于竹林中寻觅，但因不逢季节，一笋不生。其于竹林之"
                          "中不禁哭泣，并不断祈祷笋能出现。不料突然冒出数笋。据说孟仁立刻返家，使其母享用其笋。其母亡时"
                          "，孟仁放弃官职赶回奔丧。其外，其为中国具代表性之孝子「二十四孝」中之一人。");
    }

    string msg10898(const pk::msg_param &in param)
    {
        return pk::encode("于第五回北伐之际，由\x1b[19x诸葛亮\x1b["
                          "0x发明之搬运用具。木牛为人力四轮车，而流马则为手推一轮车。与牛马不同，不需饲料即可运送大型货"
                          "物，为相当实用之运输方法。演义中，刻意使木牛流马为魏军所略夺，而复制许多木牛流马。当魏军开始"
                          "使用木牛流马运输时，启动唯诸葛亮一人所知之机关，使木牛流马停止，夺取魏军之大量物资。其外，木"
                          "牛流马之详细寸法流传至今，但因说明难以理解，故无法判断其真实之形态。");
    }

    string msg10899(const pk::msg_param &in param)
    {
        return pk::encode(
            "于汉代举行之官吏登用制度「乡举里选」之科目之一。其他亦有「孝廉」等。于西汉时称「秀才」，但因东汉之祖・光武"
            "帝之名为刘秀，故改名为「茂才」。每年于各州各推荐一名，原为录用有能者之制度，但实际上演变为推举于各地方有钱"
            "有势之豪族与中央高官之子弟们，流于形式化。于三国志之时代，有陶谦、\x1b[19x田丰\x1b[0x、\x1b[19x沮授\x1b["
            "0x、\x1b[19x贾逵\x1b[0x等人受推举成为茂才之人物。亦有如\x1b[19x虞翻\x1b[0x、\x1b[19x张昭\x1b["
            "0x、张纮等人拒绝接受推举之例。");
    }

    string msg10900(const pk::msg_param &in param)
    {
        return pk::encode(
            "公元２２２年，\x1b[19x曹植\x1b["
            "0x于至洛水（位于洛阳南河川）时所赋之诗文。自与住于洛水之美丽女神邂逅起，曹植对女神念念不忘、感叹二人相见恨"
            "晚及人神无法结合之命运。公元２２１年，传闻自\x1b[19x曹丕\x1b[0x之后\x1b[19x甄氏\x1b["
            "0x被迫自杀一事，及曹丕与曹植间之兄弟不和等推测，文中提及之女神为甄氏之一说。其外，诗文之名原为「感甄赋」，"
            "但亦传闻后任皇帝・曹叡（甄氏之子）更改诗名之名之说。");
    }

    string msg10901(const pk::msg_param &in param)
    {
        return pk::encode(
            "公元２１１年，潼关之战时，为挑拨西凉之\x1b[19x马超\x1b[0x及\x1b[19x韩遂\x1b[0x友情之策略。由\x1b["
            "19x曹操\x1b[0x之谋臣・\x1b[19x贾诩\x1b["
            "0x所进言。苦战于马超及韩遂联合军之曹操，故意于对阵中与旧识韩遂话家常。虽仅只于谈论往事，已足以引起马超之不"
            "信感。尔后曹操依照贾诩之策略，寄与韩遂画有字迹潦草难懂之书信。虽韩遂公开其信于马超，但马超之疑心愈益加深。"
            "其后曹操持续进行计略，马超对韩遂之疑念已达极限。韩遂亦疲于辩解，以致二人终告决裂。");
    }

    string msg10902(const pk::msg_param &in param)
    {
        return pk::encode(
            "兵法「三十六计」之一。使敌方同志间互扯后腿，削弱对方力量使其破败之计。\x1b[19x董卓\x1b["
            "0x持续施行暴政之时，\x1b[19x王允\x1b[0x利用养女\x1b[19x貂蝉\x1b["
            "0x施展「连环计」。先让貂蝉与董卓之部下・\x1b[19x吕布\x1b["
            "0x订下婚约尔后却让貂蝉侍奉董卓，巧妙地挑拨离间二人。其外，于赤壁之战前，受周瑜密令之\x1b[19x庞统\x1b["
            "0x，建议曹操为求能安定根基，使用「连环之计」以锁连结船只。事实上此计之真意为封锁曹操军之行动，亦为求确保下"
            "则计策・火计之成功。于正史中，并无关于连环计之记述。");
    }

    string msg10903(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[19x诸葛亮\x1b["
                          "0x发明之连发式弓矢。弓箭长度八寸（约二十公分左右），一回可放射十支弓箭。已证实于战国时代（公"
                          "元前４０３年～公元前２２１年）即有使用连弩之纪录，较为有力之说法为诸葛亮所发明之连弩为缩短装"
                          "填时间之「改良型」。其外，魏国\x1b[19x马钧\x1b["
                          "0x曾夸下豪语「诸葛亮之连弩尚有改良之余地，就我而言，将可造性能强上五倍之物」。演义中，\x1b["
                          "19x姜维\x1b[0x自诸葛亮继承连弩之设计图。由姜维所制之连弩屡次击退入侵蜀国之魏军。");
    }

    string msg10904(const pk::msg_param &in param)
    {
        return pk::encode("曹操出生。");
    }

    string msg10905(const pk::msg_param &in param)
    {
        return pk::encode("孙坚出生。");
    }

    string msg10906(const pk::msg_param &in param)
    {
        return pk::encode("刘备出生。");
    }

    string msg10907(const pk::msg_param &in param)
    {
        return pk::encode("桓帝与宦官勾结将清流派２００余人下狱。\n（\x1c[\x1cI00000134第一次党锢之禁\x1c]）");
    }

    string msg10908(const pk::msg_param &in param)
    {
        return pk::encode("桓帝逝世。");
    }

    string msg10909(const pk::msg_param &in param)
    {
        return pk::encode("刘宏即位为东汉皇帝（灵帝）。");
    }

    string msg10910(const pk::msg_param &in param)
    {
        return pk::encode("宦官・曹节，大肆镇压清流派。\n（\x1c[\x1cI00000135第二次党锢之禁\x1c]）");
    }

    string msg10911(const pk::msg_param &in param)
    {
        return pk::encode("孙策出生。");
    }

    string msg10912(const pk::msg_param &in param)
    {
        return pk::encode("司马懿出生。");
    }

    string msg10913(const pk::msg_param &in param)
    {
        return pk::encode("何氏立为皇后，何进成为侍中。");
    }

    string msg10914(const pk::msg_param &in param)
    {
        return pk::encode("诸葛亮出生。");
    }

    string msg10915(const pk::msg_param &in param)
    {
        return pk::encode("孙权出生。");
    }

    string msg10916(const pk::msg_param &in param)
    {
        return pk::encode("太平道教主・张角，率领黄巾党于各地引发动乱。\n（\x1c[\x1cI00000136黄巾之乱\x1c]）");
    }

    string msg10917(const pk::msg_param &in param)
    {
        return pk::encode("刘备在幽州与关羽、张飞结拜为义兄弟，率领义勇军击败黄巾党将领・程远志。");
    }

    string msg10918(const pk::msg_param &in param)
    {
        return pk::encode("孙坚，于长沙讨伐发起叛乱的区星。");
    }

    string msg10919(const pk::msg_param &in param)
    {
        return pk::encode("益州刺史・刘焉，建议于各地设置「州牧」。");
    }

    string msg10920(const pk::msg_param &in param)
    {
        return pk::encode("刘虞任为幽州牧。");
    }

    string msg10921(const pk::msg_param &in param)
    {
        return pk::encode("灵帝逝世。");
    }

    string msg10922(const pk::msg_param &in param)
    {
        return pk::encode("刘辩即位为东汉皇帝（少帝）。");
    }

    string msg10923(const pk::msg_param &in param)
    {
        return pk::encode("何进遭宦官・张让等人算计杀害。之后，袁绍、袁术、曹操等人杀入宫中，诛清宦官。");
    }

    string msg10924(const pk::msg_param &in param)
    {
        return pk::encode("吕布斩杀养父丁原，成为董卓养子。");
    }

    string msg10925(const pk::msg_param &in param)
    {
        return pk::encode("董卓废少帝。");
    }

    string msg10926(const pk::msg_param &in param)
    {
        return pk::encode("刘协即位为东汉皇帝（献帝）。");
    }

    string msg10927(const pk::msg_param &in param)
    {
        return pk::encode("曹操于陈留兴兵，下达讨伐董卓之檄文给各地诸侯。");
    }

    string msg10928(const pk::msg_param &in param)
    {
        return pk::encode("反董卓联合军结成，袁绍为盟主。");
    }

    string msg10929(const pk::msg_param &in param)
    {
        return pk::encode(
            "孙坚于汜水关攻打华雄，但因袁术没有供给兵粮而遭败北。\n（\x1c[\x1cI00000137汜水关之战\x1c]）");
    }

    string msg10930(const pk::msg_param &in param)
    {
        return pk::encode("关羽斩杀华雄，阻止了董卓军的进军。");
    }

    string msg10931(const pk::msg_param &in param)
    {
        return pk::encode("吕布于虎牢关迎战反董卓联合军，遭刘备等人击败。\n（\x1c[\x1cI00000138虎牢关之战\x1c]）");
    }

    string msg10932(const pk::msg_param &in param)
    {
        return pk::encode("董卓火烧洛阳并迁都长安。");
    }

    string msg10933(const pk::msg_param &in param)
    {
        return pk::encode("曹操追击董卓于荥阳遭徐荣大败。\n（\x1c[\x1cI00000139荥阳之战\x1c]）");
    }

    string msg10934(const pk::msg_param &in param)
    {
        return pk::encode("孙坚进入洛阳，得传国玉玺。");
    }

    string msg10935(const pk::msg_param &in param)
    {
        return pk::encode("反董卓联合军解散，诸侯们各自返回自己的根据地。");
    }

    string msg10936(const pk::msg_param &in param)
    {
        return pk::encode("袁绍与公孙瓒交战于界桥。");
    }

    string msg10937(const pk::msg_param &in param)
    {
        return pk::encode("孙坚于和黄祖交战中战亡。孙策继承孙坚，投诚于袁术。");
    }

    string msg10938(const pk::msg_param &in param)
    {
        return pk::encode("吕布因司徒・王允之计策而诛杀董卓。");
    }

    string msg10939(const pk::msg_param &in param)
    {
        return pk::encode("曹操出兵兖州击破黄巾党。组织青州兵。");
    }

    string msg10940(const pk::msg_param &in param)
    {
        return pk::encode("李傕、郭汜，听从贾诩之计策占领长安。王允遇害，吕布逃亡。");
    }

    string msg10941(const pk::msg_param &in param)
    {
        return pk::encode("曹操于匡亭击破袁术。袁术则将根据地移至寿春。");
    }

    string msg10942(const pk::msg_param &in param)
    {
        return pk::encode("曹操之父・曹嵩，遭徐州牧・陶谦的部下杀害。");
    }

    string msg10943(const pk::msg_param &in param)
    {
        return pk::encode("曹操为复仇进攻陶谦。陶谦则向北海的孔融请求援军。\n（\x1c[\x1cI00000140徐州之战\x1c]）");
    }

    string msg10944(const pk::msg_param &in param)
    {
        return pk::encode("孔融遭黄巾党余党・管亥攻击，遣太史慈向刘备请求援军。刘备因而进军北海击破管亥。");
    }

    string msg10945(const pk::msg_param &in param)
    {
        return pk::encode("刘备向公孙瓒借兵，同赵云前往救援陶谦。");
    }

    string msg10946(const pk::msg_param &in param)
    {
        return pk::encode("公孙瓒俘虏了刘虞并将之处刑。");
    }

    string msg10947(const pk::msg_param &in param)
    {
        return pk::encode("吕布听从陈宫之计策攻击兖州。曹操撤兵徐州，与吕布交战濮阳。");
    }

    string msg10948(const pk::msg_param &in param)
    {
        return pk::encode("刘备自病重的陶谦得到徐州。");
    }

    string msg10949(const pk::msg_param &in param)
    {
        return pk::encode("孙策以传国玉玺为质押向袁术借兵，前往平定江东。");
    }

    string msg10950(const pk::msg_param &in param)
    {
        return pk::encode("曹操大胜吕布。吕布败逃，投诚于徐州的刘备。");
    }

    string msg10951(const pk::msg_param &in param)
    {
        return pk::encode("李傕与郭汜争斗。献帝逃离长安。");
    }

    string msg10952(const pk::msg_param &in param)
    {
        return pk::encode("孙策与周瑜共同击破刘繇。此时，将太史慈收为部下。");
    }

    string msg10953(const pk::msg_param &in param)
    {
        return pk::encode("曹操依荀彧之计策迎接献帝，并迁都许昌。");
    }

    string msg10954(const pk::msg_param &in param)
    {
        return pk::encode("曹操依韩浩献之计策进行屯田。");
    }

    string msg10955(const pk::msg_param &in param)
    {
        return pk::encode("刘备败于吕布而依附于曹操。曹操接纳刘备并封之为豫州牧。");
    }

    string msg10956(const pk::msg_param &in param)
    {
        return pk::encode("孙策讨伐严白虎、王朗，平定江东。");
    }

    string msg10957(const pk::msg_param &in param)
    {
        return pk::encode("曹操于宛城遭张绣大败。典韦与曹昂为守护曹操战亡。\n（\x1c[\x1cI00000141宛城之战\x1c]）");
    }

    string msg10958(const pk::msg_param &in param)
    {
        return pk::encode("袁术于寿春称帝，建国号为成。");
    }

    string msg10959(const pk::msg_param &in param)
    {
        return pk::encode("孙策脱离袁术独立。");
    }

    string msg10960(const pk::msg_param &in param)
    {
        return pk::encode("曹操于下邳斩杀吕布及陈宫。此时将张辽收为麾下。\n（\x1c[\x1cI00000142下邳之战\x1c]）");
    }

    string msg10961(const pk::msg_param &in param)
    {
        return pk::encode("公孙瓒于易京遭袁绍击败，灭亡。");
    }

    string msg10962(const pk::msg_param &in param)
    {
        return pk::encode("献帝下达诛杀曹操的密诏于董承。");
    }

    string msg10963(const pk::msg_param &in param)
    {
        return pk::encode("刘备于徐州脱离曹操自立，与袁绍结盟。");
    }

    string msg10964(const pk::msg_param &in param)
    {
        return pk::encode("孙策与周瑜一同攻下卢江之皖城。并于此时，邂逅了桥玄的两位女儿，孙策迎娶大乔，周瑜则迎娶了小乔"
                          "。\n（\x1c[\x1cI00000143江东二乔\x1c]）");
    }

    string msg10965(const pk::msg_param &in param)
    {
        return pk::encode("袁术在投靠袁绍途中病亡。玉玺落入曹操之手。");
    }

    string msg10966(const pk::msg_param &in param)
    {
        return pk::encode("曹操以谋反罪名处决董承等一行人。");
    }

    string msg10967(const pk::msg_param &in param)
    {
        return pk::encode("曹操进军小沛击破刘备，于下邳俘虏关羽。");
    }

    string msg10968(const pk::msg_param &in param)
    {
        return pk::encode("刘备投靠冀州袁绍。\n（\x1c[\x1cI00000144小沛之战\x1c]）");
    }

    string msg10969(const pk::msg_param &in param)
    {
        return pk::encode("孙策逝世。孙权继承孙策。\n（\x1c[\x1cI00000145孙策之死\x1c]）");
    }

    string msg10970(const pk::msg_param &in param)
    {
        return pk::encode("袁绍率领大军南进，曹操布阵于官渡。");
    }

    string msg10971(const pk::msg_param &in param)
    {
        return pk::encode("关羽奉曹操之命于白马斩杀颜良、于延津斩杀文丑。\n（\x1c[\x1cI00000146白马\x1c]）");
    }

    string msg10972(const pk::msg_param &in param)
    {
        return pk::encode("刘备、关羽及张飞会合前往汝南。赵云于此时加入。\n（\x1c[\x1cI00000147关羽千里走单骑\x1c]）");
    }

    string msg10973(const pk::msg_param &in param)
    {
        return pk::encode("曹操奇袭乌巢成功，于官渡大破袁绍的主要军力。\n（\x1c[\x1cI00000148官渡之战\x1c]）");
    }

    string msg10974(const pk::msg_param &in param)
    {
        return pk::encode("刘备于汝南为曹操所败，而依附荆州之刘表。");
    }

    string msg10975(const pk::msg_param &in param)
    {
        return pk::encode("曹操于仓亭击破袁绍。\n（\x1c[\x1cI00000149仓亭之战\x1c]）");
    }

    string msg10976(const pk::msg_param &in param)
    {
        return pk::encode("袁绍逝世。末子・袁尚继位，与长子袁谭对立。");
    }

    string msg10977(const pk::msg_param &in param)
    {
        return pk::encode("袁谭降伏于曹操。");
    }

    string msg10978(const pk::msg_param &in param)
    {
        return pk::encode("曹操击破袁尚平定冀州。曹丕迎娶甄氏为妻。");
    }

    string msg10979(const pk::msg_param &in param)
    {
        return pk::encode("曹操讨伐袁谭平定青州。袁尚、袁熙逃亡，投靠乌丸。");
    }

    string msg10980(const pk::msg_param &in param)
    {
        return pk::encode("曹操击破高干平定并州。");
    }

    string msg10981(const pk::msg_param &in param)
    {
        return pk::encode("曹操为讨伐乌丸而出征。辽东之公孙康俘虏袁尚、袁熙，并献其首级于曹操。");
    }

    string msg10982(const pk::msg_param &in param)
    {
        return pk::encode("刘备迎接诸葛亮为军师。");
    }

    string msg10983(const pk::msg_param &in param)
    {
        return pk::encode("孙权收服甘宁，征讨江夏的黄袓。");
    }

    string msg10984(const pk::msg_param &in param)
    {
        return pk::encode("曹操降伏刘琮获襄阳。刘备逃往夏口。\n（\x1c[\x1cI00000150长阪坡之战\x1c]）");
    }

    string msg10985(const pk::msg_param &in param)
    {
        return pk::encode("孙权决心对抗曹操，任命周瑜为大都督。\n（\x1c[\x1cI00000151赤壁前夜\x1c]）");
    }

    string msg10986(const pk::msg_param &in param)
    {
        return pk::encode("孙权・刘备联合军于赤壁击破曹操。\n（\x1c[\x1cI00000152赤壁之战\x1c]）");
    }

    string msg10987(const pk::msg_param &in param)
    {
        return pk::encode("周瑜于南郡击破曹仁，但因此战役受重伤（正史上为209年）。");
    }

    string msg10988(const pk::msg_param &in param)
    {
        return pk::encode("刘备平定荆南四郡。黄忠与魏延于此时加入。\n（\x1c[\x1cI00000153荆南平定战\x1c]）");
    }

    string msg10989(const pk::msg_param &in param)
    {
        return pk::encode("刘备成为荆州牧，迎娶孙尚香。");
    }

    string msg10990(const pk::msg_param &in param)
    {
        return pk::encode("曹操为庆祝铜雀台落成，举行盛大庆宴。");
    }

    string msg10991(const pk::msg_param &in param)
    {
        return pk::encode("周瑜逝世。鲁肃继任吴之大都督。");
    }

    string msg10992(const pk::msg_param &in param)
    {
        return pk::encode("马超，韩遂发动叛乱。\n（\x1c[\x1cI00000154渭水之战\x1c]）");
    }

    string msg10993(const pk::msg_param &in param)
    {
        return pk::encode("刘备受刘璋之请入益州。关羽、诸葛亮则镇守荆州。");
    }

    string msg10994(const pk::msg_param &in param)
    {
        return pk::encode("孙权遵从张纮的遗言，将根据地移至秣陵并改称建业。");
    }

    string msg10995(const pk::msg_param &in param)
    {
        return pk::encode("曹操受封为魏公。反对曹操受封魏公的荀彧自刃。\n（\x1c[\x1cI00000155魏公骚动\x1c]）");
    }

    string msg10996(const pk::msg_param &in param)
    {
        return pk::encode("马超为夏侯渊所败，投靠张鲁。");
    }

    string msg10997(const pk::msg_param &in param)
    {
        return pk::encode("刘备因张松的谋反事迹败露一事为由与刘璋决裂。为夺取涪水关而开战。");
    }

    string msg10998(const pk::msg_param &in param)
    {
        return pk::encode("庞统进军于落凤坡之时殒命。\n（\x1c[\x1cI00000156落凤坡之战\x1c]）");
    }

    string msg10999(const pk::msg_param &in param)
    {
        return pk::encode("马超接受李恢的说服归顺于刘备。\n（\x1c[\x1cI00000157马超之归顺\x1c]）");
    }

    string msg11000(const pk::msg_param &in param)
    {
        return pk::encode("刘备包围成都降服刘璋。成为益州牧。\n（\x1c[\x1cI00000158刘备入蜀\x1c]）");
    }

    string msg11001(const pk::msg_param &in param)
    {
        return pk::encode("曹操降服张鲁得汉中。收庞德为部下。");
    }

    string msg11002(const pk::msg_param &in param)
    {
        return pk::encode("鲁肃奉孙权之夺还荆州之命，与关羽对峙。\n（\x1c[\x1cI00000159单刀赴会\x1c]）");
    }

    string msg11003(const pk::msg_param &in param)
    {
        return pk::encode("刘备将荆南三郡让与孙权，要求其出兵攻击合淝。");
    }

    string msg11004(const pk::msg_param &in param)
    {
        return pk::encode("孙权攻击合淝但为张辽等人所败。\n（\x1c[\x1cI00000160合淝之战\x1c]）");
    }

    string msg11005(const pk::msg_param &in param)
    {
        return pk::encode("曹操受封为魏王。");
    }

    string msg11006(const pk::msg_param &in param)
    {
        return pk::encode("鲁肃逝世，吕蒙继任吴之大都督。");
    }

    string msg11007(const pk::msg_param &in param)
    {
        return pk::encode("刘备出征汉中。曹操命曹洪、张合、夏侯渊防卫。");
    }

    string msg11008(const pk::msg_param &in param)
    {
        return pk::encode("耿纪、韦晃、金祎，企图暗杀曹操失败遭斩首。");
    }

    string msg11009(const pk::msg_param &in param)
    {
        return pk::encode("黄忠于定军山斩杀夏候渊。\n（\x1c[\x1cI00000161定军山之战\x1c]）");
    }

    string msg11010(const pk::msg_param &in param)
    {
        return pk::encode("刘备平定汉中自称汉中王。任命关羽、张飞、赵云、马超、黄忠为五虎将军。");
    }

    string msg11011(const pk::msg_param &in param)
    {
        return pk::encode("关羽攻击襄阳之曹仁，包围樊城。");
    }

    string msg11012(const pk::msg_param &in param)
    {
        return pk::encode("魏讽意图谋反曹操，但因事迹败露遭曹丕所斩。\n（\x1c[\x1cI00000162魏讽之乱\x1c]）");
    }

    string msg11013(const pk::msg_param &in param)
    {
        return pk::encode("关羽因荆州为吕蒙所夺，故于麦城进行笼城战，受俘身亡。\n（\x1c[\x1cI00000163麦城之战\x1c]）");
    }

    string msg11014(const pk::msg_param &in param)
    {
        return pk::encode("曹操逝世。曹丕继任，成为丞相・魏王。");
    }

    string msg11015(const pk::msg_param &in param)
    {
        return pk::encode("献帝禅让帝位与曹丕，东汉亡。");
    }

    string msg11016(const pk::msg_param &in param)
    {
        return pk::encode("曹丕建立魏国并即帝位（文帝）。定首都洛阳。");
    }

    string msg11017(const pk::msg_param &in param)
    {
        return pk::encode("魏国之陈群、制定九品中正法（九品官人法）。");
    }

    string msg11018(const pk::msg_param &in param)
    {
        return pk::encode("刘备建立蜀国即帝位（昭烈帝）。定首都成都。");
    }

    string msg11019(const pk::msg_param &in param)
    {
        return pk::encode("刘备为报关羽之仇，出征讨伐孙权。");
    }

    string msg11020(const pk::msg_param &in param)
    {
        return pk::encode("张飞遭部下范强、张达杀害。");
    }

    string msg11021(const pk::msg_param &in param)
    {
        return pk::encode("孙权臣服于魏，受封为吴王。");
    }

    string msg11022(const pk::msg_param &in param)
    {
        return pk::encode("陆逊受任为吴之大都督，使用火计大胜刘备。\n（\x1c[\x1cI00000164夷陵之战\x1c]）");
    }

    string msg11023(const pk::msg_param &in param)
    {
        return pk::encode("孙权脱离魏国独立。形成三国鼎立之局面。");
    }

    string msg11024(const pk::msg_param &in param)
    {
        return pk::encode("刘备病逝于白帝城。刘禅即位为蜀国皇帝。");
    }

    string msg11025(const pk::msg_param &in param)
    {
        return pk::encode("曹丕以司马懿之计兵分五路攻蜀，但全遭诸葛亮所阻。");
    }

    string msg11026(const pk::msg_param &in param)
    {
        return pk::encode("诸葛亮遣邓芝为使者与吴结盟。\n（\x1c[\x1cI00000165吴蜀同盟\x1c]）");
    }

    string msg11027(const pk::msg_param &in param)
    {
        return pk::encode("南蛮王・孟获，对蜀发动叛乱，为诸葛亮所败而降伏。");
    }

    string msg11028(const pk::msg_param &in param)
    {
        return pk::encode("曹丕逝世。曹叡即位为魏国皇帝（明帝）。");
    }

    string msg11029(const pk::msg_param &in param)
    {
        return pk::encode("诸葛亮上奏「出师表」，进行第一次北伐。");
    }

    string msg11030(const pk::msg_param &in param)
    {
        return pk::encode("诸葛亮攻破天水，使姜维归顺于蜀。");
    }

    string msg11031(const pk::msg_param &in param)
    {
        return pk::encode("诸葛亮出征天水。马谡兵败于街亭，蜀军撤退。\n（\x1c[\x1cI00000166街亭之战\x1c]）");
    }

    string msg11032(const pk::msg_param &in param)
    {
        return pk::encode("陆逊于石亭击溃魏的曹休。\n（\x1c[\x1cI00000167石亭之战\x1c]）");
    }

    string msg11033(const pk::msg_param &in param)
    {
        return pk::encode("诸葛亮上奏「后出师表」，进行第二次北伐。\n（\x1c[\x1cI00000168陈仓之战\x1c]）");
    }

    string msg11034(const pk::msg_param &in param)
    {
        return pk::encode("孙权即位吴国皇帝（大帝），建都于建业。");
    }

    string msg11035(const pk::msg_param &in param)
    {
        return pk::encode("诸葛亮进行第三次北伐。击破陈仓的郝昭，征服镇压武都、阴平。");
    }

    string msg11036(const pk::msg_param &in param)
    {
        return pk::encode("曹真同司马懿侵略蜀国，遭遇豪雨而撤兵。");
    }

    string msg11037(const pk::msg_param &in param)
    {
        return pk::encode("诸葛亮进行第四次北伐。虽大胜司马懿，但因负责运送蜀军兵粮的李严的过失而撤兵。\n（\x1c["
                          "\x1cI00000169祁山之战\x1c]）");
    }

    string msg11038(const pk::msg_param &in param)
    {
        return pk::encode("辽东公孙渊斩吴之使者，臣服于魏。");
    }

    string msg11039(const pk::msg_param &in param)
    {
        return pk::encode("诸葛亮进行第五次北伐。曹叡遣司马懿与之对抗。");
    }

    string msg11040(const pk::msg_param &in param)
    {
        return pk::encode("孙权出征合淝新城，但遭曹叡之亲征所阻。");
    }

    string msg11041(const pk::msg_param &in param)
    {
        return pk::encode("诸葛亮于五丈原和司马懿对峙，但病逝于战场。\n（\x1c[\x1cI00000170五丈原之战\x1c]）");
    }

    string msg11042(const pk::msg_param &in param)
    {
        return pk::encode("刘协（献帝）逝世。");
    }

    string msg11043(const pk::msg_param &in param)
    {
        return pk::encode("公孙渊脱离魏国，独立自称为燕王。\n（\x1c[\x1cI00000171公孙渊叛乱\x1c]）");
    }

    string msg11044(const pk::msg_param &in param)
    {
        return pk::encode("司马懿于襄平击杀公孙渊。");
    }

    string msg11045(const pk::msg_param &in param)
    {
        return pk::encode("倭国卑弥乎，派遣使者至魏，受封为亲魏倭王。");
    }

    string msg11046(const pk::msg_param &in param)
    {
        return pk::encode("曹叡逝世。曹芳继位为魏国皇帝。");
    }

    string msg11047(const pk::msg_param &in param)
    {
        return pk::encode("司马懿与曹爽对立。司马懿受命为有名无实之太傅名誉职而遭夺走兵权。");
    }

    string msg11048(const pk::msg_param &in param)
    {
        return pk::encode("孙权立孙和代替早逝的孙登为太子。");
    }

    string msg11049(const pk::msg_param &in param)
    {
        return pk::encode("曹爽攻打汉中，为费祎所败。");
    }

    string msg11050(const pk::msg_param &in param)
    {
        return pk::encode("司马懿肃清曹爽一党而全权在握。\n（\x1c[\x1cI00000172正始之政变\x1c]）");
    }

    string msg11051(const pk::msg_param &in param)
    {
        return pk::encode("魏之夏侯霸谋反，亡命至蜀。");
    }

    string msg11052(const pk::msg_param &in param)
    {
        return pk::encode("姜维进行第一次北伐。攻打雍州击败魏国之司马师。\n（\x1c[\x1cI00000173牛头山之战\x1c]）");
    }

    string msg11053(const pk::msg_param &in param)
    {
        return pk::encode("孙权废孙和，立孙亮为太子。\n（\x1c[\x1cI00000174二宫事件\x1c]）");
    }

    string msg11054(const pk::msg_param &in param)
    {
        return pk::encode("司马懿逝世。将后事托付与其子司马师、司马昭。");
    }

    string msg11055(const pk::msg_param &in param)
    {
        return pk::encode("王凌与曹彪共谋欲对司马一党叛乱但告失败。");
    }

    string msg11056(const pk::msg_param &in param)
    {
        return pk::encode("孙权逝世。孙亮即位为吴皇帝。诸葛恪统筹政事。");
    }

    string msg11057(const pk::msg_param &in param)
    {
        return pk::encode("司马师兴兵讨伐吴国，但遭诸葛恪及丁奉击退。");
    }

    string msg11058(const pk::msg_param &in param)
    {
        return pk::encode("吴之孙峻诛杀诸葛恪而受任为丞相。");
    }

    string msg11059(const pk::msg_param &in param)
    {
        return pk::encode("姜维进行第二次北伐。虽于陇西大败，但讨伐了郭淮。\n（\x1c[\x1cI00000175铁笼山之战\x1c]）");
    }

    string msg11060(const pk::msg_param &in param)
    {
        return pk::encode("魏国夏侯玄、张缉、李丰密谋诛灭司马一党，但因事迹败露而遭斩。");
    }

    string msg11061(const pk::msg_param &in param)
    {
        return pk::encode("司马师废曹芳。曹髦即位为魏国皇帝。");
    }

    string msg11062(const pk::msg_param &in param)
    {
        return pk::encode(
            "魏之毌丘俭、文钦，为反抗司马师的专横而发动叛乱，但遭镇压。\n（\x1c[\x1cI00000176毌丘俭\x1c]）");
    }

    string msg11063(const pk::msg_param &in param)
    {
        return pk::encode("姜维第三次北伐。虽进攻狄道城但败退。\n（\x1c[\x1cI00000177狄道之战\x1c]）");
    }

    string msg11064(const pk::msg_param &in param)
    {
        return pk::encode("姜维进行第四次北伐。于段谷为邓艾所击溃。");
    }

    string msg11065(const pk::msg_param &in param)
    {
        return pk::encode("孙峻逝世。由其从弟孙綝全权继任。");
    }

    string msg11066(const pk::msg_param &in param)
    {
        return pk::encode("魏之诸葛诞为反抗司马师的专横，与孙綝结盟叛乱。\n（\x1c[\x1cI00000178诸葛诞之乱\x1c]）");
    }

    string msg11067(const pk::msg_param &in param)
    {
        return pk::encode("姜维进行第五次北伐。乘诸葛诞叛乱时进攻魏国。");
    }

    string msg11068(const pk::msg_param &in param)
    {
        return pk::encode("诸葛亮在寿春进行笼城，但兵败身亡。");
    }

    string msg11069(const pk::msg_param &in param)
    {
        return pk::encode("孙亮因诛杀孙綝一事失败遭废。孙休即位为吴皇帝（景帝）。");
    }

    string msg11070(const pk::msg_param &in param)
    {
        return pk::encode("孙休与丁奉、张布合谋诛杀孙綝。");
    }

    string msg11071(const pk::msg_param &in param)
    {
        return pk::encode("姜维进行第六次北伐。虽于祁山击破邓艾，但因受宦官・黄皓谗言而返回成都");
    }

    string msg11072(const pk::msg_param &in param)
    {
        return pk::encode("曹髦因反抗司马昭遭杀害。曹奂即位为魏国皇帝（元帝）。\n（\x1c[\x1cI00000179曹髦决起\x1c]）");
    }

    string msg11073(const pk::msg_param &in param)
    {
        return pk::encode("姜维进行第七次北伐。虽于祁山击破邓艾，但因兵粮不足而撤回汉中。");
    }

    string msg11074(const pk::msg_param &in param)
    {
        return pk::encode("吴之濮阳兴受任为丞相。与张布一同极尽专横跋扈之能事。");
    }

    string msg11075(const pk::msg_param &in param)
    {
        return pk::encode("姜维进行第八次北伐。虽于祁山击破邓艾，但再度受宦官之谗言返乡成都。");
    }

    string msg11076(const pk::msg_param &in param)
    {
        return pk::encode("姜维进行第九次北伐。于沓中实行屯田。");
    }

    string msg11077(const pk::msg_param &in param)
    {
        return pk::encode("司马昭受封为晋公。");
    }

    string msg11078(const pk::msg_param &in param)
    {
        return pk::encode("魏之钟会、邓艾对蜀进攻。姜维对剑阁进行笼城。\n（\x1c[\x1cI00000180蜀讨伐战\x1c]）");
    }

    string msg11079(const pk::msg_param &in param)
    {
        return pk::encode("刘禅降服于魏，蜀灭亡。");
    }

    string msg11080(const pk::msg_param &in param)
    {
        return pk::encode("邓艾背负谋反之冤名，于遣回洛阳途中遭杀害。");
    }

    string msg11081(const pk::msg_param &in param)
    {
        return pk::encode("姜维及钟会对魏发动叛乱，但兵败身亡。\n（\x1c[\x1cI00000181姜维\x1c]）");
    }

    string msg11082(const pk::msg_param &in param)
    {
        return pk::encode("司马昭受封成为晋王。");
    }

    string msg11083(const pk::msg_param &in param)
    {
        return pk::encode("孙休逝世。孙皓即位为吴国皇帝，并罢免濮阳兴、张布而实行暴政。");
    }

    string msg11084(const pk::msg_param &in param)
    {
        return pk::encode("司马昭逝世。司马炎即位为晋王。");
    }

    string msg11085(const pk::msg_param &in param)
    {
        return pk::encode("司马炎废魏帝・曹奂，自行登基即位（武帝），建国为晋。");
    }

    string msg11086(const pk::msg_param &in param)
    {
        return pk::encode("此时晋的羊祜与吴的陆抗于荆州对峙。\n（\x1c[\x1cI00000182羊祜与陆抗\x1c]）");
    }

    string msg11087(const pk::msg_param &in param)
    {
        return pk::encode("羊祜上奏讨伐吴国，但遭贾充等人反对。");
    }

    string msg11088(const pk::msg_param &in param)
    {
        return pk::encode("司马炎命杜预、王浚等人讨伐吴国。\n（\x1c[\x1cI00000183吴讨伐战\x1c]）");
    }

    string msg11089(const pk::msg_param &in param)
    {
        return pk::encode("孙皓降服于晋，吴灭亡。晋国遂得以达成统一大业。");
    }

    string msg11090(const pk::msg_param &in param)
    {
        return pk::encode("东汉自桓帝即位以来，虽然外戚梁冀掌握大权，尔后梁冀遭弒，宦官取而代之势力抬头。相对于利用贿赂"
                          "政治以中饱私囊的宦官们，陈蕃、李膺等清流派名士们批判宦官并采取对立。宦官们为求牵制清流派之行"
                          "动，对桓帝上奏诬告李膺等人结朋党，（官僚之间之私立结党一事）扰乱政治。结果造成含李膺在内二百"
                          "余人下狱。之后李膺等人虽获释放，但不仅遭遣返回乡且终身受禁锢，一生仕官之途无望。");
    }

    string msg11091(const pk::msg_param &in param)
    {
        return pk::encode("进入东汉灵帝时期，大将军窦武重用清流派陈蕃、李膺。窦武虽欲与清流派官僚连手肃清宦官，却不幸事"
                          "迹败露，遭宦官・曹节（曹操之曾祖父）谋杀，如陈蕃等与窦武有所关联之人亦一一遭到处刑。尔后对清"
                          "流派的弹压更甚，批判宦官者一律以罪人之名被迫下狱。此时，李膺虽受到门人们逃往远国的劝告，但其"
                          "乃不为清光亮洁、作茧自缚之行，拷问到最后遭受处刑。");
    }

    string msg11092(const pk::msg_param &in param)
    {
        return pk::encode(
            "太平道教袓・\x1b[19x张角\x1b["
            "0x因治病而使贫困农民阶层之信徒增加，尔后终于以天公将军自称，煽动各地信徒共同叛乱。因信徒之众身系黄巾为标记"
            "，故被称为「黄巾党」。叛乱扩大后，朝廷任\x1b[19x何进\x1b[0x为大将军，命\x1b[19x卢植\x1b[0x・\x1b["
            "19x朱儁\x1b[0x・\x1b[19x皇甫嵩\x1b["
            "0x镇压黄巾党。亦由于有与官军合流的曹操、孙坚、刘备等人的活跃，黄巾党的势力渐衰，直到张角病逝之时大致得已镇"
            "压。但尔后黄巾党的余党仍盘据于各地并掠夺等作乱不绝，进而成为东汉王朝灭亡的重要主因。");
    }

    string msg11093(const pk::msg_param &in param)
    {
        return pk::encode("受命为反董卓联合军先锋的\x1b[19x孙坚\x1b[0x攻打汜水关。由部下之\x1b[19x程普\x1b[0x斩杀\x1b["
                          "19x华雄\x1b[0x的副将・胡轸展开序战，孙坚于汜水关近处布阵并向\x1b[19x袁术\x1b["
                          "0x傕讨兵粮。但由于担心孙坚会因此而增强势力的袁术不愿运送兵粮之故，致使孙坚军陷入兵粮不足而发"
                          "生混乱。正于此时华雄急袭而来，孙坚之军势败溃。陷入绝境的孙坚和部下\x1b[19x祖茂\x1b["
                          "0x交换头巾逃走。祖茂诱华雄，挥舞得意的二刀挑战华雄，但不敌华雄之武勇而遭斩杀。");
    }

    string msg11094(const pk::msg_param &in param)
    {
        return pk::encode(
            "击破华雄之联合军乘势攻打虎牢关。但遭受布阵于关前的\x1b[19x吕布\x1b["
            "0x迎击，而被攻得七零八落。面对乘势袭来的吕布，\x1b[19x公孙瓒\x1b[0x举起武器迎战但不敌而败走。此刻\x1b["
            "19x张飞\x1b[0x挺身而出挑战吕布。张飞使尽全力但未能决胜负，\x1b[19x关羽\x1b[0x亦助势夹攻吕布，随后\x1b["
            "19x刘备\x1b["
            "0x亦加入攻势。吕布对抗三人虽仍能顽强地交战，但眼见情势不利遂逃回虎牢关。由于此战，目睹联合军声势的董卓，决"
            "心迁都于长安。");
    }

    string msg11095(const pk::msg_param &in param)
    {
        return pk::encode(
            "兵败于虎牢关的董卓强行迁都长安。\x1b[19x曹操\x1b["
            "0x向袁绍主张追击董卓，却未受采纳，便率领自军追击董卓。而在荥阳遭受吕布等人猛攻，曹操溃败。曹操于败逃途中，"
            "遭受\x1b[19x徐荣\x1b[0x的攻击负伤。当曹操遭徐荣军包围之时，\x1b[19x曹洪\x1b["
            "0x挺身而出拯救曹操脱离险境。曹洪以「天下可无我曹洪，但不可无曹孟德」一话激励曹操，两人拼命地逃离徐荣的追击"
            "。最后终于被徐荣军追上之际，\x1b[19x夏侯惇\x1b[0x等率兵出现，曹操总算脱了险境。");
    }

    string msg11096(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1b[19x曹操\x1b[0x之父・曹嵩遭\x1b[19x陶谦\x1b["
            "0x的部下杀害之后，曹操大怒进攻徐州。扬起「报仇雪恨」之旗，毫不留情地杀害徐州之民。陷入绝望深渊的陶谦欲投降"
            "之际，糜竺谏言向北海的\x1b[19x孔融\x1b[0x请求援军。此刻，孔融正遭受黄巾党余党包围，但\x1b[19x太史慈\x1b["
            "0x突破包围向\x1b[19x刘备\x1b["
            "0x请求援军。刘备救出孔融，因而得知陶谦的危机。刘备则向公孙瓒借兵入徐州，以备曹操之时，由于吕布袭击曹操的根"
            "据地兖州之故，未与曹操对战而退兵。");
    }

    string msg11097(const pk::msg_param &in param)
    {
        return pk::encode("宛城的\x1b[19x张绣\x1b[0x，于\x1b[19x曹操\x1b["
                          "0x的大军之前不战而降。进入宛城的曹操，将张绣之叔・张济之未亡人邹氏占为己有。对曹操此行大怒的"
                          "张绣，听从\x1b[19x贾诩\x1b[0x的计策夜袭曹操寝处。负责保卫曹操的\x1b[19x典韦\x1b["
                          "0x，面对张绣军孤军奋斗壮烈战亡。在那段时间里曹操骑乘骏马・绝影脱逃，但绝影中箭倒下。此刻曹操"
                          "长子・\x1b[19x曹昂\x1b["
                          "0x出现，并将自己的马匹让与曹操骑乘。因骑乘马匹曹操终于得以逃脱，但曹昂战死。据闻曹操失去典韦"
                          "比失去曹昂更感悲痛。");
    }

    string msg11098(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1b[19x吕布\x1b[0x以徐州为根据地与\x1b[19x曹操\x1b[0x、\x1b[19x刘备\x1b[0x交战，但由于与曹操内应的\x1b["
            "19x陈珪\x1b[0x、\x1b[19x陈登\x1b["
            "0x父子的工作而失去小沛。于下邳进行笼城的吕布，不听陈宫忠告而沉溺酒色。其后突然对城内颁下禁酒令，此举造成失"
            "去部下的信用，最终遭侯成、魏续、宋宪背叛而被俘。被拖至曹操面前的吕布既是求饶又是破口大骂，同样被捕的张辽对"
            "其痛斥「没骨气」。最后吕布遭处刑，张辽则由于关羽及刘备为其说情保住一命，并于日后仕官于曹操。");
    }

    string msg11099(const pk::msg_param &in param)
    {
        return pk::encode(
            "以攻取荆州为目标的\x1b[19x孙策\x1b[0x，与\x1b[19x周瑜\x1b[0x一同攻下卢江的皖城。此地的名士・\x1b["
            "19x桥玄\x1b[0x膝下拥有两位美丽的千金。孙策迎娶姐姐\x1b[19x大乔\x1b[0x、周瑜则迎娶妹妹\x1b[19x小乔\x1b["
            "0x为妻。姊妹被称为「江东二乔」，据说其二人的美貌有如沉鱼落雁之姿、闭月羞花之貌。曹操亦听闻二乔之盛名，梦想"
            "将二人迎入铜雀台以享晚年之乐。由诸葛亮口中得知此事的周瑜，大为愤怒而决心与曹操对决。因此演变成历史上著名的"
            "「赤壁之战」。");
    }

    string msg11100(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1b[19x刘备\x1b[0x自许昌脱逃后，对\x1b[19x曹操\x1b[0x扬起反旗。曹操军袭击小沛，刘备与\x1b[19x张飞\x1b["
            "0x共同埋伏设计夜袭曹操军，却遭反击而溃败。与张飞失散的刘备，依附袁绍流亡至冀州。曹操随即向防守下邳的\x1b["
            "19x关羽\x1b[0x进军。于包围关羽的同时，亦将刘备之妻做为人质，\x1b[19x张辽\x1b["
            "0x劝降。关羽声明投降条件，一为是降服于汉而非降于曹操、二为不得加害刘备之妻、三为若得知刘备行踪立刻离去。曹"
            "操承诺此些条件，故关羽一时便成为曹操的旗下。");
    }

    string msg11101(const pk::msg_param &in param)
    {
        return pk::encode(
            "平定了江东的\x1b[19x孙策\x1b[0x，遭前吴郡太守许贡之残党袭击受重伤而进行疗养。就正于此时城下出现名为\x1b["
            "19x于吉\x1b["
            "0x的道士。能以仙术治病的于吉，不仅受民众的爱戴亦受孙策部下们的尊敬。但孙策却以蛊惑民众的邪教徒之罪名，处决"
            "了于吉。尔后孙策受于吉之亡灵所苦，终因激昂过度引起伤口裂开而不省人事。孙策唤来其弟\x1b[19x孙权\x1b["
            "0x道之「驰骋天下争战我为上，但任用贤臣以卫江东你为上」而指任他为后继者，并留下遗言道曰，若遇难题可与\x1b["
            "19x张昭\x1b[0x及\x1b[19x周瑜\x1b[0x商量等一番话之后辞世。");
    }

    string msg11102(const pk::msg_param &in param)
    {
        return pk::encode("归顺于\x1b[19x曹操\x1b[0x的\x1b[19x关羽\x1b["
                          "0x，受到相当的礼遇，而欲立功报答。正值此时，曹操一决雌雄的\x1b[19x袁绍\x1b["
                          "0x率领大军，打先锋的\x1b[19x颜良\x1b["
                          "0x入侵白马。与武勇过人的颜良苦战的曹操，请求关羽出阵。只见关羽骑乘赤兔马奔驰于战场，一刀即斩"
                          "杀了颜良。愤怒的袁绍声称欲报颜良之仇而派\x1b[19x文丑\x1b["
                          "0x上阵。在延津布阵的文丑，中曹操计策撤兵。此时关羽再度出现，亦斩杀了文丑。但就正史上的记载，"
                          "关羽仅斩杀了颜良，文丑则是亡于战乱之中。");
    }

    string msg11103(const pk::msg_param &in param)
    {
        return pk::encode(
            "得知刘备所在地的\x1b[19x关羽\x1b["
            "0x，带着刘备夫人，一同离开曹操。没有通关证的关羽，每遇关口即遭受袭击，情不得已的关羽只好过五关斩六将。因此"
            "而愤怒的\x1b[19x夏侯惇\x1b[0x为擒拿关羽而率三百余名骑兵追击。此时奉曹操之命的\x1b[19x张辽\x1b["
            "0x赶至，抑制夏侯惇而幸免于一战。最后，关羽终于在和张飞会合不久后亦与刘备重逢。紧接着的是，关羽收得义子\x1b"
            "[19x关平\x1b[0x及心腹\x1b[19x周仓\x1b["
            "0x，而刘备亦与分离的赵云重逢并收为部下。得到新战力的刘备意气昂扬，并为重整势力而奔向汝南。");
    }

    string msg11104(const pk::msg_param &in param)
    {
        return pk::encode("于官渡对峙的\x1b[19x曹操\x1b[0x和\x1b[19x袁绍\x1b["
                          "0x，两军胜负难分的状态持续许久。兵粮已尽的曹操派出使者要求在许昌的\x1b[19x荀彧\x1b["
                          "0x运送兵粮，但此事为袁绍的部下\x1b[19x许攸\x1b["
                          "0x所知。得知曹操军势实情的许攸，献策偷袭许昌，但计策不为袁绍采用，许攸因而投奔曹操。曹操听从"
                          "许攸之计奇袭乌巢，放火烧毁袁绍军的兵粮。袁绍派\x1b[19x张合\x1b["
                          "0x、高览袭击曹操本阵，但遭受夏侯惇等人的反击。败北的张合、高览受谗言所惑不看好袁绍而降于曹操"
                          "。曹操军击溃袁绍本军，终于获得大胜。");
    }

    string msg11105(const pk::msg_param &in param)
    {
        return pk::encode(
            "官渡之战败北而回乡冀州的\x1b[19x袁绍\x1b[0x，得到镇守青州的长子・\x1b[19x袁谭\x1b["
            "0x、镇守幽州的次子・袁熙、镇守并州的外甥高干的助阵重整兵力之后，再度与曹操交战。在仓亭与袁绍大军对峙的\x1b"
            "[19x曹操\x1b[0x，采用\x1b[19x程昱\x1b["
            "0x所献出的「十面埋伏」计策。就是将兵力分成十股为伏兵并做埋伏，使用诱饵军势引来袁绍军后，使伏兵一一出击攻破"
            "敌人的妙计。曹操以此计漂亮地击溃袁绍军获得大胜。不久后，袁绍病发身亡，使得名族・袁家步上衰败之路。");
    }

    string msg11106(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[19x曹操\x1b[0x攻入荆州后\x1b[19x刘备\x1b["
                          "0x放弃新野前往江陵。但因众多的领民跟随刘备，故仅能以缓慢的速度前进，最后终于遭曹操军追上。乱"
                          "军之中，刘备之子・\x1b[19x阿斗\x1b[0x行踪不明。\x1b[19x赵云\x1b["
                          "0x驱驰单骑四处找寻阿斗，突破曹操军的重重包围冲向长阪。另一方，在桥上的\x1b[19x张飞\x1b["
                          "0x独自一人睥睨曹操率领的百万大军。正当曹操军怀疑是否为诸葛亮之计而不做接近之时，张飞报上名号"
                          "并大喝一声。如雷震耳的大声响，使得曹操军畏惧不已而败逃。");
    }

    string msg11107(const pk::msg_param &in param)
    {
        return pk::encode(
            "在曹操进入襄阳后，\x1b[19x鲁肃\x1b[0x为探知荆州情势而与刘备接触，偕同\x1b[19x诸葛亮\x1b[0x回到\x1b["
            "19x孙权\x1b["
            "0x之处。诸葛亮辩胜非主战派的文官众臣，提议孙权与曹操决战。面对率领前所未见的曹操大军，孙权苦恼着开战或是投"
            "降，但最后采纳了被诸葛亮说服而主战的\x1b[19x周瑜\x1b["
            "0x的意见而决定开战。任命周瑜为大都督进行决战的准备。周瑜用计使曹操军的水军都督・蔡瑁和张允被斩，并用苦肉计"
            "使黄盖诈降。更甚者为\x1b[19x庞统\x1b[0x将曹操的军船以锁链连结，火攻之计的准备工作在此完成。");
    }

    string msg11108(const pk::msg_param &in param)
    {
        return pk::encode(
            "进行准备和\x1b[19x曹操\x1b[0x做决战，但\x1b[19x周瑜\x1b["
            "0x却愁于火攻之计的准备虽已完成，唯独对冬季特有的西北风束手无策。看穿周瑜心思的\x1b[19x诸葛亮\x1b["
            "0x，筑起七星坛使用仙术求东南风。已借得风助的周瑜下令出征。令诈降的\x1b[19x黄盖\x1b["
            "0x以火船做突进，曹操的船队瞬间遭火焰包围。全军陷入大混乱，曹操只好败退。逃离吴的猛攻的曹操，好不容易刚脱离"
            "险境，还来不及喘人口气便惨遭刘备的伏兵袭击，随从兵只剩数十骑。眼看即将大势已去，\x1b[19x关羽\x1b["
            "0x放他一马，才终于保住了性命。");
    }

    string msg11109(const pk::msg_param &in param)
    {
        return pk::encode("赤壁之战后，在周瑜率领的吴军与曹仁交战之际，\x1b[19x刘备\x1b["
                          "0x乘机袭取荆州的南郡。并得到当地以「白眉」享有盛名的\x1b[19x马良\x1b["
                          "0x的协助的刘备，听从马良献策趁势攻打荆州南部四郡。在\x1b[19x诸葛亮\x1b["
                          "0x的指挥之下降伏了零陵的刘度，赵云则击溃了桂阳的赵范、张飞击破了武陵的金旋，最后为讨伐长沙的"
                          "韩玄而关羽出征。长沙的老将・\x1b[19x黄忠\x1b["
                          "0x迎击，与关羽单挑，连战三日不分胜负。韩玄怀疑黄忠勾结敌方正要将他处斩之时，\x1b["
                          "19x魏延\x1b[0x挺身救出黄忠，斩韩玄降服于关羽。");
    }

    string msg11110(const pk::msg_param &in param)
    {
        return pk::encode("马腾在暗杀\x1b[19x曹操\x1b[0x一事失败而遭到处刑后，\x1b[19x马超\x1b["
                          "0x为报父仇兴兵欲打倒曹操。与马腾的义兄弟\x1b[19x韩遂\x1b["
                          "0x一同自凉州攻上长安。更是击溃了出潼关的曹洪、徐晃。最后与曹操亲自率领的大军发生激战。马超与"
                          "\x1b[19x许褚\x1b[0x亦演出了单骑胜负等奋战不懈，却因中了\x1b[19x贾诩\x1b["
                          "0x的离间计而与韩遂决裂。韩遂投降曹操后，马超全军覆没而向西凉逃亡。在正史中，据说是因马超先行"
                          "兴兵叛乱，以致当时在都城的一族，包括马腾在内遭受处刑，报杀父之仇一幕则属演义上的创作。");
    }

    string msg11111(const pk::msg_param &in param)
    {
        return pk::encode(
            "从赤壁的大败中复活，并粉碎马超叛乱军的\x1b[19x曹操\x1b[0x威势，已成为此天下屹立不摇的存在。此时由\x1b["
            "19x董昭\x1b[0x提议授魏公之位予曹操。对于此事\x1b[19x荀彧\x1b["
            "0x以「是为求守护因辅佐汉室而举兵之大义，且非追求个人之荣华显达」为由强硬反对。尔后曹操就位于魏公，荀彧佯称"
            "生病拒绝出仕。结果曹操送礼探病。打开曹操亲笔封箴的盖子，容器中空无一物。眼见空容器领悟已遭曹操放逐之意的荀"
            "彧，尔后服毒身亡。");
    }

    string msg11112(const pk::msg_param &in param)
    {
        return pk::encode("与刘璋展开争战的\x1b[19x刘备\x1b[0x，依\x1b[19x庞统\x1b["
                          "0x之献策自葭萌关夺取培水关南进，逼近成都。刘备将军力分为两路，庞统与刘备分别由别的小径进军。"
                          "结果庞统的军队进入了由\x1b[19x刘璋\x1b[0x的部下\x1b[19x张任\x1b["
                          "0x的部队所埋伏的落凤坡。有着「凤雏」别名的庞统，听闻地名时心生不祥之感，立刻下令撤退，但为时"
                          "已晚。自刘备处所借的白马成为箭矢的目标，庞统因遭误认为刘备，中箭身亡。尔后援助军队发动出击，"
                          "遭受夹击的刘备军大乱，败逃至涪水关。");
    }

    string msg11113(const pk::msg_param &in param)
    {
        return pk::encode(
            "与羌族结盟的\x1b[19x马超\x1b["
            "0x，和马岱一同进攻陇西。但大败于奉曹操之命讨伐马超的夏侯渊军，继而投靠汉中的张鲁。此时来自刘璋之处请求援军"
            "的使者到来，马超奉命出征讨伐\x1b[19x刘备\x1b[0x。进攻葭萌关的马超，与\x1b[19x张飞\x1b["
            "0x单挑胜负，整日争战不分胜负。刘备感佩马超的武勇，听从\x1b[19x诸葛亮\x1b["
            "0x之献策使马超与张鲁的关系决裂，尔后令\x1b[19x李恢\x1b["
            "0x为使者降服马超。正史中，马超与张飞之间并无单挑胜负，而是马超在看清了张鲁的器量之后，自行降服于刘备。");
    }

    string msg11114(const pk::msg_param &in param)
    {
        return pk::encode("降服于\x1b[19x刘备\x1b[0x的\x1b[19x马超\x1b["
                          "0x，连同马岱出征攻打成都。到达成都之时马超于城下大呼\x1b[19x刘璋\x1b["
                          "0x之名，威吓他投降。由于马超的武名轰动整个益州，使刘璋甚为惊惶失措。部下当中虽有人主张对抗，"
                          "但刘璋已完全丧失斗志。翌日，刘备的使者\x1b[19x简雍\x1b["
                          "0x来访，传达刘备并无任何加害之意的要旨之后，刘璋因而下定决心，与简雍出城向刘备降服。刘备终于"
                          "成为蜀之主，以往\x1b[19x诸葛亮\x1b[0x所提倡的三分天下之计，终能渐渐地感受到些许的真实感。");
    }

    string msg11115(const pk::msg_param &in param)
    {
        return pk::encode(
            "奉命夺还荆州的\x1b[19x鲁肃\x1b[0x，宴请镇守荆州的\x1b[19x关羽\x1b["
            "0x，企图若不答应要求便即刻暗杀。关羽虽察知其企图，仍将武器交给\x1b[19x周仓\x1b["
            "0x赴宴。当鲁肃逼迫要求归还荆州时，周仓则大骂进行阻扰。关羽佯装着斥责周仓的模样，若无其事地接过青龙偃月刀，"
            "并拉住鲁肃的手离席，做了告别后离去。吴将因关羽带着武器挟持了鲁肃之故，到最后都无法动手。但于正史上则是相反"
            "立场，记载上说鲁肃有条理地说明荆州归还的道理，而关羽则无言以对。");
    }

    string msg11116(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1b[19x孙权\x1b[0x率领大军出征合淝。此时正值曹操远征汉中之际，合淝遂由\x1b[19x张辽\x1b[0x、\x1b["
            "19x乐进\x1b[0x、李典等人镇守。孙权来袭之时，由张辽等人定策出征。先锋的乐进诱来吴的先锋\x1b[19x甘宁\x1b["
            "0x及吕蒙，张辽和李典则率兵奇袭孙权的主军队。在\x1b[19x凌统\x1b["
            "0x拼死抵挡张辽的猛攻之时，孙权因欲撤退而调马回头，桥却不知于何时已断落。退路受阻的孙权，扬鞭策马硬是飞跃过"
            "河，故终能逃离险境。由于此战使张辽之名轰动江南，据说仅是听闻张辽之名，哭泣中的孩童也会安静下来。");
    }

    string msg11117(const pk::msg_param &in param)
    {
        return pk::encode("于天荡山击溃张合的老将・\x1b[19x黄忠\x1b[0x，接连受命攻打定军山，与魏之名将・\x1b["
                          "19x夏侯渊\x1b[0x对峙。黄忠采用\x1b[19x法正\x1b["
                          "0x的计策布阵于比定军山更高的山上。处于被居高临下境地的夏候渊心生愤怒向黄忠夺山攻来。但采纳法"
                          "正之计策的黄忠，不论受任何挑衅皆不为所动。终于夏侯渊的军势已见疲惫，应和法正的号令，黄忠以猛"
                          "烈之势一气冲下山。在一时措手不及之下，夏侯渊军惨遭击溃，最终还立下斩杀夏侯渊的殊荣大功。");
    }

    string msg11118(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1b[19x魏讽\x1b[0x有着擅长于煽动群众的才能，在邺是位广为人知的人物。受到\x1b[19x钟繇\x1b["
            "0x的推举，魏讽侍奉于\x1b[19x曹操\x1b["
            "0x。博巽与刘晔等人皆认为魏讽势必引起叛乱，结果真为其等人所言中。魏讽趁着曹操率领大军远征汉中而远离都城之际"
            "，与同志同谋策划制压邺。招揽高官子弟，呼应在荆州欲做北上的关羽而准备举兵，以做为兴兵日的准备。但因有人密告"
            "于未参与远征而留守的\x1b[19x曹丕\x1b[0x以致计划失败。魏讽则遭曹丕处刑。");
    }

    string msg11119(const pk::msg_param &in param)
    {
        return pk::encode(
            "长久以来镇守荆州的\x1b[19x关羽\x1b[0x奉刘备之命包围镇守樊城的曹仁，并乘势进攻许昌。此时\x1b[19x孙权\x1b["
            "0x接受曹操的请求攻击荆州，将全军指挥权授与\x1b[19x吕蒙\x1b["
            "0x以令其出征。吕蒙入侵荆州后，笼络傅士仁与糜芳压制荆州。原本战况处优势的关羽，态势突然转变成惨遭南北夹击的"
            "局面，于是放弃攻打樊城而于麦城进行笼城。遭吴大军包围的关羽，为从荆州逃离而抱着一死的决心出城突围但遭逮捕。"
            "孙权劝说关羽归顺但遭拒，故关羽及其养子\x1b[19x关平\x1b[0x同遭处斩。");
    }

    string msg11120(const pk::msg_param &in param)
    {
        return pk::encode(
            "面对已燃起誓必为关羽复仇之念的\x1b[19x刘备\x1b[0x，吴的军势接连溃败。被逼入绝地的孙权拔擢\x1b[19x陆逊\x1b["
            "0x为大都督并赋与全军之指挥权。陆逊在与蜀军对峙之后，压制血气方刚之诸将领，严格命令其等人彻底坚守。误以为敌"
            "方怯战的刘备，为防酷暑故沿着长江布阵七百里。见此况的陆逊，认为机不可失。待入夜后于蜀军阵地纵火，猛烈地攻击"
            "陷入大乱的蜀军。痛失大半兵力的刘备败逃至白帝城。陆逊追击之，但于途中受阻于\x1b[19x诸葛亮\x1b["
            "0x所布下的石阵而撤退。");
    }

    string msg11121(const pk::msg_param &in param)
    {
        return pk::encode("受身亡的刘备嘱咐，肩负蜀国命运的\x1b[19x诸葛亮\x1b["
                          "0x，为与强大的魏对抗，认为除了与吴结盟之外并无他法。因此便召唤有同样想法的\x1b[19x邓芝\x1b["
                          "0x，命其为使者并前往吴国。正当此时\x1b[19x孙权\x1b["
                          "0x已收到由魏国提出的攻蜀请求。迎接邓芝之时，于宫殿前置鼎沸油，并派多数刚毅不屈的士兵列队，等"
                          "着看邓芝的反应。但邓芝毫不畏惧，且条理分明地解说与蜀结盟的益处。为邓芝的态度所感动的孙权，便"
                          "同意与蜀结为同盟。因此，诸葛亮才得以专心进行与魏对决之事。");
    }

    string msg11122(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1b[19x司马懿\x1b[0x为阻断蜀的补给线而进军街亭。察知司马懿动向的\x1b[19x诸葛亮\x1b[0x，命\x1b["
            "19x马谡\x1b[0x负责守备街亭。到达街亭的马谡，过于信任自己的智谋而无视副将\x1b[19x王平\x1b["
            "0x的谏言，继而布阵于山上。尔后遭受来袭的司马懿大军包围四周，致使马谡军的统率大乱惨遭灭败。痛失街亭，不得已"
            "只好走避至汉中的诸葛亮，传唤马谡以军法处决之。当其目睹送至面前的马谡首级之时，忆起刘备曾说的「马谡言过其实"
            "，不可大用」一言，而为自己的愚昧不明痛哭失声。");
    }

    string msg11123(const pk::msg_param &in param)
    {
        return pk::encode(
            "吴国\x1b[19x周鲂\x1b[0x，向魏投降，并献计策意图讨伐吴国。\x1b[19x贾逵\x1b["
            "0x虽怀疑这可能是周鲂的诡计，但\x1b[19x曹叡\x1b["
            "0x却认为此为攻打吴国的好机会故决定讨伐吴国。命镇守扬州的\x1b[19x曹休\x1b["
            "0x出征，命贾逵与司马懿为援助。迎接曹休的周鲂，在得知自己仍受人怀疑后，剪断头发誓言忠心，故得曹休信任。在周"
            "鲂的引领下进军的曹休，于石亭布阵。正于此时，由\x1b[19x陆逊\x1b["
            "0x率领的吴军伏兵一齐攻击而至。曹休此刻才觉悟到为周鲂所骗，但已惨遭陆逊攻破击溃，大受打击而败退。");
    }

    string msg11124(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1b[19x诸葛亮\x1b[0x再次兴兵北伐，以长安为目标进军。令\x1b[19x魏延\x1b[0x做先锋攻击由\x1b[19x郝昭\x1b["
            "0x镇守的陈仓，但始终攻难不破。诸葛亮见此，遣使者欲劝降郝昭亦遭失败。最后只好派出云梯及冲车等对陈仓进行猛攻"
            "，但郝昭以巧妙的防备战，牵制了所有攻城兵器。正在诸葛亮束手无策而将演变成长期战之际，\x1b[19x曹真\x1b["
            "0x的部下\x1b[19x王双\x1b["
            "0x出现。武勇过人的王双，逐一地击败蜀的武将并于陈仓外布阵。眼见此况，诸葛亮不得已只好放弃进攻陈仓。");
    }

    string msg11125(const pk::msg_param &in param)
    {
        return pk::encode(
            "于祁山布阵的\x1b[19x诸葛亮\x1b[0x，为补救兵粮的不足而前进天水。但预知了诸葛亮行动的\x1b[19x司马懿\x1b["
            "0x却已在天水布阵以待。诸葛亮则施妙计玩弄司马懿，趁隙割麦后进行笼城。屡次出击屡次得胜。就在此时\x1b["
            "19x李严\x1b[0x处之使者到来，受到吴对蜀有攻击迹象的通报。诸葛亮不得已只好退兵。\x1b[19x张合\x1b["
            "0x追击而至，却中诸葛亮之计谋身亡。返回成都的诸葛亮，在得知李严的通报实属因筹措兵粮失败而的布下的谎言后，愤"
            "怒的诸葛亮虽惩处了李严，但顾及国力衰退，决定在未来的三年内不做远征。");
    }

    string msg11126(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[19x诸葛亮\x1b[0x为与魏一决雌雄，于五丈原和\x1b[19x司马懿\x1b["
                          "0x对峙。但因演变为长期战，诸葛亮的疲劳已达极限。觉悟到死期将近的诸葛亮，将毕生写下的兵法全部"
                          "托付于\x1b[19x姜维\x1b[0x。于授与\x1b[19x杨仪\x1b[0x撤兵之策、交代刘禅以\x1b[19x蒋琬\x1b["
                          "0x做为自己的继任之后，离开了人世。得知诸葛亮死讯的司马懿追击蜀军。就在撤退中的蜀军突然转向迎"
                          "敌之际，眼前竟出现诸葛亮的木像。司马懿突见诸葛亮身影大为惊惶失措而退却，蜀军终于得以安然撤退"
                          "。诸葛亮即使身亡，亦能运用智略击退司马懿。");
    }

    string msg11127(const pk::msg_param &in param)
    {
        return pk::encode("在位于魏国版图东北端的辽东，\x1b[19x公孙渊\x1b[0x串通吴的\x1b[19x孙权\x1b["
                          "0x觊觎独立的机会。但事迹败露，公孙渊斩吴之使者以表对魏的臣服之心。不久后，\x1b[19x曹叡\x1b["
                          "0x令其上都城，但公孙渊畏惧受罚而拒绝。结果在尚未得到孙权后援的情况之下兴兵造反。以燕王自称并"
                          "独立的公孙渊，与\x1b[19x司马懿\x1b["
                          "0x所率领的讨伐军交战，却绝非神机妙算之司马懿的对手，连连败仗后于本据地襄平进行笼城。尔后终因"
                          "兵粮用尽弃而城逃亡，但遭俘受斩。");
    }

    string msg11128(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹叡殁，年幼的\x1b[19x曹芳\x1b[0x登基即位后，政务由\x1b[19x曹爽\x1b["
            "0x与司马懿共执。尔后曹爽企图掌握全权而上奏曹芳，封\x1b[19x司马懿\x1b["
            "0x为有名无实之太傅一职。兵权遭夺取的司马懿装病隐居，曹爽便极尽专横跋扈之能事。数年之间，司马懿佯装成衰老模"
            "样使曹爽对其失之大意，在曹爽离开都城后，率同其子\x1b[19x司马师\x1b[0x、\x1b[19x司马昭\x1b["
            "0x共同领兵，眨眼间便占领了宫中。曹爽因畏惧司马懿的威势而投降。但司马懿却不轻饶曹爽，将其一族人满门抄斩。故"
            "此司马一族便掌握了魏国内的专权。");
    }

    string msg11129(const pk::msg_param &in param)
    {
        return pk::encode(
            "守卫汉中的\x1b[19x姜维\x1b[0x自降服的\x1b[19x夏候霸\x1b["
            "0x之处得知魏政局混乱的消息后，立即出兵北伐。入侵雍州的姜维，虽于牛头山击破\x1b[19x陈泰\x1b["
            "0x，另一方面却遭\x1b[19x郭淮\x1b[0x阻断补给线。姜维只好撤兵，却遭受自洛阳赶至的\x1b[19x司马师\x1b["
            "0x军势阻挡其进军。姜维赶至阳平关后，司马师立刻发动猛烈攻击。此时姜维频频使用诸葛亮于临终之时传授的「连弩」"
            "。遭受同时可发射十支箭的连弩攻击，致使司马师的军势溃败。姜维第一次北伐，以毫无战果，两军皆以呜鼓收兵的结局"
            "收场。");
    }

    string msg11130(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1b[19x孙权\x1b[0x于长子・\x1b[19x孙登\x1b[0x早逝之后，立次子\x1b[19x孙和\x1b["
            "0x为太子。但孙和因受孙权女儿・孙鲁班的谗言而遭孙权疏远后自害。尔后么儿的孙亮受拥立为太子。正史上的记载更为"
            "详尽。听信孙鲁班谗言的孙权对孙和的宠爱日渐淡薄，进而同等对待四男孙霸与孙和。最后造成孙霸与孙和相争，进而发"
            "展成二分国家之派阀斗争局面。忧心此事的孙权，废除孙和之嫡长子身份并令孙霸自杀，重新拥立孙亮为太子后才解决了"
            "此事。其外，在此斗争当中，主张正论的\x1b[19x陆逊\x1b[0x亦身亡。");
    }

    string msg11131(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[19x姜维\x1b[0x与率羌族的迷当大王结盟侵略陇西。在铁笼山击破魏军，包围布阵于山上的\x1b["
                          "19x司马昭\x1b[0x。为援救司马昭，\x1b[19x郭淮\x1b[0x听从副将\x1b[19x陈泰\x1b["
                          "0x之计策擒拿迷当大王，却暗地里邀其做为友方。尔后受到释放的迷当大王，于返回蜀阵地之后立即发动"
                          "叛乱，魏军即乘势猛攻蜀军。对羌族的背叛行为大感意外的姜维，慌张地逃亡。虽杀了追击而至的郭淮，"
                          "仍撤退至汉中。蜀丧失众多兵卒，魏则痛失名将郭淮，以两败俱伤的下场，结束了这场战争。");
    }

    string msg11132(const pk::msg_param &in param)
    {
        return pk::encode("在\x1b[19x司马师\x1b[0x将曹芳废位后，使得镇守寿春的\x1b[19x毌丘俭\x1b[0x、\x1b[19x文钦\x1b["
                          "0x等人，愤怒司马一族的专横而发动叛乱。当司马师亲自率领讨伐军来袭之时，文钦与子\x1b["
                          "19x文鸯\x1b[0x一同迎击，刚勇无双的文鸯一路深入地杀进魏军。正于此时\x1b[19x邓艾\x1b["
                          "0x出现，并与文鸯进行对决。文鸯与邓艾胜负难分地持续战斗，但因魏军不断袭来，只好以单骑杀出敌阵"
                          "撤退。此时寿春已遭攻陷，文钦父子投靠吴国求得自保。另一方面，兴起叛乱的始作俑者毌丘俭，亦于和"
                          "邓艾、胡遵战斗中惨遭击溃。于败走途中遇害，叛乱终于得以平定。");
    }

    string msg11133(const pk::msg_param &in param)
    {
        return pk::encode(
            "得知司马师病故消息的\x1b[19x姜维\x1b[0x，欲乘机伐魏，立即向刘禅上奏出征。当雍州刺史・\x1b[19x王经\x1b["
            "0x出迎攻击后，姜维则布下背水之阵予以击溃。乘势进攻的姜维，无视于\x1b[19x张翼\x1b["
            "0x的谏言，乘胜攻击狄道城。此时魏援军\x1b[19x陈泰\x1b[0x及\x1b[19x姜维\x1b["
            "0x赶至。姜维嘱咐张翼镇守狄道城，亲自迎击敌方援军。却万万没想到会遭遇到规模超乎想象以上，庞大的魏国大军。事"
            "实上是邓艾以少数士兵佯装成看似大军的计谋，但姜维并不察觉，进而仓皇下令全军撤退。");
    }

    string msg11134(const pk::msg_param &in param)
    {
        return pk::encode(
            "伺机欲夺帝位的\x1b[19x司马昭\x1b[0x，策划暗杀由于至死忠诚于魏国皇帝而造成阻碍的\x1b[19x诸葛诞\x1b["
            "0x。察觉此事的诸葛诞则于寿春兴兵。与\x1b[19x文钦\x1b[0x、\x1b[19x文鸯\x1b[0x会合，同时还得到吴\x1b["
            "19x孙綝\x1b["
            "0x的援军，与司马昭所率领的讨伐军对抗。但因处于孙綝的专横下而战意低落的吴军不足以仰赖，并与文钦发生对立而斩"
            "之，尔后文鸯便降服于魏。其后亦陆续出现内应者，因此寿春终得被攻陷。诸葛诞虽企图逃亡，不幸仍遭到斩杀。此时诸"
            "葛诞手下数百士兵皆被捕，但全员顽强地拒绝降服，与诸葛诞共同殉死。");
    }

    string msg11135(const pk::msg_param &in param)
    {
        return pk::encode("魏国皇帝・\x1b[19x曹髦\x1b[0x感叹\x1b[19x司马昭\x1b["
                          "0x的专横，将其心情写作成诗。司马昭自心腹\x1b[19x贾充\x1b["
                          "0x的口中得知诗的内容后，大为气愤厉声怒骂入宫，向曹髦要求封晋公之爵位。曹髦忖度在司马昭篡夺帝"
                          "位之前，理应诛杀司马昭。于是召集少数近侍发动抵抗。但立刻遭受奉司马昭之命的贾充率兵包围。曹髦"
                          "亲身挥剑迎敌，但遭贾充的部下成济之戟刺杀身亡。司马昭将一切责任归罪于成济之后，另行拥立\x1b["
                          "19x曹奂\x1b[0x为新任皇帝。此位曹奂则为末代的魏国皇帝。");
    }

    string msg11136(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[19x钟会\x1b[0x与\x1b[19x邓艾\x1b[0x在于攻蜀之后，\x1b[19x姜维\x1b[0x立刻派使者至\x1b["
                          "19x刘禅\x1b[0x之处上奏防卫策。但受宦官\x1b[19x黄皓\x1b["
                          "0x所害，故未传达至刘禅之处，致使蜀军无计可施却迎战了魏军。姜维虽与邓艾交战，但因钟会攻下了汉"
                          "中，故不得已只好撤兵至剑阁进行笼城。在姜维动弹不得之后，邓艾抄小径直接急袭成都。而成都的诸葛"
                          "亮之子・诸葛瞻虽受召出征极力奋战，但惨遭败北。丧失战意的刘禅，亲自出城投降。故使得刘备历经重"
                          "重艰苦建立、而诸葛亮睹命死守的蜀国，就此轻易地灭亡了。");
    }

    string msg11137(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[19x姜维\x1b[0x于听闻刘禅投降后，胸中怀抱着再兴蜀国之计略因故向对阵中的\x1b[19x钟会\x1b["
                          "0x投降。而钟会亦因心藏野心，故将勇将姜维以参谋迎入。二人共谋，向都城奏称\x1b[19x邓艾\x1b["
                          "0x有意图谋反之举，而请监军\x1b[19x卫瓘\x1b["
                          "0x至成都逮捕邓艾。于成都吞并了邓艾兵力的钟会，与姜维计划自魏独立。并强求蜀的武将们一同参与叛"
                          "乱，但因事迹败露致使举兵失败。钟会遭卫瓘、\x1b[19x胡烈\x1b["
                          "0x及邓艾的部下们所杀，姜维亦自尽。尔后，邓艾亦于送返都城途中遭到杀害。");
    }

    string msg11138(const pk::msg_param &in param)
    {
        return pk::encode("吴的\x1b[19x孙皓\x1b[0x命陆逊之子・\x1b[19x陆抗\x1b[0x进攻襄阳。对于此，晋的\x1b["
                          "19x司马炎\x1b[0x派\x1b[19x羊祜\x1b["
                          "0x前往襄阳备战。陆抗知晓羊祜深受荆州全局民众的爱戴故停止进军，而羊祜亦因熟知陆抗的才情遂仅专"
                          "心于守城。在二人对峙的期间，因相互尊敬故加深了友谊。陆抗赠酒羊祜则一饮而尽，而羊祜送药陆抗亦"
                          "不疑有他而服用。最后陆抗受孙皓怀疑与敌人内通，而遭褫夺兵权。超越敌对关系的情谊便因此断绝。");
    }

    string msg11139(const pk::msg_param &in param)
    {
        return pk::encode("晋的\x1b[19x羊祜\x1b[0x病倒床榻，推举\x1b[19x杜预\x1b["
                          "0x为继任者后身亡。深深信赖着羊祜的\x1b[19x司马炎\x1b["
                          "0x，顺其遗言任命杜预为荆州都督。在吴皇帝・孙皓施行暴政大失民心之后，司马炎任杜预为大都督编制"
                          "伐吴军队。杜预对水陆发动大军攻吴。吴虽有\x1b[19x张悌\x1b["
                          "0x等人挺身奋战，但全员均壮烈牺牲于势如破竹的晋军之下。\x1b[19x孙皓\x1b["
                          "0x虽派出更多的兵力，但丧失战意的吴国将兵们在晋国的大军威势之下接连地投降。晋军逼至眼前，孙皓"
                          "终告降服。因此，晋完成了统一天下大业，三国时代则在此划下了句点。");
    }

    string msg11140(const pk::msg_param &in param)
    {
        return pk::encode("身体如火焰般赤红，从头至尾长约一丈（约２・３公尺），从头至蹄高约八尺（约１８４公分），日行千"
                          "里远（约４００公里）。原为董卓所有，尔后做为使吕布投诚之最上礼被献。日后与吕布共同奔驰战场，"
                          "故被称「人中之吕布，马中之赤兔」。");
    }

    string msg11141(const pk::msg_param &in param)
    {
        return pk::encode(
            "马相的一种。眼下泪囊厚大（聚集眼泪之处），额上有白点。具此相之马人称的卢马，被视作为骑主招厄之物。三国志中"
            "为刘备所有之的卢马著名。当刘备受蔡瑁所追，走投无路之时，飞越坛溪河谷拯救骑主。");
    }

    string msg11142(const pk::msg_param &in param)
    {
        return pk::encode("曹操之爱马。于１９８年举行许田卷狩之当时，为曹操所骑乘。演义中自当时以降，不见其马之名登埸。"
                          "据推测曹操由于当时之前年与张绣争战之时，痛失大宛（中亚地区）良马，为可匹敌其马之骏马。");
    }

    string msg11143(const pk::msg_param &in param)
    {
        return pk::encode(
            "登场于正史中之曹操爱马。据称其疾速奔走之速其影亦望尘莫及。１９７年，曹操于宛城受张绣袭击之时，其因脸颊与脚"
            "受箭而死。演义中虽不见绝影之名，大宛（中亚地区）马以曹操之爱马登场。宛城之战时，身中数箭亦背负曹操奔驰。");
    }

    string msg11144(const pk::msg_param &in param)
    {
        return pk::encode("大宛（中亚地区）产名马。别名・汗血马。流渗血般之汗，据称可日行千里（约４００公里）。西汉（公"
                          "元前２０６年～公元８年）武帝为求此马讨伐大宛。如愿得手时大肆赞美其「有如天马一般」。时至三国"
                          "时代，曹操、王双等众多将领仍为其魅力所慑。");
    }

    string msg11145(const pk::msg_param &in param)
    {
        return pk::get_msg(11144, param);
    }

    string msg11146(const pk::msg_param &in param)
    {
        return pk::get_msg(11144, param);
    }

    string msg11147(const pk::msg_param &in param)
    {
        return pk::encode("东汉司徒・王允所持宝刀。长一尺（约23公分，七宝散布地镶于其上。董卓之暴政时期，王允将此宝刀交"
                          "付曹操，请托暗杀董卓。但因曹操于董卓身后拔刀之瞬间，宝刀刀身发光闪烁，而使董卓察觉。");
    }

    string msg11148(const pk::msg_param &in param)
    {
        return pk::encode("曹操所铸２把宝剑之一。剑柄刻有「倚天」字样。成对之另一把「青釭剑」虽赠与了属下夏侯恩，倚天剑"
                          "则为曹操自身所爱用。附带一提，倚天为「贯穿苍穹」之意。");
    }

    string msg11149(const pk::msg_param &in param)
    {
        return pk::encode("曹操所铸２把宝剑之一。剑柄刻有「青釭」字样。据称削铁如泥，其锋利度无可伦比。曹操虽将此剑赠与"
                          "爱臣夏侯恩，但因长阪坡之战时夏侯恩为赵云所弒，故此青釭剑成为赵云之物。");
    }

    string msg11150(const pk::msg_param &in param)
    {
        return pk::encode("为刘备所爱用之雌雄双剑。当刘备一行人举兵之时，委托手艺精湛之锻冶工匠所铸。主要使用于指挥军队"
                          "，但于虎牢关之战时，刘备以此剑奋战。同关羽、张飞并肩与吕布进行激烈之单挑战。");
    }

    string msg11151(const pk::msg_param &in param)
    {
        return pk::encode(
            "猛将・吕布擅长之兵器。枪锋处有新月状横刃（月牙），无论突刺或敲击，皆能刺穿敌人。吕布纵横无际地挥舞此戟，击"
            "破众多敌将。但这把著名兵器最终为宋宪所夺，做为生擒吕布之证明，遭弃于下邳城外。");
    }

    string msg11152(const pk::msg_param &in param)
    {
        return pk::encode(
            "关羽爱用之长柄大刀。别名冷艳锯。重82斤（约18公斤），柄上刻有青龙图。以象征关羽之武器，登场于许多战役上。关"
            "羽殁后，为生擒关羽之潘璋所有。尔后潘璋遭前来报杀父之仇之关兴所斩，青龙偃月刀故此重返关家。");
    }

    string msg11153(const pk::msg_param &in param)
    {
        return pk::encode("张飞爱用之刚矛。长一丈八尺（约4."
                          "2公尺），矛锋有如蛇般地弯曲，与刘备一同举兵之时，委托手艺精湛之锻冶工匠所铸。单挑吕布、长阪"
                          "桥之一夫当关等，必登场于张飞之名场面。张飞殁后，由其子张苞继承此矛。");
    }

    string msg11154(const pk::msg_param &in param)
    {
        return pk::encode("于绳之两端附有铁球之投掷武器。向紧追而来之敌人做投掷。王双为流星槌名手，据称百发百中。于陈仓"
                          "之战中，以流星槌击中张嶷，使其身受重伤。");
    }

    string msg11155(const pk::msg_param &in param)
    {
        return pk::encode("为向敌人做投掷而铸之小刀。孟获之妻・祝融为个中名手。与蜀战斗之时，她于己背上装配５把飞刀出阵"
                          "。以飞刀击中紧追之张嶷之手肘，使其落马。");
    }

    string msg11156(const pk::msg_param &in param)
    {
        return pk::get_msg(11155, param);
    }

    string msg11157(const pk::msg_param &in param)
    {
        return pk::encode("为投掷所制之戟。相当日本之手里剑。典韦为掷短戟名人。能正确地瞄准投掷目标。濮阳之战时，为拯救"
                          "与吕布军苦战之曹操，携十数支短戟登场。由随从测量距离，将进入射程之敌人个个投以短戟击倒。");
    }

    string msg11158(const pk::msg_param &in param)
    {
        return pk::get_msg(11157, param);
    }

    string msg11159(const pk::msg_param &in param)
    {
        return pk::encode("可单手使用之小形戟。主要用于投掷敌人。正史上记载为孙策及太史慈所爱用。尤其孙策为投戟名手，能"
                          "将手戟以无法目视之疾速投掷，手刃前来会谈之严舆。");
    }

    string msg11160(const pk::msg_param &in param)
    {
        return pk::get_msg(11159, param);
    }

    string msg11161(const pk::msg_param &in param)
    {
        return pk::encode("装有铁球之锁链。２１５年甘宁使用于皖城攻略战。展露一边挥舞铁刺球，同时还能够攀爬城墙之超人技"
                          "巧。登上城墙后以一击就打倒了守将朱光。");
    }

    string msg11162(const pk::msg_param &in param)
    {
        return pk::encode(
            "春秋时代（公元前７７０年～公元前４０３年），为楚之弓箭高手・养由基所有。传闻养由基可自百步远之处射击柳叶，"
            "发射一百发全部命中。此故事为「百发百中」一辞之由来。其外，亦传闻着只要他一保养此弓，猿猴便将哭泣。");
    }

    string msg11163(const pk::msg_param &in param)
    {
        return pk::encode(
            "西汉（公元前２０６年～公元８年）将领・李广之弓。传闻其弓矢可贯岩穿石。李广主要活跃于与匈奴之争战，匈奴称其"
            "飞将军畏惧怯胆。其外，李广遭匈奴包围之时，命部下张弓待命。故而有「满（拉满弓）弓持」一辞。");
    }

    string msg11164(const pk::msg_param &in param)
    {
        return pk::encode(
            "「檀」是为真弓之木（卫矛科）之意。自古来，真弓以制弓材料受到重用。正史中记载在东汉末使用檀弓的纪录。");
    }

    string msg11165(const pk::msg_param &in param)
    {
        return pk::get_msg(11164, param);
    }

    string msg11166(const pk::msg_param &in param)
    {
        return pk::encode("为游牧民族骑射所使用之轻量弓。所谓东胡是于公元前三世纪左右支配蒙古东部之狩猎民族。战国时代（"
                          "公元前４０３年～公元前２２１年），与燕国展开激烈冲突。公元前２０９年，因遭匈奴所灭而分裂。三"
                          "国志中所登场之乌丸、鲜卑即为东胡之后裔。");
    }

    string msg11167(const pk::msg_param &in param)
    {
        return pk::get_msg(11166, param);
    }

    string msg11168(const pk::msg_param &in param)
    {
        return pk::encode("于名为小水貊之国所产之弓。正史上记载，小水貊生产良质弓箭。");
    }

    string msg11169(const pk::msg_param &in param)
    {
        return pk::get_msg(11168, param);
    }

    string msg11170(const pk::msg_param &in param)
    {
        return pk::encode("春秋时代（公元前７７０年～公元前４０３年），吴之兵法家・孙武所著之兵法书。别名『孙子』。以战"
                          "略教学本流传，曹操亦十分喜爱阅读且自行加上注释。其外，战国时代（公元前４０３年～公元前２２１"
                          "年），齐之孙滨亦著作兵法书。此书为与『孙子』有所区分而被称『孙滨兵法』。");
    }

    string msg11171(const pk::msg_param &in param)
    {
        return pk::encode("诸葛亮临终前托付姜维之书。总字数约10万字，收录八务、七戒、六恐、五惧（必须警戒之事）之法。正"
                          "史上以『诸葛氏集』之目录名留存着。此为晋朝为纪录诸葛亮之言行而作成之物，由陈寿编成。");
    }

    string msg11172(const pk::msg_param &in param)
    {
        return pk::encode(
            "曹操所著之１３篇兵法书。其是将『孙子』之文献加以整理，使其便于阅读。曹操之部下・杨修将此书做为曹操之功绩宣"
            "扬并使蜀之使者・张松阅读。但张松于浏览一回后，断言此著述孩童亦晓，且于杨修面前正确地背诵。");
    }

    string msg11173(const pk::msg_param &in param)
    {
        return pk::encode("推测由周之军师・吕尚（太公望）所选定之兵法书。「韬」为秘诀之意。由文韬、武韬、龙韬、虎韬、豹"
                          "韬、犬韬６篇编成。为实用之兵法书，故而成为武将必读之书。三国时代之孙权亦推崇此书，是与『孙子"
                          "』等著书同为必读之书而推荐予吕蒙及蒋钦。");
    }

    string msg11174(const pk::msg_param &in param)
    {
        return pk::encode(
            "推测由周之军师・吕尚（太公望）所选定之兵法书。由上略、中略、下略３篇所编成。汉三杰之一张良，传闻于桥下之黄"
            "石公处获此书，故亦称为『黄石公三略』。传闻诸葛亮之妻・黄月英，亦精通六韬、三略。");
    }

    string msg11175(const pk::msg_param &in param)
    {
        return pk::encode("战国时代（公元前４０３年～公元前２２１年），楚之宰相・吴起所著之兵法书。现仅存图国、应变、料"
                          "敌、治兵、论将、励士６篇。三国时代，马超军之韩遂，于得知曹操军之渭水渡河之事后，主张「兵渡河"
                          "中必击之」。此言与料敌篇之「渡水至中必击之」相似。");
    }

    string msg11176(const pk::msg_param &in param)
    {
        return pk::encode(
            "收录秦之军事官・尉缭之论说之兵法书。书中亦可见『孙子』、『吴子』之内容，故亦传有此书为后世伪述之说。汉三杰"
            "其中一人，韩信将本书・天官篇之「背水布阵成绝地」之论点逆向应用，布下背水之阵击破赵之大军。");
    }

    string msg11177(const pk::msg_param &in param)
    {
        return pk::encode("战国时代（公元前４０３年～公元前２２１年）记载以绕舌辩才，四处游说之士言行之史书。推测编者为"
                          "西汉（公元前２０６年～公元８年）之刘向。记载着苏秦、张仪等人之实际功绩，并自本书衍生出「远交"
                          "近攻」、「画蛇添足」等成语。推测战国时代一辞之语源出自本书。");
    }

    string msg11178(const pk::msg_param &in param)
    {
        return pk::encode(
            "春秋时代（公元前７７０年～公元前４０３年），齐之名将・司马穰苴所编纂之兵法书。正史上，曹操引用本书中「将军"
            "负绥（撤退之意）之责应处死罪」一言。下达将军不仅限于因功论赏，败战亦将惩罪之告示。");
    }

    string msg11179(const pk::msg_param &in param)
    {
        return pk::encode("活跃于战国时代（公元前４０３年～公元前２２１年）之墨子之著书。以「兼爱交利」（博爱无类）为主"
                          "旨、批判孔子、倡导和平主义。其外，墨子亦为优秀之兵法家，其著书中亦记载城池设计及守城之法。后"
                          "世之人将此法予以发扬，确立了守城战法。");
    }

    string msg11180(const pk::msg_param &in param)
    {
        return pk::encode(
            "南华老仙授予张角之书。全３卷。记载呼风唤雨，治愈病痛之方法。熟读本书之张角，故而习得太平要术。被誉称为以神"
            "仙之力拯救世人之大贤良师。正史上以『太平清领书』之名登场。推测为道教最古之教典『太平经』之原本。");
    }

    string msg11181(const pk::msg_param &in param)
    {
        return pk::encode("秦始皇所制作之皇帝印章。以盛产美石著称之蓝田玉制成。始皇帝之后，为历代王朝代代相传，称为「传"
                          "国之玉玺」。三国志中于１８９年一度遗失，２年后，为进行洛阳复兴作业中之孙坚所发现。");
    }

    string msg11182(const pk::msg_param &in param)
    {
        return pk::encode(
            "平定冀州后，为曹操所发现之铜制雀。曹操将此事与荀攸谈起，荀攸以「圣王・舜之母于梦见珠玉之雀入体之梦后，便生"
            "了舜」做进言。曹操大喜，故为庆祝发现铜雀，进而建设高10丈（约24公尺）之「铜雀台」。");
    }

    string msg11183(const pk::msg_param &in param)
    {
        return pk::encode("移动有分据点指令以及部队指令两种。\n\n■据点指令的【移动】\n据点指令【人材】中的一种。（必要"
                          "行动力：20）\n\n可让武将移动至其他己方据点。\n据点距离越远，所需花费的日数越多。\n据点周围两"
                          "格内有敌方部队存在时便无法执行。\n\n■部队指令的【移动】\n点选绿色的格子，部队便会向此移动。"
                          "\n移动后，便可执行其他部队指令。\n\n●行动的委任\n以\x1d[\x1dI00000015据点\x1d]"
                          "、设施、部队、移动范围外的格子作为目标时\n便可进行部队行动的委任。\n\n对目标　　　　　　　委"
                          "任行动\n移动范围外　　　【\x1c[\x1cI00000082设置\x1c]】【\x1c[\x1cI00000184待命\x1c]"
                          "】。\n敌方部队的　　　【\x1c[\x1cI00000185歼灭\x1c]】【\x1c[\x1cI00000186驱赶\x1c]"
                          "】。\n对敌方据点、设施　　进行攻击。\n向己方部队　　　【\x1c[\x1cI00000187追随\x1c]】【\x1c["
                          "\x1cI00000099补给\x1c]】。\n我方的据点　　　　进入据点。\n移动至己方的设施附近。");
    }

    string msg11184(const pk::msg_param &in param)
    {
        return pk::encode("部队指令的一种。\n\n对敌方势力的部队、\x1d[\x1dI00000015据点\x1d]"
                          "、设施进行攻击。\n可攻击的范围，以部队的兵科来决定。\n\n兵科为弩兵时，可对周围两格以内的部队"
                          "\n进行弓箭攻击。\n但是，对于森林的敌部队便无法进行弓箭攻击。");
    }

    string msg11185(const pk::msg_param &in param)
    {
        return pk::encode(
            "部队指令的一种。\n\n和我方部队连和攻击。\n比一般攻击，给予敌部队更大的损害。\n\n只能执行于将攻击的敌部队、"
            "据点、设施\n邻接和未行动的自势力的其他部队、\n\n执行后，参加攻击的部队将成为行动终了状态。");
    }

    string msg11186(const pk::msg_param &in param)
    {
        return pk::encode(
            "计略分为据点指令用与部队指令用2种。\n\n■据点指令的【计略】\n（必要行动力：30 "
            "必要资金：200）\n\n对其他势力施行计略。\n【\x1c[\x1cI00000188二虎竞食\x1c]】【\x1c["
            "\x1cI00000072驱虎吞狼\x1c]】【\x1c[\x1cI00000064流言\x1c]"
            "】此3种计略可供自由使用。\n\n■部队指令的【计略】\n对敌部队等施行计略。\n执行后，依计略的不同作「\x1c["
            "\x1cI00000019气力\x1c]」的消费。\n\n●计略的种类\n计略有着以下９种存在。\n「\x1c[\x1cI00000113火计\x1c]"
            "」「\x1c[\x1cI00000189灭火\x1c]」「\x1c[\x1cI00000190伪报\x1c]」「\x1c[\x1cI00000191扰乱\x1c]」「\x1c["
            "\x1cI00000192镇静\x1c]」\n「\x1c[\x1cI00000193伏兵\x1c]」「\x1c[\x1cI00000194内讧\x1c]」「\x1c["
            "\x1cI00000195妖术\x1c]」「\x1c[\x1cI00000196落雷\x1c]"
            "」\n\n※妖术、落雷等计略只有特定持有此技的武将可实施。\n　但是，在游戏设定中将「妖术、落雷」设定为无效时，"
            "\n　便无法执行。");
    }

    string msg11187(const pk::msg_param &in param)
    {
        return pk::encode("部队指令的一种。\n\n\x1c[\x1cI00000059军事设施\x1c]"
                          "的建设，陷阱的设置等等。\n\n执行了设置的部队，在设置后\n直到设施完成（耐久值成为最大）为止\n"
                          "每回合自动进行【\x1c[\x1cI00000108修补\x1c]"
                          "】。\n\n率领部队的武将之「政治」越高\n「耐久」的上升就越快。\n\n执行时，部队必须依设施或陷阱"
                          "\n携带足够的资金。\n\n※委任行动中也可以选择");
    }

    string msg11188(const pk::msg_param &in param)
    {
        return pk::encode("部队指令的一种。\n\n\x1c[\x1cI00000059军事设施\x1c]"
                          "的「耐久」可藉此恢复。\n\n率领部队武将的「政治」越高\n「耐久」的上升变越快。");
    }

    string msg11189(const pk::msg_param &in param)
    {
        return pk::encode("退却有分部队指令用与必杀指令用（单挑）\n２种。\n\n■部队指令的【退却】\n部队指令的一种。\n每"
                          "回合，以出征地的\x1d[\x1dI00000015据点\x1d]"
                          "作为目标移动。\n\n■必杀指令（单挑）的【退却】\n单挑的必杀指令之一。\n\n斗志计量表达到100（1"
                          "回满）时\n便可执行。\n退却后使单挑结束。\n持有道具「名马」的武将执行时\n必定会成功。");
    }

    string msg11190(const pk::msg_param &in param)
    {
        return pk::encode("部队指令的一种。\n\n什么也不执行，单纯的在原地待命。");
    }

    string msg11191(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点指令【都市】中的一种。\n（必要行动力：20）\n\n在都市周边执行\x1c[\x1cI00000131内政设施\x1c]"
            "的建设。\n建筑了设施后，资金与兵粮的收入便会增加，\n兵装等的\x1c[\x1cI00000008生产\x1c]"
            "也能开始实施。\n\n最大能命令３名武将进行。\n执行武将的「政治」合计越高，\n到完成为止的时间就越短。\n\n点选"
            "建设中的设施选择【\x1c[\x1cI00000197撤除\x1c]"
            "】时，\n便可终止作业。\n\n★注意\n都市周围２格内有敌部队存在时，\n无法执行。");
    }

    string msg11192(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【都市】的一种。\n（必要行动力：20 "
                          "必要资金：100）\n\n能使都市的「治安」上升。\n１座都市，１回合只能够执行一次。\n治安若高，资"
                          "金与兵粮的收入将会增加，\n盗贼的发生也会大幅降低。\n同时，【\x1c[\x1cI00000127征兵\x1c]"
                          "】的成果也会提升。\n\n最大能命令３名武将执行。\n执行武将的「统率」合计越高，\n成果也越大。\n"
                          "\n★注意\n都市周围２格内有敌部队存在时，\n成果便会减半。");
    }

    string msg11193(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【都市】的一种。\n（必要行动力：20）\n\n进行兵粮的买卖。\n每座都市，１回合只能够执行"
                          "一次。\n价钱依都市的「市价」来决定。\n\n执行武将的「政治」越高，\n便能以越有利的价钱进行买卖"
                          "。\n\n★注意\n都市周围２格内有敌部队存在时，\n无法执行。");
    }

    string msg11194(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点指令【君主】的一种。\n\n只有在君主人在\x1d[\x1dI00000015据点\x1d]"
            "时才能执行。\n将麾下武将招集来听取意见。\n采用的意见，将在评定后执行。\n\n最多能听取６名武将的意见，\n也能"
            "同时采用复数的意见。\n\n参加评定的武将，只要没有成为指令的执行武将，\n评定后也不会成为行动结束的状态。");
    }

    string msg11195(const pk::msg_param &in param)
    {
        return pk::encode(
            "军团分为用语与据点指令２种。\n\n■用语的「军团」\n为势力内的组织单位。\n\n１名都督，统治复数的都市。\n第１"
            "军团，由君主兼任都督，直接下达命令。\n第２军团以下，则是从编制都市的所属武将中，\n自动选出都督，做战略上的"
            "委任。\n\n■据点指令的【军团】\n据点指令【君主】的一种。\n\n军团的\x1c[\x1cI00000198新设\x1c]、\x1c["
            "\x1cI00000199重编\x1c]、\x1c[\x1cI00000200解散\x1c]的执行。\n支配着复数的都市时才可执行。");
    }

    string msg11196(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【君主】的一种。\n\n可从麾下武将里，选出「智力」在70以上的武将，\n任命为军师。\n「智"
                          "力」越高的武将，便越能成为优秀的军师。\n\n军师能够判断执行据点指令时，\n是否容易成功，\n或是"
                          "能够推荐执行武将。\n\n另外，军师的「智力」越高，\n其他势力的【计略】则越不容易成功。");
    }

    string msg11197(const pk::msg_param &in param)
    {
        return pk::encode("官职分为武将情报与据点指令２种。\n\n■武将情报的「官职」\n武将情报的一种。\n表示势力内武将的"
                          "地位。\n\n得到官职的武将，【出征】时可编制的士兵数\n最大上限会增加。另外，「统率」或「政治」"
                          "也会上升。\n但是，官职越高每月所支出的\x1c[\x1cI00000083俸禄\x1c]"
                          "也就越高。\n\n■据点指令的【官职】\n据点指令【君主】的一种。\n\n让麾下武将担任官职。\n能够任"
                          "命官职的，只有拥有符合官职\n「功绩」的武将才行。\n\n另外，若要任命越高的官职，\n君主也要有着"
                          "够高的\x1c[\x1cI00000024爵位\x1c]"
                          "，这点是必要的。\n\n※官职一览（左）中以◎表示的武将，\n代表可升进上位的官职。\n\n※出征中武将"
                          "的官职无法变更。");
    }

    string msg11198(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【君主】的一种。\n\n为麾下武将进行婚姻、义兄弟结拜的中介。\n执行时需要\x1c["
                          "\x1cI00000025技巧Ｐ\x1c]"
                          "500点。\n\n功绩在500以上的武将才能进行中介。\n婚姻则必须是，没有配偶者、年龄差别不满40岁，\n"
                          "且没有血缘关系的武将才行。\n\n成为夫妇或义兄弟的武将，\n在【出征】时让他们参加同一部队，\n将"
                          "有使部队的能力补正提高的效果。");
    }

    string msg11199(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【君主】的一种。\n\n执行麾下武将的流放，以及俘虏武将的释放。\n\n被流放的麾下武将，会"
                          "成为在野的武将。\n被释放的俘虏武将，则会回到原本的势力。");
    }

    string msg11200(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在地上【移动】时，\n移动力将上升。\n\n※兵器、输送部队除外。");
    }

    string msg11201(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队的兵科是骑兵时，\n即使没有获得技巧「\x1c[\x1cI00000214骑射\x1c]"
                          "」也能进行弓箭攻击，\n必定成为会心一击（威力强大的攻击）。");
    }

    string msg11202(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队兵科是骑兵时，\n移动力将上升。");
    }

    string msg11203(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在地上【移动】时，\n即使经过敌部队或设施邻接的格子（ＺＯＣ）\n也能不"
                          "停止地直接通过。\n但是，所属部队为兵器时除外。");
    }

    string msg11204(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在水上【移动】时，\n移动力将上升。");
    }

    string msg11205(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在栈道【移动】时，\n士兵数不会减少。\n同时，因\x1c["
                          "\x1cI00000215落石\x1c]而受到的损害也会减轻。");
    }

    string msg11206(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在水上【移动】时，\n即使经过敌部队或港口邻接的格子（ＺＯＣ）\n也能不"
                          "停止地直接通过。");
    }

    string msg11207(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队执行【攻击】【\x1c[\x1cI00000074战法\x1c]】时，\n敌部队的「\x1c["
                          "\x1cI00000019气力\x1c]」将会减少些许。");
    }

    string msg11208(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属于输送部队时，移动力将会上升。");
    }

    string msg11209(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队执行【攻击】【\x1c[\x1cI00000074战法\x1c]】时，\n敌部队的「\x1c["
                          "\x1cI00000019气力\x1c]」将大幅减少。");
    }

    string msg11210(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n击破敌方部队时，\n所属部队的「\x1c[\x1cI00000019气力\x1c]」将大幅提升。");
    }

    string msg11211(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在水上进行【攻击】时，\n50％的确率不会受到损害。");
    }

    string msg11212(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在【攻击】时，\n50％的确率可进行２连续攻击。");
    }

    string msg11213(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队的计略「\x1c[\x1cI00000193伏兵\x1c]"
                          "」成功时，\n必定成为会心一击（威力强大的攻击）。");
    }

    string msg11214(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在陆上进行【攻击】时，\n50％的确率不会受到损害。");
    }

    string msg11215(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在森林进行【攻击】时\n必定成为会心一击（威力强大的攻击）。");
    }

    string msg11216(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队在对敌部队进行【攻击】时，\n对手损害的一部份，会加至己方部队的士兵身上。");
    }

    string msg11217(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n持有特技的武将在对「武力」较自己低的武将之\n所属部队【攻击】时，\n必定成为会"
                          "心一击（威力强大的攻击）。");
    }

    string msg11218(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n自势力的部队进行【攻击】【\x1c[\x1cI00000074战法\x1c]"
                          "】时，\n持有特技武将的所属部队若处在可进行【攻击】\n的位置时，便会一起进行【攻击】。\n此次攻"
                          "击将不会受到反击，也不会因此而成为行动结束状态。");
    }

    string msg11219(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在对敌方的\x1d[\x1dI00000015据点\x1d]"
                          "、设施进行攻击时\n必定成为会心一击（威力强大的攻击）。");
    }

    string msg11220(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队的兵科为井阑或是投石时，\n射程将增加１格。");
    }

    string msg11221(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队的士兵数未满3000时，\n即使受到敌部队的【攻击】，也有50％的确率，\n使"
                          "士兵数不会减少。");
    }

    string msg11222(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队受到敌部队的【\x1c[\x1cI00000074战法\x1c]】攻击时，\n「\x1c["
                          "\x1cI00000019气力\x1c]」会上升少许。");
    }

    string msg11223(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在受到敌部队的攻击时\n损害未满500时，有50％的确率士兵数不会减少。");
    }

    string msg11224(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在受到敌部队的【\x1c[\x1cI00000216齐攻\x1c]"
                          "】攻击时，\n仅只受到和【攻击】同等的损伤。");
    }

    string msg11225(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n战死、俘虏、负伤\n等情形完全不会发生。");
    }

    string msg11226(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n持有特技的武将在对「武力」较自己低的武将之\n所属部队\n使用枪兵战法（\x1c["
                          "\x1cI00000114突刺\x1c]、\x1c[\x1cI00000217螺旋突刺\x1c]、\x1c[\x1cI00000115二段突刺\x1c]"
                          "）成功时\n必将成为会心一击（威力强大的攻击）。");
    }

    string msg11227(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n持有特技的武将在对「武力」较自己低的武将之\n所属部队\n使用戟兵战法（\x1c["
                          "\x1cI00000218熊手\x1c]、\x1c[\x1cI00000219横扫\x1c]、\x1c[\x1cI00000220旋风\x1c]"
                          "）成功时，\n必将成为会心一击（威力强大的攻击）。");
    }

    string msg11228(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队在进行【\x1c[\x1cI00000216齐攻\x1c]】攻击时，\n敌部队将有50％的机率发生混乱。");
    }

    string msg11229(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n持有特技的武将在对「武力」较自己低的武将之\n所属部队\n使用弩兵战法（\x1c["
                          "\x1cI00000111火矢\x1c]、\x1c[\x1cI00000221贯箭\x1c]、\x1c[\x1cI00000222乱射\x1c]"
                          "）成功时\n必将成为会心一击（威力强大的攻击）。");
    }

    string msg11230(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队的【\x1c[\x1cI00000074战法\x1c]"
                          "】让敌方部队移动时，\n有50％的机率使敌将负伤。\n\n能够移动敌部队的战法有枪兵战法「\x1c["
                          "\x1cI00000114突刺\x1c]」「\x1c[\x1cI00000115二段突刺\x1c]」、\n戟兵战法「\x1c["
                          "\x1cI00000218熊手\x1c]」、骑兵战法「\x1c[\x1cI00000116突击\x1c]」「\x1c["
                          "\x1cI00000117突进\x1c]」、\n水军战法「\x1c[\x1cI00000119猛撞\x1c]」等6种。");
    }

    string msg11231(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n持有特技的武将在对「武力」较自己低的武将之\n所属部队\n使用骑兵战法（\x1c["
                          "\x1cI00000116突击\x1c]、\x1c[\x1cI00000223突破\x1c]、\x1c[\x1cI00000117突进\x1c]"
                          "）成功时，\n必将成为会心一击（威力强大的攻击）。");
    }

    string msg11232(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n持有特技的武将在对「武力」较自己低的武将之\n所属部队\n使用水军战法（\x1c["
                          "\x1cI00000111火矢\x1c]、\x1c[\x1cI00000119猛撞\x1c]、\x1c[\x1cI00000126投石\x1c]"
                          "）成功时，n必将成为会心一击（威力强大的攻击）。");
    }

    string msg11233(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n持有特技的武将在对「武力」较自己低的\n武将之所属部队施展【\x1c["
                          "\x1cI00000074战法\x1c]】成功时，\n必将成为会心一击（威力强大的攻击）。");
    }

    string msg11234(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n持有特技的武将在对「武力」较自己低的武将之\n所属部队\n进行【攻击】、【\x1c["
            "\x1cI00000074战法\x1c]】成功时\n必将成为会心一击（威力强大的攻击）。\n\n※兵器战法、水军战法除外。");
    }

    string msg11235(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队进行枪兵战法（\x1c[\x1cI00000114突刺\x1c]、\x1c[\x1cI00000217螺旋突刺\x1c]、\x1c["
            "\x1cI00000115二段突刺\x1c]）或\n戟兵战法（\x1c[\x1cI00000218熊手\x1c]、\x1c[\x1cI00000219横扫\x1c]、\x1c["
            "\x1cI00000220旋风\x1c]）成功时\n必将成为会心一击（威力强大的攻击）。");
    }

    string msg11236(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队进行枪兵战法（\x1c[\x1cI00000114突刺\x1c]、\x1c[\x1cI00000217螺旋突刺\x1c]、\x1c["
            "\x1cI00000115二段突刺\x1c]）\n成功时必将成为会心一击（威力强大的攻击）。");
    }

    string msg11237(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队进行戟兵战法（\x1c[\x1cI00000218熊手\x1c]、\x1c[\x1cI00000219横扫\x1c]、\x1c["
            "\x1cI00000220旋风\x1c]）\n成功时，必将成为会心一击（威力强大的攻击）。");
    }

    string msg11238(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队进行弩兵战法（\x1c[\x1cI00000111火矢\x1c]、\x1c[\x1cI00000221贯箭\x1c]、\x1c["
            "\x1cI00000222乱射\x1c]）\n成功时，必将成为会心一击（威力强大的攻击）。");
    }

    string msg11239(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n每回合回复所属部队的「\x1c[\x1cI00000019气力\x1c]」。\n\n※但是，若居于「\x1c["
            "\x1cI00000105军乐台\x1c]」的范围内的话，\n　将只有「军乐台」的气力恢复效力。");
    }

    string msg11240(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n持有特技的武将在面对「智力」较自己为低的敌部队时，\n使用计略「\x1c["
                          "\x1cI00000113火计\x1c]」将会确实地成功。");
    }

    string msg11241(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n持有特技的武将在面对「智力」较自己为低的敌部队时，\n使用计略「\x1c["
                          "\x1cI00000190伪报\x1c]」，将会确实地成功。");
    }

    string msg11242(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n持有特技的武将在面对「智力」较自己低的敌部队时，\n使用计略「\x1c["
                          "\x1cI00000194内讧\x1c]」将会确实地成功。");
    }

    string msg11243(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队进行骑兵战法（\x1c[\x1cI00000116突击\x1c]、\x1c[\x1cI00000223突破\x1c]、\x1c["
            "\x1cI00000117突进\x1c]）\n成功时，必将成为会心一击（威力强大的攻击）。");
    }

    string msg11244(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n持有特技的武将在面对「智力」较自己为低的敌部队时，\n使用计略「\x1c["
                          "\x1cI00000191扰乱\x1c]」将会确实地成功。");
    }

    string msg11245(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队的【\x1c[\x1cI00000206计略\x1c]】使用范围，\n可向外延伸一格。");
    }

    string msg11246(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队的【\x1c[\x1cI00000206计略\x1c]"
                          "】成功时，\n中计的敌部队周围１格所在的敌部队\n其中之一也会中相同的计略。");
    }

    string msg11247(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队在使用兵器战法（\x1c[\x1cI00000224破碎\x1c]、\x1c[\x1cI00000112放射\x1c]、\x1c["
            "\x1cI00000111火矢\x1c]、\x1c[\x1cI00000126投石\x1c]）\n之时，必将成为会心一击（威力强大的攻击）。");
    }

    string msg11248(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队在看穿敌部队的【\x1c[\x1cI00000206计略\x1c]】之时，\n会以相同的计略反击对手。");
    }

    string msg11249(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队可将敌部队的【\x1c[\x1cI00000206计略\x1c]】\n完全看穿。");
    }

    string msg11250(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在敌部队使用计略「\x1c[\x1cI00000190伪报\x1c]」时\n不会中计。");
    }

    string msg11251(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在敌部队使用计略「\x1c[\x1cI00000191扰乱\x1c]」时\n不会中计。");
    }

    string msg11252(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队在使用水军战法（\x1c[\x1cI00000111火矢\x1c]、\x1c[\x1cI00000119猛撞\x1c]、\x1c["
            "\x1cI00000126投石\x1c]）\n成功时，必将成为会心一击（威力强大的攻击）。");
    }

    string msg11253(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n对比自己所属部队的「攻击力」低的敌部队执行\n骑兵战法（\x1c[\x1cI00000116突击\x1c]、\x1c["
            "\x1cI00000223突破\x1c]、\x1c[\x1cI00000117突进\x1c]）\n成功时，对方必定陷入混乱。");
    }

    string msg11254(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队为弩兵时，即使敌部队身在森林中\n也能进行弓箭攻击与弩兵战法。\n\n※通"
                          "常，当敌部队在森林里时，\n　无法执行弓箭攻击和弩兵战法。");
    }

    string msg11255(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队的武将们不会负伤，\n亦不会战死。");
    }

    string msg11256(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队坏灭时，\n包含部队的其他武将在内，绝对不会被俘虏。\n\n※但是，单挑败北时除外。");
    }

    string msg11257(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n持有特技的武将在面对「智力」较自己为低的敌部队时，\n【\x1c["
                          "\x1cI00000206计略\x1c]】使用时将确实地成功。\n\n※但是计略「落雷」「妖术」除外。");
    }

    string msg11258(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队于毒泉上【移动】之际，\n不受毒害。");
    }

    string msg11259(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n担任据点指令【都市】的【\x1c[\x1cI00000062研究技巧\x1c]】之时，\n研究费用减半。");
    }

    string msg11260(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队在击破敌部队之时，\n可获得的\x1c[\x1cI00000025技巧Ｐ\x1c]为通常的２倍。");
    }

    string msg11261(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n拥有特技的武将于面对「智力」较自己低的敌部队之际，\n若成功地使用【\x1c["
                          "\x1cI00000206计略\x1c]"
                          "】，必将成为会心一击（比通常效果\n更高的计略）。\n\n※但是计略「落雷」「妖术」除外。");
    }

    string msg11262(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n拥有特技的武将于面对「智力」较自己高的敌部队之际，\n若成功地使用【\x1c["
                          "\x1cI00000206计略\x1c]"
                          "】，必将成为会心一击（比通常效果\n更高的计略）。\n\n※但是计略「落雷」「妖术」除外。");
    }

    string msg11263(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n拥有特技的武将于遭受「智力」较自己为低的\n敌部队施以【\x1c["
                          "\x1cI00000206计略\x1c]】之际，必定能够予以识破。");
    }

    string msg11264(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n拥有特技的武将对「智力」较自己为低的敌部队使用\n计略「\x1c[\x1cI00000113火计\x1c]"
            "」必能成功，并给与加倍的损害。\n相反地，拥有特技的武将若遭受「智力」\n较自己为低的敌部队施以火计之时必能识"
            "破。\n此外，所属部队通过燃烧的格子之时亦不受损害。");
    }

    string msg11265(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n拥有特技的武将若使用【\x1c[\x1cI00000206计略\x1c]"
                          "】于「智力」\n较自己为低的敌部队之时，必能成功。\n相反的，拥有特技的武将于遭受「智力」较自己"
                          "为低的\n敌部队施以【计略】之时必能识破。\n\n※但是计略「落雷」「妖术」除外。");
    }

    string msg11266(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队若成功地使用【\x1c[\x1cI00000074战法\x1c]"
                          "】，\n必将成为会心一击（较通常的威力强大的攻击）。");
    }

    string msg11267(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n于所属部队执行【\x1c[\x1cI00000206计略\x1c]】之时，\n「\x1c["
                          "\x1cI00000019气力\x1c]」仅减１。");
    }

    string msg11268(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队的【\x1c[\x1cI00000206计略\x1c]"
            "】成功之时，\n必定成为会心一击（效果较通常较高的计略）。\n\n※但是计略「落雷」「妖术」除外。");
    }

    string msg11269(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队在做【\x1c[\x1cI00000206计略\x1c]"
            "】的执行之时，\n敌部队只要没有女性武将，成功率便为２倍。\n\n※但是计略「落雷」「妖术」除外。");
    }

    string msg11270(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在击破敌部队时，\n有机会将敌武将所持的道具抢夺过来。");
    }

    string msg11271(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在受到攻击之时，损害半减。\n但是，因火造成的损伤则成为２倍。");
    }

    string msg11272(const pk::msg_param &in param)
    {
        return pk::encode(
            "妖术有分特技和计略２种。\n\n■特技的「妖术」\n所属部队将可使用计略「妖术」。\n\n■计略的「妖术」\n（必要气力"
            "：50）\n\n周围２格内的敌部队，及邻接其部队的所有敌部队，\n皆将陷入混乱或伪报的状态。\n所属部队中持有特技「"
            "妖术」或是「鬼门」的武将存在时，\n才能执行。\n\n※游戏设定中将「妖术、落雷」设为无效时，\n　便无法执行。");
    }

    string msg11273(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队可使用「\x1c[\x1cI00000195妖术\x1c]」「\x1c[\x1cI00000196落雷\x1c]」这２种计略。");
    }

    string msg11274(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队受到敌部队的计略「\x1c[\x1cI00000190伪报\x1c]」「\x1c["
                          "\x1cI00000191扰乱\x1c]」之时，\n必定能看穿。");
    }

    string msg11275(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在军事设施「\x1c[\x1cI00000105军乐台\x1c]」周围２格以内时，\n「\x1c["
                          "\x1cI00000019气力\x1c]」的回复量将成为２倍。");
    }

    string msg11276(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在执行【\x1c[\x1cI00000082设置\x1c]】【\x1c[\x1cI00000108修补\x1c]"
                          "】之时，\n「耐久」的上升量将成为２倍。");
    }

    string msg11277(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n执行据点指令【\x1c[\x1cI00000127征兵\x1c]】时，可聚集到更多士兵。");
    }

    string msg11278(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n执行据点指令【\x1c[\x1cI00000008生产兵装\x1c]】之时，\n军马的生产量会增加。");
    }

    string msg11279(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n执行据点指令【\x1c[\x1cI00000060探索人材\x1c]"
                          "】之时，\n执行据点若有未发现的武将，必定能发现。");
    }

    string msg11280(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n成为据点指令【外交】的【\x1c[\x1cI00000225同盟\x1c]】【\x1c[\x1cI00000226停战协议\x1c]"
            "】\n【\x1c[\x1cI00000097交换俘虏\x1c]】的使者时，容易带入舌战。\n\n※面对玩家操控的势力时无效。");
    }

    string msg11281(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属于关所或港口时，据点的兵粮不会减少。");
    }

    string msg11282(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属都市每季的兵粮收入变为通常的1.5倍。");
    }

    string msg11283(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属都市变为每回合都能得到收入。\n但是收入额是通常收入的一半。");
    }

    string msg11284(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属都市每月的资金收入变为通常的1.5倍。");
    }

    string msg11285(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属都市变为每月都能有兵粮收入。\n但是，收入量成为通常的一半。");
    }

    string msg11286(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属都市将不会被乌丸袭击。");
    }

    string msg11287(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属都市将不会被羌族袭击。");
    }

    string msg11288(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n执行据点指令【\x1c[\x1cI00000008生产兵装\x1c]】之时，\n枪、戟、弩的生产量会增加。");
    }

    string msg11289(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属都市将不会被山越袭击。");
    }

    string msg11290(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n执行据点指令【\x1c[\x1cI00000008生产兵装\x1c]】之时，\n生产兵器的所必须时间会减半。");
    }

    string msg11291(const pk::msg_param &in param)
    {
        return pk::encode(
            "有特技「造船」和内政设施「造船厂」２种。\n\n■特技的「造船」\n以据点指令【\x1c[\x1cI00000008生产兵装\x1c]"
            "】建造舰船时，\n所必须的期间将可减半。\n\n■内政设施的「造船厂」\n（开发费用：300 "
            "最大耐久：800）\n\n以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
            "】进行建造。\n\n●效果\n以据点指令【都市】的【生产兵装】，\n来使都市的舰船（楼船、斗舰）数量增加。\n１回合"
            "能建造和「造船厂」同等数量的舰船。\n\n●被破坏时……\n当因自势力的攻击使其他势力的「造船厂」\n被破坏时，其「"
            "造船厂」所属都市所保有的\n舰船数量便会减少。\n另外，执行破坏的部队将会得到资金。");
    }

    string msg11292(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属都市将不会被南蛮袭击。");
    }

    string msg11293(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属都市将不容易被盗贼和异民族袭击。");
    }

    string msg11294(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属都市中，将不会发生\x1c[\x1cI00000227蝗灾\x1c]或\x1c[\x1cI00000228瘟疫\x1c]的灾害。");
    }

    string msg11295(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属都市将容易成为\x1c[\x1cI00000229丰收\x1c]。");
    }

    string msg11296(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n结婚时，自己与对象的能力全部上升１。");
    }

    string msg11297(const pk::msg_param &in param)
    {
        return pk::encode(
            "势力所持有的特别技术。\n\n能够给特定的兵科附加特别的效果，\n或是能够\x1c[\x1cI00000008生产\x1c]"
            "新兵器的技术。\n\n●想获得新的技巧\n必须在都市进行【\x1c[\x1cI00000062研究技巧\x1c]"
            "】，才能够获得。\n但是，一定量的\x1c[\x1cI00000025技巧Ｐ\x1c]是必须的。");
    }

    string msg11298(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：1000 "
                          "必要研究费：1000）\n\n枪兵在使用【\x1c[\x1cI00000074战法\x1c]"
                          "】时的威力会上升。\n\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11299(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：2000  "
                          "必要研究费：2000）\n\n枪兵在【攻击】的同时，并抢夺对方部队的兵粮。\n\n技巧「\x1c["
                          "\x1cI00000230锻炼枪兵\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11300(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：3000 "
                          "必要研究费：5000）\n\n枪兵处于森林中时，执行【攻击】也不会遭到反击。\n\n技巧「\x1c["
                          "\x1cI00000231袭击兵粮\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11301(const pk::msg_param &in param)
    {
        return pk::encode(
            "技巧的一种。\n（必要技巧Ｐ：5000 "
            "必要研究费：10000）\n\n枪兵的攻击力、防御力、移动力将获得强化。\n\n技巧「\x1c[\x1cI00000232奇袭\x1c]"
            "」获得完成的势力才可研究。\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11302(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：1000 "
                          "必要研究费：1000）\n\n戟兵执行【\x1c[\x1cI00000074战法\x1c]"
                          "】时的威力上升。\n\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11303(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：2000 "
                          "必要研究费：2000）\n\n戟兵在受到敌部队的普通弓箭攻击时，\n以30％的确率防御。\n\n技巧「\x1c["
                          "\x1cI00000233锻炼戟兵\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11304(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：3000 "
                          "必要研究费：5000）\n\n戟兵在受到敌部队的【攻击】时，\n以30％的确率防御。\n\n技巧「\x1c["
                          "\x1cI00000234箭盾\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11305(const pk::msg_param &in param)
    {
        return pk::encode(
            "技巧的一种。\n（必要技巧Ｐ：5000 "
            "必要研究费：10000）\n\n戟兵的攻击力、防御力、移动力获得强化。\n\n技巧「\x1c[\x1cI00000235大盾\x1c]"
            "」获得完成的势力才可研究。\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11306(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：1000 "
                          "必要研究费：1000）\n\n弩兵【\x1c[\x1cI00000074战法\x1c]"
                          "】使用时的威力上升。\n\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11307(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：2000 "
                          "必要研究费：2000）\n\n弩兵在受到敌部队的弓箭攻击时，\n会以弓箭反击。\n\n技巧「\x1c["
                          "\x1cI00000236锻炼弩兵\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11308(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：3000 "
                          "必要研究费：5000）\n\n可让弩兵的射程上升１格。\n\n技巧「\x1c[\x1cI00000237还射\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11309(const pk::msg_param &in param)
    {
        return pk::encode(
            "技巧的一种。\n（必要技巧Ｐ：5000 "
            "必要研究费：10000）\n\n弩兵的攻击力、防御力、移动力获得强化。\n\n技巧「\x1c[\x1cI00000238强弩\x1c]"
            "」获得完成的势力才可研究。\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11310(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：1000 "
                          "必要研究费：1000）\n\n骑兵在【\x1c[\x1cI00000074战法\x1c]"
                          "】使用时的威力上升。\n\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11311(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：2000 "
                          "必要研究费：2000）\n\n骑兵的移动力上升。\n\n技巧「\x1c[\x1cI00000239锻炼骑兵\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11312(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：3000 "
                          "必要研究费：5000）\n\n骑兵可进行弓箭攻击。\n\n技巧「\x1c[\x1cI00000240出产良马\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11313(const pk::msg_param &in param)
    {
        return pk::encode(
            "技巧的一种。\n（必要技巧Ｐ：5000 "
            "必要研究费：10000）\n\n骑兵的攻击力、防御力、移动力获得强化。\n\n技巧「\x1c[\x1cI00000214骑射\x1c]"
            "」获得完成的势力才可研究。\n执行研究的武将「统率」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11314(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：1000 "
                          "必要研究费：1000）\n\n「\x1c[\x1cI00000019气力\x1c]"
                          "」的上限增加20。\n\n执行研究的武将「武力」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11315(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：2000 "
                          "必要研究费：2000）\n\n使部队可在间道或浅滩移动。\n另外，即使在栈道移动，士兵数也不会减少。\n"
                          "\n技巧「\x1c[\x1cI00000241熟练兵\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「武力」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11316(const pk::msg_param &in param)
    {
        return pk::encode(
            "技巧的一种。\n（必要技巧Ｐ：3000 "
            "必要研究费：5000）\n\n１部队可编制的士兵数上限增加3000。\n\n技巧「\x1c[\x1cI00000242难所行军\x1c]"
            "」获得完成的势力才可研究。\n执行研究的武将「武力」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11317(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：5000 "
                          "必要研究费：10000）\n\n部队对\x1d[\x1dI00000015据点\x1d]的攻击力上升。\n\n技巧「\x1c["
                          "\x1cI00000243军制改革\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「武力」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11318(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：1000 "
                          "必要研究费：1000）\n\n兵器（冲车、井阑、木兽、投石）的移动力上升。\n\n执行研究的武将「智力」"
                          "合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11319(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：2000 "
                          "必要研究费：2000）\n\n部队可以进行「石墙」「石兵八阵」的【\x1c[\x1cI00000082设置\x1c]"
                          "】。\n\n技巧「\x1c[\x1cI00000244强化车轴\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「智力」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11320(const pk::msg_param &in param)
    {
        return pk::encode(
            "技巧的一种。\n（必要技巧Ｐ：3000 "
            "必要研究费：5000）\n\n据点指令【\x1c[\x1cI00000008生产兵装\x1c]"
            "】可开始进行兵器「投石」、\n舰船「斗舰」的生产。\n另外，部队也可进行「投石台」的【\x1c["
            "\x1cI00000082设置\x1c]】。\n\n※兵器、舰船的生产，需要有各自的设施「\x1c[\x1cI00000007工房\x1c]"
            "」\n　「\x1c[\x1cI00000012造船厂\x1c]」建设的必要。\n\n技巧「\x1c[\x1cI00000107石造建筑\x1c]"
            "」获得完成的势力才可研究。\n执行研究的武将「智力」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11321(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：5000 "
                          "必要研究费：10000）\n\n兵器「投石」、舰船「斗舰」进行投石攻击时，\n着弹点周围１格所在的部队"
                          "、据点、设施等，\n也会受到伤害。\n\n技巧「\x1c[\x1cI00000013开发投石\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「智力」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11322(const pk::msg_param &in param)
    {
        return pk::encode(
            "技巧的一种。\n（必要技巧Ｐ：1000 "
            "必要研究费：1000）\n\n\x1d[\x1dI00000015据点\x1d]"
            "或设施每回合的「耐久」回复量增加。\n\n执行研究的武将「政治」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11323(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：2000 "
                          "必要研究费：2000）\n\n部队可进行「砦」「连弩楼」的【\x1c[\x1cI00000082设置\x1c]"
                          "】。\n\n技巧「\x1c[\x1cI00000245培训工兵\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「政治」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11324(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：3000 "
                          "必要研究费：5000）\n\n部队可进行「城塞」的【\x1c[\x1cI00000082设置\x1c]】。\n另外，\x1d["
                          "\x1dI00000015据点\x1d]的最大耐久值上升2000。\n\n技巧「\x1c[\x1cI00000092强化设施\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「政治」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11325(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：5000 "
                          "必要研究费：10000）\n\n自势力的\x1d[\x1dI00000015据点\x1d]"
                          "被攻击时的反击强化。\n\n技巧「\x1c[\x1cI00000094强化城墙\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「政治」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11326(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：1000 "
                          "必要研究费：1000）\n\n据点指令【\x1c[\x1cI00000008生产兵装\x1c]"
                          "】可进行兵器「木兽」的生产。\n\n※生产兵器之前，内政设施「\x1c[\x1cI00000007工房\x1c]"
                          "」的建设是必要的。\n\n执行研究的武将「智力」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11327(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：2000 "
                          "必要研究费：2000）\n\n部队执行计略「\x1c[\x1cI00000113火计\x1c]"
                          "」时，可施展至３格的距离。\n\n技巧「\x1c[\x1cI00000246开发木兽\x1c]"
                          "」获得完成的势力才可研究。\n执行研究的武将「智力」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11328(const pk::msg_param &in param)
    {
        return pk::encode(
            "技巧的一种。\n（必要技巧Ｐ：3000 "
            "必要研究费：5000）\n\n部队可进行陷阱「\x1c[\x1cI00000247火焰种\x1c]」「\x1c[\x1cI00000248火焰球\x1c]"
            "」的\n【\x1c[\x1cI00000082设置\x1c]】。\n\n技巧「\x1c[\x1cI00000249神火计\x1c]"
            "」获得完成的势力才可研究。\n执行研究的武将「智力」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11329(const pk::msg_param &in param)
    {
        return pk::encode(
            "技巧的一种。\n（必要技巧Ｐ：5000 "
            "必要研究费：10000）\n\n部队可进行陷阱「\x1c[\x1cI00000250业火种\x1c]」「\x1c[\x1cI00000251业火球\x1c]"
            "」的\n【\x1c[\x1cI00000082设置\x1c]】。\n另外，计略「火计」等以火来给予敌人的损害也会增加。\n\n技巧「\x1c["
            "\x1cI00000118炼成火药\x1c]"
            "」获得完成的势力才可研究。\n执行研究的武将「智力」合计值越高，\n研究所必要的日数就越短。");
    }

    string msg11330(const pk::msg_param &in param)
    {
        return pk::encode(
            "部队指令的一种。\n\n依兵科能力所产生的攻击。\n执行时，将会消费部队的「\x1c[\x1cI00000019气力\x1c]"
            "」。\n\n●战法的执行条件\n必须有战法所需要的「气力」值。\n另外，有着在特定地形无法执行的战法。\n（在森林的"
            "对手无法使用弩兵战法，\n　在湿地、森林的对手无法使用骑兵战法等）");
    }

    string msg11331(const pk::msg_param &in param)
    {
        return pk::encode("枪兵战法的一种。（必要气力：15 "
                          "兵种适性：Ｂ以上）\n\n在给予敌部队大伤害的同时，将其击退１格。\n被击退的部队如果撞击到别的部"
                          "队，\n被撞到的部队也会受到损伤。\n另外，被击飞的部队若撞到据点或设施，\n被撞到的据点或设施其"
                          "「耐久」将会下降。\n\n●执行可能的地形\n身在沙地、水上以外地形的敌部队。");
    }

    string msg11332(const pk::msg_param &in param)
    {
        return pk::encode("枪兵战法的一种。（必要气力：20 "
                          "兵种适性：Ａ以上）\n\n给予敌部队大伤害的同时，\n甚至也可使其陷入混乱的状态。\n\n●执行可能的"
                          "地形\n身在沙地、水上以外地形的敌部队。");
    }

    string msg11333(const pk::msg_param &in param)
    {
        return pk::encode("枪兵战法的一种。（必要气力：25 "
                          "兵种适性：Ｓ）\n\n在给予敌部队大伤害的同时，将其击退２格。\n被击退的部队如果撞击到别的部队，"
                          "\n被撞到的部队也会受到损伤。\n另外，被击飞的部队若撞到据点或设施，\n被撞到的据点或设施其「耐"
                          "久」将会下降。\n\n●执行可能的地形\n身在沙地、水上以外地形的敌部队。");
    }

    string msg11334(const pk::msg_param &in param)
    {
        return pk::encode("弩兵、兵器、水军战法的一种。\n（必要气力：10 "
                          "兵种适性：Ｂ以上）\n\n射程２格。给予敌人的部队、建筑、设施伤害，\n并使其燃烧。以兵器「井阑」"
                          "执行时，据点的士兵\n会大幅减少。\n以舰船执行时，水军的兵种适性需要有Ｂ以上。\n\n●执行可能的"
                          "地形\n身在森林以外地形的敌部队。");
    }

    string msg11335(const pk::msg_param &in param)
    {
        return pk::encode("弩兵战法的一种。\n（必要气力：15 "
                          "兵种适性：Ａ以上）\n\n射程２格。但是，仅限于前后斜角６方向。\n与目标之间的敌部队、据点、设施"
                          "也能给予伤害。\n\n●执行可能的地形\n身在森林、水上以外地形的敌部队、据点、设施。");
    }

    string msg11336(const pk::msg_param &in param)
    {
        return pk::encode(
            "弩兵战法的一种。\n（必要气力：25 "
            "兵种适性：Ｓ）\n\n射程２格。目标部队、据点、设施及其与其周围１格的\n部队、据点、设施全部给予伤害。\n\n●执"
            "行可能的地形\n身在森林、水上以外地形的敌部队。\n\n★注意\n此战法会不分敌我一起攻击，还请多加留意。");
    }

    string msg11337(const pk::msg_param &in param)
    {
        return pk::encode("骑兵战法的一种。（必要气力：15 "
                          "兵种适性：Ｂ以上）\n\n在给予敌部队大伤害的同时，自部队也突进１格。\n也可能进入单挑状态。\n\n"
                          "●执行可能的地形\n身在湿地、毒泉、森林、栈道以外地形的敌部队。");
    }

    string msg11338(const pk::msg_param &in param)
    {
        return pk::encode("骑兵战法的一种。（必要气力：20 "
                          "兵种适性：Ａ以上）\n\n在给予敌部队大伤害的同时，自部队会穿越至另一侧。\n也可能进入单挑状态。"
                          "\n\n●执行可能的地形\n身在湿地、毒泉、森林、栈道以外地形的敌部队。");
    }

    string msg11339(const pk::msg_param &in param)
    {
        return pk::encode("骑兵战法的一种。（必要气力：25 "
                          "兵种适性：Ｓ）\n\n在给予敌部队大伤害的同时，自部队也突进２格。\n也可能进入单挑状态。\n\n●执"
                          "行可能的地形\n身在湿地、毒泉、森林、栈道以外地形的敌部队。");
    }

    string msg11340(const pk::msg_param &in param)
    {
        return pk::encode("兵器战法的一种。（必要气力：10）\n\n兵器「冲车」的战法。\n前方１格所在的\x1d["
                          "\x1dI00000015据点\x1d]或设施的「耐久」\n会大幅下降。");
    }

    string msg11341(const pk::msg_param &in param)
    {
        return pk::encode("兵器、水军战法的一种。（必要气力：10）\n\n兵器「投石」、舰船「斗舰」的战法。\n射程２～３格。"
                          "以投石进行攻击，使敌部队、据点、设施的「耐久」「士兵」受到损害。\n\n※以舰船「斗舰」执行时必"
                          "要气力为15。\n　另外，水军的兵种适性必须为Ｓ。");
    }

    string msg11342(const pk::msg_param &in param)
    {
        return pk::encode("兵器战法的一种。（必要气力：10）\n\n兵器「木兽」的战法。\n使在前方１格的\x1d["
                          "\x1dI00000015据点\x1d]、设施、部队的\n「耐久」「士兵」大幅减少，同时开始燃烧。");
    }

    string msg11343(const pk::msg_param &in param)
    {
        return pk::encode("水军战法的一种。（必要气力：10 "
                          "兵种适性：Ａ以上）\n\n舰船「楼船」「斗舰」的战法。\n在给予敌水上部队大伤害的同时，将其击退１"
                          "格。\n被击退的部队如果撞击到别的部队，\n被撞到的部队也会受到损伤。");
    }

    string msg11344(const pk::msg_param &in param)
    {
        return pk::encode("内政设施的一种。\n（开发费用：300 "
                          "最大耐久：800）\n\n以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
                          "】来建造。\n\n●效果\n可以据点指令【都市】的【\x1c[\x1cI00000008生产兵装\x1c]"
                          "】，\n来使都市的兵器（冲车、井阑等）增加。\n１回合可以进行和「工房」数量相同回数的生产。\n\n"
                          "●若进行破坏……\n因自势力的攻击，而将其他势力的「工房」破坏时，\n可使「工房」所属都市的兵器数"
                          "减少。\n同时，执行破坏的部队可以得到资金。");
    }

    string msg11345(const pk::msg_param &in param)
    {
        return pk::encode(
            "内政设施的一种。\n（开发费用：1500 "
            "最大耐久：1300）\n\n只有持有道具「铜雀」的势力，\n才能以以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
            "】。\n但是，只能建造１座。\n\n●效果\n每个月，\x1c[\x1cI00000025技巧Ｐ\x1c]"
            "将会上升。\n\n●破坏的话……\n因自势力的攻击，而将其他势力的「铜雀台」破坏时，\n可夺得道具「铜雀」。");
    }

    string msg11346(const pk::msg_param &in param)
    {
        return pk::encode(
            "兵装的一种。\n\n编制枪兵时所必须。\n以据点指令【都市】的【\x1c[\x1cI00000008生产兵装\x1c]"
            "】来增加。\n但是必需先建筑内政设施「\x1c[\x1cI00000054锻冶厂\x1c]"
            "」。\n\n●枪兵的特征\n优势兵科是骑兵，劣势兵科为戟兵。\n给予骑兵的伤害强大，\n给予戟兵的伤害较小。");
    }

    string msg11347(const pk::msg_param &in param)
    {
        return pk::encode(
            "兵装的一种。\n\n编制戟兵时所必须。\n以据点指令【都市】的【\x1c[\x1cI00000008生产兵装\x1c]"
            "】来增加。\n但是必需先建筑内政设施「\x1c[\x1cI00000054锻冶厂\x1c]"
            "」。\n\n●戟兵的特征\n优势兵科是枪兵，劣势兵科为骑兵。\n给予枪兵的伤害强大，\n给予骑兵的伤害较小。");
    }

    string msg11348(const pk::msg_param &in param)
    {
        return pk::encode("兵装的一种。\n\n编制弩兵时所必须。\n以据点指令【都市】的【\x1c[\x1cI00000008生产兵装\x1c]"
                          "】来增加。\n但是必需先建筑内政设施「\x1c[\x1cI00000054锻冶厂\x1c]"
                          "」。\n\n●弩兵的特征\n比起枪兵、戟兵、骑兵，攻击力与防御力都较为低下，\n但可从２格外的距离进"
                          "行弓箭攻击。\n但被弓箭攻击时，无法反击。");
    }

    string msg11349(const pk::msg_param &in param)
    {
        return pk::encode(
            "兵装的一种。\n\n编制骑兵时所必须。\n以据点指令【都市】的【\x1c[\x1cI00000008生产兵装\x1c]"
            "】来增加。\n但是必需先建筑内政设施「\x1c[\x1cI00000055厩舍\x1c]"
            "」。\n\n●骑兵的特征\n优势兵科是戟兵，劣势兵科为枪兵。\n给予戟兵的伤害强大，\n给予枪兵的伤害较小。");
    }

    string msg11350(const pk::msg_param &in param)
    {
        return pk::encode("兵器的一种。\n\n编制冲车部队时所必要。\n以据点指令【都市】的【\x1c["
                          "\x1cI00000008生产兵装\x1c]】增加。\n但是必需先建筑内政设施「\x1c[\x1cI00000007工房\x1c]"
                          "」。\n\n●冲车的特征\n以战法「\x1c[\x1cI00000224破碎\x1c]」，来使\x1d[\x1dI00000015据点\x1d]"
                          "或设施的「耐久」大减。\n但是，无法进行对敌部队的【攻击】，\n受到敌部队的攻击时也无法反击。");
    }

    string msg11351(const pk::msg_param &in param)
    {
        return pk::encode("兵器的一种。\n\n编制木兽部队时所必要。\n只有技巧「\x1c[\x1cI00000246开发木兽\x1c]"
                          "」研究完成的势力才可编制。\n以据点指令【都市】的【\x1c[\x1cI00000008生产兵装\x1c]"
                          "】增加。\n但是必需先建筑内政设施「\x1c[\x1cI00000007工房\x1c]"
                          "」。\n\n●木兽的特征\n以战法「\x1c[\x1cI00000112放射\x1c]」，给予\x1d[\x1dI00000015据点\x1d]"
                          "或设施损害，\n并同时使其燃烧大火。\n但是，受到敌部队的攻击时也无法反击。");
    }

    string msg11352(const pk::msg_param &in param)
    {
        return pk::encode("兵器的一种。\n\n编制井阑部队时所必要。\n以据点指令【都市】的【\x1c["
                          "\x1cI00000008生产兵装\x1c]】增加。\n但是必需先建筑内政设施「\x1c[\x1cI00000007工房\x1c]"
                          "」。\n\n●井阑的特征\n以战法「\x1c[\x1cI00000111火矢\x1c]」，来使\x1d[\x1dI00000015据点\x1d]"
                          "或设施的士兵减少，\n并同时使其燃烧大火。\n但是，无法进行对敌部队的【攻击】，\n受到敌部队的攻"
                          "击时也无法反击。");
    }

    string msg11353(const pk::msg_param &in param)
    {
        return pk::encode(
            "兵器的一种。\n\n编制投石部队时所必要。\n\n只有技巧「\x1c[\x1cI00000013开发投石\x1c]"
            "」研究完成的势力才能以\n据点指令【都市】的【\x1c[\x1cI00000008生产兵装\x1c]"
            "】来增加。\n但是必需先建筑内政设施「\x1c[\x1cI00000007工房\x1c]」。\n\n●投石的特征\n可执行战法「\x1c["
            "\x1cI00000126投石\x1c]」。\n但是，受到敌部队的攻击时无法反击。");
    }

    string msg11354(const pk::msg_param &in param)
    {
        return pk::encode(
            "■新武将作成\n　　创造崭新的武将。\n　　可选择「自动」和「手动」。\n　　最大可作成150人。\n■新武将编辑\n　"
            "　编辑已完成的新武将。\n■新武将删除\n　　将以完成的新武将删除。\n■出生年一览编辑\n　　变更新武将的出生年一"
            "览。\n■交换武将输出\n　　作成与其他玩家交换新武将的文件夹。\n■交换武将读取\n　　读取其他玩家所制作的新武将"
            "文件夹。\n■交换武将删除\n　　交换用的新武将文件夹删除。\n■读取三国志X新武将\n　　读取『三国志X』的新武将数"
            "据。\n\n作成新武将按下〔决定〕后，\n将保存新武将的资料。");
    }

    string msg11355(const pk::msg_param &in param)
    {
        return pk::encode("新武将的基本设定，在点选各个按钮后便可进行变更。\n\n姓、名、字各可输入２个字。\n\n点选「能力"
                          "设定」的按钮后，\n便可编辑新武将的各种能力、兵种适性、列传等等。");
    }

    string msg11356(const pk::msg_param &in param)
    {
        return pk::encode("新武将的能力等，在点选各按钮后便可进行变更。\n\n列传（武将的介绍纹）最大可输入25文字×10行为"
                          "止。\n列传可以空白。\n特技只能选择一种。");
    }

    string msg11357(const pk::msg_param &in param)
    {
        return pk::encode("选择新武将的面貌。\n\n满足特定条件后，便会增加可选择的面孔。");
    }

    string msg11358(const pk::msg_param &in param)
    {
        return pk::encode("选择新武将的３Ｄ造型。\n\n游戏中，单挑或舌战发生时，将显示所选择的造型。");
    }

    string msg11359(const pk::msg_param &in param)
    {
        return pk::encode(
            "■让新武将豋场\n　　从登录完成的新武将中，\n　　挑选要使其登场的新武将。\n■新势力作成\n　　让登场的新武将以"
            "君主的身分，\n　　创造新势力。\n■配置新武将\n　　选择登场新武将的所属都市。\n■初期化\n　　回复至最初的状态"
            "。\n\n※不让新武将登场时，请什么都不选，\n　而直接选择〔决定〕。");
    }

    string msg11360(const pk::msg_param &in param)
    {
        return pk::encode("设定登场新武将的所属都市。\n\n从画面左方的一览选择武将，\n再以画面右方的地图选择配至都市。\n"
                          "配置在有势力支配的都市时，\n能选择属于势力下，或是在野。");
    }

    string msg11361(const pk::msg_param &in param)
    {
        return pk::encode("从画面左方的地图，选择要扮演的势力。\n\n点选地图下方的〔显示切换〕时，\n便可从一览里选择势力"
                          "。\n最大可选择８个势力。\n");
    }

    string msg11362(const pk::msg_param &in param)
    {
        return pk::encode("从主选单的〔项目〕里，\n选择〔ＢＧＭ鉴赏〕，便可鉴赏游戏中的ＢＧＭ。\n\n在ＢＧＭ鉴赏的画面中"
                          "点选曲名时，\n便会开始播放ＢＧＭ。\n画面下方的量表可用来调整音量。");
    }

    string msg11363(const pk::msg_param &in param)
    {
        return pk::encode("从主选单的〔项目〕中，\n选择〔三国志事典〕中的〔鉴赏事件图片〕时，\n便可观赏游戏中登场的事件"
                          "图。\n\n鉴赏事件图片的画面中，\n将光标移至事件名称上时，\n便会表示图像。");
    }

    string msg11364(const pk::msg_param &in param)
    {
        return pk::encode("以推荐的剧本开始游戏。\n\n推荐剧本已预先决定了扮演势力。\n「难易度」的☆数目愈多，则愈可享受"
                          "具挑战性的游戏。");
    }

    string msg11365(const pk::msg_param &in param)
    {
        return pk::encode("在游戏教学中，可以实际操作的方式，\n轻松地学习游戏的基本玩法。\n\n选择欲阅览的项目后即开始进"
                          "行教学。\n在教学模式中时，可以〔中止〕键，\n随时进行中断。");
    }

    string msg11366(const pk::msg_param &in param)
    {
        return pk::encode(
            "设定游戏的难易度或规则。\n于游戏进行中时无法变更。\n\n※将光标移动至各项目时，\n　即可显示详细的说明。");
    }

    string msg11367(const pk::msg_param &in param)
    {
        return pk::encode("设定武将的人际关系及性格等，\n是否依循史实，或者是假想。\n于游戏进行中时无法变更。\n\n※将光"
                          "标移动至各项目时，\n　即可显示详细的说明。");
    }

    string msg11368(const pk::msg_param &in param)
    {
        return pk::encode(
            "设定游戏的进行环境。\n于游戏进行中时亦可进行变更。\n\n※将光标移动至各项目时，\n　即可显示详细的说明。");
    }

    string msg11369(const pk::msg_param &in param)
    {
        return pk::encode("设定ＣＧ质量或ＢＧＭ等的音量。\n于游戏进行中时亦可进行变更。\n\n※将光标移动至各项目时，\n　"
                          "即可显示详细的说明。");
    }

    string msg11370(const pk::msg_param &in param)
    {
        return pk::encode("游戏中登场武将的解说。\n自主选单中的〔项目〕，\n选择〔三国志事典〕中的〔武将事典〕即可阅览。"
                          "\n\n一览顺序为笔划顺。\n若自一览中选择武将名，\n即可阅览详细的解说及游戏中的能力值等。\n外貌"
                          "会随着年龄而呈现变化的武将，\n若点击〔切换容貌〕键，即可切换容貌ＣＧ。");
    }

    string msg11371(const pk::msg_param &in param)
    {
        return pk::encode("三国志（三国演义）的相关语句事典。\n自主选单中的〔项目〕，\n选择〔三国志事典〕中的〔语句事典"
                          "〕即可阅览。\n\n一览顺序为笔划顺。\n若自一览中选择项目，即可阅览详细的解说。");
    }

    string msg11372(const pk::msg_param &in param)
    {
        return pk::encode(
            "自主选单中的〔项目〕选择。\n\n■三国志年表\n　　阅览三国志（三国演义）的年表。\n■武将事典\n　　阅览游戏中登"
            "场武将的解说。\n■语句事典\n　　阅览三国志相关语句的解说。\n■观赏事件图片\n　　观赏发生过的事件ＣＧ。");
    }

    string msg11373(const pk::msg_param &in param)
    {
        return pk::encode("以三国演义为基准的年表。\n自主选单中的〔项目〕，\n选择〔三国志事典〕中的〔三国志年表〕即可阅"
                          "览。\n\n以左方的按键选择欲阅览的年代后，\n以上方的项目键选择欲阅览的类别。\n\n于年表中点选不"
                          "同颜色的项目，\n即可阅览详细的说明。");
    }

    string msg11374(const pk::msg_param &in param)
    {
        return pk::encode(
            "部队指令【计略】的一种。\n（必要气力：10）\n\n于邻接格内纵火。\n于着火的格子中，若有敌部队或敌方的\x1d["
            "\x1dI00000015据点\x1d]、设施\n存在之时，可予以损害。\n\n※技巧「\x1c[\x1cI00000249神火计\x1c]"
            "」研究完成的势力，\n　可于周围３格的范围里纵火。\n\n●陷阱的发动\n若是向「\x1c[\x1cI00000252火种\x1c]"
            "」「\x1c[\x1cI00000253火球\x1c]」等陷阱点火，\n陷阱则会发动。");
    }

    string msg11375(const pk::msg_param &in param)
    {
        return pk::encode("部队指令【计略】的一种。\n（必要气力：10）\n\n可熄灭周围２格之内的火。");
    }

    string msg11376(const pk::msg_param &in param)
    {
        return pk::encode("部队指令【计略】的一种。\n（必要气力：15）\n\n使周围２格内的敌部队，\n于数回合之内往其所属"
                          "\x1d[\x1dI00000015据点\x1d]移动。");
    }

    string msg11377(const pk::msg_param &in param)
    {
        return pk::encode("部队指令【计略】的一种。\n（必要气力：15）\n\n让周围２格内的敌部队陷入混乱。\n陷入混乱的部队"
                          "，数回合内无法行动。");
    }

    string msg11378(const pk::msg_param &in param)
    {
        return pk::encode(
            "「镇静」分计略与话术２种。\n\n■计略的「镇静」\n（必要气力：10）\n\n可使陷入混乱、伪报中的己方部队回复正常"
            "状态。\n\n■话术的「镇静」\n于舌战中使用，可让对手的怒测器指数大幅降低。\n若对手处于\x1c["
            "\x1cI00000254激愤\x1c]状态时持有的话，可打消其激愤使之无效。\n但己身处于激愤状态中无法使用。");
    }

    string msg11379(const pk::msg_param &in param)
    {
        return pk::encode(
            "部队指令【计略】的一种。\n（必要气力：20）\n\n让与自部队邻接的敌部队，\n与其邻接的敌部队进行战斗。");
    }

    string msg11380(const pk::msg_param &in param)
    {
        return pk::encode(
            "部队指令【计略】的一种。\n（必要气力：50）\n\n于周围２格以内降下落雷。\n将为降下的格子，与其周围１格的部队"
            "、据点、设施\n带来损害，并使其燃烧。\n仅限拥有特技「鬼门」的武将所属部队方可执行。\n\n★注意\n落雷会不分敌"
            "我的落下，请多加留意。\n\n※若于游戏设定中将「妖术、落雷」设定为无效，\n　则无法执行。");
    }

    string msg11381(const pk::msg_param &in param)
    {
        return pk::encode(
            "●单挑的规则\n武将会依循方针自动进行攻击。\n若使对手的\x1d[\x1dI00000255体力计量表\x1d]"
            "归０的话则获胜。\n于50招之内若无法分出胜负即为平手。\n\n●方针有\n「\x1c[\x1cI00000256重视攻击\x1c]"
            "」「\x1c[\x1cI00000257重视防御\x1c]」「\x1c[\x1cI00000258重视斗志\x1c]」「\x1c[\x1cI00000259重视一击\x1c]"
            "」\n４种方针。\n依方针不同，攻击力、防御力、斗志的上升量将有所变化。\n\n●替换\n若同部队有其他武将参战之时"
            "，即可进行「\x1c[\x1cI00000260替换\x1c]"
            "」。\n※不论是否有可进行替换的武将，正在战斗中的武将的\n　体力计量表若是归０的话，即告败北。\n\n●斗志\n藉由"
            "攻击，或者受攻击，\n可使\x1d[\x1dI00000261斗志计量表\x1d]"
            "增加。斗志计量表若达100（全满）之时，\n即可施展\x1c[\x1cI00000262必杀指令\x1c]"
            "。\n但若不使用必杀指令，而使其再度全满之时，\n可使用的必杀指令将会增加。\n\n●一击必杀\n若武力的差距较大之"
            "时，将可能以一击决胜负。");
    }

    string msg11382(const pk::msg_param &in param)
    {
        return pk::encode(
            "单挑的方针之一。\n\n攻击力上升，防御力下降。\n斗志计量表将变得难以上升。\n\n●会心一击\n若是持续以相同方针"
            "战斗的话，将可能引发会心一击。\n设定为重视攻击之时，若出现会心一击的话，\n即可连续进行攻击。");
    }

    string msg11383(const pk::msg_param &in param)
    {
        return pk::encode(
            "单挑的方针之一。\n\n防御力上升，攻击力下降。\n\n●会心一击\n若是持续以相同方针战斗的话，将可能引发会心一击"
            "。\n设定为重视防御之时，若出现会心一击的话，\n可数次打消敌人的攻击，使之无效。");
    }

    string msg11384(const pk::msg_param &in param)
    {
        return pk::encode(
            "单挑的方针之一。\n\n斗志计量表变得容易上升。\n\n●会心一击\n若是持续以相同方针战斗的话，将可能引发会心一击"
            "。\n设定为重视斗志之时，若出现会心一击的话，\n斗志计量表将于瞬间上升至100（全满）。");
    }

    string msg11385(const pk::msg_param &in param)
    {
        return pk::encode("单挑的方针之一。\n\n虽并未强化攻击力、防御力、斗志的提升方法，\n但偶尔可引发出强力的招式。");
    }

    string msg11386(const pk::msg_param &in param)
    {
        return pk::encode("单挑必杀指令的一种。\n（必要斗志：100）\n\n以强力的攻击大幅削减对手的体力。");
    }

    string msg11387(const pk::msg_param &in param)
    {
        return pk::encode("单挑必杀指令的一种。\n（必要斗志：100）\n\n提升气势，提升自身的攻击力。");
    }

    string msg11388(const pk::msg_param &in param)
    {
        return pk::encode("单挑必杀指令的一种。\n（必要斗志：100）\n\n巩固防御，提升自身的防御力。");
    }

    string msg11389(const pk::msg_param &in param)
    {
        return pk::encode(
            "单挑必杀指令的一种。\n（必要斗志：200）\n\n以强力的攻击大幅削减对手的体力。\n并且可让对手负伤。");
    }

    string msg11390(const pk::msg_param &in param)
    {
        return pk::encode("单挑必杀指令的一种。\n（必要斗志：300）\n\n以强力的攻击大幅削减对手的体力。\n于对手使用【"
                          "\x1c[\x1cI00000263集气\x1c]】【\x1c[\x1cI00000264坚守\x1c]】之时，\n打消其效果。");
    }

    string msg11391(const pk::msg_param &in param)
    {
        return pk::encode("单挑必杀指令的一种。\n（必要斗志：0）。\n\n仅限持有道具「暗器」的武将方可施展１次。\n放出暗"
                          "器大幅削减对手的体力。\n并且可使对手于使用【\x1c[\x1cI00000263集气\x1c]】【\x1c["
                          "\x1cI00000264坚守\x1c]】之时，\n打消其效果。");
    }

    string msg11392(const pk::msg_param &in param)
    {
        return pk::encode("单挑必杀指令的一种。\n（必要斗志：0）\n\n仅限持有道具「弓」的武将，\n于经过15招之后方可施展"
                          "１回。\n佯装欲进行撤退而发射弓箭，\n大幅削减对手的体力，并且使其负伤。");
    }

    string msg11393(const pk::msg_param &in param)
    {
        return pk::encode(
            "●舌战的规则\n于每回合互相各出一张牌。\n若是打出比对手强的牌，对手的\x1d[\x1dI00000265心理计量表\x1d]"
            "将减少，\n而\x1d[\x1dI00000266怒测器\x1d]"
            "将会上升。\n若是说赢对手，使其心理计量表归０时即获胜。\n\n●话题牌的强度\n「话题牌」计有「道理」「故事」「"
            "时节」３种。\n与\x1d[\x1dI00000267话题\x1d]"
            "相同的话题牌将胜过与话题相异的话题牌。\n若互相皆打出相同话题，或是与话题相异的牌之时，\n以牌的大＞中＞小顺"
            "序决定胜负。\n\n●话术牌的强度\n话题牌以外的「话术牌」强度顺序。\n「\x1c[\x1cI00000268无视\x1c]」＞「\x1c["
            "\x1cI00000269大喝\x1c]」＞「\x1c[\x1cI00000270诡辩\x1c]」＞话题牌\n※「\x1c[\x1cI00000192镇静\x1c]」「\x1c["
            "\x1cI00000271愤怒\x1c]"
            "」则是于遭受攻击之后发动。\n\n●熟虑\n可以「熟虑」更换所持的牌。\n不过，于使用一回后到下次岩石崩塌时为止无"
            "法再度使用。\n\n●激愤\n当怒测器全满，将成为\x1c[\x1cI00000254激愤\x1c]状态。\n");
    }

    string msg11394(const pk::msg_param &in param)
    {
        return pk::encode("于舌战中发挥出特别的效果。\n\n话术有５种。于舌战中的强度顺序如下。\n\n　「\x1c["
                          "\x1cI00000268无视\x1c]」＞「\x1c[\x1cI00000269大喝\x1c]」＞「\x1c[\x1cI00000270诡辩\x1c]"
                          "」＞话题牌\n　　话题牌＞「\x1c[\x1cI00000192镇静\x1c]」＞「\x1c[\x1cI00000271愤怒\x1c]"
                          "」\n\n但是，「镇静」「愤怒」则是于遭受攻击之后，\n才发挥效果。");
    }

    string msg11395(const pk::msg_param &in param)
    {
        return pk::encode("话术的一种。\n\n能够胜过「无视」以外的所有牌。\n能使对手的心理计量表锐减。\n不过，对手的怒测"
                          "器将大幅增加。\n");
    }

    string msg11396(const pk::msg_param &in param)
    {
        return pk::encode(
            "话术的一种。\n\n能够胜过「无视」「大喝」以外的牌，\n可反弹对手的攻击。\n同时，能够强制改变目前的话题。");
    }

    string msg11397(const pk::msg_param &in param)
    {
        return pk::encode(
            "话术的一种。\n\n一旦派上用场的话，自己的怒测器将上升。\n若于对手成为\x1c[\x1cI00000254激愤\x1c]"
            "状态之时持有的话，\n将自动发出使对手的激愤化为无效，\n并使自身成为激愤状态。\n于激愤中无法使用。");
    }

    string msg11398(const pk::msg_param &in param)
    {
        return pk::encode("话术的一种。\n\n能够胜过所有的牌，可将对手所出的牌化为无效。\n不过，对手的心理计量表不减，\n"
                          "怒测器将大幅上升。");
    }

    string msg11399(const pk::msg_param &in param)
    {
        return pk::encode("于舌战中能够选择的行动之一。\n\n将所持的辩论牌全数替换。\n于使用一次后，至下回岩石崩塌（自身"
                          "处于不利）时为止，\n无法再度使用。");
    }

    string msg11400(const pk::msg_param &in param)
    {
        return pk::encode("势力情报的一种。\n\n国的称号。\n仅限君主即位为皇帝的势力，\n方可订定国号。");
    }

    string msg11401(const pk::msg_param &in param)
    {
        return pk::encode(
            "势力情报的一种。\n\n支配都市愈是增加，则可得愈高的爵位。\n若君主的爵位愈高，则君主指挥士兵数则愈多，\n可授"
            "与麾下武将的\x1c[\x1cI00000272官职\x1c]"
            "亦会增加。\n\n爵位　　　　必要支配都市数　君主指挥士兵数\n皇帝　　　　24都市以上　　　　15000\n王　　　　"
            "　20都市以上　　　　14000\n公　　　　　18都市以上　　　　14000\n大司马　　　14都市以上　　　　13000\n大将"
            "军　　　12都市以上　　　　13000\n五官中郎将　８都市以上　　　　12000\n羽林中郎将　６都市以上　　　　12000"
            "\n州牧　　　　４都市以上　　　　11000\n州刺史　　　２都市以上　　　　11000\n\n※皇帝则仅限于拥立汉帝，或者"
            "于汉帝不存在之时\n　才可进行即位。\n※黄巾势力虽无法获得爵位，\n　但于最初开始之时指挥的士兵数甚多。");
    }

    string msg11402(const pk::msg_param &in param)
    {
        return pk::encode(
            "势力情报的一种。技巧点数。\n（最大值：10000）\n\n于执行据点指令【都市】的【\x1c[\x1cI00000062研究技巧\x1c]"
            "】或\n据点指令【君主】的【\x1c[\x1cI00000273中介\x1c]"
            "】之时所需。\n\n【研究技巧】所需的技巧Ｐ，则依技巧等级而异。\n等级１：1000\n等级２：2000\n等级３：3000\n等"
            "级４：5000\n\n●若欲增加技巧点数\n执行据点指令或部队指令，\n使成果上升则技巧Ｐ就会增加。\n若是压制其他势力"
            "的\x1d[\x1dI00000015据点\x1d]等，成果硕大的话，\n技巧Ｐ亦将大幅上升。\n\n此外，拥立\x1c["
            "\x1cI00000274汉帝\x1c]的势力、\n内政设施建中有「\x1c[\x1cI00000275铜雀台\x1c]"
            "」的势力、\n持有道具「玉玺」的势力，\n每月都将自动增加技巧Ｐ。");
    }

    string msg11403(const pk::msg_param &in param)
    {
        return pk::encode("势力情报的一种。\n\n与自势力的友好程度。\n分别为　亲密＞友好＞中立＞不和＞险恶　５阶段。\n\n"
                          "愈是接近亲密，于执行据点指令【外交】的\n【\x1c[\x1cI00000225同盟\x1c]"
                          "】等的交涉则愈容易成功。\n相反的，愈接近险恶，【外交】则愈难成功，\n且容易遭受进攻。\n执行据"
                          "点指令【外交】的【\x1c[\x1cI00000063亲善\x1c]】等将可有所改善。");
    }

    string msg11404(const pk::msg_param &in param)
    {
        return pk::encode("势力情报的一种。\n\n与自势力的外交关系。\n有同盟、停战２种。\n\n于执行据点指令【外交】的【"
                          "\x1c[\x1cI00000225同盟\x1c]"
                          "】成功后，\n即可成为同盟关系。\n同盟成功后，即不再互相攻击，\n并可执行【外交】的【\x1c["
                          "\x1cI00000124请求援军\x1c]】。\n\n于执行据点指令【外交】的【\x1c[\x1cI00000226停战协议\x1c]"
                          "】成功后，\n即可成为停战关系。\n协调停战成功后，\n于停战期间之内无法互相攻击。");
    }

    string msg11405(const pk::msg_param &in param)
    {
        return pk::encode("势力情报的一种。\n\n停战的有效期间。\n若执行据点指令【外交】的【\x1c["
                          "\x1cI00000226停战协议\x1c]】，\n可协议停战期间，互相停止彼此间的攻击。");
    }

    string msg11406(const pk::msg_param &in param)
    {
        return pk::encode(
            "军团情报的一种。\n\n军团的战略方针。\n仅能确认自势力的军团。\n\n方针可以据点指令【君主】的【军团】进行变更"
            "。\n可指示的方针有「攻略都市」「攻略势力」「委任」\n３种。若是以「攻略都市」「攻略势力」做为方针的话，\n亦"
            "可指定攻略对象。\n若决定执行「委任」方针的话，\n则依都督的判断成为「攻略地方」或「专守防卫」。");
    }

    string msg11407(const pk::msg_param &in param)
    {
        return pk::encode("（削除）");
    }

    string msg11408(const pk::msg_param &in param)
    {
        return pk::encode("势力情报的一种。\n\n是否拥立东汉皇帝。\n若是压制了汉帝所在的都市，\n即可选择拥立汉帝，或废其"
                          "帝位。\n\n若拥立汉帝，重视汉室的麾下武将的\n「忠诚」将上升。\n此外，与重视汉室的势力之间「关"
                          "系」\n亦将变得良好。\n若废其帝位，则重视汉室的麾下武将的「忠诚」\n或与其他势力的「关系」将可"
                          "能恶化。\n\n此外，拥立汉室的势力之\x1c[\x1cI00000025技巧Ｐ\x1c]\n将于每月自动上升。");
    }

    string msg11409(const pk::msg_param &in param)
    {
        return pk::encode("武将情报「身份」的一种。\n\n不隶属于任何势力的身份。\n以据点指令【\x1c["
                          "\x1cI00000061登庸武将\x1c]】为势力所登庸后，\n则成为「一般」的身份。");
    }

    string msg11410(const pk::msg_param &in param)
    {
        return pk::encode("武将情报「身份」的一种。\n\n势力的领导者。\n兼任第一军团的都督。");
    }

    string msg11411(const pk::msg_param &in param)
    {
        return pk::encode("武将情报「身份」的一种。\n\n率领一队军团的身份。\n若以据点指令【君主】的【军团】编制军团的话"
                          "，\n将会依照可指挥的士兵数、能力等自动决定。");
    }

    string msg11412(const pk::msg_param &in param)
    {
        return pk::encode("武将情报「身份」的一种。\n\n率领一处\x1d[\x1dI00000015据点\x1d]"
                          "的身份。\n自据点的所属武将中，\n依据可指挥的士兵数或能力等自动决定。");
    }

    string msg11413(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将情报的一种。\n\n表示其在势力内的地位。\n有\x1c[\x1cI00000276君主\x1c]、\x1c[\x1cI00000277都督\x1c]"
            "、\x1c[\x1cI00000278太守\x1c]、一般、\x1c[\x1cI00000279俘虏\x1c]、\x1c[\x1cI00000280在野\x1c]\n６种。");
    }

    string msg11414(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将情报的一种。\n\n于内政或战争上的功绩。\n以执行据点指令或部队指令\n提升成果，累计功绩。\n\n唯功绩高的武"
            "将可担任高阶的\x1c[\x1cI00000272官职\x1c]。\n若为高阶的官职，可指挥的士兵数则愈多。");
    }

    string msg11415(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将情报的一种。\n\n可率领士兵的上限。\n\x1c[\x1cI00000272官职\x1c]愈高则武将愈多。\n君主则是\x1c["
            "\x1cI00000024爵位\x1c]愈高则愈多。\n\n于编制武将之时，指挥士兵数愈多的武将，\n将可优先成为主将。");
    }

    string msg11416(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将情报的一种。\n\n每月支付给武将的金额。\n俸禄是自武将所属的\x1d[\x1dI00000015据点\x1d]"
            "的资金中支付，\n若不足时，武将的「忠诚」将会下降。\n\n俸禄额则依武将的\x1c[\x1cI00000272官职\x1c]而定。");
    }

    string msg11417(const pk::msg_param &in param)
    {
        return pk::encode("武将情报的一种。\n\n将影响武将的委任行动或舌战时的\x1c[\x1cI00000254激愤\x1c]"
                          "效果。\n\n有\x1c[\x1cI00000281胆小\x1c]、\x1c[\x1cI00000282冷静\x1c]、\x1c["
                          "\x1cI00000283刚胆\x1c]、\x1c[\x1cI00000284莽撞\x1c]４种。");
    }

    string msg11418(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将情报「\x1c[\x1cI00000027性格\x1c]"
            "」的一种。\n\n一旦陷入困境时，\n有无法做出冷静的判断的倾向。\n将影响武将的委任行动，或舌战时的\x1c["
            "\x1cI00000254激愤\x1c]效果。\n\n●舌战时\n于舌战中成为激愤状态之时，\n会将所持的话题牌全数投向对手。");
    }

    string msg11419(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将情报「\x1c[\x1cI00000027性格\x1c]"
            "」的一种。\n\n即使陷入困境，亦能沉着冷静，\n随机应变地应对。\n将影响武将的委任行动，或舌战时的\x1c["
            "\x1cI00000254激愤\x1c]效果。\n\n●舌战时\n于舌战中成为激愤状态之时，\n将使舌战的攻击力上升。");
    }

    string msg11420(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将情报「\x1c[\x1cI00000027性格\x1c]"
            "」的一种。\n\n一旦陷入困境之时，\n具有采取大胆举动的倾向。\n将影响武将的委任行动，或舌战时的\x1c["
            "\x1cI00000254激愤\x1c]"
            "效果。\n\n●舌战时\n于舌战中成为激愤状态之时，\n将成为无敌状态（但不敌「无视」及「大喝」）。");
    }

    string msg11421(const pk::msg_param &in param)
    {
        return pk::encode("武将情报「\x1c[\x1cI00000027性格\x1c]"
                          "」的一种。\n\n一旦陷入困境之时，将易不考虑后果，\n而做出有勇无谋的行动。\n将影响武将的委任行"
                          "动，或舌战时的\x1c[\x1cI00000254激愤\x1c]"
                          "效果。\n\n●舌战时\n于舌战中成为激愤状态之时，\n会将怒气一股作气发泄到对方身上，\n使对手的心"
                          "理计量表大幅减少。");
    }

    string msg11422(const pk::msg_param &in param)
    {
        return pk::encode("武将情报的一种。\n\n武将的健康状态。\n分别为健康＞轻伤＞重伤＞濒死等４阶段。\n若处于轻伤、重"
                          "伤、濒死状态之时，\n武将的能力将下降。\n稍待片刻即可回复。");
    }

    string msg11423(const pk::msg_param &in param)
    {
        return pk::encode("武将情报的一种。\n\n单挑时受到攻击会下降，\n体力归０时便败北。\n单挑结束后，便会慢慢回复。");
    }

    string msg11424(const pk::msg_param &in param)
    {
        return pk::encode("武将情报的一种。\n\n与\x1c[\x1cI00000039兵种适性\x1c]相同。");
    }

    string msg11425(const pk::msg_param &in param)
    {
        return pk::encode("武将情报的一种。\n\n所属部队的「防御力」或据点指令【\x1c[\x1cI00000128巡察\x1c]"
                          "】的成果\n会受此影响。\n此外，亦将影响以据点指令【都市】的【\x1c[\x1cI00000062研究技巧\x1c]"
                          "】\n进行的「枪兵」「戟兵」「弩兵」「骑兵」的技巧研究期间。\n\n※部队的防御力是以主将的「统率"
                          "」为基准，\n　再以副将的「统率」进行补正后的最终值。");
    }

    string msg11426(const pk::msg_param &in param)
    {
        return pk::encode("武将情报的一种。\n\n将影响所属部队的「攻击力」\n或据点指令【\x1c[\x1cI00000065训练\x1c]"
                          "】的成果等。\n此外，亦将影响以据点指令【都市】的【\x1c[\x1cI00000062研究技巧\x1c]"
                          "】\n进行的「炼兵」的技巧研究期间。\n\n※部队的攻击力是以主将的「武力」为基准值，\n　再以副将"
                          "的「武力」进行补正后的最终值。");
    }

    string msg11427(const pk::msg_param &in param)
    {
        return pk::encode("武将情报的一种。\n\n将影响所属部队的「智力」、据点指令或部队指令的\n【计略】的成果及成功率等"
                          "。\n亦影响执行据点指令【都市】的【\x1c[\x1cI00000062研究技巧\x1c]"
                          "】\n研究「发明」「火攻」等技巧的开发期间。\n\n※部队的智力取决于主将、副将中，\n　以「智力」"
                          "最高者的数值为基准。");
    }

    string msg11428(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将情报的一种。\n\n将影响所属部队的「建设力」或据点指令的\n【\x1c[\x1cI00000058开发\x1c]"
            "】的作业期间、【\x1c[\x1cI00000060探索人材\x1c]"
            "】【外交】\n的成功率等。\n此外，亦将影响执行据点指令【都市】的【\x1c[\x1cI00000062研究技巧\x1c]"
            "】\n的「防卫」技巧研究期间。\n\n※部队的「建设力」取决于主将、副将中，\n　以「政治」最高者的数值为基准。");
    }

    string msg11429(const pk::msg_param &in param)
    {
        return pk::encode("武将情报的一种。\n\n将影响据点指令【\x1c[\x1cI00000127征兵\x1c]】的成果，或【\x1c["
                          "\x1cI00000061登庸武将\x1c]】\n【\x1c[\x1cI00000285降伏劝告\x1c]】等的成功率。");
    }

    string msg11430(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将情报的一种。\n\n以坚定的情义结成之武将同志关系。\n最多可使３名武将互相结拜成为义兄弟。\n\n与势力的君主"
            "成为义兄弟的武将，\n容易登庸，且不易背叛。\n此外，部队的主将及副将若为义兄弟，\n除将可提升部队的能力补正之"
            "外，\n发生单挑之际，参战的意愿亦高。\n其外，若义兄弟的部队位于邻近处，\n而另一方正攻击敌部队之时，可能进行"
            "援护攻击。\n\n●义兄弟的中介\n执行据点指令【君主】的【\x1c[\x1cI00000273中介\x1c]"
            "】，\n将可使麾下的武将同志结为义兄弟。\n执行之际需\x1c[\x1cI00000025技巧Ｐ\x1c]500。");
    }

    string msg11431(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点情报、设施情报的一种。\n\n于遭受敌人攻击之时减少。\n减少后的「耐久」将于每回合自动回复。\n完成研究技巧"
            "「\x1c[\x1cI00000245培训工兵\x1c]」的势力，\n则回复加快。\n\n\x1d[\x1dI00000015据点\x1d]"
            "的「耐久」若归０，\n则其据点将受攻击势力所压制。\n设施的「耐久」若归０，其设施将遭受破坏，\n而回复为空地"
            "。");
    }

    string msg11432(const pk::msg_param &in param)
    {
        return pk::encode("据点情报的一种。\n\n执行据点指令【都市】的【\x1c[\x1cI00000286商人\x1c]"
                          "】时的兵粮交易额。\n会因都市不同而异。\n于每月发生变动。");
    }

    string msg11433(const pk::msg_param &in param)
    {
        return pk::encode("都市情报的一种。\n\n都市有着大都市、枪、戟、弩、军马、兵器、水军\n其中任一的特色。\n\n大都市"
                          "的士兵人数上限为15万（通常为10万）。\n若为兵器、水军的话，\n则可降低兵器或舰船的生产经费。\n"
                          "其他的则可降低对应兵装的生产经费，\n若拥有生产上所需的内政设施（\x1c["
                          "\x1cI00000054锻冶厂\x1c]、\x1c[\x1cI00000055厩舍\x1c]），\n兵装的保有量则每月增加。");
    }

    string msg11434(const pk::msg_param &in param)
    {
        return pk::encode(
            "灾害的一种。\n\n受蝗灾袭击的都市，\n「兵粮」将减少，「治安」也将恶化。\n并且，内政设施「\x1c["
            "\x1cI00000052农场\x1c]」亦有可能遭受破坏。\n\n而发生的蝗灾，\n将可能于翌月蔓延至邻近都市。");
    }

    string msg11435(const pk::msg_param &in param)
    {
        return pk::encode("灾害的一种。\n\n发生瘟疫的都市，\n「士兵」将减少，「治安」也将恶化。\n另外，武将也会有因此生"
                          "病的情形。\n\n而发生的瘟疫，\n将可能于翌月蔓延至邻近都市。");
    }

    string msg11436(const pk::msg_param &in param)
    {
        return pk::encode("秋季（７月）所发生的幸运事件。\n\n成为丰收的都市，兵粮收入将增加。");
    }

    string msg11437(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点情报、部队情报的一种。\n\n部队指令【\x1c[\x1cI00000074战法\x1c]】【\x1c[\x1cI00000206计略\x1c]"
            "】执行时所必要。\n必须的气力依战法或计略的种类而异。\n\n可依据点指令【军事】的【\x1c["
            "\x1cI00000065训练\x1c]】来提升。\n出征后，往军事设施「\x1c[\x1cI00000105军乐台\x1c]"
            "」的周围２格内【移动】时，\n可于每回合回复气力。\n通常最大到100，技巧「\x1c[\x1cI00000241熟练兵\x1c]"
            "」研究完成的势力，最大可上升至120。\n\n※持有特技「诗想」的武将之所属部队，\n　因「军乐台」所回复的气力将成"
            "为２倍。\n※持有特技「乐奏」的武将之所属部队，\n　即使没有「军乐台」，每回合也能回复气力。");
    }

    string msg11438(const pk::msg_param &in param)
    {
        return pk::encode("武将情报、部队情报的一种。\n\n目前受命执行中的行动。\n武将：将显示执行中的据点指令\n部队：将"
                          "显示受委任的内容");
    }

    string msg11439(const pk::msg_param &in param)
    {
        return pk::encode("确认剧本、扮演势力、环境设定。\n\n全部都设定好后请按〔决定〕开始游戏。\n想进行变更时请按〔返"
                          "回〕回到想进行变更的画面。");
    }

    string msg11440(const pk::msg_param &in param)
    {
        return pk::encode(
            "建立以新武将为君主的新势力。\n\n选择〔新势力１〕～〔新势力８〕的其中之一后，\n选择欲设定为君主的新武将、欲"
            "设定为本城的都市、\n其他的支配都市、势力色（旗色）、爵位。\n爵位为「皇帝」时，请选择国号。");
    }

    string msg11441(const pk::msg_param &in param)
    {
        return pk::encode("选择新势力的君主与支配都市。\n\n首先，以〔作成〕选择君主与本城后，\n再选择其他的支配都市、势"
                          "力的颜色、\x1c[\x1cI00000024爵位\x1c]"
                          "。\n\n●麾下武将的分配\n新势力作成〔决定〕之后，\n在「新武将管理」画面选择「配置新武将」。\n"
                          "配置在新势力支配都市的新武将，\n将所属于新势力。");
    }

    string msg11442(const pk::msg_param &in param)
    {
        return pk::encode("选择新势力的君主与本城。\n\n君主：\n请选择剧本开始时在15岁以上的新武将。\n本城：\n请选择没有"
                          "被任何势力所支配的空白都市。\n\n其他的支配都市，请在「建立新势力」画面的\n〔都市〕中设定。");
    }

    string msg11443(const pk::msg_param &in param)
    {
        return pk::encode("选择新势力的本城以外的支配都市。\n\n仅可选择尚未受任何势力支配的空白都市。");
    }

    string msg11444(const pk::msg_param &in param)
    {
        return pk::encode("单挑指令的一种。\n\n消耗斗志，使用具有各形各色效果的必杀指令。\n\n●必杀指令的种类\n必杀指令"
                          "有以下７种。\n【\x1c[\x1cI00000287必杀技\x1c]】【\x1c[\x1cI00000263集气\x1c]】【\x1c["
                          "\x1cI00000264坚守\x1c]】【\x1c[\x1cI00000288要害\x1c]】\n【\x1c[\x1cI00000289无双\x1c]"
                          "】【\x1c[\x1cI00000290暗器\x1c]】【\x1c[\x1cI00000291伪退\x1c]"
                          "】\n\n【要害】需斗志计量表达200（２回全满）、\n【无双】需斗志计量表达300（３回全满）之时即可"
                          "执行。\n【暗器】【伪退】则唯独持有特定道具的武将，\n方可无视于斗志计量表而执行。");
    }

    string msg11445(const pk::msg_param &in param)
    {
        return pk::encode(
            "单挑指令的一种。\n\n同部队所属的其他武将，于参战单挑时，\n与战斗中的武将进行替换。\n若为义兄弟或夫妇，容易"
            "获得协助参战。\n\n★注意\n即使有可替换的武将，\n若当战斗中的武将体力变为０时，\n仍属败北。");
    }

    string msg11446(const pk::msg_param &in param)
    {
        return pk::encode(
            "部队指令的一种。\n\n只有输送部队可以执行。\n对邻接的己方部队，以输送中的\n资金、兵粮、士兵进行补给。\n在进"
            "行枪兵、戟兵、弩兵、骑兵等士兵补给时，\n需要有对应兵科的兵装。\n\n※即使是委任行动中也能选择。");
    }

    string msg11447(const pk::msg_param &in param)
    {
        return pk::encode(
            "编制剑兵以外的兵科时所必须。\n\n除了枪、戟、弩、军马４种兵装以外，\n有着冲车、井阑、木兽、投石4种兵器，\n"
            "楼船、斗舰２种舰船存在。\n\n据点指令【都市】的【\x1c[\x1cI00000008生产兵装\x1c]"
            "】\n可使兵装增加。\n\n●生产所需的内政设施\n要执行【生产兵装】，须以据点指令【都市】的\n【\x1c["
            "\x1cI00000058开发\x1c]】建设对应的内政设施才可开始生产。\n\n　枪、戟、弩　→　「\x1c["
            "\x1cI00000054锻冶厂\x1c]」\n　军马　　　　→　「\x1c[\x1cI00000055厩舍\x1c]」\n　兵器　　　　→　「\x1c["
            "\x1cI00000007工房\x1c]」\n　舰船　　　　→　「\x1c[\x1cI00000012造船厂\x1c]"
            "」\n\n但是，木兽、投石、楼船、斗舰\n须在特定的技巧研究完成后才能生产。");
    }

    string msg11448(const pk::msg_param &in param)
    {
        return pk::encode(
            "设施有\x1c[\x1cI00000131内政设施\x1c]和\x1c[\x1cI00000059军事设施\x1c]"
            "两种。\n每座设施均具备「耐久」，\n若被敌部队攻击致使「耐久」归０，则将损坏。\n\n建设内政设施后，可使都市收"
            "入增加，\n或可以执行特定的据点指令。\n以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
            "】来建设。\n但是，可建筑的场所与数量，\n会因都市而异。\n\n建筑军事设施后，战争时会变得较有利。\n以部队指令"
            "【\x1c[\x1cI00000082设置\x1c]】来建筑。\n但是，可供建设的场所则有所限制。\n");
    }

    string msg11449(const pk::msg_param &in param)
    {
        return pk::encode("兵装的一种。\n\n不需进行【\x1c[\x1cI00000008生产兵装\x1c]"
                          "】，\n不管士兵数有多少皆可编制。\n\n●剑兵的特征\n攻击力、防御力等皆比其他兵科要低劣。\n另外"
                          "，也无法执行【\x1c[\x1cI00000074战法\x1c]】。");
    }

    string msg11450(const pk::msg_param &in param)
    {
        return pk::encode("舰船的一种。\n\n无需进行【\x1c[\x1cI00000008生产兵装\x1c]"
                          "】，\n全部的部队都能备有。\n\n●走舸的特征\n备有走舸的部队行于水上时，\n可执行战法「\x1c["
                          "\x1cI00000111火矢\x1c]」。");
    }

    string msg11451(const pk::msg_param &in param)
    {
        return pk::encode(
            "Zone Of "
            "Control（支配领域）的简称。\n\n地图上所有的部队、\x1d[\x1dI00000015据点\x1d]"
            "、内政设施、\n军事设施于其周边之每１方格皆具ＺＯＣ。\n\n部队移动之际，即使拥有剩余移动力，\n亦无法通过已成"
            "为他势力ＺＯＣ方格。\n但是，拥有「飞将」「遁走」等特定特技之武将所属的部队，则有可能无视ＺＯＣ而进行移动。"
            "\n\n障碍物（\x1c[\x1cI00000110土垒\x1c]、\x1c[\x1cI00000292石墙\x1c]）、陷阱（\x1c[\x1cI00000252火种\x1c]"
            "、\x1c[\x1cI00000253火球\x1c]等）\n不具ＺＯＣ。");
    }

    string msg11452(const pk::msg_param &in param)
    {
        return pk::encode("舌战中，怒测器若全满便会进入激愤的状态。\n开始激愤后，便会依武将的性格而有特别的效果。\n\n●"
                          "激愤的效果\n胆小：将手上所有的话题牌１次全部向对手攻击。\n冷静：一定回合内，出牌的威力上升。"
                          "\n　　　可以每回合进行「熟虑」，并可封住对手的话术。\n刚胆：一定回合内，不管出任何牌都会赢。"
                          "\n　　　但是，会输给「无视」「大喝」。\n莽撞：让怒气爆发，使对手的心理计量表大幅降低。");
    }

    string msg11453(const pk::msg_param &in param)
    {
        return pk::encode("部队指令【委任】的一种。\n\n对最邻近的敌势力\x1d[\x1dI00000015据点\x1d]发动攻击。");
    }

    string msg11454(const pk::msg_param &in param)
    {
        return pk::encode("部队指令【委任】的一种。\n\n对攻击自势力\x1d[\x1dI00000015据点\x1d]的敌势力部队发动攻击。");
    }

    string msg11455(const pk::msg_param &in param)
    {
        return pk::encode("画面最上方的计量表");
    }

    string msg11456(const pk::msg_param &in param)
    {
        return pk::encode("武将名下方的圆形计量表");
    }

    string msg11457(const pk::msg_param &in param)
    {
        return pk::encode("显示在画面上方的中央");
    }

    string msg11458(const pk::msg_param &in param)
    {
        return pk::encode("画面最上方的计量表");
    }

    string msg11459(const pk::msg_param &in param)
    {
        return pk::encode("体力计量表下方的计量表");
    }

    string msg11460(const pk::msg_param &in param)
    {
        return pk::encode("特别地形的一种。\n\n会自然发生于悬崖上。\n自崖上推落石块，将使崖下的部队或设施\n遭受莫大的损"
                          "害。\n部队发动若是【攻击】的话，\n落石则将往攻击的方向掉落。");
    }

    string msg11461(const pk::msg_param &in param)
    {
        return pk::encode("特别地形的一种。\n\n破坏后大水会流入，对在低地的\x1d[\x1dI00000015据点\x1d]"
                          "带来损害，\n致使设施、部队遭到破坏毁灭。\n\n被破坏的堤防之「耐久」，\n每回合会自动回复。\n破"
                          "坏１次后，在耐久完全回复之前\n无法再次破坏。");
    }

    string msg11462(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【君主】的【军团】其中之一。\n\n编制新的军团。\n统率军团的都督，将从编制都市的所属武"
                          "将中\n优先选出指挥士兵数较多者来担任。\n\n●军团方针\n「攻略势力」：攻击特定势力的都市。\n「"
                          "攻略都市」：攻击特定的都市。\n「委任」　　：交由都督自行判断。\n\n●委任内容\n选择「委任内容"
                          "」后，\n将可详细地下达是否攻击或运输的指示。");
    }

    string msg11463(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【君主】的【军团】其中之一。\n\n改变军团的编制都市或军团方针。\n若改变编制都市，都督"
                          "也会重新选择。");
    }

    string msg11464(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点指令【君主】的【军团】其中之一。\n\n解散军团。\n解散之军团所统治的都市，\n将编入第一军团。");
    }

    string msg11465(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【君主】的【中介】其中之一。\n\n中介麾下武将之间的婚姻。\n只有功绩500以上，年龄差未"
                          "满40，\n没有血缘关系的男女武将才能中介。\n执行时需要\x1c[\x1cI00000025技巧Ｐ\x1c]"
                          "500。\n\n部队的主将与副将若是夫妇，部队的能力补正将提高，\n此外，夫妇的部队相互处于邻近点时"
                          "，\n其中一方对敌部队进行攻击时，另一方\n便可能进行援护攻击等，在各种场面都\n有着影响。");
    }

    string msg11466(const pk::msg_param &in param)
    {
        return pk::encode("都市、港口、关所");
    }

    string msg11467(const pk::msg_param &in param)
    {
        return pk::encode(
            "外交关系的一种。\n\n缔结为【\x1c[\x1cI00000226停战协议\x1c]"
            "】的势力。\n在停战期间里，无法互相攻击。\n部队可以自由地通过停战势力所支配的\x1d[\x1dI00000015据点\x1d]"
            "，\n停战部队或设施所形成的\x1c[\x1cI00000109ＺＯＣ\x1c]也能无视地移动。");
    }

    string msg11468(const pk::msg_param &in param)
    {
        return pk::encode("部队指令（委任行动）的一种。\n\n持续地攻击立为目标的部队，直到击破为止。\n在显示可移动范围时"
                          "，\n点选敌部队可选择【歼灭】或【\x1c[\x1cI00000186驱赶\x1c]】。");
    }

    string msg11469(const pk::msg_param &in param)
    {
        return pk::encode("部队指令（委任行动）的一种。\n\n追赶立为目标的部队。\n唯有输送部队，在显示可移动范围时，\n点"
                          "选自势力或同盟势力的部队，\n可选择【追随】或【\x1c[\x1cI00000099补给\x1c]】。");
    }

    string msg11470(const pk::msg_param &in param)
    {
        return pk::encode("部队指令（委任行动）的一种。\n\n持续地攻击立为目标的部队，\n直到离开所属据点都市圈为止。\n在"
                          "显示可移动范围时，\n点选敌部队可选择【\x1c[\x1cI00000185歼灭\x1c]】或【驱赶】。");
    }

    string msg11471(const pk::msg_param &in param)
    {
        return pk::encode("从鼠标右键表示的选单中选择〔委任部队行动〕，\n委任部队便会先行开始行动。\n\n※通常，委任部队"
                          "会在回合进行后才开始行动。");
    }

    string msg11472(const pk::msg_param &in param)
    {
        return pk::encode("哦，面相看起来不错喔！就让吾来替您占卜一下，找出和您意气相投武将吧。");
    }

    string msg11473(const pk::msg_param &in param)
    {
        return pk::encode("意下如何呢？灵也是八卦，不灵也是八卦，所以也不需要太在意啦。");
    }

    string msg11474(const pk::msg_param &in param)
    {
        return pk::encode("与初次碰面的武将单挑决战时，您采取的行动方针为……？");
    }

    string msg11475(const pk::msg_param &in param)
    {
        return pk::encode("行军时有士兵开始慢了下来，请问您会怎么做呢？");
    }

    string msg11476(const pk::msg_param &in param)
    {
        return pk::encode("争天下之战即将开始，众将士似乎都冀望您来做总帅……");
    }

    string msg11477(const pk::msg_param &in param)
    {
        return pk::encode("欲速则……什么？");
    }

    string msg11478(const pk::msg_param &in param)
    {
        return pk::encode("无论现实如何，您都会抱持着高远的志向？");
    }

    string msg11479(const pk::msg_param &in param)
    {
        return pk::encode("您现在完成了重大的任务，最希望受到谁的祝福呢？");
    }

    string msg11480(const pk::msg_param &in param)
    {
        return pk::encode("重要的评定会议即将召开。您会以怎样的心境去面对呢？");
    }

    string msg11481(const pk::msg_param &in param)
    {
        return pk::encode("您的友人们开始争执了起来，为了要阻止这场争吵，哪个方法是最好的？");
    }

    string msg11482(const pk::msg_param &in param)
    {
        return pk::encode("人类无法一个人存活下去吧？");
    }

    string msg11483(const pk::msg_param &in param)
    {
        return pk::encode("遇到棘手的难题，要怎么解决才好呢？");
    }

    string msg11484(const pk::msg_param &in param)
    {
        return pk::encode("您是会顾虑周遭的性格吗？");
    }

    string msg11485(const pk::msg_param &in param)
    {
        return pk::encode("您会在意他人的视线吗？");
    }

    string msg11486(const pk::msg_param &in param)
    {
        return pk::encode("背负冤罪的朋友前来寻求帮助，您会怎么办？");
    }

    string msg11487(const pk::msg_param &in param)
    {
        return pk::encode("若有小孩子正在哭，您会对其说些什么呢？");
    }

    string msg11488(const pk::msg_param &in param)
    {
        return pk::encode("当严师逐渐衰老，您会如何对待呢？");
    }

    string msg11489(const pk::msg_param &in param)
    {
        return pk::encode("要去拜访亲友的当天，台风登陆了，\n您会怎么办呢？");
    }

    string msg11490(const pk::msg_param &in param)
    {
        return pk::encode("眼前有许多的料理，您会选择怎样的吃法呢？");
    }

    string msg11491(const pk::msg_param &in param)
    {
        return pk::encode("看到您的表现，周围的人争相赞赏。\n您会如何看待？");
    }

    string msg11492(const pk::msg_param &in param)
    {
        return pk::encode("看见夕阳就会想到……？");
    }

    string msg11493(const pk::msg_param &in param)
    {
        return pk::encode("同情他人等于同情自己。\n所以同情他人是有必要的？");
    }

    string msg11494(const pk::msg_param &in param)
    {
        return pk::encode("身边的人都说您是个顽固的人吗？");
    }

    string msg11495(const pk::msg_param &in param)
    {
        return pk::encode("有能够称得上心灵之友的亲友吗？");
    }

    string msg11496(const pk::msg_param &in param)
    {
        return pk::encode("您哄小孩时，小孩的反应是？");
    }

    string msg11497(const pk::msg_param &in param)
    {
        return pk::encode("人生只有一回，\n应该有想过要出名吧？");
    }

    string msg11498(const pk::msg_param &in param)
    {
        return pk::encode("俗话说英雄喜好美色，\n您也不出其外吧？");
    }

    string msg11499(const pk::msg_param &in param)
    {
        return pk::encode("有个瓶盖很难打开的瓶子，\n要怎么办？");
    }

    string msg11500(const pk::msg_param &in param)
    {
        return pk::encode("……实际上，很讨厌像我这样的占卜师？");
    }

    string msg11501(const pk::msg_param &in param)
    {
        return pk::encode("重要的宝物被窃走了，\n该怎么办？");
    }

    string msg11502(const pk::msg_param &in param)
    {
        return pk::encode("对于他人惊恐的表情……");
    }

    string msg11503(const pk::msg_param &in param)
    {
        return pk::encode("可否请教一下您致力于学问与工作时的\n态度？");
    }

    string msg11504(const pk::msg_param &in param)
    {
        return pk::encode("讨厌像针等头是尖的物品吗？");
    }

    string msg11505(const pk::msg_param &in param)
    {
        return pk::encode("能够与昨日之友作战吗？");
    }

    string msg11506(const pk::msg_param &in param)
    {
        return pk::encode("您是哪一种人呢？");
    }

    string msg11507(const pk::msg_param &in param)
    {
        return pk::encode("战斗中必胜的秘诀是什么？");
    }

    string msg11508(const pk::msg_param &in param)
    {
        return pk::encode("在输了剑术的练习战后，\n您会采取什么态度？");
    }

    string msg11509(const pk::msg_param &in param)
    {
        return pk::encode("不得已必须要与强大的军队交手，\n这时您的心境是？");
    }

    string msg11510(const pk::msg_param &in param)
    {
        return pk::encode("总有一天要……");
    }

    string msg11511(const pk::msg_param &in param)
    {
        return pk::encode("说到「雪」，\n第一个想到的是哪个？");
    }

    string msg11512(const pk::msg_param &in param)
    {
        return pk::encode("小孩子被急流淹没了，\n要用什么方法救他呢？");
    }

    string msg11513(const pk::msg_param &in param)
    {
        return pk::encode("您的生活方式比较接近哪种？");
    }

    string msg11514(const pk::msg_param &in param)
    {
        return pk::encode("您弄坏了师长重要的东西，\n但师长却怀疑其他人，\n您该怎么办呢？");
    }

    string msg11515(const pk::msg_param &in param)
    {
        return pk::encode("您有能与您一起分享成功的喜悦的人吗？");
    }

    string msg11516(const pk::msg_param &in param)
    {
        return pk::encode("眼前有一大片宽广的草原，\n您首先想做什么？");
    }

    string msg11517(const pk::msg_param &in param)
    {
        return pk::encode("您的身边的人大多是怎样的表情？");
    }

    string msg11518(const pk::msg_param &in param)
    {
        return pk::encode("恶鬼和猛虎，\n您想与哪一方战斗？");
    }

    string msg11519(const pk::msg_param &in param)
    {
        return pk::encode("您……是不是有过同时喜欢上复数的异性的情形呢？");
    }

    string msg11520(const pk::msg_param &in param)
    {
        return pk::encode("这话只有在这里说，\n是不是有地位比您高的人，\n被您视为眼中钉呢？");
    }

    string msg11521(const pk::msg_param &in param)
    {
        return pk::encode("关于口齿伶俐的人，\n您认为如何？");
    }

    string msg11522(const pk::msg_param &in param)
    {
        return pk::encode("人生中有个好敌手是不是比较好呢？");
    }

    string msg11523(const pk::msg_param &in param)
    {
        return pk::encode("激战之后，敌人开始退却了。\n接着您会采取什么行动？");
    }

    string msg11524(const pk::msg_param &in param)
    {
        return pk::encode("海会让您联想到？");
    }

    string msg11525(const pk::msg_param &in param)
    {
        return pk::encode("假使有喜欢的人，\n您会怎么行动？");
    }

    string msg11526(const pk::msg_param &in param)
    {
        return pk::encode("您对自己的容貌很有自信吗？");
    }

    string msg11527(const pk::msg_param &in param)
    {
        return pk::encode("为了确保成功，\n不可或缺的是？");
    }

    string msg11528(const pk::msg_param &in param)
    {
        return pk::encode("老实的说吧，\n至今是否有说过谎呢？");
    }

    string msg11529(const pk::msg_param &in param)
    {
        return pk::encode("使这世界运转的力量，\n您认为是什么呢？");
    }

    string msg11530(const pk::msg_param &in param)
    {
        return pk::encode("所谓兴趣，\n应该是？");
    }

    string msg11531(const pk::msg_param &in param)
    {
        return pk::encode("假如要参加戏剧演出，\n您希望演什么角色？");
    }

    string msg11532(const pk::msg_param &in param)
    {
        return pk::encode("父母对您来说是怎样的存在呢？");
    }

    string msg11533(const pk::msg_param &in param)
    {
        return pk::encode("对于演技方面，\n您是否有自信呢？");
    }

    string msg11534(const pk::msg_param &in param)
    {
        return pk::encode("洗澡的热水稍微烫了点，\n此时该怎么办？");
    }

    string msg11535(const pk::msg_param &in param)
    {
        return pk::encode("在争吵的技术方面，\n您是否也有自信呢？");
    }

    string msg11536(const pk::msg_param &in param)
    {
        return pk::encode("有时候放弃也是很重要的……\n您认为呢？");
    }

    string msg11537(const pk::msg_param &in param)
    {
        return pk::encode("就算身处乱世，身体仍是重要的资本。\n您有在健康管理方面下功夫吗？");
    }

    string msg11538(const pk::msg_param &in param)
    {
        return pk::encode("想拜访亲友，却被回绝了，\n该怎么办呢？");
    }

    string msg11539(const pk::msg_param &in param)
    {
        return pk::encode("您是会注意外表的人吗？");
    }

    string msg11540(const pk::msg_param &in param)
    {
        return pk::encode("当有所烦恼时，\n您会怎么处理？");
    }

    string msg11541(const pk::msg_param &in param)
    {
        return pk::encode("战争的精随就在于野战，您认为呢？");
    }

    string msg11542(const pk::msg_param &in param)
    {
        return pk::encode("身上有的伤痕或手术痕迹，\n有让他人看过吗？");
    }

    string msg11543(const pk::msg_param &in param)
    {
        return pk::encode("和朋友吵架后，\n发现错在自己……\n您会怎么做呢？");
    }

    string msg11544(const pk::msg_param &in param)
    {
        return pk::encode("所谓的人生……为何？");
    }

    string msg11545(const pk::msg_param &in param)
    {
        return pk::encode("学问本身对于生存是必要的吗……？");
    }

    string msg11546(const pk::msg_param &in param)
    {
        return pk::encode("看看您的面相……，\n想必过去有因异性关系而发生纷争吧？");
    }

    string msg11547(const pk::msg_param &in param)
    {
        return pk::encode("您看起来好像很有财力喔？");
    }

    string msg11548(const pk::msg_param &in param)
    {
        return pk::encode("假使以一位兵卒的身份参加战斗，\n您首先会想到什么？");
    }

    string msg11549(const pk::msg_param &in param)
    {
        return pk::encode("您是否常常遇到好的上司或前辈呢？");
    }

    string msg11550(const pk::msg_param &in param)
    {
        return pk::encode("您相信自己的第六感吗？");
    }

    string msg11551(const pk::msg_param &in param)
    {
        return pk::encode("您会从头到尾贯彻自己的想法吗？");
    }

    string msg11552(const pk::msg_param &in param)
    {
        return pk::encode("听说在计划旅行的行程时，\n是最快乐的……？");
    }

    string msg11553(const pk::msg_param &in param)
    {
        return pk::encode("所谓治国不可或缺的东西，\n您认为是什么？");
    }

    string msg11554(const pk::msg_param &in param)
    {
        return pk::encode("可否告知您私底下偷偷对他人所做的事呢？");
    }

    string msg11555(const pk::msg_param &in param)
    {
        return pk::encode("事物无论如何，结果就是一切吗？");
    }

    string msg11556(const pk::msg_param &in param)
    {
        return pk::encode("生活过得谨慎，\n您认为这好吗？");
    }

    string msg11557(const pk::msg_param &in param)
    {
        return pk::encode("您所仰慕的人最后……？");
    }

    string msg11558(const pk::msg_param &in param)
    {
        return pk::encode("会拉您后腿的是？");
    }

    string msg11559(const pk::msg_param &in param)
    {
        return pk::encode("你喜欢教授他人事物吗？");
    }

    string msg11560(const pk::msg_param &in param)
    {
        return pk::encode("上司命令您去做极为普通的任务，\n您会如何回应？");
    }

    string msg11561(const pk::msg_param &in param)
    {
        return pk::encode("买东西的时候会？");
    }

    string msg11562(const pk::msg_param &in param)
    {
        return pk::encode("遇到有不认识的人在争吵，\n您会怎么做？");
    }

    string msg11563(const pk::msg_param &in param)
    {
        return pk::encode("碰到惹人怜爱的猫或狗，\n伸出手后会……？");
    }

    string msg11564(const pk::msg_param &in param)
    {
        return pk::encode("人一生下来的时候都是……？");
    }

    string msg11565(const pk::msg_param &in param)
    {
        return pk::encode("您在完成了一项重要的工作后，\n会想要？");
    }

    string msg11566(const pk::msg_param &in param)
    {
        return pk::encode("有人故意让您不快，\n要用什么态度去面对？");
    }

    string msg11567(const pk::msg_param &in param)
    {
        return pk::encode("做任何事都要拿第一？");
    }

    string msg11568(const pk::msg_param &in param)
    {
        return pk::encode("对您来说，\n金钱是？");
    }

    string msg11569(const pk::msg_param &in param)
    {
        return pk::encode("对于自己的才能……。");
    }

    string msg11570(const pk::msg_param &in param)
    {
        return pk::encode("阁下……\n您脸色看起来似乎很疲倦喔？");
    }

    string msg11571(const pk::msg_param &in param)
    {
        return pk::encode("命令他人与被命令，\n哪一方比较轻松呢？");
    }

    string msg11572(const pk::msg_param &in param)
    {
        return pk::encode("和比自己地位高的人说话时，\n您会……？");
    }

    string msg11573(const pk::msg_param &in param)
    {
        return pk::encode("登场剧本");
    }

    string msg11574(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11 12 13\x1b[20x 14");
    }

    string msg11575(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5 6\x1b[0x 7 8\x1b[20x 9 10 11 12 13 14");
    }

    string msg11576(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11\x1b[20x 12\x1b[0x 13\x1b[20x 14");
    }

    string msg11577(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2\x1b[0x 3 4 5 6 7 8 9 10 11\x1b[20x 12\x1b[0x 13 14");
    }

    string msg11578(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3 4\x1b[20x 5 6 7\x1b[0x 8 9\x1b[20x 10 11 12\x1b[0x 13 14");
    }

    string msg11579(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11 12 13 14");
    }

    string msg11580(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3 4 5 6 7 8 9 10 11\x1b[20x 12\x1b[0x 13 14");
    }

    string msg11581(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2\x1b[20x 3 4 5 6 7\x1b[0x 8\x1b[20x 9 10 11\x1b[0x 12 13 14");
    }

    string msg11582(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11 12 13\x1b[20x 14");
    }

    string msg11583(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11 12 13\x1b[20x 14");
    }

    string msg11584(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3\x1b[0x 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11\x1b[20x 12 13 14");
    }

    string msg11585(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3 4 5\x1b[20x 6 7\x1b[0x 8 9 10\x1b[20x 11 12\x1b[0x 13\x1b[20x 14");
    }

    string msg11586(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3\x1b[0x 4 5 6 7 8 9 10 11\x1b[20x 12 13 14");
    }

    string msg11587(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11 12 13\x1b[20x 14");
    }

    string msg11588(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2\x1b[0x 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10\x1b[20x 11 12 13 14");
    }

    string msg11589(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4\x1b[0x 5 6 7 8\x1b[20x 9 10\x1b[0x 11\x1b[20x 12 13 14");
    }

    string msg11590(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4\x1b[0x 5 6 7 8\x1b[20x 9\x1b[0x 10 11\x1b[20x 12 13 14");
    }

    string msg11591(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2\x1b[0x 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11\x1b[20x 12 13 14");
    }

    string msg11592(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3\x1b[0x 4 5 6\x1b[20x 7\x1b[0x 8\x1b[20x 9\x1b[0x 10 11\x1b[20x 12 13 14");
    }

    string msg11593(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4\x1b[0x 5 6 7\x1b[20x 8 9\x1b[0x 10 11\x1b[20x 12 13 14");
    }

    string msg11594(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3\x1b[20x 4 5 6 7\x1b[0x 8 9\x1b[20x 10 11\x1b[0x 12 13\x1b[20x 14");
    }

    string msg11595(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3 4 5 6 7 8 9 10 11 12 13\x1b[20x 14");
    }

    string msg11596(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5 6 7\x1b[0x 8\x1b[20x 9 10 11 12 13 14");
    }

    string msg11597(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11 12 13\x1b[20x 14");
    }

    string msg11598(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2\x1b[0x 3\x1b[20x 4 5 6 7\x1b[0x 8\x1b[20x 9 10 11 12 13 14");
    }

    string msg11599(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2\x1b[0x 3 4 5 6 7 8 9 10 11\x1b[20x 12 13 14");
    }

    string msg11600(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4\x1b[0x 5 6 7 8\x1b[20x 9 10\x1b[0x 11\x1b[20x 12 13 14");
    }

    string msg11601(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3\x1b[20x 4 5 6 7\x1b[0x 8 9\x1b[20x 10 11\x1b[0x 12 13 14");
    }

    string msg11602(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3\x1b[20x 4 5 6 7\x1b[0x 8 9\x1b[20x 10 11 12\x1b[0x 13\x1b[20x 14");
    }

    string msg11603(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4\x1b[0x 5 6 7 8\x1b[20x 9 10\x1b[0x 11\x1b[20x 12 13 14");
    }

    string msg11604(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5 6 7\x1b[0x 8\x1b[20x 9 10 11 12 13\x1b[0x 14");
    }

    string msg11605(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5\x1b[0x 6 7 8\x1b[20x 9 10\x1b[0x 11\x1b[20x 12 13\x1b[0x 14");
    }

    string msg11606(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3 4 5\x1b[20x 6 7\x1b[0x 8 9 10\x1b[20x 11 12\x1b[0x 13 14");
    }

    string msg11607(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5 6 7\x1b[0x 8\x1b[20x 9 10 11 12 13\x1b[0x 14");
    }

    string msg11608(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4\x1b[0x 5 6 7 8\x1b[20x 9\x1b[0x 10 11\x1b[20x 12 13\x1b[0x 14");
    }

    string msg11609(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3\x1b[0x 4 5 6\x1b[20x 7\x1b[0x 8 9 10\x1b[20x 11 12 13 14");
    }

    string msg11610(const pk::msg_param &in param)
    {
        return pk::encode(" 1\x1b[20x 2 3 4 5 6 7\x1b[0x 8\x1b[20x 9 10 11 12 13 14");
    }

    string msg11611(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5\x1b[0x 6 7 8\x1b[20x 9 10\x1b[0x 11\x1b[20x 12 13\x1b[0x 14");
    }

    string msg11612(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5 6 7\x1b[0x 8\x1b[20x 9 10 11 12 13 14");
    }

    string msg11613(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5 6\x1b[0x 7\x1b[20x 8 9 10\x1b[0x 11\x1b[20x 12 13 14");
    }

    string msg11614(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3\x1b[0x 4 5 6 7 8 9 10 11\x1b[20x 12 13\x1b[0x 14");
    }

    string msg11615(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4\x1b[0x 5 6\x1b[20x 7\x1b[0x 8\x1b[20x 9\x1b[0x 10 11\x1b[20x 12 13 14");
    }

    string msg11616(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11 12 13\x1b[20x 14");
    }

    string msg11617(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11 12 13 14");
    }

    string msg11618(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3 4 5\x1b[20x 6 7\x1b[0x 8 9 10\x1b[20x 11\x1b[0x 12 13 14");
    }

    string msg11619(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4\x1b[0x 5 6 7 8\x1b[20x 9\x1b[0x 10 11\x1b[20x 12 13 14");
    }

    string msg11620(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5 6\x1b[0x 7 8\x1b[20x 9 10\x1b[0x 11\x1b[20x 12 13\x1b[0x 14");
    }

    string msg11621(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3 4\x1b[20x 5 6 7\x1b[0x 8 9\x1b[20x 10 11\x1b[0x 12 13 14");
    }

    string msg11622(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5\x1b[0x 6\x1b[20x 7\x1b[0x 8\x1b[20x 9 10 11 12 13 14");
    }

    string msg11623(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3\x1b[0x 4 5 6 7 8 9 10 11\x1b[20x 12 13 14");
    }

    string msg11624(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2\x1b[0x 3 4 5 6 7 8 9 10 11\x1b[20x 12 13 14");
    }

    string msg11625(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3\x1b[0x 4 5 6 7 8 9 10 11\x1b[20x 12\x1b[0x 13\x1b[20x 14");
    }

    string msg11626(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3 4\x1b[20x 5 6 7\x1b[0x 8 9 10\x1b[20x 11 12\x1b[0x 13\x1b[20x 14");
    }

    string msg11627(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4\x1b[0x 5 6 7\x1b[20x 8 9 10\x1b[0x 11\x1b[20x 12 13 14");
    }

    string msg11628(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11 12 13\x1b[20x 14");
    }

    string msg11629(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3 4 5 6 7 8 9 10 11 12 13\x1b[20x 14");
    }

    string msg11630(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2\x1b[20x 3 4 5 6 7\x1b[0x 8\x1b[20x 9 10 11\x1b[0x 12 13\x1b[20x 14");
    }

    string msg11631(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5 6\x1b[0x 7 8\x1b[20x 9 10\x1b[0x 11\x1b[20x 12 13 14");
    }

    string msg11632(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5 6\x1b[0x 7 8\x1b[20x 9 10\x1b[0x 11\x1b[20x 12 13 14");
    }

    string msg11633(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11\x1b[20x 12\x1b[0x 13\x1b[20x 14");
    }

    string msg11634(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5 6\x1b[0x 7\x1b[20x 8 9 10\x1b[0x 11\x1b[20x 12 13 14");
    }

    string msg11635(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3 4\x1b[20x 5 6 7\x1b[0x 8 9\x1b[20x 10 11 12\x1b[0x 13\x1b[20x 14");
    }

    string msg11636(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3 4\x1b[20x 5 6 7\x1b[0x 8 9\x1b[20x 10 11 12\x1b[0x 13\x1b[20x 14");
    }

    string msg11637(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5\x1b[0x 6\x1b[20x 7\x1b[0x 8\x1b[20x 9 10\x1b[0x 11\x1b[20x 12 13 14");
    }

    string msg11638(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5\x1b[0x 6 7 8\x1b[20x 9 10\x1b[0x 11\x1b[20x 12 13 14");
    }

    string msg11639(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2\x1b[0x 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10\x1b[20x 11\x1b[0x 12 13\x1b[20x 14");
    }

    string msg11640(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3\x1b[0x 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11\x1b[20x 12 13 14");
    }

    string msg11641(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2\x1b[0x 3 4\x1b[20x 5 6 7\x1b[0x 8 9 10\x1b[20x 11 12 13 14");
    }

    string msg11642(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2\x1b[0x 3 4 5 6 7 8 9 10 11 12\x1b[20x 13 14");
    }

    string msg11643(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3\x1b[0x 4 5 6 7 8\x1b[20x 9\x1b[0x 10 11\x1b[20x 12 13\x1b[0x 14");
    }

    string msg11644(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11\x1b[20x 12\x1b[0x 13\x1b[20x 14");
    }

    string msg11645(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3\x1b[20x 4 5 6 7\x1b[0x 8 9\x1b[20x 10 11 12\x1b[0x 13\x1b[20x 14");
    }

    string msg11646(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4\x1b[0x 5 6 7 8\x1b[20x 9\x1b[0x 10 11\x1b[20x 12 13 14");
    }

    string msg11647(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1\x1b[0x 2 3\x1b[20x 4 5 6 7\x1b[0x 8\x1b[20x 9 10 11 12\x1b[0x 13\x1b[20x 14");
    }

    string msg11648(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3\x1b[0x 4 5 6\x1b[20x 7\x1b[0x 8 9 10\x1b[20x 11 12 13 14");
    }

    string msg11649(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5\x1b[0x 6 7 8\x1b[20x 9 10\x1b[0x 11\x1b[20x 12 13 14");
    }

    string msg11650(const pk::msg_param &in param)
    {
        return pk::encode(" 1\x1b[20x 2 3 4 5 6 7\x1b[0x 8\x1b[20x 9 10 11\x1b[0x 12\x1b[20x 13 14");
    }

    string msg11651(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3\x1b[20x 4 5 6 7\x1b[0x 8\x1b[20x 9 10 11\x1b[0x 12 13\x1b[20x 14");
    }

    string msg11652(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3 4 5 6\x1b[20x 7\x1b[0x 8 9 10 11 12 13\x1b[20x 14");
    }

    string msg11653(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3 4 5\x1b[20x 6 7\x1b[0x 8 9 10\x1b[20x 11\x1b[0x 12 13 14");
    }

    string msg11654(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5 6 7\x1b[0x 8\x1b[20x 9 10 11 12 13\x1b[0x 14");
    }

    string msg11655(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3 4 5 6 7 8 9 10 11 12 13\x1b[20x 14");
    }

    string msg11656(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3\x1b[20x 4 5 6 7\x1b[0x 8 9\x1b[20x 10 11\x1b[0x 12 13\x1b[20x 14");
    }

    string msg11657(const pk::msg_param &in param)
    {
        return pk::encode(" 1\x1b[20x 2\x1b[0x 3 4 5\x1b[20x 6 7\x1b[0x 8 9 10\x1b[20x 11\x1b[0x 12\x1b[20x 13 14");
    }

    string msg11658(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[20x 1 2 3 4 5 6\x1b[0x 7 8\x1b[20x 9 10 11 12 13\x1b[0x 14");
    }

    string msg11659(const pk::msg_param &in param)
    {
        return pk::encode(" 1 2 3 4 5\x1b[20x 6 7\x1b[0x 8 9 10\x1b[20x 11\x1b[0x 12 13\x1b[20x 14");
    }

    string msg11660(const pk::msg_param &in param)
    {
        return pk::encode("唔嗯，吾了解了。\n从星相、人相、以及您的言行来看……\n和您契合的武将是……");
    }

    string msg11661(const pk::msg_param &in param)
    {
        return pk::encode("Ｑ．一开始要从何起头比较好呢？");
    }

    string msg11662(const pk::msg_param &in param)
    {
        return pk::encode("Ｑ．资金消费得很快。为什么呢？");
    }

    string msg11663(const pk::msg_param &in param)
    {
        return pk::encode("Ｑ．开发哪种设施比较好呢？");
    }

    string msg11664(const pk::msg_param &in param)
    {
        return pk::encode("Ｑ．最强的兵装是哪个呢？");
    }

    string msg11665(const pk::msg_param &in param)
    {
        return pk::encode("Ｑ．为何无法累积技巧点数？");
    }

    string msg11666(const pk::msg_param &in param)
    {
        return pk::encode("Ｑ．要从哪个技巧开始研究比较好呢？");
    }

    string msg11667(const pk::msg_param &in param)
    {
        return pk::encode("Ｑ．无法在战斗中取胜。有什么诀窍吗？");
    }

    string msg11668(const pk::msg_param &in param)
    {
        return pk::encode("Ｑ．打不赢单挑。");
    }

    string msg11669(const pk::msg_param &in param)
    {
        return pk::encode("Ｑ．无法在舌战中取胜。为什么呢？");
    }

    string msg11670(const pk::msg_param &in param)
    {
        return pk::encode("Ｑ．部队会因其显示的部队情报而被遮盖住，该如何改善呢？");
    }

    string msg11671(const pk::msg_param &in param)
    {
        return pk::encode(
            "以【都市】中的【开发】来开发内政设施吧。\n「市场」和「农场」各开发２～３个的话，物资应该\n会变得十分丰富。"
            "\n\n接着，以【都市】的【巡察】来提升治安。当治安上\n升，资金与兵粮的收入就会安定，且不会出现贼寇。\n最好将"
            "治安维持在８０以上较佳。\n\n接着，还得顾及周围邻国的动态。假使有强国觊觎着\n己方势力，就必须开发「兵舍」来"
            "进行【征兵】。接\n着，开发「锻冶厂」、「工房」、「厩舍」来【生产\n兵装】吧。如此整装待发，连强敌也不足为惧"
            "了！　\n对了，不要忘了以【探索人才】及【登庸武将】来充\n实阵容喔。\n\n若还有余裕的话，就在与敌国连接的道路"
            "上【设置】\n「土垒」、「箭楼」等吧。这样当敌军攻来时就可拖\n延些时间，而不会因敌军突然逼近己方都市而惊慌失"
            "\n措了……。若能运用【外交】的【亲善】与【同盟】\n来减少敌人就更加完美了！　能做到如此，那想必您\n已成功成为"
            "角逐天下的英雄之一了！");
    }

    string msg11672(const pk::msg_param &in param)
    {
        return pk::encode(
            "应该是收入不足吧？　以【都市】的【开发】来建设\n「市场」吧。只要「市场」数增加，收入也会增加。\n\n若想要提"
            "升资金收入的效率，就去开发「造币厂」，\n并在周围开发「市场」吧。比起开发４个「市场」，\n建１个「造币厂」后"
            "在其周围建３个「市场」所获得\n的收入还比较多呢。如何？这很值得参考吧？\n\n要称得上是英雄的人，就得要懂得收"
            "支的重要。并且\n要避免实行不必要的指令以节约资金。资金变少时，\n就实行不用花费资金的【训练】吧。每月初会有"
            "资金\n纳入。在那之前，懂得忍耐是很重要的，以我的经验\n来说，资金在５００以下时最好不要随便行动才好。\n\n资"
            "金若用光，就会付不出麾下武将的俸禄，而武将的\n忠诚将会因此而降低，或许有人就会因此离去。离开\n是很令人伤心"
            "的……，希望这事能不要发生在你身上\n啊。");
    }

    string msg11673(const pk::msg_param &in param)
    {
        return pk::encode(
            "若是我的话，我会……\n\n「市场」\n「农场」\n「造币厂」\n「谷仓」\n\n都同时进行开发。「造币厂」和「谷仓」，就"
            "放在空\n地的中心部开发，「造币厂」的周围开发「市场」、\n「谷仓」的周围则是开发「农场」。这是为了让资金\n和"
            "兵粮有安定的收入。接着再去开发……\n\n「兵舍」（【征兵】时必须）\n「锻冶厂」和「厩舍」（【生产兵装】时必须）"
            "\n\n刚开始大概先这样吧。因为若不是富强的大国家，资\n金余裕应该也不太多。若有余裕能攻击敌国，就开发\n「工房"
            "」生产攻城兵器吧。兵器是攻略据点时不可缺\n少的。接着，江东出身的我来说这，或许有点……但\n「造船厂」就等非得"
            "要进行水上战的时候再开发就可\n以了。");
    }

    string msg11674(const pk::msg_param &in param)
    {
        return pk::encode(
            "兵装的强弱关系是这样的：\n\n●枪兵强于骑兵\n●骑兵强于戟兵\n●戟兵强于枪兵\n●弩兵虽无弱点，但攻守皆弱。\n●兵"
            "器虽强于据点（都市、港口、关）、内政设施、\n军事设施、陷阱、障碍物等，但弱于部队。\n\n也就是说各有所长了。"
            "但说真的，俺也不知道哪个是\n最强的。只能说，部队里有对兵装之兵种适性高的家\n伙在的话，就会变得十分棘手。例"
            "如说，有枪兵的兵\n种适性Ｓ的家伙在的部队，就会使用「二段突刺」等\n战法，所以可不能小看啊。相反地，只有适性"
            "低的武\n将的部队，就不能使用强力战法，所以较容易对付。\n\n此外，兵装的强弱会依地形而改变。譬如在森林中，\n"
            "骑兵就无法使出战法。在砂地，则是枪兵无法使出战\n法。所以，所谓最强的兵装，就要依当时的情况而定\n了！");
    }

    string msg11675(const pk::msg_param &in param)
    {
        return pk::encode("实行指令后有成果就会累积技巧点数。但像【巡察】\n和【训练】等容易达成的指令所能得到的点数较少"
                          "，\n所以尽量完成像【计略】和【外交】的【同盟】等困\n难的任务来获得较高的点数吧。\n\n嗯…阁下"
                          "看起来似乎比较喜欢投机取巧呢？那么我就\n传授我的锦囊妙计吧。当攻陷据点后就可大幅累积点\n数。"
                          "镇压空白都市的话，就可不费吹灰之力轻易赚取\n点数。若附近没有空白都市时，也可以港做为目标。\n"
                          "所有据点中，港是守备最薄弱的，所以较容易攻陷。\n\n累积点数也须注意「如何避免降低点数」。当据"
                          "点被\n攻陷或内政设施被破坏时，点数都会减少。因此，当\n我方的内政设施被攻击时，应迅速出兵驱散"
                          "敌人。另\n外，【撤除】开发过的设施也会降低点数。所以计划\n性的开发设施是很重要的呢。");
    }

    string msg11676(const pk::msg_param &in param)
    {
        return pk::encode(
            "「锻炼枪兵」、「锻炼戟兵」、「锻炼弩兵」、「锻\n炼骑兵」等几个兵种研究起头如何？不过要记得要研\n究合于自军"
            "阵容的兵种。如果枪兵兵种适性高的武将\n较多的话，研究「锻练枪兵」比较好。\n\n想以攻势出征时，就交互地研究兵"
            "种和「炼兵」吧。\n研究「炼兵」可让士兵全体的能力上升。因此应该就\n可组成善战的军队。\n\n若您国势较小，则应"
            "该研究「防卫」。若能越早【设\n置】「连弩橹」，就越能对他国造成威胁。为了在乱\n世中存活，吝于使用资金和技巧"
            "是不行的喔。\n\n有些势力在剧本开始时可能就已拥有技巧。所以千万\n不要放过这样的机会。且要优先研究同系统的技"
            "巧。\n能够比其他势力先穷究该技巧时，便能在争夺天下之\n战中取得优势。");
    }

    string msg11677(const pk::msg_param &in param)
    {
        return pk::encode(
            "吾想出的战斗诀窍为以下五点：\n\n1."
            "整备「兵装」。将领再强，只用剑兵仍无法取胜。\n所以每个月都要进行一次【生产兵装】来储备兵装。\n\n2."
            "选择「统率」及「武力」高者为出战武将。「统率」\n高就会使部队的防御力上升；「武力」高就会使部队\n的攻击力上"
            "升。\n\n3."
            "只要有兵种适性Ｓ、Ａ级的人在，就算士兵数少，\n还是派该兵种出击吧。只要使用战法，多少可以盖过\n缺点。而使用"
            "战法需要气力，所以可不要忘了平日的\n【训练】啊。\n\n4."
            "战前先观察敌方主将和副将的特技。或许对方会持\n有「５０％攻击无效化」、「战法的攻击力必定倍增\n（大伤害）」"
            "等强技。\n\n5."
            "若敌军据点的兵力少，就以「井阑」和「投石」出\n战攻打士兵。若兵力多，就使用「冲车」和「木兽」\n来减低据点的"
            "耐久值吧。");
    }

    string msg11678(const pk::msg_param &in param)
    {
        return pk::encode(
            "好话不说第二遍，听好了！若武力比对方强上好几倍\n时，使用【重视攻击】方针就可以了。武力相等时，\n以【重视斗"
            "志】来累积斗志后，使用【必杀】将会比\n较有利。当武力劣于对方就选【重视防御】，试图拖\n延时间以打平或等待别"
            "人救援。没胜算时就选择【重\n视一击】试试吧。或许会有奇迹发生呢。\n\n本大爷的作风呢，是会依战况改变前述４个"
            "方针，使\n单挑变得有利，但像你们这样的软脚虾或许是做不到\n的吧。所以尽量持续使用同一方针直到熟练为止，并\n"
            "期待各个方针的「攻击力倍增」之时吧。\n\n什么？！１个人怎样都赢不了？竟然这么快就说丧气\n话……。那么，试着与"
            "义兄弟或夫妇一同出击吧。单\n挑时有可能会出来助阵。不过，本大爷是一定不需要\n帮助的啦！\n\n这样还赢不了？真"
            "是麻烦的家伙！不管你啦！去靠武\n器等道具吧！");
    }

    string msg11679(const pk::msg_param &in param)
    {
        return pk::encode(
            "基本的舌战规则可以参考教战守则。在这里就来教您\n胜利的诀窍吧。\n\n得到「镇静」或「愤怒」的牌子时，不要急着"
            "使用，\n就先留着吧。因为可以使对手的「激愤」无效。但两\n张都保留的话，出牌的选项就会减少，所以只持有其\n中"
            "一张即可。\n\n分析对手的持牌也很重要。对手持有对应话题的牌，\n但自己却没有时，可以先出「（小）」等的弱牌伺"
            "机\n反击。此外，对方若一直持有话术牌时，该牌很有可\n能是「镇静」或「愤怒」。也就是说对方与自己一样\n想要让"
            "「激愤」无效化呢。因此先发怒的人可就遭殃\n了。\n\n【熟虑】的话，要尽量使用。一直保存着，等到岩石\n崩下就没"
            "有用了。当对手快要「激愤」时使用也是一\n妙招。因为或许能抽到强牌也说不定……。不过，基\n本上智力低的人能抽的"
            "牌都不多，因此胜算不高，所\n以避开舌战才是上策。");
    }

    string msg11680(const pk::msg_param &in param)
    {
        return pk::encode("请按下主画面右下方的按钮中，右边第２个按钮。可将部队情报的显示以\n\n「显示」→「简易显示」→「"
                          "不显示」→「显示」\n\n等方式切换。\n\n若按下鼠标中央键时，可以\n\n「显示」→「不显示」→「显示"
                          "」\n\n等方式切换。\n\n若按着键盘的Ｃｔｒｌ键不放，就「不显示」部队情报。\n\n我常常在与敌方部"
                          "队交战前用「显示」，而与敌方部队交战时则用「简易显示」或「不显示」来临机应变着使用。\n另外，"
                          "您也可以利用放大缩小或旋转功能，找出适合各个场面的画面。");
    }

    string msg11681(const pk::msg_param &in param)
    {
        return pk::encode("回到前一个画面");
    }

    string msg11682(const pk::msg_param &in param)
    {
        return pk::encode("回到初始选单");
    }

    string msg11683(const pk::msg_param &in param)
    {
        return pk::encode("已确认有３０件以上的事件图片，\n并可在将事件人物头像用于新武将头像。");
    }

    string msg11684(const pk::msg_param &in param)
    {
        return pk::encode("请选择目录选单");
    }

    string msg11685(const pk::msg_param &in param)
    {
        return pk::encode("从上次的储存点继续游戏");
    }

    string msg11686(const pk::msg_param &in param)
    {
        return pk::encode("没有有效的储存数据");
    }

    string msg11687(const pk::msg_param &in param)
    {
        return pk::encode("重新开始游玩新游戏");
    }

    string msg11688(const pk::msg_param &in param)
    {
        return pk::encode("学习游戏规则与操作方法");
    }

    string msg11689(const pk::msg_param &in param)
    {
        return pk::encode("可使用登录新武将等的功能");
    }

    string msg11690(const pk::msg_param &in param)
    {
        return pk::encode("结束游戏");
    }

    string msg11691(const pk::msg_param &in param)
    {
        return pk::encode("请问是否确定要结束游戏？");
    }

    string msg11692(const pk::msg_param &in param)
    {
        return pk::encode("开启初始设定的说明");
    }

    string msg11693(const pk::msg_param &in param)
    {
        return pk::encode("请选择要读取的储存数据");
    }

    string msg11694(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("读取第{}个档案", param.num[0]));
    }

    string msg11695(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("无法读取第{}个档案", param.num[0]));
    }

    string msg11696(const pk::msg_param &in param)
    {
        return pk::encode("中止读取");
    }

    string msg11697(const pk::msg_param &in param)
    {
        return pk::encode("无法读取档案");
    }

    string msg11698(const pk::msg_param &in param)
    {
        return pk::encode("请选择要游玩的剧本");
    }

    string msg11699(const pk::msg_param &in param)
    {
        return pk::encode("从推荐的剧本开始游玩");
    }

    string msg11700(const pk::msg_param &in param)
    {
        return pk::encode("选择本游戏的剧本");
    }

    string msg11701(const pk::msg_param &in param)
    {
        return pk::encode("选择追加的剧本");
    }

    string msg11702(const pk::msg_param &in param)
    {
        return pk::encode("选择PK的剧本");
    }

    string msg11703(const pk::msg_param &in param)
    {
        return pk::encode("建议以「三国演义」中具代表性的剧本和君主的组合来游\n玩。在上手度、难易度、武将素质等各方面都"
                          "取得平衡，\n可轻松进行游戏。初学者可由此剧本开始游玩，以熟悉游\n戏。");
    }

    string msg11704(const pk::msg_param &in param)
    {
        return pk::encode("请选择要扮演的势力");
    }

    string msg11705(const pk::msg_param &in param)
    {
        return pk::encode("切换至势力一览");
    }

    string msg11706(const pk::msg_param &in param)
    {
        return pk::encode("切换至势力地图");
    }

    string msg11707(const pk::msg_param &in param)
    {
        return pk::encode("解除所有选择的扮演势力");
    }

    string msg11708(const pk::msg_param &in param)
    {
        return pk::encode("没有设定所扮演的势力");
    }

    string msg11709(const pk::msg_param &in param)
    {
        return pk::encode("以现在的内容来决定扮演势力");
    }

    string msg11710(const pk::msg_param &in param)
    {
        return pk::encode("尚未选择扮演势力");
    }

    string msg11711(const pk::msg_param &in param)
    {
        return pk::encode("由玩家所创的新势力。活用自己新创的武将来统一天下，\n并尽情地享受与三国英雄们之间的对战吧。");
    }

    string msg11712(const pk::msg_param &in param)
    {
        return pk::encode("请设定各项游戏环境");
    }

    string msg11713(const pk::msg_param &in param)
    {
        return pk::encode("进行等级等游戏模式的设定");
    }

    string msg11714(const pk::msg_param &in param)
    {
        return pk::encode("进行血缘等假想模式的设定");
    }

    string msg11715(const pk::msg_param &in param)
    {
        return pk::encode("进行ＢＧＭ音量等基本环境的设定");
    }

    string msg11716(const pk::msg_param &in param)
    {
        return pk::encode("进行分辨率等系统的设定");
    }

    string msg11717(const pk::msg_param &in param)
    {
        return pk::encode("为适合初学者的难度");
    }

    string msg11718(const pk::msg_param &in param)
    {
        return pk::encode("为适合上级者的难度");
    }

    string msg11719(const pk::msg_param &in param)
    {
        return pk::encode("为适合熟练者的难度");
    }

    string msg11720(const pk::msg_param &in param)
    {
        return pk::encode("战斗时武将不会战死");
    }

    string msg11721(const pk::msg_param &in param)
    {
        return pk::encode("战斗时武将会战死");
    }

    string msg11722(const pk::msg_param &in param)
    {
        return pk::encode("战斗时武将容易战死");
    }

    string msg11723(const pk::msg_param &in param)
    {
        return pk::encode("武将能力将依年龄而变动");
    }

    string msg11724(const pk::msg_param &in param)
    {
        return pk::encode("武将能力将保持基准值而不变动");
    }

    string msg11725(const pk::msg_param &in param)
    {
        return pk::encode("一部分的武将的头像ＣＧ将依据年龄而变化");
    }

    string msg11726(const pk::msg_param &in param)
    {
        return pk::encode("武将的头像ＣＧ不会变化");
    }

    string msg11727(const pk::msg_param &in param)
    {
        return pk::encode("能使用妖术、落雷");
    }

    string msg11728(const pk::msg_param &in param)
    {
        return pk::encode("不能使用妖术、落雷");
    }

    string msg11729(const pk::msg_param &in param)
    {
        return pk::encode("视所有女性武将为史实武将");
    }

    string msg11730(const pk::msg_param &in param)
    {
        return pk::encode("除了祝融、新武将以外，所有女性武将都将视为事件人物");
    }

    string msg11731(const pk::msg_param &in param)
    {
        return pk::encode("发生所有的事件");
    }

    string msg11732(const pk::msg_param &in param)
    {
        return pk::encode("只发生一般事件");
    }

    string msg11733(const pk::msg_param &in param)
    {
        return pk::encode("由于假想设定中有不被设为史实的项目，因此无法选择");
    }

    string msg11734(const pk::msg_param &in param)
    {
        return pk::encode("不发生事件");
    }

    string msg11735(const pk::msg_param &in param)
    {
        return pk::encode("武将的寿命将以史实为基准");
    }

    string msg11736(const pk::msg_param &in param)
    {
        return pk::encode("武将的寿命皆延长");
    }

    string msg11737(const pk::msg_param &in param)
    {
        return pk::encode("武将的血缘关系将以史实为基准");
    }

    string msg11738(const pk::msg_param &in param)
    {
        return pk::encode("将武将的血缘关系设定为随机");
    }

    string msg11739(const pk::msg_param &in param)
    {
        return pk::encode("武将的人际关系将以史实为基准");
    }

    string msg11740(const pk::msg_param &in param)
    {
        return pk::encode("将武将的人际关系设定为随机");
    }

    string msg11741(const pk::msg_param &in param)
    {
        return pk::encode("武将的契合度、好恶将以史实为基准");
    }

    string msg11742(const pk::msg_param &in param)
    {
        return pk::encode("将武将的契合度、好恶设定为随机");
    }

    string msg11743(const pk::msg_param &in param)
    {
        return pk::encode("武将的性格将以史实为基准");
    }

    string msg11744(const pk::msg_param &in param)
    {
        return pk::encode("将武将的性格设定为随机");
    }

    string msg11745(const pk::msg_param &in param)
    {
        return pk::encode("武将的登场地区将以史实为基准");
    }

    string msg11746(const pk::msg_param &in param)
    {
        return pk::encode("将武将的登场地区设定为随机");
    }

    string msg11747(const pk::msg_param &in param)
    {
        return pk::encode("单挑由自己操作");
    }

    string msg11748(const pk::msg_param &in param)
    {
        return pk::encode("可在单挑时选择是否由自己操作");
    }

    string msg11749(const pk::msg_param &in param)
    {
        return pk::encode("单挑交由计算机操作");
    }

    string msg11750(const pk::msg_param &in param)
    {
        return pk::encode("舌战由自己操作");
    }

    string msg11751(const pk::msg_param &in param)
    {
        return pk::encode("可在舌战时选择是否由自己操作");
    }

    string msg11752(const pk::msg_param &in param)
    {
        return pk::encode("舌战交由计算机操作");
    }

    string msg11753(const pk::msg_param &in param)
    {
        return pk::encode("自动执行地图的卷动");
    }

    string msg11754(const pk::msg_param &in param)
    {
        return pk::encode("手动执行地图的卷动");
    }

    string msg11755(const pk::msg_param &in param)
    {
        return pk::encode("地图的画面切换速度加快");
    }

    string msg11756(const pk::msg_param &in param)
    {
        return pk::encode("地图的画面切换速度普通");
    }

    string msg11757(const pk::msg_param &in param)
    {
        return pk::encode("地图的画面切换速度减慢");
    }

    string msg11758(const pk::msg_param &in param)
    {
        return pk::encode("将详细显示履历项目");
    }

    string msg11759(const pk::msg_param &in param)
    {
        return pk::encode("只显示重要事件的履历项目");
    }

    string msg11760(const pk::msg_param &in param)
    {
        return pk::encode("在指令等上方显示说明符号");
    }

    string msg11761(const pk::msg_param &in param)
    {
        return pk::encode("不在指令等上方显示说明符号");
    }

    string msg11762(const pk::msg_param &in param)
    {
        return pk::encode("地图转动时，雷达图也会跟着转动");
    }

    string msg11763(const pk::msg_param &in param)
    {
        return pk::encode("不管地图是否转动，雷达图都固定方向");
    }

    string msg11764(const pk::msg_param &in param)
    {
        return pk::encode("变更讯息显示的速度");
    }

    string msg11765(const pk::msg_param &in param)
    {
        return pk::encode("将ＣＧ的质量设定为最高状态");
    }

    string msg11766(const pk::msg_param &in param)
    {
        return pk::encode("将ＣＧ的质量设定为普通状态");
    }

    string msg11767(const pk::msg_param &in param)
    {
        return pk::encode("将ＣＧ的质量设定为最低状态");
    }

    string msg11768(const pk::msg_param &in param)
    {
        return pk::encode("变更ＢＧＭ的音量");
    }

    string msg11769(const pk::msg_param &in param)
    {
        return pk::encode("变更音效的音量");
    }

    string msg11770(const pk::msg_param &in param)
    {
        return pk::encode("变更语音的音量");
    }

    string msg11771(const pk::msg_param &in param)
    {
        return pk::encode("设定战斗行动及单挑中，武将是否容易战死。\n设定为「无」时，任何情况下，武将都不会死\n亡。设定"
                          "为「标准」时，武将会以适当机率战\n死。设定为「多」时，武将会以高机率战死。");
    }

    string msg11772(const pk::msg_param &in param)
    {
        return pk::encode("设定可否在游戏里执行妖术指令及落雷指令。\n设定为「有效」时，是可以使用这些指令的。\n设定为「"
                          "无效」时，这些指定将会禁止使用。\n张角等武将会受影响。");
    }

    string msg11773(const pk::msg_param &in param)
    {
        return pk::encode("关于游戏里史实武将的血缘关系之设定。设定\n为「史实」时，全史实武将的血缘关系会以史\n实为准。"
                          "设定为「假想」时，全史实武将的血\n缘关系将全部解除。但新创武将的血缘设定不\n会解除。");
    }

    string msg11774(const pk::msg_param &in param)
    {
        return pk::encode("关于游戏里史实武将的人际关系之设定。设定\n为「史实」时，全史实武将的义兄弟、喜好武\n将、厌恶"
                          "武将会以史实为准。设定为「假想」\n时，全史实武将的义兄弟、喜好武将、厌恶武\n将会全部解除。但"
                          "新创武将的人际关系设定不\n会解除。");
    }

    string msg11775(const pk::msg_param &in param)
    {
        return pk::encode("关于游戏里武将间契合度的设定。设定为「史\n实」时，全史实武将的契合度将以史实为准。\n设定为「"
                          "假想」时，全史实武将的契合度会随\n机变更。但新创武将的契合度不会变更。");
    }

    string msg11776(const pk::msg_param &in param)
    {
        return pk::encode("关于游戏里武将性格之设定。设定为「史实」\n时，全史实武将的性格、情义、野心、对东汉\n的对应等"
                          "将以史实为准。设定为「假想」时，\n这些值会随机变更。但新创武将的性格不会变\n更。");
    }

    string msg11777(const pk::msg_param &in param)
    {
        return pk::encode("关于游戏里武将的登场设定。设定为「史实」\n时，全史实武将会以在野武将的身份在史实都\n市中登场"
                          "。登场的都市会依剧本不同而设定。\n设定为「假想」时，无论什么剧本，登场的都\n市会随机变更。但"
                          "新创武将的登场都市不会变\n更。");
    }

    string msg11778(const pk::msg_param &in param)
    {
        return pk::encode("设定游戏里单挑的操作方式。设定为「观看」\n时，将由玩家操作武将。设定为「任意」时，\n可在每次"
                          "单挑时选择是否操作。选「不观看」\n时，计算机将会代替玩家操作单挑，因此只能看\n到结果。");
    }

    string msg11779(const pk::msg_param &in param)
    {
        return pk::encode("设定游戏里舌战的操作方式。设定为「观看」\n时，将由玩家操作武将。设定为「任意」时，\n可在每次"
                          "舌战时选择是否操作。选「不观看」\n时，计算机将会代替玩家操作舌战，因此只能看\n到结果。");
    }

    string msg11780(const pk::msg_param &in param)
    {
        return pk::encode("设定地图的卷动方式。设定为「自动」时，将\n鼠标移到画面边端时，画面就会自动往那方向\n进行移动"
                          "。设定为「手动」时，点击并抓起画\n面就可自由移动。");
    }

    string msg11781(const pk::msg_param &in param)
    {
        return pk::encode(
            "设定地图画面的卷动速度。只有在卷动方式设\n定为「自动」时才有效。设定为「快」时，画\n面的移动速度会变快。设"
            "定为「普通」时，画\n面的移动速度中等。设定为「慢」时，画面的\n移动速度会变慢。");
    }

    string msg11782(const pk::msg_param &in param)
    {
        return pk::encode("关于游戏里显示我方势力或其他势力的情报履\n历之设定。设定为「详细」时，无论是我方势\n力或其他"
                          "势力，都会显示出详细的情报。设定\n为「简易」时，会以我方势力的情报为主来显\n示大概情报。");
    }

    string msg11783(const pk::msg_param &in param)
    {
        return pk::encode("关于执行指令时是否要显示指令说明符号的设\n定。设定为「显示」时，执行指令时一定会显\n示说明符"
                          "号。设定为「不显示」时，将不会显\n示说明符号。");
    }

    string msg11784(const pk::msg_param &in param)
    {
        return pk::encode("关于主画面右下方的雷达图之设定。若设定为\n「要」时，雷达图将会配合主地图一起转动。\n设定为「"
                          "不要」时，即使主地图转动，雷达图\n也不会转动。其将保持面向北方的正方位置。");
    }

    string msg11785(const pk::msg_param &in param)
    {
        return pk::encode("设定游戏里的ＢＧＭ音量。以调整键输入，０\n为最小，１００为最大。");
    }

    string msg11786(const pk::msg_param &in param)
    {
        return pk::encode("设定游戏里的音效音量。以调整键输入，０为\n最小，１００为最大。");
    }

    string msg11787(const pk::msg_param &in param)
    {
        return pk::encode("设定游戏里的语音音量。以调整键输入，０为\n最小，１００为最大。");
    }

    string msg11788(const pk::msg_param &in param)
    {
        return pk::encode("设定游戏里的讯息显示时间。以调整键输入，\n０为最短，１００则是停止。另外，为配合场\n面效果，"
                          "在单挑及舌战时，不管设定为何，讯\n息都会以一定的速度显示。");
    }

    string msg11789(const pk::msg_param &in param)
    {
        return pk::encode(
            "设定游戏里所显示的ＣＧ质量。设定为「高」\n时，对计算机的负担会变大，但能够提高ＣＧ的\n质量。设定为「低」时"
            "，计算机的负担会变小，\n但ＣＧ质量会较粗糙。设定为「中」时，则介\n于两者之间。");
    }

    string msg11790(const pk::msg_param &in param)
    {
        return pk::encode("以现在的内容设定环境");
    }

    string msg11791(const pk::msg_param &in param)
    {
        return pk::encode("请确认游戏的游玩环境");
    }

    string msg11792(const pk::msg_param &in param)
    {
        return pk::encode("以现在的内容开始游戏");
    }

    string msg11793(const pk::msg_param &in param)
    {
        return pk::encode("管理新武将的登场、配属以及新势力的设定");
    }

    string msg11794(const pk::msg_param &in param)
    {
        return pk::encode("决定在本剧本登场的新武将");
    }

    string msg11795(const pk::msg_param &in param)
    {
        return pk::encode("没有可以设定登场、非登场的新武将");
    }

    string msg11796(const pk::msg_param &in param)
    {
        return pk::encode("在本剧本里以新武将建立新势力");
    }

    string msg11797(const pk::msg_param &in param)
    {
        return pk::encode("所有都市的势力已满，无法再建立新势力");
    }

    string msg11798(const pk::msg_param &in param)
    {
        return pk::encode("势力数已达最大值，无法建立新势力");
    }

    string msg11799(const pk::msg_param &in param)
    {
        return pk::encode("没有可以设定为新势力君主的新武将");
    }

    string msg11800(const pk::msg_param &in param)
    {
        return pk::encode("将本剧本里登场的新武将配属到都市");
    }

    string msg11801(const pk::msg_param &in param)
    {
        return pk::encode("没有可以配属的新武将");
    }

    string msg11802(const pk::msg_param &in param)
    {
        return pk::encode("使新武将的登场、配属以及新势力的设定全部无效");
    }

    string msg11803(const pk::msg_param &in param)
    {
        return pk::encode("没有任何新武将");
    }

    string msg11804(const pk::msg_param &in param)
    {
        return pk::encode("没有已登场或已设定配属的新武将");
    }

    string msg11805(const pk::msg_param &in param)
    {
        return pk::encode("将新武将的登场、配属以及新势力的设定全部清除，\n请问是否确定？");
    }

    string msg11806(const pk::msg_param &in param)
    {
        return pk::encode("保存现在的内容后，进入势力选择画面");
    }

    string msg11807(const pk::msg_param &in param)
    {
        return pk::encode("管理新势力的建立、编辑");
    }

    string msg11808(const pk::msg_param &in param)
    {
        return pk::encode("清除已建立的新势力");
    }

    string msg11809(const pk::msg_param &in param)
    {
        return pk::encode("没有建立任何新势力");
    }

    string msg11810(const pk::msg_param &in param)
    {
        return pk::encode("保存现在的内容");
    }

    string msg11811(const pk::msg_param &in param)
    {
        return pk::encode("内容没有变更");
    }

    string msg11812(const pk::msg_param &in param)
    {
        return pk::encode("设定新势力的各种数据");
    }

    string msg11813(const pk::msg_param &in param)
    {
        return pk::encode("设定新势力的君主与本城");
    }

    string msg11814(const pk::msg_param &in param)
    {
        return pk::encode("没有设定新势力的君主与本城");
    }

    string msg11815(const pk::msg_param &in param)
    {
        return pk::encode("设定新势力的支配都市");
    }

    string msg11816(const pk::msg_param &in param)
    {
        return pk::encode("没有可以设定的都市");
    }

    string msg11817(const pk::msg_param &in param)
    {
        return pk::encode("变更新势力的势力色");
    }

    string msg11818(const pk::msg_param &in param)
    {
        return pk::encode("设定新势力的爵位");
    }

    string msg11819(const pk::msg_param &in param)
    {
        return pk::encode("爵位已设定为皇帝，\n请决定国号。");
    }

    string msg11820(const pk::msg_param &in param)
    {
        return pk::encode("若爵位不是皇帝，\n将会取消除国号，\n请问是否确定？");
    }

    string msg11821(const pk::msg_param &in param)
    {
        return pk::encode("取消现在设定中的爵位");
    }

    string msg11822(const pk::msg_param &in param)
    {
        return pk::encode("没有设定爵位");
    }

    string msg11823(const pk::msg_param &in param)
    {
        return pk::encode("将已建立的新势力之内容全部还原");
    }

    string msg11824(const pk::msg_param &in param)
    {
        return pk::encode("将已豋场的新武将配属到都市");
    }

    string msg11825(const pk::msg_param &in param)
    {
        return pk::encode("选取所有的新武将");
    }

    string msg11826(const pk::msg_param &in param)
    {
        return pk::encode("没有尚未选择的新武将");
    }

    string msg11827(const pk::msg_param &in param)
    {
        return pk::encode("取消所有新武将的选取状态");
    }

    string msg11828(const pk::msg_param &in param)
    {
        return pk::encode("没有选取中的新武将");
    }

    string msg11829(const pk::msg_param &in param)
    {
        return pk::encode("此都市已有势力存在，\n要让其从属于此势力吗？");
    }

    string msg11830(const pk::msg_param &in param)
    {
        return pk::encode("由于此都市没有统治者，\n因此其将成为在野武将，\n请问是否确定？");
    }

    string msg11831(const pk::msg_param &in param)
    {
        return pk::encode("将选取的武将设为未配属");
    }

    string msg11832(const pk::msg_param &in param)
    {
        return pk::encode("尚未选择已配属到都市的新武将");
    }

    string msg11833(const pk::msg_param &in param)
    {
        return pk::encode("请自名单中选择新势力的君主");
    }

    string msg11834(const pk::msg_param &in param)
    {
        return pk::encode("请自地图中选择新势力的本城");
    }

    string msg11835(const pk::msg_param &in param)
    {
        return pk::encode("请自地图中选择新势力的支配都市");
    }

    string msg11836(const pk::msg_param &in param)
    {
        return pk::encode("请选择要进行游戏的推荐剧本");
    }

    string msg11837(const pk::msg_param &in param)
    {
        return pk::encode("夏侯惇、夏侯渊、曹仁、曹洪等");
    }

    string msg11838(const pk::msg_param &in param)
    {
        return pk::encode("吕布、华雄、王允、徐荣等");
    }

    string msg11839(const pk::msg_param &in param)
    {
        return pk::encode("张邈、张辽、高顺、侯成等");
    }

    string msg11840(const pk::msg_param &in param)
    {
        return pk::encode("程普、黄盖、韩当、孙静等");
    }

    string msg11841(const pk::msg_param &in param)
    {
        return pk::encode("郭嘉、荀攸、夏侯惇、张辽等");
    }

    string msg11842(const pk::msg_param &in param)
    {
        return pk::encode("关羽、张飞、赵云、糜竺等");
    }

    string msg11843(const pk::msg_param &in param)
    {
        return pk::encode("庞统、关羽、张飞、赵云等");
    }

    string msg11844(const pk::msg_param &in param)
    {
        return pk::encode("祝融、木鹿大王、兀突骨、雍闿等");
    }

    string msg11845(const pk::msg_param &in param)
    {
        return pk::encode("虽然只有一个支配都市，但和周围的同规模势力相比，有\n许多文武双全的优秀人材。并且与周围势力的"
                          "关系良好，\n因此不用担心外患，而可以专心发展自己的势力。只要注\n意董卓的动态，扩张领土也是很"
                          "容易的。好好地享受逐\n渐从诸侯中崭露头角的曹操快速进击的滋味吧。");
    }

    string msg11846(const pk::msg_param &in param)
    {
        return pk::encode("国力压倒性地强于周围势力，同时也拥有李儒、吕布等文\n武人材。从一开始战力就已齐备，应该不需要"
                          "繁琐的准备\n工作。虽然和许多势力的外交关系为险恶，但只要各个击\n破便不是问题。只要在曹操等周"
                          "围势力扩大前发动攻势，\n便能体会牵制诸侯的董卓之强悍吧。");
    }

    string msg11847(const pk::msg_param &in param)
    {
        return pk::encode(
            "以君主吕布为中心，聚集了多位善战武将的攻击性势力。\n特别是吕布的「飞将」、张辽的「威风」以及高顺的「攻\n城"
            "」，无论在什么局面下战斗都可以发挥压倒性的力量。\n虽然在内政上会较辛苦，但战斗时的乐趣与顺畅度是其他\n无法"
            "相比的。就和陈宫等人一起让大家见识震撼中原的吕\n布军之战斗力吧。");
    }

    string msg11848(const pk::msg_param &in param)
    {
        return pk::encode("势力虽小，但麾下集结了一流人材。而且因位置远离中原\n之故，不易卷入争乱，只要注意荆州刘表的动"
                          "向，便能集\n中于南方战线。若能驱使善于指挥的水军，便能自由括取\n南方吧。与周瑜一起以寡兵兴起"
                          "，去体会一口气崛起成为\n小霸王的孙策势力吧。");
    }

    string msg11849(const pk::msg_param &in param)
    {
        return pk::encode("于中原建立起一大势力，麾下都是最高等级的人材。虽以\n袁绍为主的敌人环绕四周，但彼此的邦交薄弱"
                          "。只要利用\n巧妙的战略并活用人材，就可一一击破。趁敌人不意时来\n慢慢逆转局势也是种醍醐味吧。"
                          "实际模拟从可说是在压倒\n性不利的状况下，逆转形势的曹操之战吧。");
    }

    string msg11850(const pk::msg_param &in param)
    {
        return pk::encode("与邻接的敌人曹操之压倒性的战力相比，本国的国力更是\n显得相当贫弱。而且手下也都偏向于战斗型人"
                          "材，若真要\n对打起来可说是毫无胜算。不过，要是能在较早的时期找\n到军师，便有些许的逆转之机。"
                          "艰苦撑过山穷水尽之境的\n刘备之战只有在此才能体会。");
    }

    string msg11851(const pk::msg_param &in param)
    {
        return pk::encode("在荆南建立起中规模势力，也集结了诸葛亮和庞统等许多\n人材。也由于和东边的孙权同盟，南方的守备"
                          "也齐备，因\n此可放心地随时向北方或西方发展也是其魅力。只要做好\n万全的准备，打倒曹操也不是梦"
                          "想。一起来成就实现三分\n天下，与曹操决战的刘备之战吧。");
    }

    string msg11852(const pk::msg_param &in param)
    {
        return pk::encode("以君主孟获为首，其麾下多是有特殊之才的战斗型人材。\n并且有特定人物才能用的特技，如兀突骨的「"
                          "藤甲」等。\n虽在治理内政上有困难，但却能充分地享受特殊的战法。\n活用地利来抵挡蜀军的猛攻，并"
                          "利用优点来展开攻势是最\n基本的战法。来见识独一无二，只有南蛮王・孟获才有的\n战斗吧。");
    }

    string msg11853(const pk::msg_param &in param)
    {
        return pk::encode("请选择教学模式");
    }

    string msg11854(const pk::msg_param &in param)
    {
        return pk::encode("学习如何加强国势");
    }

    string msg11855(const pk::msg_param &in param)
    {
        return pk::encode("学习如何整备军备");
    }

    string msg11856(const pk::msg_param &in param)
    {
        return pk::encode("学习关于出阵与基本的战斗方法");
    }

    string msg11857(const pk::msg_param &in param)
    {
        return pk::encode("学习如何运用战斗中的陷阱与军事设施");
    }

    string msg11858(const pk::msg_param &in param)
    {
        return pk::encode("学习技巧的累积法、使用方法等");
    }

    string msg11859(const pk::msg_param &in param)
    {
        return pk::encode("利用所学到的，来挑战成都攻略战");
    }

    string msg11860(const pk::msg_param &in param)
    {
        return pk::encode("学习单挑的战法");
    }

    string msg11861(const pk::msg_param &in param)
    {
        return pk::encode("学习舌战的战法");
    }

    string msg11862(const pk::msg_param &in param)
    {
        return pk::encode("由于有未达成的教学课程，因此无法执行");
    }

    string msg11863(const pk::msg_param &in param)
    {
        return pk::encode("读取特典剧本");
    }

    string msg11864(const pk::msg_param &in param)
    {
        return pk::encode("操作小沛时代的刘备，来学习内政的基本。要\n如何使国家富庶？内政设施是什么样的东西？\n要如何去"
                          "建设它们等等，将由关羽来教导。以\n达成能与下邳的吕布相抗衡的国力为目标。");
    }

    string msg11865(const pk::msg_param &in param)
    {
        return pk::encode("操作被吕布赶出来，寄身到曹操之下的刘备来\n学习基本的军备。要如何集结士兵？何谓兵装\n及生产兵"
                          "装需要些什么等等，就由曹操来指导\n吧。以整备出能与下邳的吕布能抗衡的军备为\n目标。");
    }

    string msg11866(const pk::msg_param &in param)
    {
        return pk::encode("操作奉命讨伐吕布而进入陈留的刘备来学习战\n斗的基本。出阵时要注意的事，编制部队的要\n诀及基本"
                          "的战斗方法，兵装与战法的用法等，\n就向以援军身份前来的夏侯惇学习吧。目标是\n打倒吕布军。");
    }

    string msg11867(const pk::msg_param &in param)
    {
        return pk::encode("操作与曹操对立，辗转流浪到新野的刘备来学\n习陷阱与军事设施的基础。何谓陷阱与军事设\n施？要如"
                          "何应用它们的功能等等，就由军师・\n徐庶来说明吧。目标是在与曹操军的决战中得\n到胜利。");
    }

    string msg11868(const pk::msg_param &in param)
    {
        return pk::encode("操作历经赤壁之战，保住江陵的刘备来学习有\n关技巧的系统。技巧点数该如何蓄积？技巧有\n什么样的"
                          "东西等等，就由卧龙・诸葛亮来做指\n导吧。");
    }

    string msg11869(const pk::msg_param &in param)
    {
        return pk::encode("操作进入梓潼，开始着手准备取蜀的刘备来复\n习至今所学习的一切。藉由军师・庞统的协力\n来进行内"
                          "政与战斗吧。若能攻下刘璋所支配的\n成都，便算是从初学者毕业了。");
    }

    string msg11870(const pk::msg_param &in param)
    {
        return pk::encode("向孙策与孙尚香兄妹学习单挑的操作方法。何\n谓方针？必杀技是什么？该如何交替武将等，\n就向他们"
                          "来学习这些技巧吧。");
    }

    string msg11871(const pk::msg_param &in param)
    {
        return pk::encode(
            "向周瑜等吴国的名智将学习舌战的操作方法。\n何谓话题？激愤有什么样的效果等等，将这些\n技巧都学习起来吧。");
    }

    string msg11872(const pk::msg_param &in param)
    {
        return pk::encode("教学模式中无法使用");
    }

    string msg11873(const pk::msg_param &in param)
    {
        return pk::encode("中断教学模式");
    }

    string msg11874(const pk::msg_param &in param)
    {
        return pk::encode("中止教学模式，\n请问是否确定？");
    }

    string msg11875(const pk::msg_param &in param)
    {
        return pk::encode("教学模式的过关数已为「１」，\n增加１０位可设定为新武将的古代武将。");
    }

    string msg11876(const pk::msg_param &in param)
    {
        return pk::encode("教学模式的过关数已为「４」，\n增加１０位可设定为新武将的古代武将。");
    }

    string msg11877(const pk::msg_param &in param)
    {
        return pk::encode("教学模式的过关数已为「８」，\n增加１２位可设定为新武将的古代武将。");
    }

    string msg11878(const pk::msg_param &in param)
    {
        return pk::encode("请选择所要利用的项目功能");
    }

    string msg11879(const pk::msg_param &in param)
    {
        return pk::encode("创作新武将");
    }

    string msg11880(const pk::msg_param &in param)
    {
        return pk::encode("阅览三国志事典");
    }

    string msg11881(const pk::msg_param &in param)
    {
        return pk::encode("鉴赏ＢＧＭ");
    }

    string msg11882(const pk::msg_param &in param)
    {
        return pk::encode("请选择目录");
    }

    string msg11883(const pk::msg_param &in param)
    {
        return pk::encode("新创武将");
    }

    string msg11884(const pk::msg_param &in param)
    {
        return pk::encode("已无法再作成新武将");
    }

    string msg11885(const pk::msg_param &in param)
    {
        return pk::encode("请选择作成方法");
    }

    string msg11886(const pk::msg_param &in param)
    {
        return pk::encode("手动作成");
    }

    string msg11887(const pk::msg_param &in param)
    {
        return pk::encode("自动作成");
    }

    string msg11888(const pk::msg_param &in param)
    {
        return pk::encode("编辑已作成的新武将之设定");
    }

    string msg11889(const pk::msg_param &in param)
    {
        return pk::encode("没有任何已作成的新武将");
    }

    string msg11890(const pk::msg_param &in param)
    {
        return pk::encode("削除已作成的新武将");
    }

    string msg11891(const pk::msg_param &in param)
    {
        return pk::encode("将已作成的新武将之出生年一并变更");
    }

    string msg11892(const pk::msg_param &in param)
    {
        return pk::encode("将已作成的新武将输出成交换武将档案");
    }

    string msg11893(const pk::msg_param &in param)
    {
        return pk::encode("已无法再输出交换武将");
    }

    string msg11894(const pk::msg_param &in param)
    {
        return pk::encode("读取交换武将档案来作成新武将");
    }

    string msg11895(const pk::msg_param &in param)
    {
        return pk::encode("没有可以读取的交换武将档案");
    }

    string msg11896(const pk::msg_param &in param)
    {
        return pk::encode("删除不必要的交换武将档案");
    }

    string msg11897(const pk::msg_param &in param)
    {
        return pk::encode("读取三国志Ⅹ输出的武将档案");
    }

    string msg11898(const pk::msg_param &in param)
    {
        return pk::encode("档案并无储存，\n请问是否确定？");
    }

    string msg11899(const pk::msg_param &in param)
    {
        return pk::encode("储存现在的变更内容");
    }

    string msg11900(const pk::msg_param &in param)
    {
        return pk::encode("尚无变更");
    }

    string msg11901(const pk::msg_param &in param)
    {
        return pk::encode("新武将的储存档作成失败");
    }

    string msg11902(const pk::msg_param &in param)
    {
        return pk::encode("新武将的储存档读取失败");
    }

    string msg11903(const pk::msg_param &in param)
    {
        return pk::encode("新武将的储存档写入失败");
    }

    string msg11904(const pk::msg_param &in param)
    {
        return pk::encode("编辑新武将档案");
    }

    string msg11905(const pk::msg_param &in param)
    {
        return pk::encode("进行容貌、寿命、性格、人际关系等设定");
    }

    string msg11906(const pk::msg_param &in param)
    {
        return pk::encode("进行能力、适性、特技、列传等设定");
    }

    string msg11907(const pk::msg_param &in param)
    {
        return pk::encode("内有无法使用的文字，\n无法复制");
    }

    string msg11908(const pk::msg_param &in param)
    {
        return pk::encode("设定新武将性别为男性");
    }

    string msg11909(const pk::msg_param &in param)
    {
        return pk::encode("设定新武将性别为女性");
    }

    string msg11910(const pk::msg_param &in param)
    {
        return pk::encode("设定新武将的容貌ＣＧ");
    }

    string msg11911(const pk::msg_param &in param)
    {
        return pk::encode("设定新武将的角色造型");
    }

    string msg11912(const pk::msg_param &in param)
    {
        return pk::encode("设定新武将的诞生年");
    }

    string msg11913(const pk::msg_param &in param)
    {
        return pk::encode("设定新武将的寿命");
    }

    string msg11914(const pk::msg_param &in param)
    {
        return pk::encode("设定父亲武将");
    }

    string msg11915(const pk::msg_param &in param)
    {
        return pk::encode("没有可以设定为父亲的武将");
    }

    string msg11916(const pk::msg_param &in param)
    {
        return pk::encode("解除已设定为父亲的武将");
    }

    string msg11917(const pk::msg_param &in param)
    {
        return pk::encode("没有已设定为父亲的武将");
    }

    string msg11918(const pk::msg_param &in param)
    {
        return pk::encode("设定母亲武将");
    }

    string msg11919(const pk::msg_param &in param)
    {
        return pk::encode("没有可以设定为母亲的武将");
    }

    string msg11920(const pk::msg_param &in param)
    {
        return pk::encode("解除已设定为母亲的武将");
    }

    string msg11921(const pk::msg_param &in param)
    {
        return pk::encode("没有已设定为母亲的武将");
    }

    string msg11922(const pk::msg_param &in param)
    {
        return pk::encode("设定配偶武将");
    }

    string msg11923(const pk::msg_param &in param)
    {
        return pk::encode("没有可以设定为配偶的武将");
    }

    string msg11924(const pk::msg_param &in param)
    {
        return pk::encode("解除已设定为配偶的武将");
    }

    string msg11925(const pk::msg_param &in param)
    {
        return pk::encode("没有已设定为配偶的武将");
    }

    string msg11926(const pk::msg_param &in param)
    {
        return pk::encode("设定义兄弟武将（包含自己最多３人）");
    }

    string msg11927(const pk::msg_param &in param)
    {
        return pk::encode("没有可以设定为义兄弟的武将");
    }

    string msg11928(const pk::msg_param &in param)
    {
        return pk::encode("设定相性良好的武将");
    }

    string msg11929(const pk::msg_param &in param)
    {
        return pk::encode("解除已设定为相性良好的武将");
    }

    string msg11930(const pk::msg_param &in param)
    {
        return pk::encode("没有已设定为相性良好的武将");
    }

    string msg11931(const pk::msg_param &in param)
    {
        return pk::encode("设定喜欢的武将（最多５人）");
    }

    string msg11932(const pk::msg_param &in param)
    {
        return pk::encode("设定厌恶的武将（最多５人）");
    }

    string msg11933(const pk::msg_param &in param)
    {
        return pk::encode("对凡事力求尽善，行动小心谨慎");
    }

    string msg11934(const pk::msg_param &in param)
    {
        return pk::encode("沉着冷静判断事物，见机行事");
    }

    string msg11935(const pk::msg_param &in param)
    {
        return pk::encode("勇猛冷静兼备，临机应变");
    }

    string msg11936(const pk::msg_param &in param)
    {
        return pk::encode("勇猛果敢无所畏惧，冲锋前进");
    }

    string msg11937(const pk::msg_param &in param)
    {
        return pk::encode("软弱的声音");
    }

    string msg11938(const pk::msg_param &in param)
    {
        return pk::encode("沉着冷静的声音");
    }

    string msg11939(const pk::msg_param &in param)
    {
        return pk::encode("中气十足的声音");
    }

    string msg11940(const pk::msg_param &in param)
    {
        return pk::encode("粗暴的声音");
    }

    string msg11941(const pk::msg_param &in param)
    {
        return pk::encode("性别为「女性」之时无法选择");
    }

    string msg11942(const pk::msg_param &in param)
    {
        return pk::encode("播放试听的声音");
    }

    string msg11943(const pk::msg_param &in param)
    {
        return pk::encode("温文儒雅的语调");
    }

    string msg11944(const pk::msg_param &in param)
    {
        return pk::encode("普通的语调");
    }

    string msg11945(const pk::msg_param &in param)
    {
        return pk::encode("威严的语调");
    }

    string msg11946(const pk::msg_param &in param)
    {
        return pk::encode("狂妄自大的语调");
    }

    string msg11947(const pk::msg_param &in param)
    {
        return pk::encode("粗暴的语调");
    }

    string msg11948(const pk::msg_param &in param)
    {
        return pk::encode("对权势阿谀谄媚的语调");
    }

    string msg11949(const pk::msg_param &in param)
    {
        return pk::encode("谦逊的语调");
    }

    string msg11950(const pk::msg_param &in param)
    {
        return pk::encode("豪爽开朗之语调");
    }

    string msg11951(const pk::msg_param &in param)
    {
        return pk::encode("粗野之语调");
    }

    string msg11952(const pk::msg_param &in param)
    {
        return pk::encode("与张飞相同之语调");
    }

    string msg11953(const pk::msg_param &in param)
    {
        return pk::encode("对后汉权威之语调");
    }

    string msg11954(const pk::msg_param &in param)
    {
        return pk::encode("对后汉以平常之态度对待");
    }

    string msg11955(const pk::msg_param &in param)
    {
        return pk::encode("对后汉权威采尊敬之语调");
    }

    string msg11956(const pk::msg_param &in param)
    {
        return pk::encode("以武力取天下");
    }

    string msg11957(const pk::msg_param &in param)
    {
        return pk::encode("以仁德取天下");
    }

    string msg11958(const pk::msg_param &in param)
    {
        return pk::encode("只相信自身能力，行动随性所至");
    }

    string msg11959(const pk::msg_param &in param)
    {
        return pk::encode("于巩固地盘的同时，亦计划着扩大势力");
    }

    string msg11960(const pk::msg_param &in param)
    {
        return pk::encode("为崇拜之人竭尽全力");
    }

    string msg11961(const pk::msg_param &in param)
    {
        return pk::encode("于可发挥自身长才之处力求表现");
    }

    string msg11962(const pk::msg_param &in param)
    {
        return pk::encode("力图国家安定，拯救人民百姓");
    }

    string msg11963(const pk::msg_param &in param)
    {
        return pk::encode("乘乱世之便，力求飞黄腾达，囤积财富");
    }

    string msg11964(const pk::msg_param &in param)
    {
        return pk::encode("不为尘俗世事所恼，期望随心所欲之生活");
    }

    string msg11965(const pk::msg_param &in param)
    {
        return pk::encode("避开危险，只求自身安定");
    }

    string msg11966(const pk::msg_param &in param)
    {
        return pk::encode("设定统率");
    }

    string msg11967(const pk::msg_param &in param)
    {
        return pk::encode("设定武力");
    }

    string msg11968(const pk::msg_param &in param)
    {
        return pk::encode("设定智力");
    }

    string msg11969(const pk::msg_param &in param)
    {
        return pk::encode("设定政治");
    }

    string msg11970(const pk::msg_param &in param)
    {
        return pk::encode("设定魅力");
    }

    string msg11971(const pk::msg_param &in param)
    {
        return pk::encode("于２０代为止到达能力颠峰状态");
    }

    string msg11972(const pk::msg_param &in param)
    {
        return pk::encode("于３０～４０代时达到能力颠峰状态");
    }

    string msg11973(const pk::msg_param &in param)
    {
        return pk::encode("于４０～５０代时达到能力颠峰状态");
    }

    string msg11974(const pk::msg_param &in param)
    {
        return pk::encode("一生中能力都维持于颠峰状态");
    }

    string msg11975(const pk::msg_param &in param)
    {
        return pk::encode("能力颠峰期长");
    }

    string msg11976(const pk::msg_param &in param)
    {
        return pk::encode("能力颠峰期短");
    }

    string msg11977(const pk::msg_param &in param)
    {
        return pk::encode("设定特技");
    }

    string msg11978(const pk::msg_param &in param)
    {
        return pk::encode("解除设定中之特技");
    }

    string msg11979(const pk::msg_param &in param)
    {
        return pk::encode("并未设定特技");
    }

    string msg11980(const pk::msg_param &in param)
    {
        return pk::encode("战法之威力与成功率最高");
    }

    string msg11981(const pk::msg_param &in param)
    {
        return pk::encode("战法之威力与成功率升高");
    }

    string msg11982(const pk::msg_param &in param)
    {
        return pk::encode("战法之威力与成功率普通 ");
    }

    string msg11983(const pk::msg_param &in param)
    {
        return pk::encode("战法之威力与成功率降低");
    }

    string msg11984(const pk::msg_param &in param)
    {
        return pk::encode("中止新武将之作成、编辑，返回前画面");
    }

    string msg11985(const pk::msg_param &in param)
    {
        return pk::encode("资料尚未存盘，\n请问是否确定？");
    }

    string msg11986(const pk::msg_param &in param)
    {
        return pk::encode("以此内容作成、编辑新武将");
    }

    string msg11987(const pk::msg_param &in param)
    {
        return pk::encode("请输入姓名");
    }

    string msg11988(const pk::msg_param &in param)
    {
        return pk::encode("内含无法使用于姓名之文字");
    }

    string msg11989(const pk::msg_param &in param)
    {
        return pk::encode("无任何变更");
    }

    string msg11990(const pk::msg_param &in param)
    {
        return pk::encode("性别变更后，\n配偶者、子女、义兄弟等关系将变为无效，\n请问是否确定？");
    }

    string msg11991(const pk::msg_param &in param)
    {
        return pk::encode(
            pk::format("由于性别变更，\n故解除与配偶・{}之婚姻关系。", pk::decode(param.person[0].ps_name)));
    }

    string msg11992(const pk::msg_param &in param)
    {
        return pk::encode(
            pk::format("由于性别变更，\n故解除与子女・{}之双亲关系。", pk::decode(param.person[0].ps_name)));
    }

    string msg11993(const pk::msg_param &in param)
    {
        return pk::encode("由于性别已变更，\n解除义兄弟关系。");
    }

    string msg11994(const pk::msg_param &in param)
    {
        return pk::encode("请选择欲使用之容貌");
    }

    string msg11995(const pk::msg_param &in param)
    {
        return pk::encode("请选择欲使用之武将造形");
    }

    string msg11996(const pk::msg_param &in param)
    {
        return pk::encode("解除超出亲子、配偶年龄范围外之\n武将间之关系，\n请问是否确定？");
    }

    string msg11997(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("因与父亲间之年龄差超出有效范围，\n故解除父亲・{}之亲子关系。",
                                     pk::decode(param.person[0].ps_name)));
    }

    string msg11998(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("因与母亲之年龄差超出有效范围，\n故解除与母亲・{}之亲子关系。",
                                     pk::decode(param.person[0].ps_name)));
    }

    string msg11999(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("因与配偶之年龄差超出有效范围，\n故解除与配偶・{}之婚姻关系。",
                                     pk::decode(param.person[0].ps_name)));
    }

    string msg12000(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("因与子女之年龄差超出有效范围，\n故解除与子女・{}之亲子关系。",
                                     pk::decode(param.person[0].ps_name)));
    }

    string msg12001(const pk::msg_param &in param)
    {
        return pk::encode("因与义兄弟之年龄差超出有效范围，\n故解除义兄弟关系。");
    }

    string msg12002(const pk::msg_param &in param)
    {
        return pk::encode("若设定为父亲的话，\n将被解除与现在配偶之婚姻关系，\n请问是否确定？");
    }

    string msg12003(const pk::msg_param &in param)
    {
        return pk::encode("若设定为母亲的话，\n将被解除与现在配偶之婚姻关系，\n请问是否确定？");
    }

    string msg12004(const pk::msg_param &in param)
    {
        return pk::encode(
            pk::format("因变更亲子关系，\n故解除与配偶・{}之婚姻关系。", pk::decode(param.person[0].ps_name)));
    }

    string msg12005(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("将现在编辑中之新武将姓氏，\n变更为与其父・{}相同之{}姓吗？",
                                     pk::decode(param.person[0].ps_name), pk::decode(param.person[0].ps_sei)));
    }

    string msg12006(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("将现在编辑中之新武将姓氏，\n变更为与其母・{}相同之{}姓吗？",
                                     pk::decode(param.person[0].ps_name), pk::decode(param.person[0].ps_sei)));
    }

    string msg12007(const pk::msg_param &in param)
    {
        return pk::encode("可能含有无法使用于姓名之文字，或为空白。");
    }

    string msg12008(const pk::msg_param &in param)
    {
        return pk::encode("将解除与新武将间所设定之\n亲子、配偶、义兄弟、相性等关系。\n请问是否确定？");
    }

    string msg12009(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("以{}做为基准，保持年龄差不变，\n更变对象武将全部之出生年。\n请问是否确定？",
                                     pk::decode(param.person[0].ps_name)));
    }

    string msg12010(const pk::msg_param &in param)
    {
        return pk::encode("于武将档案中已存有相同名称之档案，\n请问要如何存盘呢？");
    }

    string msg12011(const pk::msg_param &in param)
    {
        return pk::encode("已删除关于输出武将之\n亲子、配偶、义兄弟、相性之关系。");
    }

    string msg12012(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("已输出{}档案中之交换武将数据。", pk::decode(param.str[0])));
    }

    string msg12013(const pk::msg_param &in param)
    {
        return pk::encode("已读取交换武将数据。");
    }

    string msg12014(const pk::msg_param &in param)
    {
        return pk::encode(
            "交换武将档案一旦遭到削除，\n即使于登录新武将之选单中选择「返回」，\n亦无法使其复活。\n请问是否确定删除？");
    }

    string msg12015(const pk::msg_param &in param)
    {
        return pk::encode("已读取三国志Ⅹ之武将数据。");
    }

    string msg12016(const pk::msg_param &in param)
    {
        return pk::encode("请选择欲阅览之事典");
    }

    string msg12017(const pk::msg_param &in param)
    {
        return pk::encode("阅览三国志年表");
    }

    string msg12018(const pk::msg_param &in param)
    {
        return pk::encode("阅览于游戏中登场之武将或事件人物之事典");
    }

    string msg12019(const pk::msg_param &in param)
    {
        return pk::encode("阅览三国志相关之用语事典");
    }

    string msg12020(const pk::msg_param &in param)
    {
        return pk::encode("观赏于游戏中登场之事件图片");
    }

    string msg12021(const pk::msg_param &in param)
    {
        return pk::encode("选择年表中之记事，可阅览详细内容");
    }

    string msg12022(const pk::msg_param &in param)
    {
        return pk::encode("显示该所属年代之记事");
    }

    string msg12023(const pk::msg_param &in param)
    {
        return pk::encode("显示该所属事迹之记事");
    }

    string msg12024(const pk::msg_param &in param)
    {
        return pk::encode("显示该所属势力之记事");
    }

    string msg12025(const pk::msg_param &in param)
    {
        return pk::encode("阅览此记事之详细情报");
    }

    string msg12026(const pk::msg_param &in param)
    {
        return pk::encode("请选择欲参照说明之武将");
    }

    string msg12027(const pk::msg_param &in param)
    {
        return pk::encode("显示此武将之情报");
    }

    string msg12028(const pk::msg_param &in param)
    {
        return "";
    }

    string msg12029(const pk::msg_param &in param)
    {
        return pk::encode(" ");
    }

    string msg12030(const pk::msg_param &in param)
    {
        return pk::encode(" ");
    }

    string msg12031(const pk::msg_param &in param)
    {
        return pk::encode(" ");
    }

    string msg12032(const pk::msg_param &in param)
    {
        return pk::encode(" ");
    }

    string msg12033(const pk::msg_param &in param)
    {
        return pk::encode(" ");
    }

    string msg12034(const pk::msg_param &in param)
    {
        return pk::encode(" ");
    }

    string msg12035(const pk::msg_param &in param)
    {
        return pk::encode(" ");
    }

    string msg12036(const pk::msg_param &in param)
    {
        return pk::encode(" ");
    }

    string msg12037(const pk::msg_param &in param)
    {
        return pk::encode("显示所有武将之一览表");
    }

    string msg12038(const pk::msg_param &in param)
    {
        return pk::encode("开始检索");
    }

    string msg12039(const pk::msg_param &in param)
    {
        return pk::encode("请选择欲参照说明之语句");
    }

    string msg12040(const pk::msg_param &in param)
    {
        return pk::encode("显示此语句之解说");
    }

    string msg12041(const pk::msg_param &in param)
    {
        return pk::encode("ㄅㄆㄇㄈ");
    }

    string msg12042(const pk::msg_param &in param)
    {
        return pk::encode("ㄉㄊㄋㄌ");
    }

    string msg12043(const pk::msg_param &in param)
    {
        return pk::encode("ㄍㄎㄏㄐ");
    }

    string msg12044(const pk::msg_param &in param)
    {
        return pk::encode("ㄑㄒㄓ");
    }

    string msg12045(const pk::msg_param &in param)
    {
        return pk::encode("ㄔㄕㄖㄗ");
    }

    string msg12046(const pk::msg_param &in param)
    {
        return pk::encode("ㄘㄙㄚㄦ");
    }

    string msg12047(const pk::msg_param &in param)
    {
        return pk::encode("ㄧㄨㄩ");
    }

    string msg12048(const pk::msg_param &in param)
    {
        return pk::encode("显示所有语句之一览表");
    }

    string msg12049(const pk::msg_param &in param)
    {
        return pk::encode("请选择欲观赏之图片");
    }

    string msg12050(const pk::msg_param &in param)
    {
        return pk::encode("往上一页");
    }

    string msg12051(const pk::msg_param &in param)
    {
        return pk::encode("往下一页");
    }

    string msg12052(const pk::msg_param &in param)
    {
        return pk::encode("请选择欲播放之BGM");
    }

    string msg12053(const pk::msg_param &in param)
    {
        return pk::encode("播放此乐曲");
    }

    string msg12054(const pk::msg_param &in param)
    {
        return pk::encode("停止播放中之BGM");
    }

    string msg12055(const pk::msg_param &in param)
    {
        return pk::encode("未播放BGM");
    }

    string msg12056(const pk::msg_param &in param)
    {
        return pk::encode("变更选择中之分辨率");
    }

    string msg12057(const pk::msg_param &in param)
    {
        return pk::encode("可使ＣＧ画面鲜明显示，但将使计算机增加负荷");
    }

    string msg12058(const pk::msg_param &in param)
    {
        return pk::encode("可减轻计算机之负担，但将使ＣＧ画质低下");
    }

    string msg12059(const pk::msg_param &in param)
    {
        return pk::get_msg(12058, param);
    }

    string msg12060(const pk::msg_param &in param)
    {
        return pk::get_msg(12057, param);
    }

    string msg12061(const pk::msg_param &in param)
    {
        return pk::encode("会有云、鸟之演出，但将增加计算机的负荷");
    }

    string msg12062(const pk::msg_param &in param)
    {
        return pk::encode("可减轻计算机之负荷，但无云、鸟之演出");
    }

    string msg12063(const pk::msg_param &in param)
    {
        return pk::encode("维持地形画质之最佳状态。维持Texture（为\n求表现质感贴附之画像）或造型等最佳画质。\n将完全执"
                          "行内政设施及自然界之物等演出。");
    }

    string msg12064(const pk::msg_param &in param)
    {
        return pk::encode("镜头将受到限制。地形画质维持一定之程度。\n维持Texture（为求表现质感贴附之画\n像）或造型等之"
                          "最佳画质。将完全执行内政设\n施及自然界之物等演出。");
    }

    string msg12065(const pk::msg_param &in param)
    {
        return pk::encode(
            "镜头将受诸多限制。将地形画质设定为最低。\nTexture（为求表现质感贴附之画像）或造型\n等画质将略显粗糙。");
    }

    string msg12066(const pk::msg_param &in param)
    {
        return pk::encode(
            "设定游戏画面之尺寸、色数、景深描画（画面\n闪动）。数字愈大对计算机产生之负荷愈大，但\nＣＧ画质将更为鲜明。"
            "数字愈小可减轻对计算机\n之负荷，但ＣＧ之画质粗糙。选择全屏幕时，\n游戏会以全屏幕窗口开启。");
    }

    string msg12067(const pk::msg_param &in param)
    {
        return pk::encode("设定游戏画面之Texture（为求表现质感贴附\n之画像）之色数。通常请设定于「３２」。仅\n于即使将"
                          "其他设定项目全设定为最低值，负荷\n依然沉重（描画负荷为问题所在）之情况下，\n请设定为「１６」"
                          "。但Texture之品质将大幅\n地劣化。");
    }

    string msg12068(const pk::msg_param &in param)
    {
        return pk::encode("选择是否要压缩游戏中之Texture（为求表现\n质感贴附之画像）。通常请设为「非压缩」。\n选择「压"
                          "缩」时，地面等特定的Texture将受\n到压缩，使ＶＲＡＭ使用量低下。");
    }

    string msg12069(const pk::msg_param &in param)
    {
        return pk::encode("选择是否在游戏中执行云或鸟之演出效果。设\n定为「ＯＮ」时，将执行云或鸟之演出效果，\n故处理速"
                          "度将些微低下选择为「ＯＦＦ」时，\n将不执行云或鸟之演出效果。");
    }

    string msg12070(const pk::msg_param &in param)
    {
        return pk::encode("切换容貌ＣＧ");
    }

    string msg12071(const pk::msg_param &in param)
    {
        return pk::encode("无复数容貌ＣＧ");
    }

    string msg12072(const pk::msg_param &in param)
    {
        return pk::encode("由于选择中之武将同志之间有血缘关系，\n或年龄差之故而无法设定为义兄弟，\n将返回选择义兄弟。");
    }

    string msg12073(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("{}与{}之义兄弟关系、\n及{}与 {}之义兄弟关系将被取消。\n请问是否确定？ ",
                                     pk::decode(param.person[0].ps_name), pk::decode(param.person[1].ps_name),
                                     pk::decode(param.person[2].ps_name), pk::decode(param.person[3].ps_name)));
    }

    string msg12074(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("{}与 {}之义兄弟关系被取消\n请问是否确定？ ", pk::decode(param.person[0].ps_name),
                                     pk::decode(param.person[1].ps_name)));
    }

    string msg12075(const pk::msg_param &in param)
    {
        return pk::encode("已配属成为此都市的太守。");
    }

    string msg12076(const pk::msg_param &in param)
    {
        return pk::encode("自都市所属之武将中，\n选择欲使之担任太守之武将。");
    }

    string msg12077(const pk::msg_param &in param)
    {
        return pk::encode(
            "确认游戏已经破关。\n可使用以下之机能。\n\n新武将之能力最大可设定至１００。\n可将新武将之特技设定为高度特技"
            "。\n\n可将新武将之容貌设定为史实武将之容貌。\n新武将之造型可设定为史实武将之造型。");
    }

    string msg12078(const pk::msg_param &in param)
    {
        return pk::encode("确认游戏已经破关，\n并已确认有３０件以上的事件图片。\n\n于选择新武将之特技之际，\n已经可设定"
                          "为最高段之特技。");
    }

    string msg12079(const pk::msg_param &in param)
    {
        return pk::encode("自动作成之新武将数据尚未存盘，\n请问是否确定？");
    }

    string msg12080(const pk::msg_param &in param)
    {
        return pk::encode("因启动环境中的音声为ＯＦＦ状态，故无法选择。");
    }

    string msg12081(const pk::msg_param &in param)
    {
        return pk::encode("关于计算器输入方式之设定。欲设定为「计算\n机型式」时将１置于左下，９于右上之顺序排\n列。设定"
                          "为「手机型式」时，将１置于左上，\n９置于右下之顺序排列。");
    }

    string msg12082(const pk::msg_param &in param)
    {
        return pk::encode("关于做地图角度回转之设定。设定为「自由」\n时，玩家可自由旋转地图。设定为「６０°」\n时，每拖"
                          "曳一次可使地图之角度回转６０°。");
    }

    string msg12083(const pk::msg_param &in param)
    {
        return pk::encode("将计算器之排列设定同于计算器");
    }

    string msg12084(const pk::msg_param &in param)
    {
        return pk::encode("将计算器之排列设定同于手机");
    }

    string msg12085(const pk::msg_param &in param)
    {
        return pk::encode("可自由进行回转地图");
    }

    string msg12086(const pk::msg_param &in param)
    {
        return pk::encode("地图之旋转角度以每６０°为区分");
    }

    string msg12087(const pk::msg_param &in param)
    {
        return pk::encode("履历之显示项目设定为最简化");
    }

    string msg12088(const pk::msg_param &in param)
    {
        return pk::encode("战法之威力与成功率设定为最低");
    }

    string msg12089(const pk::msg_param &in param)
    {
        return pk::encode("观看内政教学１");
    }

    string msg12090(const pk::msg_param &in param)
    {
        return pk::encode("观看军事教学１");
    }

    string msg12091(const pk::msg_param &in param)
    {
        return pk::encode("观看内政教学２");
    }

    string msg12092(const pk::msg_param &in param)
    {
        return pk::encode("请先完成内政教学１");
    }

    string msg12093(const pk::msg_param &in param)
    {
        return pk::encode("观看军事教学２");
    }

    string msg12094(const pk::msg_param &in param)
    {
        return pk::encode("请先完成军事教学１");
    }

    string msg12095(const pk::msg_param &in param)
    {
        return pk::encode("观看内政教学３");
    }

    string msg12096(const pk::msg_param &in param)
    {
        return pk::encode("请先完成内政教学２");
    }

    string msg12097(const pk::msg_param &in param)
    {
        return pk::encode("观看军事教学３");
    }

    string msg12098(const pk::msg_param &in param)
    {
        return pk::encode("请先完成军事教学２");
    }

    string msg12099(const pk::msg_param &in param)
    {
        return pk::encode("请先完成其他所有教学");
    }

    string msg12100(const pk::msg_param &in param)
    {
        return pk::encode("尚未作成");
    }

    string msg12101(const pk::msg_param &in param)
    {
        return pk::encode("尚未作成");
    }

    string msg12102(const pk::msg_param &in param)
    {
        return pk::encode("尚未作成");
    }

    string msg12103(const pk::msg_param &in param)
    {
        return pk::encode("尚未作成");
    }

    string msg12104(const pk::msg_param &in param)
    {
        return pk::encode("尚未作成");
    }

    string msg12105(const pk::msg_param &in param)
    {
        return pk::encode("尚未作成");
    }

    string msg12106(const pk::msg_param &in param)
    {
        return pk::encode("尚未作成");
    }

    string msg12107(const pk::msg_param &in param)
    {
        return pk::encode("尚未作成");
    }

    string msg12108(const pk::msg_param &in param)
    {
        return pk::encode("尚未作成");
    }

    string msg12109(const pk::msg_param &in param)
    {
        return pk::encode("因教学课程已达成数为５，\n追加新容貌ＣＧ");
    }

    string msg12110(const pk::msg_param &in param)
    {
        return pk::encode("系统设定ＢＧＭ为ＯＦＦ状态");
    }

    string msg12111(const pk::msg_param &in param)
    {
        return pk::encode("系统设定音效为ＯＦＦ状态");
    }

    string msg12112(const pk::msg_param &in param)
    {
        return pk::encode("系统设定音效为ＯＦＦ状态");
    }

    string msg12113(const pk::msg_param &in param)
    {
        return pk::encode("于舌战中已可使用「无视」技能");
    }

    string msg12114(const pk::msg_param &in param)
    {
        return pk::encode("于舌战中已可使用「大暍」技能");
    }

    string msg12115(const pk::msg_param &in param)
    {
        return pk::encode("于舌战中已可使用「沉静」技能");
    }

    string msg12116(const pk::msg_param &in param)
    {
        return pk::encode("于舌战中已可使用「愤怒」技能");
    }

    string msg12117(const pk::msg_param &in param)
    {
        return pk::encode("于舌战中已可使用「诡辩」技能");
    }

    string msg12118(const pk::msg_param &in param)
    {
        return pk::encode("？？？？？");
    }

    string msg12119(const pk::msg_param &in param)
    {
        return pk::encode("设定游戏中之环境");
    }

    string msg12120(const pk::msg_param &in param)
    {
        return pk::encode("介绍ＫＯＥＩ新产品");
    }

    string msg12121(const pk::msg_param &in param)
    {
        return pk::encode("连结至三国志11之官方网站");
    }

    string msg12122(const pk::msg_param &in param)
    {
        return pk::encode("显示三国志11之用户网页，\n将游戏定为最小化，并开启浏览器，\n请问是否确定？");
    }

    string msg12123(const pk::msg_param &in param)
    {
        return pk::encode("自停止之处继续开始播放ＢＧＭ");
    }

    string msg12124(const pk::msg_param &in param)
    {
        return pk::encode("「基本」篇");
    }

    string msg12125(const pk::msg_param &in param)
    {
        return pk::encode("兄长、兄长！若是您愿意的话，可否请您赐教单挑的秘诀吗？");
    }

    string msg12126(const pk::msg_param &in param)
    {
        return pk::encode("呵呵，又来了啊！好吧，想知道什么就问吧！");
    }

    string msg12127(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("真不愧是{}兄长！真是好说话呀。和\x1b[1x仲谋\x1b[0x兄长完全不一样。",
                                     pk::decode(param.person[1].ps_azana_mei)));
    }

    string msg12128(const pk::msg_param &in param)
    {
        return pk::encode("那就快点教导我，关于单挑方面的各项规则吧！");
    }

    string msg12129(const pk::msg_param &in param)
    {
        return pk::encode("嗯，于单挑中，可对各个武将下达行动方针、必杀指令及武将的替换等指令……");
    }

    string msg12130(const pk::msg_param &in param)
    {
        return pk::encode("将\x1b[19x交战对手武将\x1b[0x的体力值降为０的一方即为胜者。这可是基本啊。");
    }

    string msg12131(const pk::msg_param &in param)
    {
        return pk::encode("此外，因为交手至\x1b[19x５０合（招）\x1b[0x将被判为平手，所以也必须注意出招回数。");
    }

    string msg12132(const pk::msg_param &in param)
    {
        return pk::encode("我明白了。那么，接下来请教我关于行动方针的部份。");
    }

    string msg12133(const pk::msg_param &in param)
    {
        return pk::encode("「行动方针」篇");
    }

    string msg12134(const pk::msg_param &in param)
    {
        return pk::encode("所谓的行动方针，是指对进行战斗中的武将下达行动的指示。");
    }

    string msg12135(const pk::msg_param &in param)
    {
        return pk::encode("有「重视攻击」「重视防御」以及「重视斗志」「重视一击」四种。");
    }

    string msg12136(const pk::msg_param &in param)
    {
        return pk::encode("「重视攻击」「重视防御」的意思正如同字面上所写的。而「重视斗志」则为重视培养斗志的方针。");
    }

    string msg12137(const pk::msg_param &in param)
    {
        return pk::encode("嗯？那么，所谓的「重视一击」是……");
    }

    string msg12138(const pk::msg_param &in param)
    {
        return pk::encode(
            "所谓的「重视一击」稍微有点特殊，准确率虽然低，但能够发挥强劲攻击的方针。稍稍地难以掌握使用的时机哪。");
    }

    string msg12139(const pk::msg_param &in param)
    {
        return pk::encode("我明白了！也就是说见机行事，自由地变换应用这些方针就对了，是吗？");
    }

    string msg12140(const pk::msg_param &in param)
    {
        return pk::encode(
            "嗯，还有无论是哪个方针，都具有其各自的\x1b[19x特有的会心一击\x1b[0x，这也是方针的效果之一。");
    }

    string msg12141(const pk::msg_param &in param)
    {
        return pk::encode("会心一击？听起来好像挺厉害的样子呢！");
    }

    string msg12142(const pk::msg_param &in param)
    {
        return pk::encode("嗯，若是持续不断地使用同一个方针的话，偶尔能够发动惊人的招数。");
    }

    string msg12143(const pk::msg_param &in param)
    {
        return pk::encode("喔～原来是那么一回事呀～");
    }

    string msg12144(const pk::msg_param &in param)
    {
        return pk::encode("是啊，我想关于方针方面，若是累积数次实战经验的话，应该能够体会得出那种感觉。");
    }

    string msg12145(const pk::msg_param &in param)
    {
        return pk::encode("虽说\x1b[1x仲谋\x1b[0x有点…但\x1b[1x尚香\x1b[0x比较像我，领悟力不错啊。");
    }

    string msg12146(const pk::msg_param &in param)
    {
        return pk::encode("嘿～～");
    }

    string msg12147(const pk::msg_param &in param)
    {
        return pk::encode("那么，接下来就继续说明更具实战性的战法，斗志及必杀指令吧。");
    }

    string msg12148(const pk::msg_param &in param)
    {
        return pk::encode("「斗志与必杀指令」篇");
    }

    string msg12149(const pk::msg_param &in param)
    {
        return pk::encode("所谓的必杀指令是，当\x1b[19x斗志培养至一定程度以上\x1b[0x时，即可执行的强力指令。");
    }

    string msg12150(const pk::msg_param &in param)
    {
        return pk::encode("也就是说不论是发动攻击或遭受攻击，斗志都会上升……是这么一回事吗？");
    }

    string msg12151(const pk::msg_param &in param)
    {
        return pk::encode("没错。此外，若想知道是否能够使用必杀指令，看这\x1b[19x量条和圆块\x1b[0x即可一目了然。");
    }

    string msg12152(const pk::msg_param &in param)
    {
        return pk::encode("我看见有两个圆块的区域，及一条计量表。");
    }

    string msg12153(const pk::msg_param &in param)
    {
        return pk::encode("一条计量表若达到完全充满的状态（斗志100）时，即形成一个圆块，而最多可累积３个（斗志300）。");
    }

    string msg12154(const pk::msg_param &in param)
    {
        return pk::encode("反正，现在就先进行练习吧。假设现在已累积至最多并可使用必杀技的状态。");
    }

    string msg12155(const pk::msg_param &in param)
    {
        return pk::encode("哇！兄长，按键发亮了呢！");
    }

    string msg12156(const pk::msg_param &in param)
    {
        return pk::encode(
            "成为能够使用必杀技的状态之时，\x1b[19x必杀键\x1b[0x即变为有效状态。之后就可依照自己的意思按下按键了。");
    }

    string msg12157(const pk::msg_param &in param)
    {
        return pk::encode("……那么，就实际地来按\x1b[19x必杀键\x1b[0x看看吧。");
    }

    string msg12158(const pk::msg_param &in param)
    {
        return pk::encode("这、这是？");
    }

    string msg12159(const pk::msg_param &in param)
    {
        return pk::encode("按下必杀键后，即会切换成像这样的必杀画面。\n那么，接下来的就是必杀指令的说明。");
    }

    string msg12160(const pk::msg_param &in param)
    {
        return pk::encode(
            "必杀指令共有「必杀技」「要害」「无双」\n「暗器」「伪退」「集气」「坚守」\n「退却」８种项目。");
    }

    string msg12161(const pk::msg_param &in param)
    {
        return pk::encode(
            "于这当中，若想使用「暗器」及「伪退」的话，则需要拥有\x1b[19x所需道具\x1b[0x的暗器及弓道具。");
    }

    string msg12162(const pk::msg_param &in param)
    {
        return pk::encode("喔……弓的方面我比较拿手，很想试试看。");
    }

    string msg12163(const pk::msg_param &in param)
    {
        return pk::encode("说得也是啊，若是弓道具到手的话，就送给\x1b[1x尚香\x1b[0x吧！");
    }

    string msg12164(const pk::msg_param &in param)
    {
        return pk::encode("此话可当真呀！？兄长，就这么约定了唷！");
    }

    string msg12165(const pk::msg_param &in param)
    {
        return pk::encode("不过，「暗器」和「伪退」这两项必杀指令，于\x1b[19x一回的单挑中仅可使用一次\x1b["
                          "0x。使用的时候请千万要注意喔。");
    }

    string msg12166(const pk::msg_param &in param)
    {
        return pk::encode("是的！倒是……兄长，可能的话，我想以实战的形式学习必杀指令的效果……");
    }

    string msg12167(const pk::msg_param &in param)
    {
        return pk::encode("也好吧。现在就由我来接招，妳就随兴地出招吧！");
    }

    string msg12168(const pk::msg_param &in param)
    {
        return pk::encode("但是，可不能「退却」啊。此外，若想要结束说明的时候，就按下中止按键吧。");
    }

    string msg12169(const pk::msg_param &in param)
    {
        return pk::encode("所谓的必杀技是消耗斗志100，\x1b[19x给与对方莫大的打击\x1b[0x的招式。");
    }

    string msg12170(const pk::msg_param &in param)
    {
        return pk::encode("所谓的集气是消耗斗志100，而施加于自身，\x1b[19x使一般攻击力上升\x1b[0x的招式。");
    }

    string msg12171(const pk::msg_param &in param)
    {
        return pk::encode("所谓的坚守是消耗斗志100，而施加于自身，\x1b[19x使一般防御力上升\x1b[0x的招式。");
    }

    string msg12172(const pk::msg_param &in param)
    {
        return pk::encode("所谓的要害是消耗斗志200，\x1b[19x可给与对手相当大的伤害，并使其负伤\x1b[0x的招式。");
    }

    string msg12173(const pk::msg_param &in param)
    {
        return pk::encode("所谓的无双是消耗斗志300，\x1b[19x不仅给与对手相当大的伤害，并可打消集气等效果\x1b[0x。");
    }

    string msg12174(const pk::msg_param &in param)
    {
        return pk::encode("所谓的暗器是与斗志无关即可实行，\x1b[19x不仅给与对手伤害，并可打消集气等效果\x1b[0x。");
    }

    string msg12175(const pk::msg_param &in param)
    {
        return pk::encode("所谓的伪退是与斗志无关即可实行，\x1b[19x不仅可给与对手伤害，亦令其负伤\x1b[0x的招式。");
    }

    string msg12176(const pk::msg_param &in param)
    {
        return pk::encode("将结束必杀指令的说明，没有问题了吗？");
    }

    string msg12177(const pk::msg_param &in param)
    {
        return pk::encode("「武将之替换」篇");
    }

    string msg12178(const pk::msg_param &in param)
    {
        return pk::encode("那么最后，就说明关于武将的替换吧。");
    }

    string msg12179(const pk::msg_param &in param)
    {
        return pk::encode("由于在必杀画面上无法替换，所以要先回到一般的状态喔。");
    }

    string msg12180(const pk::msg_param &in param)
    {
        return pk::encode("于单挑之时，若\x1b[19x有同部队副将在场的时候，同伴将会上前相助，\x1b[0x是吧？");
    }

    string msg12181(const pk::msg_param &in param)
    {
        return pk::encode("没错！\x1b[19x夫妇或结拜兄弟、血亲\x1b[0x等，关系友好的武将们将会前来相助。");
    }

    string msg12182(const pk::msg_param &in param)
    {
        return pk::encode("……那…兄、兄长，当我陷入危机之时，您会前来相助吗？");
    }

    string msg12183(const pk::msg_param &in param)
    {
        return pk::encode("那是当然的！要是有谁斗胆，让我可爱的妹妹哭泣的话，我绝饶不了他！");
    }

    string msg12184(const pk::msg_param &in param)
    {
        return pk::encode("不愧是兄长！哪像\x1b[1x仲谋\x1b[0x兄长……");
    }

    string msg12185(const pk::msg_param &in param)
    {
        return pk::encode(
            "别那么说，就算是\x1b[1x仲谋\x1b[0x，应该怎么做的时候他还是会切实地去做的啊。\n（…………大概吧…）");
    }

    string msg12186(const pk::msg_param &in param)
    {
        return pk::encode("算了，先不谈那种事了。那么，就先实际地为\x1b[1x尚香\x1b[0x派出一位替换武将吧。");
    }

    string msg12187(const pk::msg_param &in param)
    {
        return pk::encode("好啦，\x1b[1x仲谋\x1b[0x！\x1b[1x尚香\x1b[0x现正陷入危机！快点前来相救啊！");
    }

    string msg12188(const pk::msg_param &in param)
    {
        return pk::encode("当替换的武将参战之时，将会发生像这样具强制性的\x1b[19x武将之交替\x1b[0x。");
    }

    string msg12189(const pk::msg_param &in param)
    {
        return pk::encode("……咦？\x1b[1x程普\x1b[0x！你来这里做什么？");
    }

    string msg12190(const pk::msg_param &in param)
    {
        return pk::encode("嗯？？我一听到令妹陷入危机，就赶忙地冲过来了……。");
    }

    string msg12191(const pk::msg_param &in param)
    {
        return pk::encode("没事的！对了，\x1b[19x参战最多可至３人\x1b[0x喔。");
    }

    string msg12192(const pk::msg_param &in param)
    {
        return pk::encode("这回可是来真的了！\x1b[1x尚香\x1b[0x正陷入危机！\x1b[1x仲谋\x1b[0x，放机灵着点啊！");
    }

    string msg12193(const pk::msg_param &in param)
    {
        return pk::encode("令妹有危机！？没、没什么大碍吧！？");
    }

    string msg12194(const pk::msg_param &in param)
    {
        return pk::encode("………………\x1b[1x仲谋\x1b[0x大概正在忙着吧。\x1b[1x尚香\x1b[0x，妳可别太在意啊！");
    }

    string msg12195(const pk::msg_param &in param)
    {
        return pk::encode("（……\x1b[1x仲谋\x1b[0x兄长那个大笨蛋！\n　哼，我一定不轻饶！）");
    }

    string msg12196(const pk::msg_param &in param)
    {
        return pk::encode("此时若想和前来参战的武将进行交替的话，\x1b[19x按下替换键就行了\x1b[0x。");
    }

    string msg12197(const pk::msg_param &in param)
    {
        return pk::encode("那么，就实际地按按看替换键吧。");
    }

    string msg12198(const pk::msg_param &in param)
    {
        return pk::encode("哎唷～，参战中的武将们大家都出来了呢！");
    }

    string msg12199(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[19x选择欲进行替换的武将，再按下决定键的话\x1b[0x，即可以进行替换。");
    }

    string msg12200(const pk::msg_param &in param)
    {
        return pk::encode("总之，现在就与\x1b[1x尚香\x1b[0x进行替换吧。");
    }

    string msg12201(const pk::msg_param &in param)
    {
        return pk::encode("成功了耶！兄长，这就是所谓的替换，对吧。");
    }

    string msg12202(const pk::msg_param &in param)
    {
        return pk::encode("嗯，重点在于\x1b[19x轮替顺序\x1b[0x呢。另外……");
    }

    string msg12203(const pk::msg_param &in param)
    {
        return pk::encode("就算有能够替换的武将，若\x1b[19x现在战斗中的武将\x1b[0x体力消耗殆尽的话，即为败战。");
    }

    string msg12204(const pk::msg_param &in param)
    {
        return pk::encode("若是一个不留神地与武力或体力较低的武将替换的话，将可能饱尝败战的苦果哪。");
    }

    string msg12205(const pk::msg_param &in param)
    {
        return pk::encode("嗯，原来如此。\n（……那么就尽量别和\x1b[1x仲谋\x1b[0x兄长替换的好。）");
    }

    string msg12206(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[1x尚香\x1b[0x！选择自己吧。");
    }

    string msg12207(const pk::msg_param &in param)
    {
        return pk::encode("那么，单挑的说明就到此结束了。");
    }

    string msg12208(const pk::msg_param &in param)
    {
        return pk::encode(
            pk::format("{}兄长，真是感谢您。我真的是学到了好多东西呢。", pk::decode(param.person[1].ps_azana_mei)));
    }

    string msg12209(const pk::msg_param &in param)
    {
        return pk::encode("被妳这么一说可真是令人开心啊。\n……咦！那是？");
    }

    string msg12210(const pk::msg_param &in param)
    {
        return pk::encode("似乎是\x1b[1x仲谋\x1b[0x大人，看起来心情很不错……\n好像喝了不少的样子啊。");
    }

    string msg12211(const pk::msg_param &in param)
    {
        return pk::encode("啊！！嘿嘿！\n……兄长，我去去就来，等我一下啊！");
    }

    string msg12212(const pk::msg_param &in param)
    {
        return pk::encode("是否能够使出\x1b[19x一击必杀\x1b[0x，就请您看好啰！");
    }

    string msg12213(const pk::msg_param &in param)
    {
        return pk::encode("这、这样啊。那么，就自己多小心点儿了啊。\n（……\x1b[1x仲谋\x1b[0x，别就这么死了啊。）");
    }

    string msg12214(const pk::msg_param &in param)
    {
        return pk::encode("那么，单挑的指南就到此结束！");
    }

    string msg12215(const pk::msg_param &in param)
    {
        return pk::encode("嗯？现在战斗中的武将？那么，当替换的武将还留着的时候，应该怎么办呢？");
    }

    string msg12216(const pk::msg_param &in param)
    {
        return pk::encode(
            "就算能够替换的武将还留着，若\x1b[19x现在战斗中的武将\x1b[0x的体力消耗殆尽的话，即立决胜负。");
    }

    string msg12217(const pk::msg_param &in param)
    {
        return pk::encode("若是一个不留神地与武力或体力较低的武将替换的话，将可能饱尝败战的苦果哪。");
    }

    string msg12218(const pk::msg_param &in param)
    {
        return pk::encode("嗯，原来如此。\n（……那么就尽量别和\x1b[1x仲谋\x1b[0x兄长替换的好。）");
    }

    string msg12219(const pk::msg_param &in param)
    {
        return pk::encode("还记得 「暗器」和「伪退」两项是\x1b[19x需要道具\x1b[0x的，没错吧？");
    }

    string msg12220(const pk::msg_param &in param)
    {
        return pk::encode(
            pk::format("那么，就由我{}，\n来指导各位关于舌战的规则吧。", pk::decode(param.person[0].ps_name)));
    }

    string msg12221(const pk::msg_param &in param)
    {
        return pk::encode(
            pk::format("{}大人，\n{}也来助你一臂之力吧。", pk::decode(param.person[1].ps_name), pk::get_msg(0, param)));
    }

    string msg12222(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("嗯……是{}大人啊，\n那就拜托您了。", pk::decode(param.person[1].ps_name)));
    }

    string msg12223(const pk::msg_param &in param)
    {
        return pk::encode("就像这样，\n舌战是以\x1b[19x一对一的对战形式\x1b[0x进行的。");
    }

    string msg12224(const pk::msg_param &in param)
    {
        return pk::encode("以这岩石场为舞台，\n互相提出话题，\n也就是彼此争论。");
    }

    string msg12225(const pk::msg_param &in param)
    {
        return pk::encode(
            "嗯，首先是在上方的两条计量表，\n称为\x1b[19x心理计量表\x1b[0x，\n表示辩论中的两人的心理状态。");
    }

    string msg12226(const pk::msg_param &in param)
    {
        return pk::encode("互相提出论点以攻击对方，\n使心理计量表逐渐递减，\n\x1b[19x先降为０的一方即为败者\x1b[0x。");
    }

    string msg12227(const pk::msg_param &in param)
    {
        return pk::encode("呜哇！\n岩、岩石…崩塌了！");
    }

    string msg12228(const pk::msg_param &in param)
    {
        return pk::encode("嗯……随着心理计量表的递减，\n身所在之处的岩石亦将逐渐崩毁下降。");
    }

    string msg12229(const pk::msg_param &in param)
    {
        return pk::encode(
            "想知道\x1b[19x目前哪方比较有利\x1b[0x的话，\n由此就可以一目了然了。\n当全部崩毁之时……就是没戏唱了。");
    }

    string msg12230(const pk::msg_param &in param)
    {
        return pk::encode("原来如此……\n那么，就赶快开始论战吧。");
    }

    string msg12231(const pk::msg_param &in param)
    {
        return pk::encode("只要从手中持有的牌里，\n打出做为话题　的牌就可以了，\n是吧？");
    }

    string msg12232(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("嗯，首先呢，{}大人，\n试着将手中的「\x1b[30x道理（中）\x1b[0x」的牌拿出来吧。",
                                     pk::decode(param.person[1].ps_name)));
    }

    string msg12233(const pk::msg_param &in param)
    {
        return pk::encode("对，就是那个。\n话题中有\x1b[30x道理\x1b[0x、\x1b[1x时节\x1b[0x及\x1b[29x故事\x1b["
                          "0x３种。\n首先由先攻者先出，接着是后攻……");
    }

    string msg12234(const pk::msg_param &in param)
    {
        return pk::encode("当双方都出完牌后，\n\x1b[19x即判定优劣\x1b[0x决定该回合的胜负。\n输掉的一方将受到攻击。");
    }

    string msg12235(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[19x胜者于下回合则成为先攻\x1b[0x。\n但后攻可见到先攻打出的牌，反而比较有利哪。");
    }

    string msg12236(const pk::msg_param &in param)
    {
        return pk::encode(
            pk::format("由于刚才是{}大人获胜，\n所以这回仍为先攻。\n请试着打出「\x1b[29x故事（大）\x1b[0x」的牌。",
                       pk::decode(param.person[1].ps_name)));
    }

    string msg12237(const pk::msg_param &in param)
    {
        return pk::encode("接在话题之后的\x1b[19x大小等字样则为牌的强度\x1b[0x，对吧。");
    }

    string msg12238(const pk::msg_param &in param)
    {
        return pk::encode("嗯。\n\x1b[19x强度顺序为大＞中＞小\x1b[0x。\n若是平手则判为\x1b[19x不分胜负\x1b[0x。");
    }

    string msg12239(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("哎呀，怎么会这样！！{}大人！\n我分明已打出大牌，怎么会输掉了呢！？",
                                     pk::decode(param.person[1].ps_name)));
    }

    string msg12240(const pk::msg_param &in param)
    {
        return pk::encode("且慢！请稍安勿躁。且看画面上方旳中央处吧。\n是不是写着（\x1b[30x道理\x1b["
                          "0x）两个字样呢？\n那就是「\x1b[19x现在的话题\x1b[0x」。");
    }

    string msg12241(const pk::msg_param &in param)
    {
        return pk::encode("「现在的话题」？\n的确显示着（\x1b[30x道理\x1b[0x）二字，\n但究竟有何影响……");
    }

    string msg12242(const pk::msg_param &in param)
    {
        return pk::encode("所谓的\x1b[19x符合现在的话题之话题牌\x1b[0x是，\n即使是（小），亦将\x1b["
                          "19x无条件地较其他的话题强\x1b[0x。");
    }

    string msg12243(const pk::msg_param &in param)
    {
        return pk::encode("原来如此……那么，\n若双方所持有的牌都与现在的话题不符的话，会变成什么样？");
    }

    string msg12244(const pk::msg_param &in param)
    {
        return pk::encode("此时，则单纯地以大小分胜负。\n而现在的话题将\n\x1b[19x转变成由胜者所出的牌的话题\x1b[0x。");
    }

    string msg12245(const pk::msg_param &in param)
    {
        return pk::encode("那么，像现在手上未持有\n与现在的话题相同的牌之时，\n可不就非常不利了吗？");
    }

    string msg12246(const pk::msg_param &in param)
    {
        return pk::encode("在那种情况之下，就使用「熟虑」。\n脑中的思绪将重新得到整理，\n涌现新的话题。");
    }

    string msg12247(const pk::msg_param &in param)
    {
        return pk::encode("唔喔！\n手中持有的牌的种类，\n变得截然一新！");
    }

    string msg12248(const pk::msg_param &in param)
    {
        return pk::encode("那就是「熟虑」的效果。\n不过，基本上因为「熟虑」仅可使用一回，\n还请慎重行使啊。");
    }

    string msg12249(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("什……！{}大人！\n请早点说嘛！", pk::decode(param.person[1].ps_name)));
    }

    string msg12250(const pk::msg_param &in param)
    {
        return pk::encode(pk::format("{}，每当状况不利之时，\n虽说岩石会崩塌，但仍会复活的，\n所以，请不要那么地担心。",
                                     pk::get_msg(464, param)));
    }

    string msg12251(const pk::msg_param &in param)
    {
        return pk::encode("啊，是这样啊……\n不过，已经试着使用了熟虑，\n却未见「\x1b[30x道理\x1b[0x」的话题出现啊。");
    }

    string msg12252(const pk::msg_param &in param)
    {
        return pk::encode("哎呀，\n结果是白白地浪费掉了啊！");
    }

    string msg12253(const pk::msg_param &in param)
    {
        return pk::encode("不要那么悲观！\n阁下的手中仍握有三张强力的话术牌，\n就试着使用那些牌吧。");
    }

    string msg12254(const pk::msg_param &in param)
    {
        return pk::encode("所谓的「大喝」，\n就是不论对手想提出什么样话题，\n皆能够\x1b[19x强制地\x1b[0x让对方住口。");
    }

    string msg12255(const pk::msg_param &in param)
    {
        return pk::encode("所谓的「诡辩」，\n就是具有\x1b[19x反弹对手全部的攻击\x1b[0x的效果。");
    }

    string msg12256(const pk::msg_param &in param)
    {
        return pk::encode("虽说如此，使用「诡辩」的话，\n即使未意图改变话题，\n有时却会造成话题改变的情形。");
    }

    string msg12257(const pk::msg_param &in param)
    {
        return pk::encode("所谓的「无视」，\n就是无视对手的话题或话术，\n让局面成为\x1b[19x不分胜负\x1b[0x的状态。");
    }

    string msg12258(const pk::msg_param &in param)
    {
        return pk::encode("这……\n哇！所谓的话术真是一股强大的力量啊。\n着实令人感到佩服。");
    }

    string msg12259(const pk::msg_param &in param)
    {
        return pk::encode(
            "不过，对话术还是得小心注意。\n例如，使用「无视」时，\n将会使对手的\x1b[19x不满大量累积\x1b[0x。");
    }

    string msg12260(const pk::msg_param &in param)
    {
        return pk::encode("\x1b[19x累积不满\x1b[0x？\n……是怎么回事呢？");
    }

    string msg12261(const pk::msg_param &in param)
    {
        return pk::encode("请看心理计量表的下方。\n应该各有一个显示不满的\x1b[19x怒测器\x1b[0x吧？");
    }

    string msg12262(const pk::msg_param &in param)
    {
        return pk::encode("怒测器将随着不满逐渐地累积增加，\n渐渐地演变至危险的状态。");
    }

    string msg12263(const pk::msg_param &in param)
    {
        return pk::encode("不得了了！\n对手已处于火山爆发前的状态了！\n究竟会变成什么样呢？");
    }

    string msg12264(const pk::msg_param &in param)
    {
        return pk::encode("对手会激愤，也就是生气。\n因为不论是任何人，\n都会有忍无可忍的时候啊。");
    }

    string msg12265(const pk::msg_param &in param)
    {
        return pk::encode("喔喔！终于开始发怒了啊。\n接下来究竟会……");
    }

    string msg12266(const pk::msg_param &in param)
    {
        return pk::encode("愤怒将\x1b[19x依据武将的性格\x1b[0x而有所不同。\n例如冲动莽撞的武将，\n将一口气地给与\x1b["
                          "19x强大的伤害\x1b[0x。");
    }

    string msg12267(const pk::msg_param &in param)
    {
        return pk::encode("的确是很鲁莽……");
    }

    string msg12268(const pk::msg_param &in param)
    {
        return pk::encode("胆小的武将，则会\x1b[19x连续地打出\n自己持有的话题牌至牌尽后，\n发动攻击\x1b[0x。");
    }

    string msg12269(const pk::msg_param &in param)
    {
        return pk::encode("也就是说没完没了地大发劳骚是吧。\n……的确是胆小的人会做的事。");
    }

    string msg12270(const pk::msg_param &in param)
    {
        return pk::encode("不过呢，\n诸如此类能够当场解决的倒还算好。\n真正棘手的是刚胆型的武将啊。");
    }

    string msg12271(const pk::msg_param &in param)
    {
        return pk::encode("哈哈哈！\n那不就是现在正站在眼前的对手吗？");
    }

    string msg12272(const pk::msg_param &in param)
    {
        return pk::encode("刚胆的人会持续地愤怒，在那段期间中，\n除了「大喝」及「无视」以外的牌皆变为无效，\x1b["
                          "19x必定惨遭败北\x1b[0x。");
    }

    string msg12273(const pk::msg_param &in param)
    {
        return pk::encode("因处于激愤状态之时将会忘我，\n也正因为无法使用话术，\n用一般的话题应战即可获胜哪。");
    }

    string msg12274(const pk::msg_param &in param)
    {
        return pk::encode("呜哇，被电得好惨哪……\n对了，为求能够多学一点而想请问，\n冷静的武将会变得如何呢？");
    }

    string msg12275(const pk::msg_param &in param)
    {
        return pk::encode("冷静的武将与刚胆的人同样将持续发怒，\n于那段期间中，牌的\x1b[19x攻击力将大幅上升\x1b[0x。");
    }

    string msg12276(const pk::msg_param &in param)
    {
        return pk::encode("咦……只不过是那样而已吗？\n那样的话，与刚胆的人相较之下，\n根本就不足为惧嘛。");
    }

    string msg12277(const pk::msg_param &in param)
    {
        return pk::encode(
            "但是，事实上并非如此。\n冷静的人即使是处于激愤状态之下仍能够\n「熟虑」，而且……还是每一回合喔！");
    }

    string msg12278(const pk::msg_param &in param)
    {
        return pk::encode("不、不会吧！");
    }

    string msg12279(const pk::msg_param &in param)
    {
        return pk::encode("甚至，\n连敌人的话术都可予以封杀。");
    }

    string msg12280(const pk::msg_param &in param)
    {
        return pk::encode(
            "反过来说，由于生气的一方能够使用\n「大喝」「诡辩」「无视」。\n故若激怒了对方，或许是最恐怖的事哪。");
    }

    string msg12281(const pk::msg_param &in param)
    {
        return pk::encode("原来如此……\n随着性格的相异，\n生气的方式也截然不同啊！");
    }

    string msg12282(const pk::msg_param &in param)
    {
        return pk::encode("也就是说一定要考虑对手的性格，\n以判断是否能够激怒对方才行，对吧。");
    }

    string msg12283(const pk::msg_param &in param)
    {
        return pk::encode("没错，就是那么一回事。\n顺道一提，\n若将游标移至心理计量表附近的话……");
    }

    string msg12284(const pk::msg_param &in param)
    {
        return pk::encode("便可得知该武将发怒之时的状况，\n不妨拿来做个参考。");
    }

    string msg12285(const pk::msg_param &in param)
    {
        return pk::encode("……不过，累积不满实在危险啊！\n回避不当的刺激，\n小心地抑制不满似乎比较妥当吧。");
    }

    string msg12286(const pk::msg_param &in param)
    {
        return pk::encode("那也是一招，但其实还有一招\n\x1b[19x降低对手的不满\x1b[0x的话术。\n那就是「镇静」。");
    }

    string msg12287(const pk::msg_param &in param)
    {
        return pk::encode("另外还有像「愤怒」这种\n\x1b[19x提高自己不满\x1b[0x的话术。\n适用于想要早一点发怒的人啊。");
    }

    string msg12288(const pk::msg_param &in param)
    {
        return pk::encode("嗯嗯，\n话术也真是各形各样呢。");
    }

    string msg12289(const pk::msg_param &in param)
    {
        return pk::encode("不仅如此，「镇静」和「愤怒」两者，\n能够\x1b[19x不使用而持续保留\x1b[0x。");
    }

    string msg12290(const pk::msg_param &in param)
    {
        return pk::encode("若是持有「镇静」的话，\n当对手发怒之时，将\x1b[19x自动地发动\x1b[0x，\n压抑对手的不满。");
    }

    string msg12291(const pk::msg_param &in param)
    {
        return pk::encode(
            "若是持有「愤怒」的话，\n当对手发怒之时，将\x1b[19x自动地发动\x1b[0x，\n反而能够让自己发怒。");
    }

    string msg12292(const pk::msg_param &in param)
    {
        return pk::encode("那不就是俗话所说的「恼羞成怒」吗？");
    }

    string msg12293(const pk::msg_param &in param)
    {
        return pk::encode("不过，不论是那一种都是强力的话术……\n与其毫无计划地滥用，\n还不如做保留或许较为有利呢。");
    }

    string msg12294(const pk::msg_param &in param)
    {
        return pk::encode("那也是一招，\n但于那种情形之下则无法使用「熟虑」，\n可真令人头疼了啊。");
    }

    string msg12295(const pk::msg_param &in param)
    {
        return pk::encode("差点儿忘了还有一件事，\n就是\x1b[19x当自己激愤中时不会自动发动\x1b["
                          "0x，\n因自己都已发怒了，理所当然不能用啦。");
    }

    string msg12296(const pk::msg_param &in param)
    {
        return pk::encode("原来如此，原来如此。");
    }

    string msg12297(const pk::msg_param &in param)
    {
        return pk::encode("说明就到此结束了。\n那么，\n就祈祷诸位能够有所奋发表现了啊。");
    }

    string msg12298(const pk::msg_param &in param)
    {
        return pk::encode("其他若是有何不明之处，\n请参考说明。\n那么，就失礼了。");
    }

    string msg12299(const pk::msg_param &in param)
    {
        return pk::encode("可让武将或部队停留的建筑物。\n有\x1c[\x1cI00000000都市\x1c]、\x1c[\x1cI00000001港\x1c]"
                          "、\x1c[\x1cI00000002关所\x1c]"
                          "三种。\n\n以自势力的部队攻击其他势力或空白的据点，\n使其「耐久度」或「士兵数」降为０时，\n即"
                          "可压制并支配其所。\n\n另外，点击自势力据点，即可执行据点指令。");
    }

    string msg12300(const pk::msg_param &in param)
    {
        return pk::encode(
            "对于压制据点或破坏设施有极大功效的兵装。\n有\x1c[\x1cI00000003冲车\x1c]、\x1c[\x1cI00000004井阑\x1c]"
            "、\x1c[\x1cI00000005木兽\x1c]、\x1c[\x1cI00000006投石\x1c]四种。\n\n只要建有内政设施的「\x1c["
            "\x1cI00000007工房\x1c]」，\n就可以据点指令【都市】的【\x1c[\x1cI00000008生产兵装\x1c]"
            "】来生产。\n但是，木兽与投石必须是先研究完\n各自所需的技巧之势力才可生产。");
    }

    string msg12301(const pk::msg_param &in param)
    {
        return pk::encode(
            "水战的兵装。\n有\x1c[\x1cI00000009走舸\x1c]、\x1c[\x1cI00000010楼船\x1c]、\x1c[\x1cI00000011斗舰\x1c]"
            "三种。\n\n只要建有内政设施的「\x1c[\x1cI00000012造船厂\x1c]」，\n就可以据点指令【都市】的【\x1c["
            "\x1cI00000008生产兵装\x1c]】生产楼船与斗舰。\n但是，斗舰必须是已将技巧「\x1c[\x1cI00000013开发投石\x1c]"
            "」\n研究完的势力才可生产。\n\n有建设内政设施「\x1c[\x1cI00000014炼兵所\x1c]"
            "」的话，\n将可缩短楼船、斗舰的生产期间。");
    }

    string msg12302(const pk::msg_param &in param)
    {
        return pk::encode("自主选单中选择。\n\n可游玩史实中有名的战役以及架空的战役。\n达成胜利条件后就算过关。\n\n●决"
                          "战称霸模式的规则\n・武将不会被捕缚。\n・武将不会战死。\n・无法观看武将的官职与功绩。");
    }

    string msg12303(const pk::msg_param &in param)
    {
        return pk::encode("编辑武将、势力、\x1d[\x1dI00000015据点\x1d]"
                          "、部队的资料。\n\n武将的资料可于主选单【项目】的\n【\x1c[\x1cI00000016编辑武将数据\x1c]"
                          "】中进行编辑。\n编辑后重新开始新游戏的话，\n即可游玩编辑后的内容。\n（将游戏开始时的【环境设"
                          "定】→【游戏设定】的\n　【反映编辑武将】设为【有效】之时，才可游玩）\n\n游玩中，选择【功能】"
                          "的【编辑】也可进行编辑。\n另外，按下武将或据点等情报画面右下方的\n【编辑】键也可进行编辑。\n"
                          "\n※但是，在游玩中所编辑的数据，\n　唯有在此次游玩中有效。");
    }

    string msg12304(const pk::msg_param &in param)
    {
        return pk::encode(
            "【功能】的编辑指令的一种。\n\n可自一览或地图中选择\x1d[\x1dI00000015据点\x1d]来进行编辑。\n可对\x1c["
            "\x1cI00000017资金\x1c]、\x1c[\x1cI00000018兵粮\x1c]、士兵、\x1c[\x1cI00000019气力\x1c]、\x1c["
            "\x1cI00000020耐久\x1c]、\x1c[\x1cI00000021治安\x1c]、\x1c[\x1cI00000022特色\x1c]、\x1c["
            "\x1cI00000023兵装\x1c]\n等数据进行编辑。\n\n※也可按下各据点的情报画面右下方的\n　【编辑】键来进行编辑。");
    }

    string msg12305(const pk::msg_param &in param)
    {
        return pk::encode("【功能】的编辑指令的一种。\n\n可自一览或地图中选择势力来进行编辑。\n可对\x1c["
                          "\x1cI00000024爵位\x1c]、\x1c[\x1cI00000025技巧Ｐ\x1c]、\x1c[\x1cI00000026技巧\x1c]"
                          "等\n数据进行编辑。\n\n※也可按下各势力的情报画面右下方的\n　【编辑】键来进行编辑。");
    }

    string msg12306(const pk::msg_param &in param)
    {
        return pk::encode(
            "【功能】的编辑指令的一种。\n\n可自一览中选择部队来进行编辑。\n可对出征中的部队士兵、\x1c["
            "\x1cI00000019气力\x1c]、\x1c[\x1cI00000017资金\x1c]、\x1c[\x1cI00000018兵粮\x1c]、\x1c["
            "\x1cI00000023兵装\x1c]\n的数据进行编辑。\n\n※也可按下各部队的情报画面右下方的\n　【编辑】键来进行编辑。");
    }

    string msg12307(const pk::msg_param &in param)
    {
        return pk::encode(
            "【功能】的编辑指令的一种。\n\n自一览中选择武将来进行编辑。\n\n可于【基本设定】对武将的内面\n（\x1c["
            "\x1cI00000027性格\x1c]、\x1c[\x1cI00000028音声\x1c]、\x1c[\x1cI00000029语气\x1c]、\x1c["
            "\x1cI00000030情义\x1c]、\x1c[\x1cI00000031野心\x1c]、\x1c[\x1cI00000032汉室\x1c]）及\n\x1c["
            "\x1cI00000033寿命\x1c]、\x1c[\x1cI00000034亲爱武将\x1c]、\x1c[\x1cI00000035厌恶武将\x1c]、\x1c["
            "\x1cI00000036相性\x1c]、\x1c[\x1cI00000037忠诚\x1c]、\x1c[\x1cI00000038功绩\x1c]"
            "\n的数据进行编辑。\n\n可于【能力设定】中对\x1c[\x1cI00000039兵种适性\x1c]、舌战时的\x1c["
            "\x1cI00000040话术\x1c]、\x1c[\x1cI00000041特技\x1c]、\n\x1c[\x1cI00000042基础能力\x1c]的\x1c["
            "\x1cI00000043素质\x1c]、\x1c[\x1cI00000044成长期\x1c]、\x1c[\x1cI00000045能力持续\x1c]、\x1c["
            "\x1cI00000046经验\x1c]的\n数据进行编辑。\n\n※也可按下各武将的情报画面右下方的\n　【编辑】键来进行编辑。");
    }

    string msg12308(const pk::msg_param &in param)
    {
        return pk::encode(
            "自主选单的【项目】选取。\n\n自一览中选择武将来进行编辑。\n\n可于【基本设定】中对武将的内面\n（\x1c["
            "\x1cI00000027性格\x1c]、\x1c[\x1cI00000028音声\x1c]、\x1c[\x1cI00000029语气\x1c]、\x1c["
            "\x1cI00000030情义\x1c]、\x1c[\x1cI00000031野心\x1c]、\x1c[\x1cI00000032汉室\x1c]）\n及\x1c["
            "\x1cI00000033寿命\x1c]、\x1c[\x1cI00000034亲爱武将\x1c]、\x1c[\x1cI00000035厌恶武将\x1c]、\x1c["
            "\x1cI00000036相性\x1c]\n的数据进行编辑。\n\n可于【能力设定】中对\x1c[\x1cI00000039兵种适性\x1c]"
            "、舌战时的\x1c[\x1cI00000040话术\x1c]、\x1c[\x1cI00000041特技\x1c]、\n\x1c[\x1cI00000042基础能力\x1c]"
            "的\x1c[\x1cI00000043素质\x1c]、\x1c[\x1cI00000044成长期\x1c]、\x1c[\x1cI00000045能力持续\x1c]"
            "\n的数据进行编辑。\n\n编辑后重新开始新游戏的话，\n即可游玩编辑后的内容。\n（将游戏开始时的【环境设定】→【"
            "游戏设定】的\n　【反映编辑武将】设为【有效】之时，才可游玩）\n\n※若按下【符合武将初始化】，则可将现在编辑"
            "中的武将\n　的数据回复到安装时的状态。\n※若按下【全武将初始化】，则可将全武将的数据\n　回复到安装时的状态"
            "。");
    }

    string msg12309(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将资料的一种。\n可于【\x1c[\x1cI00000016编辑武将数据\x1c]】及【\x1c[\x1cI00000047编辑武将\x1c]"
            "】中进行设定。\n\n此数据为「依年龄而成长」的\x1c[\x1cI00000042基础能力\x1c]"
            "之最高值。\n基础能力会自然成长至素质的数值，\n达到素质的数值之后，会随年龄而渐渐下降。\n\n※【环境设定】→【"
            "游戏设定】的\n　【能力变动】为【无效】，或着\n　剧情为「英雄集结」「女流之战」时，\n　武将的基础能力自开始"
            "就为素质的数值。\n※基础能力也有可能因游玩中所得到的\x1c[\x1cI00000046经验\x1c]\n　而超过素质的数值。");
    }

    string msg12310(const pk::msg_param &in param)
    {
        return pk::encode("武将资料的一种。\n可于【\x1c[\x1cI00000047编辑武将\x1c]"
                          "】中进行设定。\n\n依据游玩中所得到的「经验」\n而对\x1c[\x1cI00000042基础能力\x1c]"
                          "追加的数值。\n\n「经验」可以执行据点指令【君主】的【\x1c[\x1cI00000048培育武将\x1c]"
                          "】，\n或其他据点指令及部队指令来获得。");
    }

    string msg12311(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将资料的一种。\n于编辑指令【\x1c[\x1cI00000047编辑武将\x1c]】中出现的用语。\n\n武将的现在的\x1c["
            "\x1cI00000042基础能力\x1c]。\n为\x1c[\x1cI00000043素质\x1c]的数值（包括成长中、衰退中的数值）\n加上\x1c["
            "\x1cI00000046经验\x1c]"
            "之值。\n\n※若【环境设定】→【游戏设定】的【能力变动】\n　为【无效】时，将为素质的数值加上经验之值。");
    }

    string msg12312(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点指令【君主】的一种。\n（必要行动力：20 "
            "必要资金：300）\n\n为培育武将而必须执行的\x1c[\x1cI00000049能力\x1c]"
            "研究。\n\n研究完一种能力后，\n与其以箭头方向连接的能力才可进行研究。\n于两种能力之箭头方向所指的能力，\n是"
            "得将两种能力研究完后才可进行研究。\n\n研究期间为三个月～六个月。\n（研究期间依能力而有所不同）\n研究中无法"
            "重复研究别的能力。\n\n研究完毕的能力可以执行据点指令【君主】的\n【\x1c[\x1cI00000048培育武将\x1c]"
            "】来授与武将。\n\n※现在研究中的能力或研究完毕的能力\n　将可在【势力情报】的【能力表】中确认。");
    }

    string msg12313(const pk::msg_param &in param)
    {
        return pk::encode(
            "可执行据点指令【君主】的\n【\x1c[\x1cI00000050研究能力\x1c]】来进行研究。\n\n有\x1c["
            "\x1cI00000042基础能力\x1c]、\x1c[\x1cI00000039兵种适性\x1c]、\x1c[\x1cI00000041特技\x1c]三种。");
    }

    string msg12314(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点指令【君主】的一种。\n（必要行动力：20）\n\n可将在据点指令【君主】的【\x1c[\x1cI00000050研究能力\x1c]"
            "】中已研究完毕的\n能力（\x1c[\x1cI00000042基础能力\x1c]、\x1c[\x1cI00000039兵种适性\x1c]、\x1c["
            "\x1cI00000041特技\x1c]"
            "）授与武将并培育之。\n\n一种能力可授与１、３、５次。\n（次数将依能力而异）\n培育期间为30天。");
    }

    string msg12315(const pk::msg_param &in param)
    {
        return pk::encode(
            "基础能力有武将情报与据点指令两种。\n\n■武将情报的基础能力\n有「统率」「武力」「智力」「政治」「魅力」。\n"
            "对各种指令皆具有影响。\n\n■据点指令的【基础能力】\n据点指令【君主】的【\x1c[\x1cI00000048培育武将\x1c]"
            "】中的一种。\n（必要行动力：20）\n\n将武将的基础能力提升５。\n一种基础能力可授与３、５次。\n（次数将依基础"
            "能力而异）\n培育期间为30天。\n无法同时培育复数的武将。\n\n只可执行据点指令【君主】的【\x1c["
            "\x1cI00000050研究能力\x1c]"
            "】中\n已研究完毕的能力。\n\n※「低」表示能将基础能力未满70的武将培育至70；\n　「中」表示能将基础能力未满80"
            "的武将培育至80；\n　「高」表示能将基础能力未满95的武将培育至95。");
    }

    string msg12316(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点指令【都市】的一种。\n（必要行动力：10 "
            "必要资金：100）\n\n将邻接的２座内政设施合并为１座设施。\n可对「\x1c[\x1cI00000051市场\x1c]」「\x1c["
            "\x1cI00000052农场\x1c]」「\x1c[\x1cI00000053兵舍\x1c]」「\x1c[\x1cI00000054锻冶厂\x1c]」「\x1c["
            "\x1cI00000055厩舍\x1c]」执行。\n（惟同种类的内政设施可执行）\n合并后，\x1c[\x1cI00000056Lv\x1c]"
            "将会提升，收入、生产数等也会上升。\n合并后的设施之Lv为２座内政设施的Lv之合计。\n另外，合并中的设施效果并不"
            "会中断。\n（合并同为市场Lv1之设施时，会有市场Lv1的收入）\n\n●合并的步骤\n选择执行武将后，\n选择「提升Lv之"
            "设施」（欲执行吸收者），\n再选择「吸收设施」（将被吸收者）后执行合并。\n\n●合并的规则\n・「吸收设施」只可"
            "选择Lv１的设施。\n・超过Lv３的设施无法合并。\n・执行武将的「政治」越高，合并的期间就越可缩短。\n\n★注意\n"
            "若于都市的周围２格以内有敌部队存在时，无法执行。");
    }

    string msg12317(const pk::msg_param &in param)
    {
        return pk::encode("显示内政设施的规模。\n\n可以执行据点指令【都市】的【\x1c[\x1cI00000057吸收合并\x1c]"
                          "】\n将设施提升至Lv３。\n\n可提升Lv的内政设施为\n「\x1c[\x1cI00000051市场\x1c]」「\x1c["
                          "\x1cI00000052农场\x1c]」「\x1c[\x1cI00000053兵舍\x1c]」「\x1c[\x1cI00000054锻冶厂\x1c]"
                          "」「\x1c[\x1cI00000055厩舍\x1c]"
                          "」等５种。\n\nLv提升后，\n内政设施的收入、生产数及「耐久」将会上升。\n\n※Lv２将有Lv１的1."
                          "2倍、Lv３将有Lv１的1.5倍的\n　收入及生产数。");
    }

    string msg12318(const pk::msg_param &in param)
    {
        return pk::encode("内政设施的一种。\n（开发费用：200 "
                          "最大耐久：450）\n\n可以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
                          "】来建设。\n１座都市只可建设１座。\n\n●效果\n增加回合开始时的行动力之回复量。\n有建此设施的"
                          "都市之俘虏，或者是\n此都市所属部队之俘虏的「忠诚」容易下降。\n\n●若进行破坏……\n若以自势力部"
                          "队攻击并破坏他势力的「符节台」，\n将可从「符节台」的所属都市夺取资金。");
    }

    string msg12319(const pk::msg_param &in param)
    {
        return pk::encode("内政设施的一种。\n（开发费用：200 "
                          "最大耐久：450）\n\n可以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
                          "】来建设。\n１座都市只可建设１座。\n\n●效果\n都市的据点指令【军事】所需的\n行动力将减半。\n"
                          "于建有军事府的都市圈内，\n可便宜设置\x1c[\x1cI00000059军事设施\x1c]"
                          "、陷阱、障碍物。\n\n●若进行破坏……\n若以自势力部队攻击并破坏他势力的「军事府」，\n将可从「军"
                          "事府」的所属都市夺取资金。");
    }

    string msg12320(const pk::msg_param &in param)
    {
        return pk::encode("内政设施的一种。\n（开发费用：200 "
                          "最大耐久：450）\n\n可以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
                          "】来建设。\n１座都市只可建设１座。\n\n●效果\n都市的据点指令【人材】的【\x1c["
                          "\x1cI00000060探索人材\x1c]】、\n【\x1c[\x1cI00000061登庸武将\x1c]"
                          "】所需的行动力将减半。\n都市的据点指令【\x1c[\x1cI00000062研究技巧\x1c]"
                          "】的研究期间将缩短。\n\n●若进行破坏……\n若以自势力部队攻击并破坏他势力的「人材府」，\n将可从"
                          "「人材府」的所属都市夺取资金。");
    }

    string msg12321(const pk::msg_param &in param)
    {
        return pk::encode("内政设施的一种。\n（开发费用：200 "
                          "最大耐久：450）\n\n可以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
                          "】来建设。\n１座都市只可建设１座。\n\n●效果\n都市的据点指令【外交】所需的行动力及\n都市的据"
                          "点指令【外交】的【\x1c[\x1cI00000063亲善\x1c]"
                          "】所需的资金将减半。\n（成果与无「外交府」时相同）\n\n●若进行破坏……\n若以自势力部队攻击并破"
                          "坏他势力的「外交府」，\n将可从「外交府」的所属都市夺取资金。");
    }

    string msg12322(const pk::msg_param &in param)
    {
        return pk::encode("内政设施的一种。\n（开发费用：200 "
                          "最大耐久：450）\n\n可以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
                          "】来建设。\n１座都市只可建设１座。\n\n●效果\n都市的据点指令【计略】所需的行动力将减半。\n都"
                          "市的据点指令【计略】的【\x1c[\x1cI00000064流言\x1c]"
                          "】的成功率将提升。\n\n●若进行破坏……\n若以自势力部队攻击并破坏他势力的「计略府」，\n将可从「"
                          "计略府」的所属都市夺取资金。");
    }

    string msg12323(const pk::msg_param &in param)
    {
        return pk::encode("内政设施的一种。\n（开发费用：200 "
                          "最大耐久：450）\n\n可以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
                          "】来建设。\n１座都市只可建设１座。\n\n●效果\n都市的据点指令【军事】的【\x1c["
                          "\x1cI00000065训练\x1c]】的效果将增大。\n以都市的据点指令【\x1c[\x1cI00000008生产兵装\x1c]"
                          "】\n生产舰船时的所需期间将缩短。\n\n●若进行破坏……\n若以自势力部队攻击并破坏他势力的「炼兵所"
                          "」，\n将可从「炼兵所」的所属都市夺取士兵。");
    }

    string msg12324(const pk::msg_param &in param)
    {
        return pk::encode("内政设施的一种。\n（开发费用：400 "
                          "最大耐久：750）\n\n可以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
                          "】来建设。\n只能于特色为「大都市」的都市建设１座。\n\n●效果\n可获得「\x1c["
                          "\x1cI00000051市场\x1c]Lv１」的３倍资金收入。\n但是即使将「\x1c[\x1cI00000066造币厂\x1c]"
                          "」建设于邻接地，\n也无法提高资金收入。\n\n●若进行破坏……\n若以自势力部队攻击并破坏他势力的「"
                          "大市场」，\n将可从「大市场」的所属都市夺取资金。");
    }

    string msg12325(const pk::msg_param &in param)
    {
        return pk::encode(
            "内政设施的一种。\n（开发费用：400 "
            "最大耐久：750）\n\n可以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]】来建设。\n只能于都市圈内有「\x1c["
            "\x1cI00000001港\x1c]」的都市建设１座。\n（即使都市圈内的港为敌势力所有也可行）\n\n●效果\n可获得「\x1c["
            "\x1cI00000051市场\x1c]Lv１」的２倍资金收入。\n但是即使将「\x1c[\x1cI00000066造币厂\x1c]"
            "」建设于邻接地，\n也无法提高资金收入。\n\n●若进行破坏……\n若以自势力部队攻击并破坏他势力的「鱼市」，\n将可"
            "从「鱼市」的所属都市夺取资金。");
    }

    string msg12326(const pk::msg_param &in param)
    {
        return pk::encode(
            "内政设施的一种。\n（开发费用：50 "
            "最大耐久：200）\n\n可以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]】来建设。\n\n●效果\n可获得「\x1c["
            "\x1cI00000051市场\x1c]Lv１」的８成资金收入。\n但是即使将「\x1c[\x1cI00000066造币厂\x1c]"
            "」建设于邻接地，\n也无法提高资金收入。\n另外，每年１月将会被强制撤除。\n\n※就算破坏他势力的「黑市」，也不"
            "会有任何收获。");
    }

    string msg12327(const pk::msg_param &in param)
    {
        return pk::encode("内政设施的一种。\n（开发费用：400 "
                          "最大耐久：750）\n\n可以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
                          "】来建设。\n１座都市只可建设１座。\n\n●效果\n都市中的士兵越多，可获得的兵粮就越多。\n\n※都市"
                          "中若有士兵３万，\n　即可获得「\x1c[\x1cI00000052农场\x1c]"
                          "Lv１」的２倍兵粮收入。\n　都市中若有士兵６万，\n　即可获得「农场Lv１」的４倍兵粮收入。\n\n但"
                          "是即使将「\x1c[\x1cI00000067谷仓\x1c]"
                          "」建设于邻接地，\n也无法提高资金收入。\n\n●若进行破坏……\n若以自势力部队攻击并破坏他势力的「"
                          "军屯农」，\n将可从「军屯农」的所属都市夺取兵粮。");
    }

    string msg12328(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：1000 "
                          "必要研究费：1000）\n\n将可提升输送队的移动力。\n\n进行研究的武将的「政治」合计值越高，\n研究"
                          "所需的日数将可缩短。");
    }

    string msg12329(const pk::msg_param &in param)
    {
        return pk::encode("技巧的一种。\n（必要技巧Ｐ：2000 "
                          "必要研究费：2000）\n\n增加港、关所可保有的士兵、物资的最大数值。\n可保有之数各为\n士兵６万、"
                          "\x1c[\x1cI00000017资金\x1c]４万、\x1c[\x1cI00000018兵粮\x1c]"
                          "40万、\n兵装（枪、戟、弩、军马）６万。\n\n已获得技巧「\x1c[\x1cI00000068木牛流马\x1c]"
                          "」的势力才可进行研究。\n进行研究的武将的「政治」合计值越高，\n研究所需的日数将可缩短。");
    }

    string msg12330(const pk::msg_param &in param)
    {
        return pk::encode(
            "技巧的一种。\n（必要技巧Ｐ：3000 "
            "必要研究费：5000）\n\n自势力都市的「治安」将变得不易下降。\n\n已获得技巧「\x1c[\x1cI00000069扩展港关\x1c]"
            "」的势力才可进行研究。\n进行研究的武将的「政治」合计值越高，\n研究所需的日数将可缩短。");
    }

    string msg12331(const pk::msg_param &in param)
    {
        return pk::encode(
            "技巧的一种。\n（必要技巧Ｐ：5000 "
            "必要研究费：10000）\n\n麾下武将的「忠诚」将变得不易下降。\n\n已获得技巧「\x1c[\x1cI00000070整备政令\x1c]"
            "」的势力才可进行研究。\n进行研究的武将的「政治」合计值越高，\n研究所需的日数将可缩短。");
    }

    string msg12332(const pk::msg_param &in param)
    {
        return pk::encode("武将资料的一种。\n可于【\x1c[\x1cI00000016编辑武将数据\x1c]】及【\x1c["
                          "\x1cI00000047编辑武将\x1c]】、\n【\x1c[\x1cI00000071登录新武将\x1c]"
                          "】中进行设定。\n\n若选择「胆小」「莽撞」及「吕布」等类别，\n将可设定符合其性格及人物的声音。"
                          "\n（出征时的喊话及点选部队时的回应声）");
    }

    string msg12333(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将资料的一种。\n可于【\x1c[\x1cI00000016编辑武将数据\x1c]】及【\x1c[\x1cI00000047编辑武将\x1c]"
            "】、\n【\x1c[\x1cI00000071登录新武将\x1c]】中进行设定。\n\n将影响执行指令时的武将之台词等。");
    }

    string msg12334(const pk::msg_param &in param)
    {
        return pk::encode("武将资料的一种。\n可于【\x1c[\x1cI00000016编辑武将数据\x1c]】及【\x1c["
                          "\x1cI00000047编辑武将\x1c]】中进行设定。\n\n数值越高越不易背叛，「忠诚」也不易下降。");
    }

    string msg12335(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将资料的一种。\n可于【\x1c[\x1cI00000016编辑武将数据\x1c]】及【\x1c[\x1cI00000047编辑武将\x1c]"
            "】中进行设定。\n\n数值越高「忠诚」越容易下降，\n并容易中据点指令【计略】的【\x1c["
            "\x1cI00000072驱虎吞狼\x1c]】之计。\n另外，若是在野武将，则容易在空白都市揭竿。");
    }

    string msg12336(const pk::msg_param &in param)
    {
        return pk::encode("武将资料的一种。\n可于【\x1c[\x1cI00000016编辑武将数据\x1c]】及【\x1c["
                          "\x1cI00000047编辑武将\x1c]】、\n【\x1c[\x1cI00000071登录新武将\x1c]"
                          "】中进行设定。\n\n「重视」的武将将会敬重东汉皇帝，\n而「无视」的武将将会轻视东汉皇帝。\n\n拥"
                          "立东汉皇帝时，\n麾下武将的「忠诚」将依此资料而有所变化。");
    }

    string msg12337(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将资料的一种。\n可于【\x1c[\x1cI00000016编辑武将数据\x1c]】及【\x1c[\x1cI00000047编辑武将\x1c]"
            "】、\n【\x1c[\x1cI00000071登录新武将\x1c]"
            "】中进行设定。\n\n数值越高则越长生，而「殁年」将延后。\n超过「殁年」越久，死亡的可能性越高。");
    }

    string msg12338(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将资料的一种。\n可于【\x1c[\x1cI00000016编辑武将数据\x1c]】及【\x1c[\x1cI00000047编辑武将\x1c]"
            "】、\n【\x1c[\x1cI00000071登录新武将\x1c]"
            "】中进行设定。\n\n显示喜好的武将。\n亲爱武将容易在执行【人材】的【\x1c[\x1cI00000061登庸武将\x1c]"
            "】时答应仕官，\n编入同一部队时，部队能力将会提升。\n另外，自势力的亲爱武将执行【攻击】时，\n若自部队位在可"
            "【攻击】之范围内，\n则将有可能同时执行【攻击】。");
    }

    string msg12339(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将资料的一种。\n可于【\x1c[\x1cI00000016编辑武将数据\x1c]】及【\x1c[\x1cI00000047编辑武将\x1c]"
            "】、\n【\x1c[\x1cI00000071登录新武将\x1c]"
            "】中进行设定。\n\n显示厌恶的武将。\n厌恶武将不易在执行【人材】的【\x1c[\x1cI00000061登庸武将\x1c]"
            "】时答应仕官，\n即使编入同一部队也不会提升部队能力。\n另外，自势力的部队【攻击】厌恶武将所属的敌部队时，\n"
            "若自部队位在可【攻击】之范围内，\n则将有可能同时执行【攻击】。");
    }

    string msg12340(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将资料的一种。\n可于【\x1c[\x1cI00000016编辑武将数据\x1c]】及【\x1c[\x1cI00000047编辑武将\x1c]"
            "】、\n【\x1c[\x1cI00000071登录新武将\x1c]】中进行设定。\n\n相性相近的武将容易在执行\n【人材】的【\x1c["
            "\x1cI00000061登庸武将\x1c]"
            "】时答应仕官。\n另外，与君主相性相近的麾下武将的「忠诚」\n则不易下降，而且【\x1c[\x1cI00000073褒赏\x1c]"
            "】的效果也会增高。\n\n※若对相性相近的君主执行据点指令【外交】的\n　【\x1c[\x1cI00000063亲善\x1c]"
            "】时，交情会大幅上升。");
    }

    string msg12341(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将资料的一种。\n可于【\x1c[\x1cI00000016编辑武将数据\x1c]】及【\x1c[\x1cI00000047编辑武将\x1c]"
            "】、\n【\x1c[\x1cI00000071登录新武将\x1c]】中进行设定。\n\n显示\x1c[\x1cI00000042基础能力\x1c]"
            "的成长期。\n基础能力将自然成长至\x1c[\x1cI00000043素质\x1c]"
            "的数值。\n「开眼」将有２次成长期。\n\n※【环境设定】→【游戏设定】的【能力变动】为\n　【无效】时，或者剧本为"
            "「英雄集结」「女流之战」时，\n　武将的基础能力将自最开始就为素质的数值。\n※根据游玩中所获得的\x1c["
            "\x1cI00000046经验\x1c]，\n　基础能力也有可能会超过素质的数值。");
    }

    string msg12342(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将资料的一种。\n可于【\x1c[\x1cI00000016编辑武将数据\x1c]】及【\x1c[\x1cI00000047编辑武将\x1c]"
            "】、\n【\x1c[\x1cI00000071登录新武将\x1c]】中进行设定。\n\n\x1c[\x1cI00000042基础能力\x1c]"
            "成长至最高值（\x1c[\x1cI00000043素质\x1c]"
            "的数值）\n状态的持续期间。\n设定为「长」时，成长至最高值的状态将持续较久。\n\n※【环境设定】→【游戏设定】的"
            "【能力变动】为\n　【无效】时，或者剧本为「英雄集结」「女流之战」时，\n　武将的基础能力将自最开始就为素质的"
            "数值。\n※根据游玩中所获得的\x1c[\x1cI00000046经验\x1c]，\n　基础能力也有可能会超过素质的数值。");
    }

    string msg12343(const pk::msg_param &in param)
    {
        return pk::encode("\x1c[\x1cI00000001港\x1c]与\x1c[\x1cI00000002关所\x1c]的总称。\n\n显示于情报画面等处。");
    }

    string msg12344(const pk::msg_param &in param)
    {
        return pk::encode(
            "兵种适性有武将情报与据点指令两种。\n\n■武将情报的「兵种适性」\n武将情报的一种。\n\n率领特定兵科时，对部队"
            "的能力\n或能使用的【\x1c[\x1cI00000074战法\x1c]"
            "】种类有所影响。\nＳ最高，之下以Ａ＞Ｂ＞Ｃ为顺序。\n\n■据点指令的【兵种适性】\n据点指令【君主】的【\x1c["
            "\x1cI00000048培育武将\x1c]"
            "】的１种。\n（必要行动力：20）\n\n将武将的兵种适性提升１个等级。\n\n※「枪兵Ａ」仅可授与拥有枪兵Ｂ的兵种适"
            "性之武将。\n　（不可授与枪兵Ｃ的武将）\n\n１种兵种适性最多可授与５次。\n培育期间为30天。\n无法同时培育复数"
            "的武将。\n\n可以据点指令【君主】的【\x1c[\x1cI00000050研究能力\x1c]】\n来执行已研究完毕的能力。");
    }

    string msg12345(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技有能力与据点指令两种。\n\n■能力的「特技」\n武将所持有的特别能力，每个特技都有不同的效果。\n\n●使部队指"
            "令变得有利的能力\n使【\x1c[\x1cI00000075移动\x1c]】变得有利的（\x1c[\x1cI00000076长驱\x1c]、\x1c["
            "\x1cI00000077遁走\x1c]等）\n●使据点指令变得有利的能力\n提高【\x1c[\x1cI00000008生产兵装\x1c]"
            "】成效的（\x1c[\x1cI00000078能吏\x1c]、\x1c[\x1cI00000079繁殖\x1c]"
            "等）\n●影响所属都市的能力\n增加资金及兵粮收入的（\x1c[\x1cI00000080富豪\x1c]、\x1c[\x1cI00000081米道\x1c]"
            "等）\n\n■据点指令的【特技】\n据点指令【君主】的【\x1c[\x1cI00000048培育武将\x1c]"
            "】的１种。\n（必要行动力：20）\n\n授与武将新的特技。\n（若已拥有特技时，将会覆盖原有的特技）\n１种特技将可"
            "授与１、３、５次。\n（次数将依特技而异）\n培育期间为30天。\n无法同时培育复数的武将。\n\n可以据点指令【君主"
            "】的【\x1c[\x1cI00000050研究能力\x1c]】\n来执行已研究完毕的能力。");
    }

    string msg12346(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【人材】的一种。\n（必要行动力：10）\n\n授与武将道具。\n或者是没收武将道具，\n并授与"
                          "其他的武将（君主）。\n\n被授与道具的武将之「忠诚」将会上升，\n并且变得不容易背叛。\n授与价值"
                          "越高的道具，\n则越可大幅提升「忠诚」。\n道具遭到没收的武将之「忠诚」将会下降。\n\n另外，得到"
                          "了道具的武将，\n在「单挑」或「舌战」发生时，\n会因应道具的种类得到额外的效果。");
    }

    string msg12347(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点情报、部队情报的一种。\n\n于执行据点指令或部队指令的\n【\x1c[\x1cI00000082设置\x1c]"
            "】之时所需。\n此外，支付麾下武将的\x1c[\x1cI00000083俸禄\x1c]"
            "，\n或于囚禁俘虏时的维持费，\n故于每次换月份时需要资金。\n\n●资金的收入\n都市每月皆有收入。\n除对应都市的"
            "收入之外，\n以内政设施「\x1c[\x1cI00000051市场\x1c]」「\x1c[\x1cI00000066造币厂\x1c]」及\n「\x1c["
            "\x1cI00000084大市场\x1c]」「\x1c[\x1cI00000085鱼市\x1c]」「\x1c[\x1cI00000086黑市\x1c]"
            "」的开发状况，\n及「治安」的良好程度决定收入额。\n\n※「市场」的\x1c[\x1cI00000056Lv\x1c]"
            "愈高，则收入也会提升。\n※有「征税」特技武将所属都市，\n　每回合可得通常的资金收入的半数。\n※有「富豪」特技"
            "武将的所属都市，\n　每月的资金收入将成为通常的1.5倍。");
    }

    string msg12348(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点情报、部队情报的一种。\n\n于每回合依照士兵的数量消耗。\n兵粮殆尽的部队或据点，士兵人数将减少。\n\n●兵"
            "粮的收入\n都市于每季（１月、４月、７月、10月）固定有所收入。\n除对应都市的收入之外，\n以内政设施「\x1c["
            "\x1cI00000052农场\x1c]」「\x1c[\x1cI00000067谷仓\x1c]」「\x1c[\x1cI00000088军屯农\x1c]"
            "」的开发状况，\n及「治安」的良好程度决定收入额。\n\n※「农场」的\x1c[\x1cI00000056Lv\x1c]"
            "愈高，则收入也会提升。\n※有「征收」特技武将所属的都市，\n　每月可得通常的兵粮收入的半数。\n※有「米道」特技"
            "武将所属的都市，\n　每季的兵粮收入将成为通常的1.5倍。");
    }

    string msg12349(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点指令【都市】的一种。\n（必要行动力：20 必要资金：300 "
            "必要设施：\x1c[\x1cI00000053兵舍\x1c]"
            "）\n\n可使都市的「士兵」增加。\n但会使「治安」「气力」下降。\n\n最大可命令３名武将执行。\n执行武将的「魅力"
            "」合计，\n与执行都市的「治安」越高，\n成果便越大。\n另外，「兵舍」的\x1c[\x1cI00000056Lv\x1c]"
            "越高成果就越大。\n\n★注意\n都市周围２格以内有敌部队存在的话，\n成果便会减半。");
    }

    string msg12350(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【都市】的一种。\n（必要行动力：20\n　必要设施：\x1c[\x1cI00000054锻冶厂\x1c]、\x1c["
                          "\x1cI00000055厩舍\x1c]、\x1c[\x1cI00000007工房\x1c]、\x1c[\x1cI00000012造船厂\x1c]"
                          "）\n\n生产编制剑兵以外兵科所需的兵装，\n兵器、舰船。\n\n最大可命令３名武将执行。\n执行武将的"
                          "「智力」合计越高、\n兵器的生产数便越多。制造兵器、舰船时，\n则制造完成所需的时间越短。\n另外"
                          "，「锻冶厂」的\x1c[\x1cI00000056Lv\x1c]"
                          "越高则枪、戟、弩的生产数越多；\n「厩舍」的Lv越高则军马的生产数越多。\n\n●执行所需的内政设施"
                          "\n欲【生产兵装】时，必须先以据点指令【都市】\n的【\x1c[\x1cI00000058开发\x1c]"
                          "】来建设对应的内政设施。\n\n　枪、戟、弩　→　「\x1c[\x1cI00000054锻冶厂\x1c]"
                          "」\n　军马　　　　→　「\x1c[\x1cI00000055厩舍\x1c]」\n　兵器　　　　→　「\x1c["
                          "\x1cI00000007工房\x1c]」\n　舰船　　　　→　「\x1c[\x1cI00000012造船厂\x1c]」");
    }

    string msg12351(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1c[\x1cI00000059军事设施\x1c]的一种。\n（设置费用：500 "
            "最大耐久：1100）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：400）\n\n以部队指令【\x1c[\x1cI00000082设置\x1c]"
            "】来建造。\n\n※森林、荒地、湿地、毒泉、栈道、渡所、浅滩上\n　无法建造。\n\n●效果\n周围１格内的己方部队，在"
            "受到攻击时的\n损害及兵粮的消费量减轻。\n阵在受到敌部队的攻击时，会进行反击。");
    }

    string msg12352(const pk::msg_param &in param)
    {
        return pk::encode("\x1c[\x1cI00000059军事设施\x1c]的一种。阵的强化版\n（设置费用：500 "
                          "最大耐久：1100）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
                          "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：400）\n\n只有技巧「\x1c["
                          "\x1cI00000092强化设施\x1c]」研究完成的势力才能以\n部队指令【\x1c[\x1cI00000082设置\x1c]"
                          "】来建造。\n\n※森林、荒地、湿地、毒泉、栈道、渡所、浅滩上\n　无法建造。\n\n●效果\n周围３格内"
                          "的己方部队在受到攻击时的\n损害及兵粮的消费量将减轻，并且由混\n乱、伪报状态中回复的机率将会上"
                          "升。\n砦受到敌部队的攻击时，会进行反击。");
    }

    string msg12353(const pk::msg_param &in param)
    {
        return pk::encode("\x1c[\x1cI00000059军事设施\x1c]的一种。砦的强化版\n（设置费用：500 "
                          "最大耐久：1100）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
                          "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：400）\n\n只有技巧「\x1c["
                          "\x1cI00000094强化城墙\x1c]」研究完成的势力才能以\n部队指令的【\x1c[\x1cI00000082设置\x1c]"
                          "】来建造。\n\n※森林、荒地、湿地、毒泉、栈道、渡所、浅滩上\n　无法建造。\n\n●效果\n周围４格内"
                          "的己方部队在受到攻击时的\n损害及兵粮的消费量将减轻，并且由混\n乱、伪报状态中回复的机率将会上"
                          "升。\n城塞受到敌部队的攻击时，会进行反击。");
    }

    string msg12354(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1c[\x1cI00000059军事设施\x1c]的一种。\n（设置费用：500 "
            "最大耐久：800）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：400）\n\n以部队指令【\x1c[\x1cI00000082设置\x1c]"
            "】来建造设。\n\n※森林、荒地、湿地、毒泉、栈道、渡所、浅滩上\n　无法建造。\n\n●效果\n周围３格内的己方部队进"
            "行【攻击】时，\n给予敌人的损害增加。\n执行部队指令【\x1c[\x1cI00000095单挑\x1c]"
            "】时，\n对方接受单挑的机率将提高。");
    }

    string msg12355(const pk::msg_param &in param)
    {
        return pk::encode("■加载进度\n　　以已记录的游戏再度开始。\n■重新开始新游戏\n　　选取剧本与势力开始游戏。\n■游"
                          "戏教学\n　　一边操作游戏一边学习进行的方式。\n■决战称霸模式\n　　游玩著名的战役以及架空的战"
                          "役。\n　　目标为达成胜利条件。\n■项目\n　　新武将的做成或进行环境设定的变更。\n　　三国志事"
                          "典、ＢＧＭ鉴赏也在此。\n■结束游戏\n　　将游戏结束回到Windows画面。");
    }

    string msg12356(const pk::msg_param &in param)
    {
        return pk::encode("■新武将登录\n　　进行新武将的作成与编辑等。\n■编辑武将数据\n　　编辑全武将（新武将除外）的资"
                          "料。\n■三国志事典\n　　三国志（三国演义）的年表与事典。\n　　可观赏事件图片。\n■ＢＧＭ鉴赏\n"
                          "　　聆听游戏中所播放之ＢＧＭ。\n■环境设定\n　　设定进行游戏的环境。");
    }

    string msg12357(const pk::msg_param &in param)
    {
        return pk::encode(
            "部队指令【计略】的一种。\n（必要气力：10）\n\n对邻近的敌部队进行伏兵攻击。\n给与敌人损害，并减少其「\x1c["
            "\x1cI00000019气力\x1c]"
            "」，\n甚至可能使其陷入混乱的状态。\n自部队的「智力」越高，\n给与敌部队的损害就越大。\n另外，伏兵攻击中时，"
            "己方部队将不受损害。\n\n仅限于自部队处于森林中时方可使用。\n但是，骑兵、兵器则无法执行。");
    }

    string msg12358(const pk::msg_param &in param)
    {
        return pk::encode("执行据点指令时之必要数值。（最大值：255）\n每个军团皆具备。\n\n于每回执行指令之时消耗，而每"
                          "回合开始之时回复。\n行动力的回复量依都督（君主）的「统率」或「魅力」\n之中较高的一方、军师的"
                          "「智力」、支配都市数、\n武将数、内政设施「\x1c[\x1cI00000096符节台\x1c]」的数量来决定。");
    }

    string msg12359(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将情报「身份」的一种。\n\n于战争中遭俘虏的武将身份。\n「忠诚」容易下降。\n建有内政设施「\x1c["
            "\x1cI00000096符节台\x1c]"
            "」的都市之俘虏的「忠诚」\n将变得更容易下降。\n\n虏获武将的部队若返回据点，\n即成为其据点的俘虏。\n若部队于"
            "返回据点前被击溃，则俘虏将获释放。\n\n身处于据点的俘虏，以【\x1c[\x1cI00000097交换俘虏\x1c]】或【\x1c["
            "\x1cI00000098流放\x1c]】\n受到释放后将恢复原本的身份。\n此外，以自势力部队压制俘虏所在的\x1d["
            "\x1dI00000015据点\x1d]"
            "，\n亦可使其恢复身份。\n其也有可能自力脱逃。\n\n俘虏所在的据点，因每月将支出维持经费，\n于资金不足时，俘虏"
            "将被释放。\n\n●若要捕捉武将时\n以越多部队包围敌部队，\n则越容易捉到溃灭部队的武将。");
    }

    string msg12360(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【军事】的一种。\n（必要行动力：20）\n\n※建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
                          "」的都市，\n　其所需行动力将减半。\n\n可使都市中士兵的「\x1c[\x1cI00000019气力\x1c]"
                          "」上升。\n每个据点，一回合只能执行一次。\n最大能命令３名武将执行。\n执行武将的「武力」合计越"
                          "高，\n成果便越大。\n另外，于建有内政设施「\x1c[\x1cI00000014炼兵所\x1c]"
                          "」的都市执行的话，\n成果也会变大。\n但是，据点的士兵越多上升便越困难。");
    }

    string msg12361(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点指令【军事】的一种。\n让部队出征。\n（必要行动力：10）\n\n※建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市，\n　其所需行动力将减半。\n\n出征后的部队，可进行对敌部队或敌据点的攻击，\n或是军事设施及陷阱的【"
            "\x1c[\x1cI00000082设置\x1c]"
            "】。\n\n１支部队最大能有３名武将参加，\n２人以上时，主将与副将会自动决定。\n编制剑兵以外的兵科时，\n必须拥"
            "有对应兵科的兵装与兵器。\n\n出征部队的能力（攻击、防御、智力、建设、移动），\n会依部队的兵科，武将的能力和"
            "兵种适性来决定。\n\n※攻击、防御、移动会因得到特定的技巧（精锐枪兵等）\n　而更加强大。\n\n★注意\n已出征的部"
            "队在进入据点时，若带着\n\x1c[\x1cI00000000都市\x1c]、\x1c[\x1cI00000002关所\x1c]、\x1c["
            "\x1cI00000001港\x1c]所保有最上限的士兵、物资时，\n多余部份的士兵及物资则将会消失，还请多加留意。");
    }

    string msg12362(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点指令【军事】的一种。\n（必要行动力：10）\n\n※建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市，\n　其所需行动力将减半。\n\n将\x1d[\x1dI00000015据点\x1d]"
            "所保有的资金、兵粮、士兵、兵装等\n输送至其他据点。\n输送部队所属的武将最大可选择３人，\n并指示前往的目标据"
            "点。\n要输送至其他据点时，需要单程的兵粮。\n到达目标据点后，可选择停留或返回。\n\n●输送部队的特征\n输送部"
            "队与一般兵科相比有着\n　　・移动力较高（劣于骑兵）\n　　※若已研究完技巧「\x1c[\x1cI00000068木牛流马\x1c]"
            "」，则会更加提升。\n　　・兵粮的消费量较少\n　　・在与己方部队邻接时，可以输送部队的专用指令\n　　　【\x1c"
            "[\x1cI00000099补给\x1c]】将输送中的物资交给我方部队。\n\n★注意\n向\x1c[\x1cI00000000都市\x1c]、\x1c["
            "\x1cI00000002关所\x1c]、\x1c[\x1cI00000001港\x1c]"
            "输送超过其最大保有量的\n士兵、物资时，多出来的士兵与物资将会消失，\n还请多加留意。");
    }

    string msg12363(const pk::msg_param &in param)
    {
        return pk::encode(
            "设施的种类。\n\n辅助我方部队，或对敌部队进行妨害的设施。\n以部队指令【\x1c[\x1cI00000082设置\x1c]"
            "】来建造。\n于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市圈内的话，\n设置费用将变得较便宜。\n\n●建造场所的限制\n能够进行建造的地形：\n本道、草地、沙地、土"
            "\n无法建造的地形：\n森林、湿地、荒地、渡所、浅滩、栈道、间道、毒泉\n但是，即使是可建造的地形，在\x1d["
            "\x1dI00000015据点\x1d]或其他军事设施的\n周围２格之内无法建造。\n\n●军事设施的种类\n「\x1c["
            "\x1cI00000091阵\x1c]」「\x1c[\x1cI00000093砦\x1c]」「\x1c[\x1cI00000100城塞\x1c]」\n「\x1c["
            "\x1cI00000101箭楼\x1c]」「\x1c[\x1cI00000102连弩楼\x1c]」「\x1c[\x1cI00000103投石台\x1c]」\n「\x1c["
            "\x1cI00000104太鼓台\x1c]」「\x1c[\x1cI00000105军乐台\x1c]」「\x1c[\x1cI00000106石兵八阵\x1c]」");
    }

    string msg12364(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1c[\x1cI00000059军事设施\x1c]的一种。\n（设置费用：600 "
            "最大耐久：700）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：480）\n\n以部队指令【\x1c[\x1cI00000082设置\x1c]"
            "】来建造。\n\n※森林、荒地、湿地、毒泉、栈道、渡所、浅滩上\n　无法建造。\n\n●效果\n对周围２格内的敌部队，\n"
            "每回合以弓进行攻击。");
    }

    string msg12365(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1c[\x1cI00000059军事设施\x1c]的一种。\x1c[\x1cI00000101箭楼\x1c]的强化版。\n（设置费用：600 "
            "最大耐久：700）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：480）\n\n技巧「\x1c[\x1cI00000092强化设施\x1c]"
            "」研究完成的势力才能以\n部队指令【\x1c[\x1cI00000082设置\x1c]"
            "】来建造。\n\n※森林、荒地、湿地、毒泉、栈道、渡所、浅滩上\n　无法建造。\n\n●效果\n对周围３格内的敌部队，\n"
            "每回合以连弩进行攻击。");
    }

    string msg12366(const pk::msg_param &in param)
    {
        return pk::encode("\x1c[\x1cI00000059军事设施\x1c]的一种。\n（设置费用：800 "
                          "最大耐久：1000）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
                          "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：640）\n\n技巧「\x1c["
                          "\x1cI00000013开发投石\x1c]」研究完成的势力才能以\n部队指令【\x1c[\x1cI00000082设置\x1c]"
                          "】来建造。\n\n※森林、荒地、湿地、毒泉、栈道、渡所、浅滩上\n　无法建造。\n\n●效果\n对周围２～"
                          "３格内的敌部队，\n每回合以投石器进行攻击。\n但是，无法对周围１格内的敌部队进行攻击。");
    }

    string msg12367(const pk::msg_param &in param)
    {
        return pk::encode(
            "\x1c[\x1cI00000059军事设施\x1c]的一种。\n（设置费用：800 "
            "最大耐久：800）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：640）\n\n以部队指令【\x1c[\x1cI00000082设置\x1c]"
            "】。\n\n※森林、荒地、湿地、毒泉、栈道、渡所、浅滩上\n　无法建造。\n\n●效果\n每回合回复周围２格内的己方部队"
            "之「\x1c[\x1cI00000019气力\x1c]」。");
    }

    string msg12368(const pk::msg_param &in param)
    {
        return pk::encode("\x1c[\x1cI00000059军事设施\x1c]的一种。\n（设置费用：1200 "
                          "最大耐久：1000）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
                          "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：960）\n\n将技巧「\x1c["
                          "\x1cI00000107石造建筑\x1c]」研究完成的势力才能以\n部队指令【\x1c[\x1cI00000082设置\x1c]"
                          "】来建造。\n\n※森林、荒地、湿地、毒泉、栈道、渡所、浅滩上\n　无法建造。\n\n●效果\n进入邻接格"
                          "子的敌部队，以一定的确率发生混乱。");
    }

    string msg12369(const pk::msg_param &in param)
    {
        return pk::encode(
            "障碍物的一种。\n（设置费用：300／耐久：400）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：240）\n\n以部队指令【\x1c[\x1cI00000082设置\x1c]"
            "】来建造。可阻断敌人的进军。\n于邻接格连续建造的话，可连结土垒。\n但是，于\x1d[\x1dI00000015据点\x1d]"
            "周围２格之内无法设置。\n此外，亦无法进行【\x1c[\x1cI00000108修补\x1c]"
            "】。\n\n设置于设施的周围，可防御敌部队攻击设施。\n\n※障碍物不具\x1c[\x1cI00000109ＺＯＣ\x1c]。");
    }

    string msg12370(const pk::msg_param &in param)
    {
        return pk::encode(
            "障碍物的一种。\n（设置费用：300／耐久：400）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：240）\n\n将「\x1c[\x1cI00000110土垒\x1c]"
            "」强化的障碍物。\n仅可由研究完成技巧「\x1c[\x1cI00000107石造建筑\x1c]」的势力，\n以部队指令【\x1c["
            "\x1cI00000082设置\x1c]】来建造。\n\n于邻接格连续建造的话，可连结石墙。\n但是，于\x1d["
            "\x1dI00000015据点\x1d]周围２格之内无法设置。\n此外，亦无法进行【\x1c[\x1cI00000108修补\x1c]"
            "】。\n\n设置于设施的周围，可防御敌部队攻击设施。\n\n※障碍物并不具\x1c[\x1cI00000109ＺＯＣ\x1c]。");
    }

    string msg12371(const pk::msg_param &in param)
    {
        return pk::encode(
            "陷阱的一种。\n（设置费用：200 "
            "最大耐久：200）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：160）\n\n以部队指令来【\x1c[\x1cI00000082设置\x1c]"
            "】。\n\n※森林、荒地、湿地、毒泉、栈道、渡所、浅滩上\n　无法设置。\x1d[\x1dI00000015据点\x1d]"
            "周围２格以内也无法设置。\n\n●发动方法\n以战法「\x1c[\x1cI00000111火矢\x1c]」「\x1c[\x1cI00000112放射\x1c]"
            "」、计略「\x1c[\x1cI00000113火计\x1c]」来点火，\n或是以战法「\x1c[\x1cI00000114突刺\x1c]」「\x1c["
            "\x1cI00000115二段突刺\x1c]」「\x1c[\x1cI00000116突击\x1c]」「\x1c[\x1cI00000117突进\x1c]"
            "」\n来使敌部队移动至陷阱上。\n敌势力所设置的陷阱也能利用。\n\n●效果\n使周围１格范围内起火燃烧。\n处于燃烧"
            "格上的部队会受到损害。\n\n★注意\n因火而造成的损害也会影响到己方部队，请多加留意。\n若以战法「\x1c["
            "\x1cI00000114突刺\x1c]」「\x1c[\x1cI00000116突击\x1c]」「\x1c[\x1cI00000117突进\x1c]"
            "」移动至火种上，\n则执行的部队也会有所损伤。");
    }

    string msg12372(const pk::msg_param &in param)
    {
        return pk::encode(
            "陷阱的一种。\n（设置费用：200 "
            "最大耐久：200）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：160）\n\n技巧「\x1c[\x1cI00000118炼成火药\x1c]"
            "」研究完成的势力才能以\n部队指令来【\x1c[\x1cI00000082设置\x1c]"
            "】。\n\n※森林、荒地、湿地、毒泉、栈道、渡所、浅滩上\n　无法设置。\x1d[\x1dI00000015据点\x1d]"
            "周围２格以内也无法设置。\n\n●发动方法\n以战法「\x1c[\x1cI00000111火矢\x1c]」「\x1c[\x1cI00000112放射\x1c]"
            "」、计略「\x1c[\x1cI00000113火计\x1c]」来点火，\n或是以战法「\x1c[\x1cI00000114突刺\x1c]」「\x1c["
            "\x1cI00000115二段突刺\x1c]」「\x1c[\x1cI00000116突击\x1c]」「\x1c[\x1cI00000117突进\x1c]"
            "」\n来使敌部队移动至陷阱上。敌势力设置的陷阱也能利用。\n\n●效果\n周围２格范围内开始燃烧。\n处于燃烧格上的"
            "部队会受到损害。\n\n★注意\n因火而造成的损害也会影响到己方部队。\n若以战法「\x1c[\x1cI00000114突刺\x1c]"
            "」「\x1c[\x1cI00000116突击\x1c]」「\x1c[\x1cI00000117突进\x1c]"
            "」移动至火焰种上，\n则执行的部队也会有所损伤。");
    }

    string msg12373(const pk::msg_param &in param)
    {
        return pk::encode(
            "陷阱的一种。\n（设置费用：200 "
            "最大耐久：200）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：160）\n\n以部队指令来【\x1c[\x1cI00000082设置\x1c]"
            "】。\n\n※但是，森林、荒地、湿地、毒泉、栈道、渡所、浅滩上\n　无法设置。\n　同时，\x1d["
            "\x1dI00000015据点\x1d]周围２格以内也无法设置。\n\n●发动方法\n以战法「\x1c[\x1cI00000111火矢\x1c]」「\x1c["
            "\x1cI00000112放射\x1c]」、计略「\x1c[\x1cI00000113火计\x1c]」来点火\n或是以战法「\x1c["
            "\x1cI00000114突刺\x1c]」「\x1c[\x1cI00000115二段突刺\x1c]」「\x1c[\x1cI00000116突击\x1c]」「\x1c["
            "\x1cI00000117突进\x1c]"
            "」\n来使敌部队移动至陷阱上。\n敌势力所安装的陷阱也能利用。\n\n●效果\n往点火的方向滚动３格并造成燃烧。\n处"
            "于燃烧格上的部队会受到损害。\n在有设施、据点存在时，在使其开始燃烧后\n便停止滚动。");
    }

    string msg12374(const pk::msg_param &in param)
    {
        return pk::encode(
            "陷阱的一种。\n（设置费用：200 "
            "最大耐久：200）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：160）\n\n技巧「\x1c[\x1cI00000118炼成火药\x1c]"
            "」研究完成的势力才能以\n部队指令来【\x1c[\x1cI00000082设置\x1c]"
            "】。\n\n※但是，森林、荒地、湿地、毒泉、栈道、渡所、浅滩上\n　无法设置。\n　同时，\x1d["
            "\x1dI00000015据点\x1d]周围２格以内也无法设置。\n\n●发动方法\n以战法「\x1c[\x1cI00000111火矢\x1c]」「\x1c["
            "\x1cI00000112放射\x1c]」、计略「\x1c[\x1cI00000113火计\x1c]」来点火\n或是以战法「\x1c["
            "\x1cI00000114突刺\x1c]」「\x1c[\x1cI00000115二段突刺\x1c]」「\x1c[\x1cI00000116突击\x1c]」「\x1c["
            "\x1cI00000117突进\x1c]"
            "」\n来使敌部队移动至陷阱上。\n敌势力所安装的陷阱也能利用。\n\n●效果\n往点火的方向滚动５格并造成燃烧。\n处"
            "于燃烧格上的部队会受到损害。\n在有设施、据点存在时，在使其开始燃烧后\n便停止滚动。");
    }

    string msg12375(const pk::msg_param &in param)
    {
        return pk::encode(
            "陷阱的一种。\n（设置费用：200 "
            "最大耐久：200）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：160）\n\n以部队指令来【\x1c[\x1cI00000082设置\x1c]"
            "】在河、海上。\n\n※但是，\x1d[\x1dI00000015据点\x1d]的周围２格内也无法设置。\n\n●发动方法\n以战法「\x1c["
            "\x1cI00000111火矢\x1c]」「\x1c[\x1cI00000113放射\x1c]」、计略「\x1c[\x1cI00000113火计\x1c]"
            "」来点火，\n或以战法「\x1c[\x1cI00000119猛撞\x1c]"
            "」来使敌部队移动至其上。\n敌势力所安装的也可利用。\n\n●效果\n周围１格开始燃烧。\n处于燃烧格上的部队将会受"
            "到损害。\n同时，也有机会使其混乱。");
    }

    string msg12376(const pk::msg_param &in param)
    {
        return pk::encode("陷阱的一种。\n（设置费用：200 "
                          "最大耐久：200）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
                          "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：160）\n\n技巧「\x1c["
                          "\x1cI00000120炼成炸药\x1c]」研究完成的势力才能以\n部队指令来【\x1c[\x1cI00000082设置\x1c]"
                          "】。\n\n※但是，森林、荒地、湿地、毒泉、栈道、渡所、浅滩上\n　无法设置。\n　同时，\x1d["
                          "\x1dI00000015据点\x1d]周围２格以内也无法设置。\n\n●发动方法\n以战法「\x1c["
                          "\x1cI00000111火矢\x1c]」「\x1c[\x1cI00000112放射\x1c]」、计略「\x1c[\x1cI00000113火计\x1c]"
                          "」来点火，\n或是以战法「\x1c[\x1cI00000114突刺\x1c]」「\x1c[\x1cI00000115二段突刺\x1c]"
                          "」「\x1c[\x1cI00000116突击\x1c]」「\x1c[\x1cI00000117突进\x1c]"
                          "」\n来使敌部队移动至陷阱上。\n敌势力所安装的陷阱也能利用。\n\n●效果\n往点火的方向滚动４格并"
                          "造成燃烧。\n处于燃烧格上的部队会受到损害。\n有设施存在时，会穿越它并继续燃烧。");
    }

    string msg12377(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【人材】的一种。\n（必要行动力：20）\n\n※建有内政设施「\x1c[\x1cI00000121人材府\x1c]"
                          "」的都市，\n　其所需行动力将减半。\n\n探索都市周边在野的武将。\n若能说服发现的武将，\n便能将"
                          "其登庸进自势力。\n\n执行武将的「政治」越高便越容易发现武将，\n「魅力」越高则越容易登庸成功。"
                          "\n另外，发现的武将也可能以「舌战」提出挑战。\n\n※也有发现资金及道具的可能。");
    }

    string msg12378(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点指令【人材】的一种。\n（必要行动力：20）\n\n※建有内政设施「\x1c[\x1cI00000121人材府\x1c]"
            "」的都市，\n　其所需行动力将减半。\n\n将其他势力的武将、在野的武将，\n登庸至自势力。\n\n对象武将的「忠诚」"
            "越低，\n执行武将的「魅力」越高，\n便能越容易成功。\n另外，己方势力的武将与对象武将之间，\n相性越好，也就越"
            "容易成功。\n若是夫妇或义兄弟的话，便更能轻易成功。\n\n※身在其他势力支配据点的在野武将无法进行登庸。");
    }

    string msg12379(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【都市】的一种。\n（必要行动力：50）\n\n执行技巧的研究。\n能给予特定的兵科特别的效果"
                          "，\n或是能够生产新型兵器。\n\n最大能命令３名武将执行。\n依技巧所对应的能力不同，其武将的能力"
                          "越高，\n所需的天数便越短。\n若于建有内政设施「\x1c[\x1cI00000121人材府\x1c]"
                          "」的都市执行，\n则所需天数将更短。\n\n执行时，依技巧的不同，\n需要相对的研究费（资金）与\x1c"
                          "[\x1cI00000025技巧Ｐ\x1c]"
                          "。\n\n另外，要研究上位的技巧时，\n必须将其下位的技巧研究完成。\n例：\n「锻炼枪兵」获得后→　"
                          "「袭击兵粮」便可以研究，\n\n★注意\n都市周围２格内有敌部队存在时无法执行。");
    }

    string msg12380(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点指令【外交】的一种。\n（必要行动力：30 "
            "必要资金：1000）\n\n※建有内政设施「\x1c[\x1cI00000122外交府\x1c]"
            "」的都市，\n　其所需行动力、资金将减半。\n\n赠送其他势力的君主资金，使「\x1c[\x1cI00000123交情\x1c]"
            "」上升。\n但无法对「交情」达到最大的势力执行。\n\n君主之间的「\x1c[\x1cI00000036相性\x1c]"
            "」不好的话，\n则几乎不会有成果。\n执行武将的「政治」越高，成果便能越高。");
    }

    string msg12381(const pk::msg_param &in param)
    {
        return pk::encode(
            "同盟有分用语和据点指令两种。\n\n■用语上的「同盟」\n是外交关系的一种。\n\n有同盟关系的势力，彼此是无法互相"
            "攻击。\n另外，可以【\x1c[\x1cI00000124请求援军\x1c]】得到部队的派遣。\n部队可以自由地在同盟势力支配的\x1d["
            "\x1dI00000015据点\x1d]通行，\n同盟势力的部队与设施造成的\x1c[\x1cI00000109ＺＯＣ\x1c]"
            "也能无视地通过。\n\n同盟关系没有期限限制，可持续至势力其中的一方【摒弃】为止。\n\n■据点指令的【同盟】\n据"
            "点指令【外交】的一种。\n（必要行动力：30 "
            "必要资金：1000以上）\n\n※建有内政设施「\x1c[\x1cI00000122外交府\x1c]"
            "」的都市，\n　其所需行动力将减半。\n\n可与其他势力结为同盟。\n与对象势力的「\x1c[\x1cI00000123交情\x1c]"
            "」和执行武将的「政治」越高，\n所提示的金额越高，便越容易成功。\n\n交涉时，也有可能遇到「舌战」的挑战。");
    }

    string msg12382(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【外交】的一种。\n（必要行动力：30）\n\n※建有内政设施「\x1c[\x1cI00000122外交府\x1c]"
                          "」的都市，\n　其所需行动力将减半。\n\n摒弃与其他势力的同盟。\n执行后，「\x1c["
                          "\x1cI00000123交情\x1c]」会恶化。\n同时，自势力的\x1c[\x1cI00000025技巧Ｐ\x1c]也会下降。");
    }

    string msg12383(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点指令【外交】的一种。\n（必要行动力：30）\n\n※建有内政设施「\x1c[\x1cI00000122外交府\x1c]"
            "」的都市，\n　其所需行动力将减半。\n\n与其他势力作暂时性的停战。\n成功后，在协议期限内将无法互相攻击。\n部"
            "队可以自由地在停战势力支配的\x1d[\x1dI00000015据点\x1d]通行，\n停战势力的部队与设施造成的\x1c["
            "\x1cI00000109ＺＯＣ\x1c]也能无视地通过。\n\n与对象势力的「\x1c[\x1cI00000123交情\x1c]"
            "」和，执行武将的「政治」越高，\n提示的金额越高，便越容易成功。\n\n交涉时，也有可能遇到「舌战」的挑战。");
    }

    string msg12384(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【外交】的一种。\n（必要行动力：30）\n\n※建有内政设施「\x1c[\x1cI00000122外交府\x1c]"
                          "」的都市，\n　其所需行动力将减半。\n\n对其他势力进行降伏的劝告。\n成功后，对象势力的都市与武"
                          "将，\n将加入至自势力的支配下。\n\n与对象势力的「\x1c[\x1cI00000123交情\x1c]"
                          "」，\n和执行武将的「魅力」越高，\n自势力的支配都市比对象越多时，\n就越容易成功。\n\n如果自势"
                          "力拥立汉帝的话，\n便更加容易成功。\n\n交涉时，也有机会遇到「舌战」的挑战。");
    }

    string msg12385(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【外交】的一种。\n（必要行动力：30）\n\n※建有内政设施「\x1c[\x1cI00000122外交府\x1c]"
                          "」的都市，\n　其所需行动力将减半。\n\n向对象势力提出交还自势力武将的要求。\n交换条件则是以资"
                          "金，\n或者是自势力所俘虏的武将作为提案。\n\n与对象势力的「\x1c[\x1cI00000123交情\x1c]"
                          "」，\n和执行武将的「政治」越高，\n或提示的金额越高时，则越容易成功。\n\n但若是希望返还的武将"
                          "能力越高，\n便越不容易成功。\n\n交涉时，也有机会遇到「舌战」的挑战。");
    }

    string msg12386(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【外交】的一种。\n（必要行动力：30）\n\n※建有内政设施「\x1c[\x1cI00000122外交府\x1c]"
                          "」的都市，\n　其所需行动力将减半。\n\n请求同盟势力从\x1d[\x1dI00000015据点\x1d]"
                          "派遣援军前来支持。\n成功时，援军便会从对象据点出征，\n往目标据点移动。\n请求期间（三个月＝９"
                          "回合）超过时，\n援军部队便会撤退。\n\n与对象势力的「\x1c[\x1cI00000123交情\x1c]"
                          "」，\n以及执行武将的「政治」越高，\n或提示的金额越高，则越容易成功。\n\n交涉时，也有机会遇到"
                          "「舌战」的挑战。");
    }

    string msg12387(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【计略】的一种。\n（必要行动力：30 "
                          "必要资金：200）\n\n※建有内政设施「\x1c[\x1cI00000125计略府\x1c]"
                          "」的都市，\n　其所需行动力将减半。\n\n让其他两势力间的关系恶化。\n成功后，两势力间的「\x1c["
                          "\x1cI00000123交情\x1c]"
                          "」将会恶化，\n而变得容易发生战争。\n\n执行武将的「智力」越高，\n则越容易成功。\n\n但是，对象"
                          "的两势力军师的「智力」越高，\n就越不容易成功。");
    }

    string msg12388(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【计略】的一种。\n（必要行动力：30 "
                          "必要资金：200）\n\n※建有内政设施「\x1c[\x1cI00000125计略府\x1c]"
                          "」的都市，\n　其所需行动力将减半。\n\n怂恿其他势力的太守、都督独立。\n成功后，对象太守、都督"
                          "便会进行独立，\n成为新势力。\n\n执行武将的「智力」越高，\n则越容易成功。\n\n但是，对象势力军"
                          "师的「智力」越高，\n就越不容易成功。");
    }

    string msg12389(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点指令【计略】的一种。\n（必要行动力：30 "
            "必要资金：200）\n\n※建有内政设施「\x1c[\x1cI00000125计略府\x1c]"
            "」的都市，\n　其所需行动力将减半。\n\n在其他势力的\x1d[\x1dI00000015据点\x1d]"
            "散布恶意谣言。\n成功后，据点武将的「忠诚」便会下降。\n对都市使用时「治安」也会下降。\n执行武将的「智力」越"
            "高则越容易成功。\n若以建有「计略府」的都市的所属武将执行时，\n成功率将更加提升。\n\n但是，对象据点内的武将"
            "的「智力」最高值\n与对象势力军师的「智力」越高，就越不容易成功。");
    }

    string msg12390(const pk::msg_param &in param)
    {
        return pk::encode("舰船的一种。\n\n以据点指令【都市】的【\x1c[\x1cI00000008生产兵装\x1c]"
                          "】来增加。\n但是必需先建筑内政设施「\x1c[\x1cI00000012造船厂\x1c]"
                          "」。\n另外，建有内政设施「\x1c[\x1cI00000014炼兵所\x1c]"
                          "」的都市，\n其生产期间将缩短。\n\n●楼船的特征\n移动力与装甲较走舸优秀。\n持有楼船的部队身处"
                          "于水上时，\n可进行战法「\x1c[\x1cI00000111火矢\x1c]」「\x1c[\x1cI00000119猛撞\x1c]」。");
    }

    string msg12391(const pk::msg_param &in param)
    {
        return pk::encode(
            "舰船的一种。\n\n技巧「\x1c[\x1cI00000013开发投石\x1c]」研究完成的势力才能以\n以据点指令【都市】的【\x1c["
            "\x1cI00000008生产兵装\x1c]】来增加。\n但是必需先建筑内政设施「\x1c[\x1cI00000012造船厂\x1c]"
            "」。\n另外，建有内政设施「\x1c[\x1cI00000014炼兵所\x1c]"
            "」的都市，\n其生产期间将缩短。\n\n●斗舰的特征\n和楼船相同，在水上可使用战法「\x1c[\x1cI00000111火矢\x1c]"
            "」「\x1c[\x1cI00000119猛撞\x1c]」\n以外，也可以战法「\x1c[\x1cI00000126投石\x1c]」进行攻击。");
    }

    string msg12392(const pk::msg_param &in param)
    {
        return pk::encode("内政设施的一种。\n（开发费用：400 "
                          "最大耐久：1000）\n\n以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
                          "】来建设。\n\n●效果\n邻近格子中的「\x1c[\x1cI00000051市场\x1c]」之资金收入成为1."
                          "5倍。\n\n※邻接格子中的「\x1c[\x1cI00000084大市场\x1c]」「\x1c[\x1cI00000085鱼市\x1c]"
                          "」「\x1c[\x1cI00000086黑市\x1c]」\n　 "
                          "之资金收入将不变。\n\n●破坏时……\n因自势力的攻击，而将其他势力的「造币厂」破坏时，\n可从「造"
                          "币厂」的所属都市夺得资金。");
    }

    string msg12393(const pk::msg_param &in param)
    {
        return pk::encode("内政设施的一种。\n（开发费用：400 "
                          "最大耐久：1000）\n\n以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
                          "】来建设。\n\n●效果\n邻近格子中的「\x1c[\x1cI00000052农场\x1c]」之兵粮收入成为1."
                          "5倍。\n\n※邻接格子中的「\x1c[\x1cI00000088军屯农\x1c]"
                          "」的兵粮收入将不变。\n\n●破坏时……\n因自势力的攻击，而将其他势力的「谷仓」破坏时，\n可从「谷"
                          "仓」的所属都市夺得兵粮。");
    }

    string msg12394(const pk::msg_param &in param)
    {
        return pk::encode("据点的一种。\n\n关所能保有的士兵、物资最大数是，\n士兵３万、\x1c[\x1cI00000017资金\x1c]"
                          "１万、\x1c[\x1cI00000018兵粮\x1c]10万、\x1c[\x1cI00000023兵装\x1c]"
                          "各３万。\n\n※若已研究完技巧「\x1c[\x1cI00000069扩展港关\x1c]"
                          "」，则最大数为\n　士兵６万、资金４万、兵粮40万、兵装各６万。\n\n仅有自势力或是同盟、停战势力"
                          "的部队能通过。\n\n自势力的部队对其他势力的关所进行攻击，\n当关所的「耐久」或是「士兵」为０时"
                          "，\n便能压制归为支配下。\n\n★注意\n压制时，攻击部队邻接据点时\n将可直接入城并且俘虏留守的敌"
                          "将。\n无邻接时将无法俘虏，请留意。\n\n港口或关所，只有在同一都市圈的都市为己方势力所\n支配时"
                          "，才能得到资金、兵粮的收入。\n收入量大约是都市收入的２成左右。");
    }

    string msg12395(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点的一种。\n\n港口可保有的最大数士兵和物资为：\n士兵３万、\x1c[\x1cI00000017资金\x1c]１万、\x1c["
            "\x1cI00000018兵粮\x1c]10万、\x1c[\x1cI00000023兵装\x1c]各３万为止。\n\n※若已研究完技巧「\x1c["
            "\x1cI00000069扩展港关\x1c]"
            "」，则最大数为\n　士兵６万、资金４万、兵粮40万、兵装各６万。\n\n部队只能从自势力或同盟、停战势力的港口过河"
            "或出海。\n\n让自势力的部队把其他势力港口的「耐久」或「士兵」\n攻为０时，即可压制并支配。\n\n★注意\n压制时"
            "，若攻击部队邻接据点，\n将可直接入城并且俘虏留守的敌将。\n若无邻接，将无法俘虏，请留意。\n\n港口和关所只有"
            "在自势力支配同一个都市圈内的都市时，\n才能得到资金、兵粮的收入。\n收入为都市收入程度的２成左右。");
    }

    string msg12396(const pk::msg_param &in param)
    {
        return pk::encode("据点情报的一种。\n\n都市的治安状态。\n将影响每月的资金收入、每季的兵粮收入、\n据点指令【\x1c"
                          "[\x1cI00000127征兵\x1c]"
                          "】的成果等。\n此外，若是「治安」未满80，\n于都市的周边将可能有盗贼出现。\n\n●「治安」的变动"
                          "\n除了执行据点指令【征兵】时会下降之外，\n每月亦逐渐自然下降。\n可藉据点指令【\x1c["
                          "\x1cI00000128巡察\x1c]】提升。\n\n※已研究完技巧「\x1c[\x1cI00000070整备政令\x1c]"
                          "」的势力，\n　其全所属都市的「治安」将变得不容易下降。");
    }

    string msg12397(const pk::msg_param &in param)
    {
        return pk::encode(
            "武将情报的一种。\n\n对势力（君主）的忠诚程度。\n愈高愈不易背叛。\n\n若是无法支付俸禄、或与君主的相性不佳的"
            "话，\n则有下降的可能。\n遭其他势力施以【流言】亦会下降。\n\n※已研究完技巧「\x1c[\x1cI00000129掌握人心\x1c]"
            "」的势力，\n　其麾下武将的「忠诚」将变得不容易下降。\n\n若以据点指令【人材】的【\x1c["
            "\x1cI00000073褒赏\x1c]】【\x1c[\x1cI00000130授与没收\x1c]】\n给与资金或道具，可使「忠诚」上升。");
    }

    string msg12398(const pk::msg_param &in param)
    {
        return pk::encode("戟兵战法的一种。（必要气力：15 "
                          "兵种适性：Ｂ以上）\n\n给予敌人大伤害的同时，\n将其往自部队的方向拉近１格。\n戟兵战法在让敌部"
                          "队全灭时，\n捕缚敌将的机率较高。\n\n●执行可能的地形\n身在沙地、水上以外地形的敌部队。");
    }

    string msg12399(const pk::msg_param &in param)
    {
        return pk::encode("戟兵战法的一种。（必要气力：20 "
                          "兵种适性：Ａ以上）\n\n对自部队前３方向所在的敌部队同时给予伤害。\n戟兵战法在让敌部队全灭时，"
                          "\n捕缚敌将的机率较高。\n\n●执行可能的地形\n身在沙地、水上以外地形的敌部队。");
    }

    string msg12400(const pk::msg_param &in param)
    {
        return pk::encode("戟兵战法的一种。（必要气力：30 "
                          "兵种适性：Ｓ）\n\n对自部队周围全方向所在的敌部队同时给予伤害。\n戟兵战法在让敌部队全灭时，\n"
                          "捕缚敌将的机率较高。\n\n●执行可能的地形\n身在沙地、水上以外地形的敌部队。");
    }

    string msg12401(const pk::msg_param &in param)
    {
        return pk::encode(
            "设施指令的一种。\n（必要行动力：10）\n\n在\x1c[\x1cI00000131内政设施\x1c]、\x1c[\x1cI00000059军事设施\x1c]"
            "上点选后执行。\n执行后，设施将会毁坏，恢复成平地。\n陷阱、障碍物无法执行。\n另外，于设施的周围２格以内\n若"
            "有敌部队存在时，则无法执行。\n\n★注意\n将设施撤除时\x1c[\x1cI00000025技巧Ｐ\x1c]将会下降。\n【\x1c["
            "\x1cI00000058开发\x1c]】【\x1c[\x1cI00000082设置\x1c]】请有计划性的实施。");
    }

    string msg12402(const pk::msg_param &in param)
    {
        return pk::encode("选择游玩的剧本（年代）。\n\n依剧本不同登场势力或登场武将有所差异。\n\n■本体剧本\n『三国志11"
                          "』本体的剧本。\n■PK剧本\n『三国志11 威力加强版』中\n所追加的新剧本。");
    }

    string msg12403(const pk::msg_param &in param)
    {
        return pk::encode(
            "陷阱的一种。\n（设置费用：200 "
            "最大耐久：200）\n\n※于建有内政设施「\x1c[\x1cI00000090军事府\x1c]"
            "」的都市圈内的话，\n　设置费用将变得较便宜。（设置费用：160）\n\n技巧「\x1c[\x1cI00000120炼成炸药\x1c]"
            "」研究完成的势力才能以\n部队指令来【\x1c[\x1cI00000082设置\x1c]"
            "】。\n\n※但是，森林、荒地、湿地、毒泉、栈道、渡所、浅滩上\n　无法设置。\x1d[\x1dI00000015据点\x1d]"
            "周围２格以内也无法设置。\n\n●发动方法\n以战法「\x1c[\x1cI00000111火矢\x1c]」「\x1c[\x1cI00000112放射\x1c]"
            "」、计略「\x1c[\x1cI00000113火计\x1c]」来点火\n或是以战法「\x1c[\x1cI00000114突刺\x1c]」「\x1c["
            "\x1cI00000115二段突刺\x1c]」「\x1c[\x1cI00000116突击\x1c]」「\x1c[\x1cI00000117突进\x1c]"
            "」\n来使敌部队移动至陷阱上。敌势力设置的陷阱也能利用。\n●效果\n使周围２格范围内开始燃烧，并使部队受到损害"
            "，\n同时有机会使其陷入混乱。\n\n★注意\n因火而造成的损害也会影响到己方部队。\n以战法「\x1c["
            "\x1cI00000114突刺\x1c]」「\x1c[\x1cI00000116突击\x1c]」「\x1c[\x1cI00000117突进\x1c]"
            "」\n来移动至业火种上时，执行部队也会受到伤害。");
    }

    string msg12404(const pk::msg_param &in param)
    {
        return pk::encode("读取已记录的档案继续游玩。\n\n将光标移至其上，可显示扮演势力的年代。\n点选后便进行游戏的读取"
                          "。\n最后储存的档案将显示「最终更新」。\n\n※游戏教学及\x1c[\x1cI00000132决战称霸模式\x1c]"
                          "的\n　记录文件将会显示模式的名称。\n　最后储存的档案之模式名称，\n　将会显示为黄色。");
    }

    string msg12405(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属部队在地上【移动】时，\n即使经过敌部队或设施邻接的格子（ＺＯＣ），\n也能不停止地直接通"
            "过。\n另外，持有特技的武将对「武力」皆比其低的\n武将之所属敌部队施展【\x1c[\x1cI00000074战法\x1c]"
            "】成功时，\n必定成为会心一击（威力强大的攻击）。\n\n※但是，所属部队的兵科为兵器或水军时除外。");
    }

    string msg12406(const pk::msg_param &in param)
    {
        return pk::encode("部队指令的一种。\n\n对率领邻近敌部队的武将\n进行单挑。\n\n单挑获胜后，自部队的「\x1c["
                          "\x1cI00000019气力\x1c]"
                          "」将会上升，\n敌部队的「气力」则会下降。\n另外，也有机会俘虏到被打倒的敌方武将。\n\n※若拒绝"
                          "单挑，则「气力」及士兵将会减少。\n　相反地，被拒绝单挑的部队的「气力」将会上升。");
    }

    string msg12407(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点指令【人材】的一种。\n（必要行动力：20）\n\n将其他己方据点的武将招集过来。\n据点间的距离越远，移动所需"
            "的天数便越多。\n\n★注意\n周围２格之内有敌部队存在的据点之武将，\n将无法召集。");
    }

    string msg12408(const pk::msg_param &in param)
    {
        return pk::encode("据点指令【人材】的一种。\n（必要行动力：５×人数 "
                          "必要资金：100×人数）\n\n对\x1d[\x1dI00000015据点\x1d]"
                          "所属的武将赠与资金，\n使其「忠诚」上升，较不易背叛。\n１名武将，１回合中只能执行一次。\n另外"
                          "，１名武将，需要花费资金100。\n\n※出征中的武将无法给予褒赏。\n\n★注意\n此将消费执行指令的据"
                          "点之资金。\n因此在资金充裕的据点执行较理想。");
    }

    string msg12409(const pk::msg_param &in param)
    {
        return pk::encode(
            "据点的一种。\n\n可得到\x1c[\x1cI00000017资金\x1c]、\x1c[\x1cI00000018兵粮\x1c]"
            "的收入。\n都市能保有的士兵、物资最大数是，\n士兵10万、资金10万、兵粮100万，\x1c[\x1cI00000023兵装\x1c]"
            "各10万。\n\n每个势力必定有１个以上的支配都市，\n失去全部支配都市的势力便会灭亡。\n\n对其他势力的都市，以自"
            "势力的部队进行攻击，\n当都市的「耐久」或是「士兵」为０时，\n便能压制归为支配下。\n\n●都市的特色\n都市有着"
            "大都市、枪、戟、弩、军马、兵器、水军\n其中任一的特色。\n\n大都市的士兵数上限为15万（通常为10万）。\n如兵器"
            "、水军等，在生产兵器或舰船时生产费将变得便宜。\n如有其他所对应的兵装特色时，生产费用也会变得便宜，\n且保有"
            "量每月会自动增加。\n\n★注意\n压制时，若有攻击部队邻接据点，\n将可直接入城并且俘虏留守的敌将。\n但，需注意"
            "的是，若邻接的\n部队不多时，将无法俘虏。");
    }

    string msg12410(const pk::msg_param &in param)
    {
        return pk::encode(
            "特技的一种。\n\n所属于同一\x1d[\x1dI00000015据点\x1d]的武将的「忠诚」\n将不会发生每个月下降的情形。");
    }

    string msg12411(const pk::msg_param &in param)
    {
        return pk::encode("特技的一种。\n\n所属部队在将敌部队坏灭时，\n必定将敌将俘虏。\n但是，持有名马及特技「\x1c["
                          "\x1cI00000133强运\x1c]」\n的武将除外。");
    }

    string msg12412(const pk::msg_param &in param)
    {
        return pk::encode(
            "内政设施的一种。\n（开发费用：200 "
            "最大耐久：500）\n\n以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
            "】来建设。\n\n●效果\n使都市的资金收入增加。\n「市场」越多，资金收入便越能增加。\n\x1c[\x1cI00000056Lv\x1c]"
            "２将有Lv１的1.2倍，Lv３将有Lv１的1.5倍的资金收入。\n邻接格内若有内政设施「\x1c[\x1cI00000066造币厂\x1c]"
            "」存在时，\n每１个的收入都将成为1."
            "5倍。\n\n●若进行破坏……\n因自势力的攻击，而将其他势力的「市场」破坏时，\n可从「市场」的所属都市抢夺得资金"
            "。");
    }

    string msg12413(const pk::msg_param &in param)
    {
        return pk::encode(
            "内政设施的一种。\n（开发费用：200 "
            "最大耐久：500）\n\n以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
            "】来建设。\n\n●效果\n使都市的兵粮收入增加。\n「农场」越多，兵粮收入便越能增加。\n\x1c[\x1cI00000056Lv\x1c]"
            "２将有Lv１的1.2倍，Lv３将有Lv１的1.5倍的兵粮收入。\n邻接格内若有内政设施「\x1c[\x1cI00000067谷仓\x1c]"
            "」存在时，\n每１个的收入都将成为1."
            "5倍。\n\n●若进行破坏……\n因自势力的攻击，而将其他势力的「农场」破坏时，\n可从「农场」的所属都市抢夺得兵粮"
            "。");
    }

    string msg12414(const pk::msg_param &in param)
    {
        return pk::encode("内政设施的一种。\n（开发费用：300 "
                          "最大耐久：800）\n\n以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
                          "】来建设。\n\n●效果\n可以据点指令【都市】的【\x1c[\x1cI00000127征兵\x1c]"
                          "】\n来使都市的士兵数增加。\n\x1c[\x1cI00000056Lv\x1c]２将有Lv１的1.2倍，Lv３将有Lv１的1."
                          "5倍的征兵量。\n１回合可以进行和「兵舍」数量相同回数的【征兵】。\n\n●若进行破坏……\n因自势力的"
                          "攻击，而将其他势力的「兵舍」破坏时，\n可从「兵舍」的所属都市抢夺得士兵。");
    }

    string msg12415(const pk::msg_param &in param)
    {
        return pk::encode(
            "内政设施的一种。\n（开发费用：300 "
            "最大耐久：800）\n\n以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
            "】来建设。\n\n●效果\n可以据点指令【都市】的【\x1c[\x1cI00000008生产兵装\x1c]"
            "】\n来使都市的兵装（枪、戟、弩）增加。\n\x1c[\x1cI00000056Lv\x1c]２将有Lv１的1.2倍，Lv３将有Lv１的1."
            "5倍的生产量。\n１回合可以进行和「锻冶厂」数量相同回数的生产。\n\n●若进行破坏……\n因自势力的攻击，而将其他势"
            "力的「锻冶厂」破坏时，\n可使「锻冶厂」所属都市的兵装数（枪、戟、弩）减少。\n同时，执行破坏的部队可以得到资"
            "金。");
    }

    string msg12416(const pk::msg_param &in param)
    {
        return pk::encode(
            "内政设施的一种。\n（开发费用：300 "
            "最大耐久：800）\n\n以据点指令【都市】的【\x1c[\x1cI00000058开发\x1c]"
            "】来建设。\n\n●效果\n可以据点指令【都市】的【\x1c[\x1cI00000008生产兵装\x1c]"
            "】，\n来使都市的军马增加。\n\x1c[\x1cI00000056Lv\x1c]２将有Lv１的1.2倍，Lv３将有Lv１的1."
            "5倍的生产量。\n１回合可以进行和「厩舍」数量相同回数的生产。\n\n●若进行破坏……\n因自势力的攻击，而将其他势力"
            "的「厩舍」破坏时，\n可使「厩舍」所属都市的军马数减少。\n同时，执行破坏的部队可以得到资金。");
    }

    string msg12417(const pk::msg_param &in param)
    {
        return pk::encode("设施的种类。\n\n为增加都市的收入，或生产兵装，\n使据点指令得以执行的设施。\n可以执行据点指令"
                          "【都市】的【\x1c[\x1cI00000058开发\x1c]"
                          "】，\n于都市周边的可开发地形上建设。\n\n●内政设施的种类\n\x1c[\x1cI00000051市场\x1c]、\x1c["
                          "\x1cI00000066造币厂\x1c]、\x1c[\x1cI00000086黑市\x1c]、\x1c[\x1cI00000084大市场\x1c]、\x1c["
                          "\x1cI00000085鱼市\x1c]、\x1c[\x1cI00000014炼兵所\x1c]、\x1c[\x1cI00000096符节台\x1c]\n\x1c["
                          "\x1cI00000052农场\x1c]、\x1c[\x1cI00000067谷仓\x1c]、\x1c[\x1cI00000088军屯农\x1c]、\x1c["
                          "\x1cI00000090军事府\x1c]、\x1c[\x1cI00000121人材府\x1c]、\x1c[\x1cI00000122外交府\x1c]"
                          "、\x1c[\x1cI00000125计略府\x1c]\n\x1c[\x1cI00000053兵舍\x1c]、\x1c[\x1cI00000054锻冶厂\x1c]"
                          "、\x1c[\x1cI00000055厩舍\x1c]、\x1c[\x1cI00000007工房\x1c]、\x1c[\x1cI00000012造船厂\x1c]");
    }

    string msg12418(const pk::msg_param &in param)
    {
        return pk::encode("无法于「英雄集结」「女流之战」剧本中选择");
    }

    string msg12419(const pk::msg_param &in param)
    {
        return pk::encode("武将的寿命将固定为９９岁。剧本「英雄集结」「女流之战」除外。");
    }

    string msg12420(const pk::msg_param &in param)
    {
        return pk::encode("设定武将能力是否依年龄变化而增减。设定为\n「有效」时，各武将的能力在持续成长至顶点\n后，会依"
                          "年龄逐渐衰退。而且每个武将的顶点\n时期皆不同，有早熟或晚成等各种类型。设定\n为「无效」时，武"
                          "将能力会保持基准值而不会\n变动。另外，在「英雄集结」「女流之战」剧\n本中无法选择「有效」。");
    }

    string msg12421(const pk::msg_param &in param)
    {
        return pk::encode(
            "设定武将的头像ＣＧ是否依年龄变化而变更。\n设定为「有效」时，武将的头像ＣＧ将有青年\n期→老年期的变化。但是"
            "，头像ＣＧ会变化的\n只有拥有复数头像ＣＧ的一部分有名武将。设\n定为「无效」时，所有武将将保持原本头像而\n不"
            "会有所变更。另外，在「英雄集结」「女流\n之战」剧本中无法选择「有效」。");
    }

    string msg12422(const pk::msg_param &in param)
    {
        return pk::encode(
            "设定貂蝉等女性武将将以何种形式在游戏里登\n场。设定为「史实武将」时，貂蝉、大乔、甄\n氏等所有女性将以武将的"
            "身份在游戏里登场。\n设定为「事件」时，会将貂蝉等所有女性视成\n如司马徽一样的事件人物。例外的是，新创的\n女"
            "性武将及祝融，无论设定如何都会以武将身\n份登场。另外，在「女流之战」剧本中无法选\n择「事件」。");
    }

    string msg12423(const pk::msg_param &in param)
    {
        return pk::encode("关于事件的设定。设定为「全部发生」时，无\n论历史或一般事件，所有的事件都会发生。设\n定为「惟"
                          "一般」时，将不会发生历史事件而只\n发生一般事件。设定为「无」时，除了爵位继\n任等游戏进行上需"
                          "要的事件外，所有事件都不\n会发生。另外，「假想设定」中的「血缘」或\n「人际关系」设为假想时，"
                          "或剧本为「英雄集\n结」「女流之战」时，无法选择「全部发生」。");
    }

    string msg12424(const pk::msg_param &in param)
    {
        return pk::encode(
            "关于游戏里武将寿命的设定。设定为「史实」\n时，全武将寿命将以史实为准。战死或遭处决\n等非自然死的武将，有可"
            "能比实际死去的年龄\n活更久。设定为「长寿」时，全武将的寿命将\n全体延长。设定为「假想」时，全武将将可以\n活"
            "到９９岁。另外，在「英雄集结」「女流之\n战」剧本中，武将不会因寿命而死亡。");
    }

    string msg12425(const pk::msg_param &in param)
    {
        return pk::encode("关于在编辑武将数据中所编辑的武将数据的设\n定。设定为「有效」时，将以编辑后的数据开\n始游戏。"
                          "设定为「无效」时，将以安装时的资\n料开始游戏。");
    }

    string msg12426(const pk::msg_param &in param)
    {
        return pk::encode("这不是真的！！");
    }

    string msg12427(const pk::msg_param &in param)
    {
        return pk::encode(
            "关于游戏难易度的设定。设定为「初级」时，\n玩家在物资方面等会较有利，且计算机势力的侵\n攻也会减少。设定为「"
            "上级」时，计算机势力在\n物资方面等会较有利，且会对玩家展开激烈攻\n击。设定为「超级」时，「上级」的要素会\n"
            "变得更加明显，战斗的损害及内政的收入数值\n等会降低。另外，也不会显示战法及计略的成\n功率。");
    }

    Main main;
} // namespace S11MSG02
