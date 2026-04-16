_Part 1 of 4_ | [Next part](CCredits_RenderCredits_0x6479c4_2.md)

---

# Function: `RenderCredits`

> **Qualified Name:** `CCredits::RenderCredits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6479c4` |
| **Signature** | `void RenderCredits(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCredits` |
| **Class** | `CCredits` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6201 |
| **Body Range** | `0x6479c4` .. `0x64daa7` |

## Function Metadata

**Comment:**

credits_overlay.cpp:53
DWARF DIE: bd853e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6479c4
 * Qualified namespace: CCredits
 * Class / struct (namespace): CCredits
 * Signature: void RenderCredits(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DefinedState2d @ 0x32dcd0 | (global)
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: PrintCreditText @ 0x64daa8 | CCredits
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: DrawBordersForWideScreen @ 0x3194e0 | CCamera
 * CALLEE: Draw @ 0x31ec70 | CWidgetButton
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* credits_overlay.cpp:53
   DWARF DIE: bd853e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCredits::RenderCredits(void)

{
  GxtChar *pGVar1;
  float ScaleX;
  float fVar2;
  float ScaleX_00;
  float ScaleX_01;
  float ScaleX_02;
  float ScaleX_03;
  float ScaleX_04;
  float ScaleX_05;
  float ScaleX_06;
  float ScaleX_07;
  float ScaleX_08;
  float ScaleX_09;
  float ScaleX_10;
  float ScaleX_11;
  float ScaleX_12;
  float ScaleX_13;
  float ScaleX_14;
  float ScaleX_15;
  float ScaleX_16;
  float ScaleX_17;
  float ScaleX_18;
  float ScaleX_19;
  float ScaleX_20;
  float ScaleX_21;
  float ScaleX_22;
  float ScaleX_23;
  float ScaleX_24;
  float ScaleX_25;
  float ScaleX_26;
  float ScaleX_27;
  float ScaleX_28;
  float ScaleX_29;
  float ScaleX_30;
  float ScaleX_31;
  float ScaleX_32;
  float ScaleX_33;
  float ScaleX_34;
  float ScaleX_35;
  float ScaleX_36;
  float ScaleX_37;
  float ScaleX_38;
  float ScaleX_39;
  float ScaleX_40;
  float ScaleX_41;
  float ScaleX_42;
  float ScaleX_43;
  float ScaleX_44;
  float ScaleX_45;
  float ScaleX_46;
  float ScaleX_47;
  float ScaleX_48;
  float ScaleX_49;
  float ScaleX_50;
  float ScaleX_51;
  float ScaleX_52;
  float ScaleX_53;
  float ScaleX_54;
  float ScaleX_55;
  float ScaleX_56;
  float ScaleX_57;
  float ScaleX_58;
  float ScaleX_59;
  float ScaleX_60;
  float ScaleX_61;
  float ScaleX_62;
  float ScaleX_63;
  float ScaleX_64;
  float ScaleX_65;
  float ScaleX_66;
  float ScaleX_67;
  float ScaleX_68;
  float ScaleX_69;
  float ScaleX_70;
  float ScaleX_71;
  float ScaleX_72;
  float ScaleX_73;
  float ScaleX_74;
  float ScaleX_75;
  float ScaleX_76;
  float ScaleX_77;
  float ScaleX_78;
  float ScaleX_79;
  float ScaleX_80;
  float ScaleX_81;
  float ScaleX_82;
  float ScaleX_83;
  float ScaleX_84;
  float ScaleX_85;
  float ScaleX_86;
  float ScaleX_87;
  float ScaleX_88;
  float ScaleX_89;
  float ScaleX_90;
  float ScaleX_91;
  float ScaleX_92;
  float ScaleX_93;
  float ScaleX_94;
  float ScaleX_95;
  float ScaleX_96;
  float ScaleX_97;
  float ScaleX_98;
  float ScaleX_99;
  float ScaleX_x00100;
  float ScaleX_x00101;
  float ScaleX_x00102;
  float ScaleX_x00103;
  float ScaleX_x00104;
  float ScaleX_x00105;
  float ScaleX_x00106;
  float ScaleX_x00107;
  float ScaleX_x00108;
  float ScaleX_x00109;
  float ScaleX_x00110;
  float ScaleX_x00111;
  float ScaleX_x00112;
  float ScaleX_x00113;
  float ScaleX_x00114;
  float ScaleX_x00115;
  float ScaleX_x00116;
  float ScaleX_x00117;
  float ScaleX_x00118;
  float ScaleX_x00119;
  float ScaleX_x00120;
  float ScaleX_x00121;
  float ScaleX_x00122;
  float ScaleX_x00123;
  float ScaleX_x00124;
  float ScaleX_x00125;
  float ScaleX_x00126;
  float ScaleX_x00127;
  float ScaleX_x00128;
  float ScaleX_x00129;
  float ScaleX_x00130;
  float ScaleX_x00131;
  float ScaleX_x00132;
  float ScaleX_x00133;
  float ScaleX_x00134;
  float ScaleX_x00135;
  float ScaleX_x00136;
  float ScaleX_x00137;
  float ScaleX_x00138;
  float ScaleX_x00139;
  float ScaleX_x00140;
  float ScaleX_x00141;
  float ScaleX_x00142;
  float ScaleX_x00143;
  float ScaleX_x00144;
  float ScaleX_x00145;
  float ScaleX_x00146;
  float ScaleX_x00147;
  float ScaleX_x00148;
  float ScaleX_x00149;
  float ScaleX_x00150;
  float ScaleX_x00151;
  float ScaleX_x00152;
  float ScaleX_x00153;
  float ScaleX_x00154;
  float ScaleX_x00155;
  float ScaleX_x00156;
  float ScaleX_x00157;
  float ScaleX_x00158;
  float ScaleX_x00159;
  float ScaleX_x00160;
  float ScaleX_x00161;
  float ScaleX_x00162;
  float ScaleX_x00163;
  float ScaleX_x00164;
  float ScaleX_x00165;
  float ScaleX_x00166;
  float ScaleX_x00167;
  float ScaleX_x00168;
  float ScaleX_x00169;
  float ScaleX_x00170;
  float ScaleX_x00171;
  float ScaleX_x00172;
  float ScaleX_x00173;
  float ScaleX_x00174;
  float ScaleX_x00175;
  float ScaleX_x00176;
  float ScaleX_x00177;
  float ScaleX_x00178;
  float ScaleX_x00179;
  float ScaleX_x00180;
  float ScaleX_x00181;
  float ScaleX_x00182;
  float ScaleX_x00183;
  float ScaleX_x00184;
  float ScaleX_x00185;
  float ScaleX_x00186;
  float ScaleX_x00187;
  float ScaleX_x00188;
  float ScaleX_x00189;
  float ScaleX_x00190;
  float ScaleX_x00191;
  float ScaleX_x00192;
  float ScaleX_x00193;
  float ScaleX_x00194;
  float ScaleX_x00195;
  float ScaleX_x00196;
  float ScaleX_x00197;
  float ScaleX_x00198;
  float ScaleX_x00199;
  float ScaleX_x00200;
  float ScaleX_x00201;
  float ScaleX_x00202;
  float ScaleX_x00203;
  float ScaleX_x00204;
  float ScaleX_x00205;
  float ScaleX_x00206;
  float ScaleX_x00207;
  float ScaleX_x00208;
  float ScaleX_x00209;
  float ScaleX_x00210;
  float ScaleX_x00211;
  float ScaleX_x00212;
  float ScaleX_x00213;
  float ScaleX_x00214;
  float ScaleX_x00215;
  float ScaleX_x00216;
  float ScaleX_x00217;
  float ScaleX_x00218;
  float ScaleX_x00219;
  float ScaleX_x00220;
  float ScaleX_x00221;
  float ScaleX_x00222;
  float ScaleX_x00223;
  float ScaleX_x00224;
  float ScaleX_x00225;
  float ScaleX_x00226;
  float ScaleX_x00227;
  float ScaleX_x00228;
  float ScaleX_x00229;
  float ScaleX_x00230;
  float ScaleX_x00231;
  float ScaleX_x00232;
  float ScaleX_x00233;
  float ScaleX_x00234;
  float ScaleX_x00235;
  float ScaleX_x00236;
  float ScaleX_x00237;
  float ScaleX_x00238;
  float ScaleX_x00239;
  float ScaleX_x00240;
  float ScaleX_x00241;
  float ScaleX_x00242;
  float ScaleX_x00243;
  float ScaleX_x00244;
  float ScaleX_x00245;
  float ScaleX_x00246;
  float ScaleX_x00247;
  float ScaleX_x00248;
  float ScaleX_x00249;
  float ScaleX_x00250;
  float ScaleX_x00251;
  float ScaleX_x00252;
  float ScaleX_x00253;
  float ScaleX_x00254;
  float ScaleX_x00255;
  float ScaleX_x00256;
  float ScaleX_x00257;
  float ScaleX_x00258;
  float ScaleX_x00259;
  float ScaleX_x00260;
  float ScaleX_x00261;
  float ScaleX_x00262;
  float ScaleX_x00263;
  float ScaleX_x00264;
  float ScaleX_x00265;
  float ScaleX_x00266;
  float ScaleX_x00267;
  float ScaleX_x00268;
  float ScaleX_x00269;
  float ScaleX_x00270;
  float ScaleX_x00271;
  float ScaleX_x00272;
  float ScaleX_x00273;
  float ScaleX_x00274;
  float ScaleX_x00275;
  float ScaleX_x00276;
  float ScaleX_x00277;
  float ScaleX_x00278;
  float ScaleX_x00279;
  float ScaleX_x00280;
  float ScaleX_x00281;
  float ScaleX_x00282;
  float ScaleX_x00283;
  float ScaleX_x00284;
  float ScaleX_x00285;
  float ScaleX_x00286;
  float ScaleX_x00287;
  float ScaleX_x00288;
  float ScaleX_x00289;
  float ScaleX_x00290;
  float ScaleX_x00291;
  float ScaleX_x00292;
  float ScaleX_x00293;
  float ScaleX_x00294;
  float ScaleX_x00295;
  float ScaleX_x00296;
  float ScaleX_x00297;
  float ScaleX_x00298;
  float ScaleX_x00299;
  float ScaleX_x00300;
  float ScaleX_x00301;
  float ScaleX_x00302;
  float ScaleX_x00303;
  float ScaleX_x00304;
  float ScaleX_x00305;
  float ScaleX_x00306;
  float ScaleX_x00307;
  float ScaleX_x00308;
  float ScaleX_x00309;
  float ScaleX_x00310;
  float ScaleX_x00311;
  float ScaleX_x00312;
  float ScaleX_x00313;
  float ScaleX_x00314;
  float ScaleX_x00315;
  float ScaleX_x00316;
  float ScaleX_x00317;
  float ScaleX_x00318;
  float ScaleX_x00319;
  float ScaleX_x00320;
  float ScaleX_x00321;
  float ScaleX_x00322;
  float ScaleX_x00323;
  float ScaleX_x00324;
  float ScaleX_x00325;
  float ScaleX_x00326;
  float ScaleX_x00327;
  float ScaleX_x00328;
  float ScaleX_x00329;
  float ScaleX_x00330;
  float ScaleX_x00331;
  float ScaleX_x00332;
  float ScaleX_x00333;
  float ScaleX_x00334;
  float ScaleX_x00335;
  float ScaleX_x00336;
  float ScaleX_x00337;
  float ScaleX_x00338;
  float ScaleX_x00339;
  float ScaleX_x00340;
  float ScaleX_x00341;
  float ScaleX_x00342;
  float ScaleX_x00343;
  float ScaleX_x00344;
  float ScaleX_x00345;
  float ScaleX_x00346;
  float ScaleX_x00347;
  float ScaleX_x00348;
  float ScaleX_x00349;
  float ScaleX_x00350;
  float ScaleX_x00351;
  float ScaleX_x00352;
  float ScaleX_x00353;
  float ScaleX_x00354;
  float ScaleX_x00355;
  float ScaleX_x00356;
  float ScaleX_x00357;
  float ScaleX_x00358;
  float ScaleX_x00359;
  float ScaleX_x00360;
  float ScaleX_x00361;
  float ScaleX_x00362;
  float ScaleX_x00363;
  float ScaleX_x00364;
  float ScaleX_x00365;
  float ScaleX_x00366;
  float ScaleX_x00367;
  float ScaleX_x00368;
  float ScaleX_x00369;
  float ScaleX_x00370;
  float ScaleX_x00371;
  float ScaleX_x00372;
  float ScaleX_x00373;
  float ScaleX_x00374;
  float ScaleX_x00375;
  float ScaleX_x00376;
  float ScaleX_x00377;
  float ScaleX_x00378;
  float ScaleX_x00379;
  float ScaleX_x00380;
  float ScaleX_x00381;
  float ScaleX_x00382;
  float ScaleX_x00383;
  float ScaleX_x00384;
  float ScaleX_x00385;
  float ScaleX_x00386;
  float ScaleX_x00387;
  float ScaleX_x00388;
  float ScaleX_x00389;
  float ScaleX_x00390;
  float ScaleX_x00391;
  float ScaleX_x00392;
  float ScaleX_x00393;
  float ScaleX_x00394;
  float ScaleX_x00395;
  float ScaleX_x00396;
  float ScaleX_x00397;
  float ScaleX_x00398;
  float ScaleX_x00399;
  float ScaleX_x00400;
  float ScaleX_x00401;
  float ScaleX_x00402;
  float ScaleX_x00403;
  float ScaleX_x00404;
  float ScaleX_x00405;
  float ScaleX_x00406;
  float ScaleX_x00407;
  float ScaleX_x00408;
  float ScaleX_x00409;
  float ScaleX_x00410;
  float ScaleX_x00411;
  float ScaleX_x00412;
  float ScaleX_x00413;
  float ScaleX_x00414;
  float ScaleX_x00415;
  float ScaleX_x00416;
  float ScaleX_x00417;
  float ScaleX_x00418;
  float ScaleX_x00419;
  float ScaleX_x00420;
  float ScaleX_x00421;
  float ScaleX_x00422;
  float ScaleX_x00423;
  float ScaleX_x00424;
  float ScaleX_x00425;
  float ScaleX_x00426;
  float ScaleX_x00427;
  float ScaleX_x00428;
  float ScaleX_x00429;
  float ScaleX_x00430;
  float ScaleX_x00431;
  float ScaleX_x00432;
  float ScaleX_x00433;
  float ScaleX_x00434;
  float ScaleX_x00435;
  float ScaleX_x00436;
  float ScaleX_x00437;
  float ScaleX_x00438;
  float ScaleX_x00439;
  float ScaleX_x00440;
  float ScaleX_x00441;
  float ScaleX_x00442;
  float ScaleX_x00443;
  float ScaleX_x00444;
  float ScaleX_x00445;
  float ScaleX_x00446;
  float ScaleX_x00447;
  float ScaleX_x00448;
  float ScaleX_x00449;
  float ScaleX_x00450;
  float ScaleX_x00451;
  float ScaleX_x00452;
  float ScaleX_x00453;
  float ScaleX_x00454;
  float ScaleX_x00455;
  float ScaleX_x00456;
  float ScaleX_x00457;
  float ScaleX_x00458;
  float ScaleX_x00459;
  float ScaleX_x00460;
  float ScaleX_x00461;
  float ScaleX_x00462;
  float ScaleX_x00463;
  float ScaleX_x00464;
  float ScaleX_x00465;
  float ScaleX_x00466;
  float ScaleX_x00467;
  float ScaleX_x00468;
  float ScaleX_x00469;
  float ScaleX_x00470;
  float ScaleX_x00471;
  float ScaleX_x00472;
  float ScaleX_x00473;
  float ScaleX_x00474;
  float ScaleX_x00475;
  float ScaleX_x00476;
  float ScaleX_x00477;
  float ScaleX_x00478;
  float ScaleX_x00479;
  float ScaleX_x00480;
  float ScaleX_x00481;
  float ScaleX_x00482;
  float ScaleX_x00483;
  float ScaleX_x00484;
  float ScaleX_x00485;
  float ScaleX_x00486;
  float ScaleX_x00487;
  float ScaleX_x00488;
  float ScaleX_x00489;
  float ScaleX_x00490;
  float ScaleX_x00491;
  float ScaleX_x00492;
  float ScaleX_x00493;
  float ScaleX_x00494;
  float ScaleX_x00495;
  float ScaleX_x00496;
  float ScaleX_x00497;
  float ScaleX_x00498;
  float ScaleX_x00499;
  float ScaleX_x00500;
  float ScaleX_x00501;
  float ScaleX_x00502;
  float ScaleX_x00503;
  float ScaleX_x00504;
  float ScaleX_x00505;
  float ScaleX_x00506;
  float ScaleX_x00507;
  float ScaleX_x00508;
  float ScaleX_x00509;
  float ScaleX_x00510;
  float ScaleX_x00511;
  float ScaleX_x00512;
  float ScaleX_x00513;
  float ScaleX_x00514;
  float ScaleX_x00515;
  float ScaleX_x00516;
  float ScaleX_x00517;
  float ScaleX_x00518;
  float ScaleX_x00519;
  float ScaleX_x00520;
  float ScaleX_x00521;
  float ScaleX_x00522;
  float ScaleX_x00523;
  float ScaleX_x00524;
  float ScaleX_x00525;
  float ScaleX_x00526;
  float ScaleX_x00527;
  float ScaleX_x00528;
  float ScaleX_x00529;
  float ScaleX_x00530;
  float ScaleX_x00531;
  float ScaleX_x00532;
  float ScaleX_x00533;
  float ScaleX_x00534;
  float ScaleX_x00535;
  float ScaleX_x00536;
  float ScaleX_x00537;
  float ScaleX_x00538;
  float ScaleX_x00539;
  float ScaleX_x00540;
  float ScaleX_x00541;
  float ScaleX_x00542;
  float ScaleX_x00543;
  float ScaleX_x00544;
  float ScaleX_x00545;
  float ScaleX_x00546;
  float ScaleX_x00547;
  float ScaleX_x00548;
  float ScaleX_x00549;
  float ScaleX_x00550;
  float ScaleX_x00551;
  float ScaleX_x00552;
  float ScaleX_x00553;
  float ScaleX_x00554;
  float ScaleX_x00555;
  float ScaleX_x00556;
  float ScaleX_x00557;
  float ScaleX_x00558;
  float ScaleX_x00559;
  float ScaleX_x00560;
  float ScaleX_x00561;
  float ScaleX_x00562;
  float ScaleX_x00563;
  float ScaleX_x00564;
  float ScaleX_x00565;
  float ScaleX_x00566;
  float ScaleX_x00567;
  float ScaleX_x00568;
  float ScaleX_x00569;
  float ScaleX_x00570;
  float ScaleX_x00571;
  float ScaleX_x00572;
  float ScaleX_x00573;
  float ScaleX_x00574;
  float ScaleX_x00575;
  float ScaleX_x00576;
  float ScaleX_x00577;
  float ScaleX_x00578;
  float ScaleX_x00579;
  float ScaleX_x00580;
  float ScaleX_x00581;
  float ScaleX_x00582;
  float ScaleX_x00583;
  float ScaleX_x00584;
  float ScaleX_x00585;
  float ScaleX_x00586;
  float ScaleX_x00587;
  float ScaleX_x00588;
  float ScaleX_x00589;
  float ScaleX_x00590;
  float ScaleX_x00591;
  float ScaleX_x00592;
  float ScaleX_x00593;
  float ScaleX_x00594;
  float ScaleX_x00595;
  float ScaleX_x00596;
  float ScaleX_x00597;
  float ScaleX_x00598;
  float ScaleX_x00599;
  float ScaleX_x00600;
  float ScaleX_x00601;
  float ScaleX_x00602;
  float ScaleX_x00603;
  float ScaleX_x00604;
  float ScaleX_x00605;
  float ScaleX_x00606;
  float ScaleX_x00607;
  float ScaleX_x00608;
  float ScaleX_x00609;
  float ScaleX_x00610;
  float ScaleX_x00611;
  float ScaleX_x00612;
  float ScaleX_x00613;
  float ScaleX_x00614;
  float PixelsScrolled;
  CRGBA CStack_58;
  UInt32 local_54;
  
                    /* Unresolved local var: UInt32 PixelsDown@[???]
                       Unresolved local var: float PixelsScrolled@[???] */
  DefinedState2d();
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  local_54 = 0;
  PixelsScrolled = (float)(CTimer::m_snTimeInMilliseconds - CreditsStartTime) / 23.0;
  CFont::SetBackground('\0','\0');
  CFont::SetCentreSize((float)(float16)ZEXT416((uint)((float)RsGlobal.screenWidth * 0.92)));
  CFont::SetOrientation('\0');
  CFont::SetProportional('\x01');
  CFont::SetFontStyle('\x01');
  CFont::SetEdge('\0');
  CRGBA::CRGBA(&CStack_58,'\0','\0','\0',0xff);
  CFont::SetDropColor((RwRGBA)SUB84(&CStack_58,0));
  pGVar1 = CText::Get(&TheText,"CRED000");
  PrintCreditText(ScaleX,1.1,pGVar1,&local_54,PixelsScrolled,true);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED001");
  PrintCreditText(ScaleX_00,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED002");
  PrintCreditText(ScaleX_01,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED003");
  PrintCreditText(ScaleX_02,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED004");
  PrintCreditText(ScaleX_03,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED005");
  PrintCreditText(ScaleX_04,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED006");
  PrintCreditText(ScaleX_05,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED007");
  PrintCreditText(ScaleX_06,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED008");
  PrintCreditText(ScaleX_07,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED009");
  PrintCreditText(ScaleX_08,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRD009A");
  PrintCreditText(ScaleX_09,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRD009B");
  PrintCreditText(ScaleX_10,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD009C");
  PrintCreditText(ScaleX_11,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD009D");
  PrintCreditText(ScaleX_12,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED019");
  PrintCreditText(ScaleX_13,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED020");
  PrintCreditText(ScaleX_14,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED010");
  PrintCreditText(ScaleX_15,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED011");
  PrintCreditText(ScaleX_16,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED012");
  PrintCreditText(ScaleX_17,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED013");
  PrintCreditText(ScaleX_18,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED014");
  PrintCreditText(ScaleX_19,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD014A");
  PrintCreditText(ScaleX_20,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED015");
  PrintCreditText(ScaleX_21,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED016");
  PrintCreditText(ScaleX_22,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRD016A");
  PrintCreditText(ScaleX_23,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED017");
  PrintCreditText(ScaleX_24,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED018");
  PrintCreditText(ScaleX_25,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED028");
  PrintCreditText(ScaleX_26,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED029");
  PrintCreditText(ScaleX_27,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED030");
  PrintCreditText(ScaleX_28,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED031");
  PrintCreditText(ScaleX_29,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED032");
  PrintCreditText(ScaleX_30,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED033");
  PrintCreditText(ScaleX_31,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED034");
  PrintCreditText(ScaleX_32,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED035");
  PrintCreditText(ScaleX_33,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED036");
  PrintCreditText(ScaleX_34,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED047");
  PrintCreditText(ScaleX_35,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED048");
  PrintCreditText(ScaleX_36,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED049");
  PrintCreditText(ScaleX_37,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED050");
  PrintCreditText(ScaleX_38,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED051");
  PrintCreditText(ScaleX_39,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED052");
  PrintCreditText(ScaleX_40,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED053");
  PrintCreditText(ScaleX_41,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED054");
  PrintCreditText(ScaleX_42,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED055");
  PrintCreditText(ScaleX_43,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED056");
  PrintCreditText(ScaleX_44,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED057");
  PrintCreditText(ScaleX_45,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED058");
  PrintCreditText(ScaleX_46,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED059");
  PrintCreditText(ScaleX_47,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED060");
  PrintCreditText(ScaleX_48,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED061");
  PrintCreditText(ScaleX_49,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED062");
  PrintCreditText(ScaleX_50,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED063");
  PrintCreditText(ScaleX_51,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED021");
  PrintCreditText(ScaleX_52,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED022");
  PrintCreditText(ScaleX_53,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED023");
  PrintCreditText(ScaleX_54,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED024");
  PrintCreditText(ScaleX_55,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED025");
  PrintCreditText(ScaleX_56,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED026");
  PrintCreditText(ScaleX_57,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED027");
  PrintCreditText(ScaleX_58,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED064");
  PrintCreditText(ScaleX_59,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED065");
  PrintCreditText(ScaleX_60,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED066");
  PrintCreditText(ScaleX_61,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED067");
  PrintCreditText(ScaleX_62,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED068");
  PrintCreditText(ScaleX_63,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED069");
  PrintCreditText(ScaleX_64,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED070");
  PrintCreditText(ScaleX_65,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED071");
  PrintCreditText(ScaleX_66,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED072");
  PrintCreditText(ScaleX_67,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED073");
  PrintCreditText(ScaleX_68,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED074");
  PrintCreditText(ScaleX_69,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED075");
  PrintCreditText(ScaleX_70,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED037");
  PrintCreditText(ScaleX_71,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED038");
  PrintCreditText(ScaleX_72,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED039");
  PrintCreditText(ScaleX_73,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED040");
  PrintCreditText(ScaleX_74,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED041");
  PrintCreditText(ScaleX_75,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED042");
  PrintCreditText(ScaleX_76,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED043");
  PrintCreditText(ScaleX_77,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED044");
  PrintCreditText(ScaleX_78,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED991");
  PrintCreditText(ScaleX_79,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED045");
  PrintCreditText(ScaleX_80,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED046");
  PrintCreditText(ScaleX_81,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED076");
  PrintCreditText(ScaleX_82,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED077");
  PrintCreditText(ScaleX_83,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED078");
  PrintCreditText(ScaleX_84,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED079");
  PrintCreditText(ScaleX_85,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED080");
  PrintCreditText(ScaleX_86,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED081");
  PrintCreditText(ScaleX_87,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED100");
  PrintCreditText(ScaleX_88,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED082");
  PrintCreditText(ScaleX_89,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED083");
  PrintCreditText(ScaleX_90,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED084");
  PrintCreditText(ScaleX_91,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED085");
  PrintCreditText(ScaleX_92,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED086");
  PrintCreditText(ScaleX_93,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED087");
  PrintCreditText(ScaleX_94,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED088");
  PrintCreditText(ScaleX_95,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED089");
  PrintCreditText(ScaleX_96,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED090");
  PrintCreditText(ScaleX_97,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED091");
  PrintCreditText(ScaleX_98,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED092");
  PrintCreditText(ScaleX_99,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED093");
  PrintCreditText(ScaleX_x00100,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED094");
  PrintCreditText(ScaleX_x00101,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED095");
  PrintCreditText(ScaleX_x00102,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED096");
  PrintCreditText(ScaleX_x00103,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED097");
  PrintCreditText(ScaleX_x00104,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED098");
  PrintCreditText(ScaleX_x00105,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED099");
  PrintCreditText(ScaleX_x00106,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED101");
  PrintCreditText(ScaleX_x00107,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED102");
  PrintCreditText(ScaleX_x00108,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED103");
  PrintCreditText(ScaleX_x00109,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED104");
  PrintCreditText(ScaleX_x00110,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED105");
  PrintCreditText(ScaleX_x00111,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED106");
  PrintCreditText(ScaleX_x00112,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED107");
  PrintCreditText(ScaleX_x00113,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED108");
  PrintCreditText(ScaleX_x00114,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED109");
  PrintCreditText(ScaleX_x00115,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED110");
  PrintCreditText(ScaleX_x00116,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED111");
  PrintCreditText(ScaleX_x00117,1.1,pGVar1,&local_54,PixelsScrolled,true);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 25.0);
  pGVar1 = CText::Get(&TheText,"CRED112");
  PrintCreditText(ScaleX_x00118,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED113");
  PrintCreditText(ScaleX_x00119,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED114");
  PrintCreditText(ScaleX_x00120,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED115");
  PrintCreditText(ScaleX_x00121,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED116");
  PrintCreditText(ScaleX_x00122,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED117");
  PrintCreditText(ScaleX_x00123,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED118");
  PrintCreditText(ScaleX_x00124,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED997");
  PrintCreditText(ScaleX_x00125,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD118A");
  PrintCreditText(ScaleX_x00126,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED119");
  PrintCreditText(ScaleX_x00127,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED120");
  PrintCreditText(ScaleX_x00128,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED996");
  PrintCreditText(ScaleX_x00129,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD120A");
  PrintCreditText(ScaleX_x00130,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED121");
  PrintCreditText(ScaleX_x00131,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD121A");
  PrintCreditText(ScaleX_x00132,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED995");
  PrintCreditText(ScaleX_x00133,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED122");
  PrintCreditText(ScaleX_x00134,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED994");
  PrintCreditText(ScaleX_x00135,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED123");
  PrintCreditText(ScaleX_x00136,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED124");
  PrintCreditText(ScaleX_x00137,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED125");
  PrintCreditText(ScaleX_x00138,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED126");
  PrintCreditText(ScaleX_x00139,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD126A");
  PrintCreditText(ScaleX_x00140,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD126B");
  PrintCreditText(ScaleX_x00141,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED127");
  PrintCreditText(ScaleX_x00142,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED128");
  PrintCreditText(ScaleX_x00143,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED129");
  PrintCreditText(ScaleX_x00144,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD129A");
  PrintCreditText(ScaleX_x00145,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED130");
  PrintCreditText(ScaleX_x00146,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED131");
  PrintCreditText(ScaleX_x00147,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED132");
  PrintCreditText(ScaleX_x00148,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED133");
  PrintCreditText(ScaleX_x00149,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED134");
  PrintCreditText(ScaleX_x00150,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED992");
  PrintCreditText(ScaleX_x00151,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD134A");
  PrintCreditText(ScaleX_x00152,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED135");
  PrintCreditText(ScaleX_x00153,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED136");
  PrintCreditText(ScaleX_x00154,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD136A");
  PrintCreditText(ScaleX_x00155,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED137");
  PrintCreditText(ScaleX_x00156,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED138");
  PrintCreditText(ScaleX_x00157,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD138A");
  PrintCreditText(ScaleX_x00158,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED139");
  PrintCreditText(ScaleX_x00159,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED140");
  PrintCreditText(ScaleX_x00160,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED141");
  PrintCreditText(ScaleX_x00161,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED993");
  PrintCreditText(ScaleX_x00162,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED142");
  PrintCreditText(ScaleX_x00163,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED143");
  PrintCreditText(ScaleX_x00164,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED144");
  PrintCreditText(ScaleX_x00165,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED145");
  PrintCreditText(ScaleX_x00166,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED146");
  PrintCreditText(ScaleX_x00167,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED147");
  PrintCreditText(ScaleX_x00168,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED148");
  PrintCreditText(ScaleX_x00169,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED149");
  PrintCreditText(ScaleX_x00170,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED150");
  PrintCreditText(ScaleX_x00171,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED151");
  PrintCreditText(ScaleX_x00172,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED152");
  PrintCreditText(ScaleX_x00173,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED153");
  PrintCreditText(ScaleX_x00174,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD153A");
  PrintCreditText(ScaleX_x00175,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED154");
  PrintCreditText(ScaleX_x00176,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD154A");
  PrintCreditText(ScaleX_x00177,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED155");
  PrintCreditText(ScaleX_x00178,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED156");
  PrintCreditText(ScaleX_x00179,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED157");
  PrintCreditText(ScaleX_x00180,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED158");
  PrintCreditText(ScaleX_x00181,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED159");
  PrintCreditText(ScaleX_x00182,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  local_54 = (UInt32)((float)(uint)(int)(fVar2 + 37.5) + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED199");
  PrintCreditText(ScaleX_x00183,1.1,pGVar1,&local_54,PixelsScrolled,true);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED200");
  PrintCreditText(ScaleX_x00184,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED201");
  PrintCreditText(ScaleX_x00185,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED202");
  PrintCreditText(ScaleX_x00186,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED203");
  PrintCreditText(ScaleX_x00187,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED204");
  PrintCreditText(ScaleX_x00188,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED205");
  PrintCreditText(ScaleX_x00189,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED206");
  PrintCreditText(ScaleX_x00190,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED207");
  PrintCreditText(ScaleX_x00191,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED208");
  PrintCreditText(ScaleX_x00192,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED209");
  PrintCreditText(ScaleX_x00193,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED210");
  PrintCreditText(ScaleX_x00194,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED211");
  PrintCreditText(ScaleX_x00195,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED212");
  PrintCreditText(ScaleX_x00196,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED213");
  PrintCreditText(ScaleX_x00197,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED214");
  PrintCreditText(ScaleX_x00198,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED215");
  PrintCreditText(ScaleX_x00199,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED216");
  PrintCreditText(ScaleX_x00200,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED217");
  PrintCreditText(ScaleX_x00201,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED218");
  PrintCreditText(ScaleX_x00202,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED219");
  PrintCreditText(ScaleX_x00203,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED220");
  PrintCreditText(ScaleX_x00204,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED221");
  PrintCreditText(ScaleX_x00205,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED222");
  PrintCreditText(ScaleX_x00206,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED223");
  PrintCreditText(ScaleX_x00207,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED224");
  PrintCreditText(ScaleX_x00208,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED225");
  PrintCreditText(ScaleX_x00209,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED226");
  PrintCreditText(ScaleX_x00210,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED227");
  PrintCreditText(ScaleX_x00211,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED228");
  PrintCreditText(ScaleX_x00212,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED229");
  PrintCreditText(ScaleX_x00213,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED230");
  PrintCreditText(ScaleX_x00214,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED231");
  PrintCreditText(ScaleX_x00215,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED232");
  PrintCreditText(ScaleX_x00216,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED233");
  PrintCreditText(ScaleX_x00217,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED234");
  PrintCreditText(ScaleX_x00218,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED235");
  PrintCreditText(ScaleX_x00219,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED236");
  PrintCreditText(ScaleX_x00220,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED237");
  PrintCreditText(ScaleX_x00221,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED238");
  PrintCreditText(ScaleX_x00222,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED239");
  PrintCreditText(ScaleX_x00223,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED240");
  PrintCreditText(ScaleX_x00224,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED241");
  PrintCreditText(ScaleX_x00225,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED242");
  PrintCreditText(ScaleX_x00226,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED243");
  PrintCreditText(ScaleX_x00227,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED244");
  PrintCreditText(ScaleX_x00228,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED245");
  PrintCreditText(ScaleX_x00229,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED246");
  PrintCreditText(ScaleX_x00230,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED247");
  PrintCreditText(ScaleX_x00231,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED248");
  PrintCreditText(ScaleX_x00232,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED249");
  PrintCreditText(ScaleX_x00233,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED250");
  PrintCreditText(ScaleX_x00234,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED251");
  PrintCreditText(ScaleX_x00235,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED252");
  PrintCreditText(ScaleX_x00236,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED253");
  PrintCreditText(ScaleX_x00237,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED254");
  PrintCreditText(ScaleX_x00238,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED255");
  PrintCreditText(ScaleX_x00239,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED256");
  PrintCreditText(ScaleX_x00240,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED257");
  PrintCreditText(ScaleX_x00241,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED258");
  PrintCreditText(ScaleX_x00242,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED259");
  PrintCreditText(ScaleX_x00243,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED260");
  PrintCreditText(ScaleX_x00244,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED261");
  PrintCreditText(ScaleX_x00245,1.1,pGVar1,&local_54,PixelsScrolled,true);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 25.0);
  pGVar1 = CText::Get(&TheText,"CRED262");
  PrintCreditText(ScaleX_x00246,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED263");
  PrintCreditText(ScaleX_x00247,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED264");
  PrintCreditText(ScaleX_x00248,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED265");
  PrintCreditText(ScaleX_x00249,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED266");
  PrintCreditText(ScaleX_x00250,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED267");
  PrintCreditText(ScaleX_x00251,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED999");
  PrintCreditText(ScaleX_x00252,1.1,pGVar1,&local_54,PixelsScrolled,true);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 25.0);
  pGVar1 = CText::Get(&TheText,"CRED998");
  PrintCreditText(ScaleX_x00253,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED268");
  PrintCreditText(ScaleX_x00254,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED269");
  PrintCreditText(ScaleX_x00255,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED270");
  PrintCreditText(ScaleX_x00256,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED271");
  PrintCreditText(ScaleX_x00257,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED272");
  PrintCreditText(ScaleX_x00258,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED273");
  PrintCreditText(ScaleX_x00259,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED274");
  PrintCreditText(ScaleX_x00260,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED275");
  PrintCreditText(ScaleX_x00261,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED276");
  PrintCreditText(ScaleX_x00262,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  local_54 = (UInt32)((float)(uint)(int)(fVar2 + 37.5) + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED277");
  PrintCreditText(ScaleX_x00263,1.1,pGVar1,&local_54,PixelsScrolled,true);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED278");
  PrintCreditText(ScaleX_x00264,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED279");
  PrintCreditText(ScaleX_x00265,0.78,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 12.5);
  pGVar1 = CText::Get(&TheText,"CRED280");
  PrintCreditText(ScaleX_x00266,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED281");
  PrintCreditText(ScaleX_x00267,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED282");
  PrintCreditText(ScaleX_x00268,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED283");
  PrintCreditText(ScaleX_x00269,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED284");
  PrintCreditText(ScaleX_x00270,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED285");
  PrintCreditText(ScaleX_x00271,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED286");
  PrintCreditText(ScaleX_x00272,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED287");
  PrintCreditText(ScaleX_x00273,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED288");
  PrintCreditText(ScaleX_x00274,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED289");
  PrintCreditText(ScaleX_x00275,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED290");
  PrintCreditText(ScaleX_x00276,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED291");
  PrintCreditText(ScaleX_x00277,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED292");
  PrintCreditText(ScaleX_x00278,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED293");
  PrintCreditText(ScaleX_x00279,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED294");
  PrintCreditText(ScaleX_x00280,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED295");
  PrintCreditText(ScaleX_x00281,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED296");
  PrintCreditText(ScaleX_x00282,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED297");
  PrintCreditText(ScaleX_x00283,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED298");
  PrintCreditText(ScaleX_x00284,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED299");
  PrintCreditText(ScaleX_x00285,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED300");
  PrintCreditText(ScaleX_x00286,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED301");
  PrintCreditText(ScaleX_x00287,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED302");
  PrintCreditText(ScaleX_x00288,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED303");
  PrintCreditText(ScaleX_x00289,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED304");
  PrintCreditText(ScaleX_x00290,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED305");
  PrintCreditText(ScaleX_x00291,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED306");
  PrintCreditText(ScaleX_x00292,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED307");
  PrintCreditText(ScaleX_x00293,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED308");
  PrintCreditText(ScaleX_x00294,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD308A");
  PrintCreditText(ScaleX_x00295,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD308B");
  PrintCreditText(ScaleX_x00296,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD308C");
  PrintCreditText(ScaleX_x00297,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD308D");
  PrintCreditText(ScaleX_x00298,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD308E");
  PrintCreditText(ScaleX_x00299,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD308F");
  PrintCreditText(ScaleX_x00300,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD308G");
  PrintCreditText(ScaleX_x00301,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD308H");
  PrintCreditText(ScaleX_x00302,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD308I");
  PrintCreditText(ScaleX_x00303,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD308J");
  PrintCreditText(ScaleX_x00304,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD308K");
  PrintCreditText(ScaleX_x00305,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD308L");
  PrintCreditText(ScaleX_x00306,0.78,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 12.5);
  pGVar1 = CText::Get(&TheText,"CRD308M");
  PrintCreditText(ScaleX_x00307,0.78,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  local_54 = (UInt32)((float)(uint)(int)(fVar2 + 37.5) + 12.5);
  pGVar1 = CText::Get(&TheText,"CRD308N");
  PrintCreditText(ScaleX_x00308,0.78,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED309");
  PrintCreditText(ScaleX_x00309,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED310");
  PrintCreditText(ScaleX_x00310,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED311");
  PrintCreditText(ScaleX_x00311,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED312");
  PrintCreditText(ScaleX_x00312,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED313");
  PrintCreditText(ScaleX_x00313,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED314");
  PrintCreditText(ScaleX_x00314,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED315");
  PrintCreditText(ScaleX_x00315,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED316");
  PrintCreditText(ScaleX_x00316,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED317");
  PrintCreditText(ScaleX_x00317,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED318");
  PrintCreditText(ScaleX_x00318,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED319");
  PrintCreditText(ScaleX_x00319,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED320");
  PrintCreditText(ScaleX_x00320,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED321");
  PrintCreditText(ScaleX_x00321,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED322");
  PrintCreditText(ScaleX_x00322,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED323");
  PrintCreditText(ScaleX_x00323,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED324");
  PrintCreditText(ScaleX_x00324,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED325");
  PrintCreditText(ScaleX_x00325,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED326");
  PrintCreditText(ScaleX_x00326,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED327");
  PrintCreditText(ScaleX_x00327,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED328");
  PrintCreditText(ScaleX_x00328,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED329");
  PrintCreditText(ScaleX_x00329,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED330");
  PrintCreditText(ScaleX_x00330,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED331");
  PrintCreditText(ScaleX_x00331,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED332");
  PrintCreditText(ScaleX_x00332,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED333");
  PrintCreditText(ScaleX_x00333,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED334");
  PrintCreditText(ScaleX_x00334,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED335");
  PrintCreditText(ScaleX_x00335,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED336");
  PrintCreditText(ScaleX_x00336,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED337");
  PrintCreditText(ScaleX_x00337,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED338");
  PrintCreditText(ScaleX_x00338,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED339");
  PrintCreditText(ScaleX_x00339,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED340");
  PrintCreditText(ScaleX_x00340,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED341");
  PrintCreditText(ScaleX_x00341,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED342");
  PrintCreditText(ScaleX_x00342,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED343");
  PrintCreditText(ScaleX_x00343,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED344");
  PrintCreditText(ScaleX_x00344,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED345");
  PrintCreditText(ScaleX_x00345,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED346");
  PrintCreditText(ScaleX_x00346,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED347");
  PrintCreditText(ScaleX_x00347,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED348");
  PrintCreditText(ScaleX_x00348,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED349");
  PrintCreditText(ScaleX_x00349,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED350");
  PrintCreditText(ScaleX_x00350,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED351");
  PrintCreditText(ScaleX_x00351,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED352");
  PrintCreditText(ScaleX_x00352,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED353");
  PrintCreditText(ScaleX_x00353,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED354");
  PrintCreditText(ScaleX_x00354,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED355");
  PrintCreditText(ScaleX_x00355,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED356");
  PrintCreditText(ScaleX_x00356,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED357");
  PrintCreditText(ScaleX_x00357,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED358");
  PrintCreditText(ScaleX_x00358,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED359");
  PrintCreditText(ScaleX_x00359,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED360");
  PrintCreditText(ScaleX_x00360,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED361");
  PrintCreditText(ScaleX_x00361,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED362");
  PrintCreditText(ScaleX_x00362,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED363");
  PrintCreditText(ScaleX_x00363,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED364");
  PrintCreditText(ScaleX_x00364,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED365");
  PrintCreditText(ScaleX_x00365,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED366");
  PrintCreditText(ScaleX_x00366,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED367");
  PrintCreditText(ScaleX_x00367,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED368");
  PrintCreditText(ScaleX_x00368,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED369");
  PrintCreditText(ScaleX_x00369,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED370");
  PrintCreditText(ScaleX_x00370,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED371");
  PrintCreditText(ScaleX_x00371,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED372");
  PrintCreditText(ScaleX_x00372,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED373");
  PrintCreditText(ScaleX_x00373,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED374");
  PrintCreditText(ScaleX_x00374,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED375");
  PrintCreditText(ScaleX_x00375,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED376");
  PrintCreditText(ScaleX_x00376,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED377");
  PrintCreditText(ScaleX_x00377,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED378");
  PrintCreditText(ScaleX_x00378,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED379");
  PrintCreditText(ScaleX_x00379,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED380");
  PrintCreditText(ScaleX_x00380,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED381");
  PrintCreditText(ScaleX_x00381,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED382");
  PrintCreditText(ScaleX_x00382,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED383");
  PrintCreditText(ScaleX_x00383,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED384");
  PrintCreditText(ScaleX_x00384,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED385");
  PrintCreditText(ScaleX_x00385,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED386");
  PrintCreditText(ScaleX_x00386,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED387");
  PrintCreditText(ScaleX_x00387,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED388");
  PrintCreditText(ScaleX_x00388,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED389");
  PrintCreditText(ScaleX_x00389,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED390");
  PrintCreditText(ScaleX_x00390,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED391");
  PrintCreditText(ScaleX_x00391,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED392");
  PrintCreditText(ScaleX_x00392,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED393");
  PrintCreditText(ScaleX_x00393,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED394");
  PrintCreditText(ScaleX_x00394,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED395");
  PrintCreditText(ScaleX_x00395,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED396");
  PrintCreditText(ScaleX_x00396,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED397");
  PrintCreditText(ScaleX_x00397,0.78,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED398");
  PrintCreditText(ScaleX_x00398,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED399");
  PrintCreditText(ScaleX_x00399,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED400");
  PrintCreditText(ScaleX_x00400,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED401");
  PrintCreditText(ScaleX_x00401,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED402");
  PrintCreditText(ScaleX_x00402,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED403");
  PrintCreditText(ScaleX_x00403,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED404");
  PrintCreditText(ScaleX_x00404,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED405");
  PrintCreditText(ScaleX_x00405,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED406");
  PrintCreditText(ScaleX_x00406,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED407");
  PrintCreditText(ScaleX_x00407,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED408");
  PrintCreditText(ScaleX_x00408,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED409");
  PrintCreditText(ScaleX_x00409,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 12.5);
  pGVar1 = CText::Get(&TheText,"CRED410");
  PrintCreditText(ScaleX_x00410,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED411");
  PrintCreditText(ScaleX_x00411,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED412");
  PrintCreditText(ScaleX_x00412,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED413");
  PrintCreditText(ScaleX_x00413,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED414");
  PrintCreditText(ScaleX_x00414,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED415");
  PrintCreditText(ScaleX_x00415,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED416");
  PrintCreditText(ScaleX_x00416,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED417");
  PrintCreditText(ScaleX_x00417,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED418");
  PrintCreditText(ScaleX_x00418,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED419");
  PrintCreditText(ScaleX_x00419,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED420");
  PrintCreditText(ScaleX_x00420,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED421");
  PrintCreditText(ScaleX_x00421,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED422");
  PrintCreditText(ScaleX_x00422,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED423");
  PrintCreditText(ScaleX_x00423,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED424");
  PrintCreditText(ScaleX_x00424,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED425");
  PrintCreditText(ScaleX_x00425,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED426");
  PrintCreditText(ScaleX_x00426,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED427");
  PrintCreditText(ScaleX_x00427,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED428");
  PrintCreditText(ScaleX_x00428,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED429");
  PrintCreditText(ScaleX_x00429,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED430");
  PrintCreditText(ScaleX_x00430,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED431");
  PrintCreditText(ScaleX_x00431,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED432");
  PrintCreditText(ScaleX_x00432,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED433");
  PrintCreditText(ScaleX_x00433,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED434");
  PrintCreditText(ScaleX_x00434,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED435");
  PrintCreditText(ScaleX_x00435,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED436");
  PrintCreditText(ScaleX_x00436,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED437");
  PrintCreditText(ScaleX_x00437,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED438");
  PrintCreditText(ScaleX_x00438,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED439");
  PrintCreditText(ScaleX_x00439,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED440");
  PrintCreditText(ScaleX_x00440,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED441");
  PrintCreditText(ScaleX_x00441,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED442");
  PrintCreditText(ScaleX_x00442,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED443");
  PrintCreditText(ScaleX_x00443,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED444");
  PrintCreditText(ScaleX_x00444,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED445");
  PrintCreditText(ScaleX_x00445,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED446");
  PrintCreditText(ScaleX_x00446,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED447");
  PrintCreditText(ScaleX_x00447,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED448");
  PrintCreditText(ScaleX_x00448,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED449");
  PrintCreditText(ScaleX_x00449,0.78,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED450");
  PrintCreditText(ScaleX_x00450,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED451");
  PrintCreditText(ScaleX_x00451,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED452");
  PrintCreditText(ScaleX_x00452,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED453");
  PrintCreditText(ScaleX_x00453,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED454");
  PrintCreditText(ScaleX_x00454,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED455");
  PrintCreditText(ScaleX_x00455,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRD455A");
  PrintCreditText(ScaleX_x00456,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRD455B");
  PrintCreditText(ScaleX_x00457,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRD455C");
  PrintCreditText(ScaleX_x00458,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRD455D");
  PrintCreditText(ScaleX_x00459,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED456");
  PrintCreditText(ScaleX_x00460,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED457");
  PrintCreditText(ScaleX_x00461,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED458");
  PrintCreditText(ScaleX_x00462,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED459");
  PrintCreditText(ScaleX_x00463,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED460");
  PrintCreditText(ScaleX_x00464,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED461");
  PrintCreditText(ScaleX_x00465,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED462");
  PrintCreditText(ScaleX_x00466,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED463");
  PrintCreditText(ScaleX_x00467,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED464");
  PrintCreditText(ScaleX_x00468,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED465");
  PrintCreditText(ScaleX_x00469,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED466");
  PrintCreditText(ScaleX_x00470,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED467");
  PrintCreditText(ScaleX_x00471,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED468");
  PrintCreditText(ScaleX_x00472,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED469");
  PrintCreditText(ScaleX_x00473,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED470");
  PrintCreditText(ScaleX_x00474,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED471");
  PrintCreditText(ScaleX_x00475,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED472");
  PrintCreditText(ScaleX_x00476,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED473");
  PrintCreditText(ScaleX_x00477,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED474");
  PrintCreditText(ScaleX_x00478,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED475");
  PrintCreditText(ScaleX_x00479,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED476");
  PrintCreditText(ScaleX_x00480,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED477");
  PrintCreditText(ScaleX_x00481,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED478");
  PrintCreditText(ScaleX_x00482,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED479");
  PrintCreditText(ScaleX_x00483,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED480");
  PrintCreditText(ScaleX_x00484,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED481");
  PrintCreditText(ScaleX_x00485,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED482");
  PrintCreditText(ScaleX_x00486,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED483");
  PrintCreditText(ScaleX_x00487,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED484");
  PrintCreditText(ScaleX_x00488,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED485");
  PrintCreditText(ScaleX_x00489,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED486");
  PrintCreditText(ScaleX_x00490,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED487");
  PrintCreditText(ScaleX_x00491,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED488");
  PrintCreditText(ScaleX_x00492,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED489");
  PrintCreditText(ScaleX_x00493,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED490");
  PrintCreditText(ScaleX_x00494,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED491");
  PrintCreditText(ScaleX_x00495,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED492");
  PrintCreditText(ScaleX_x00496,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED493");
  PrintCreditText(ScaleX_x00497,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED494");
  PrintCreditText(ScaleX_x00498,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED495");
  PrintCreditText(ScaleX_x00499,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED496");
  PrintCreditText(ScaleX_x00500,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED497");
  PrintCreditText(ScaleX_x00501,0.78,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED498");
  PrintCreditText(ScaleX_x00502,0.78,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED499");
  PrintCreditText(ScaleX_x00503,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED500");
  PrintCreditText(ScaleX_x00504,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED501");
  PrintCreditText(ScaleX_x00505,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED502");
  PrintCreditText(ScaleX_x00506,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED503");
  PrintCreditText(ScaleX_x00507,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED504");
  PrintCreditText(ScaleX_x00508,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED505");
  PrintCreditText(ScaleX_x00509,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED506");
  PrintCreditText(ScaleX_x00510,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED507");
  PrintCreditText(ScaleX_x00511,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED508");
  PrintCreditText(ScaleX_x00512,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED509");
  PrintCreditText(ScaleX_x00513,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED510");
  PrintCreditText(ScaleX_x00514,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED511");
  PrintCreditText(ScaleX_x00515,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED512");
  PrintCreditText(ScaleX_x00516,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED515");
  PrintCreditText(ScaleX_x00517,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED516");
  PrintCreditText(ScaleX_x00518,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED517");
  PrintCreditText(ScaleX_x00519,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED518");
  PrintCreditText(ScaleX_x00520,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED519");
  PrintCreditText(ScaleX_x00521,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED520");
  PrintCreditText(ScaleX_x00522,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED521");
  PrintCreditText(ScaleX_x00523,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED522");
  PrintCreditText(ScaleX_x00524,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED523");
  PrintCreditText(ScaleX_x00525,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED524");
  PrintCreditText(ScaleX_x00526,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED525");
  PrintCreditText(ScaleX_x00527,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED526");
  PrintCreditText(ScaleX_x00528,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED527");
  PrintCreditText(ScaleX_x00529,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED529");
  PrintCreditText(ScaleX_x00530,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED530");
  PrintCreditText(ScaleX_x00531,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED531");
  PrintCreditText(ScaleX_x00532,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED532");
  PrintCreditText(ScaleX_x00533,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED533");
  PrintCreditText(ScaleX_x00534,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED534");
  PrintCreditText(ScaleX_x00535,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED535");
  PrintCreditText(ScaleX_x00536,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED536");
  PrintCreditText(ScaleX_x00537,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED537");
  PrintCreditText(ScaleX_x00538,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED538");
  PrintCreditText(ScaleX_x00539,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED539");
  PrintCreditText(ScaleX_x00540,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED540");
  PrintCreditText(ScaleX_x00541,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED541");
  PrintCreditText(ScaleX_x00542,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD541A");
  PrintCreditText(ScaleX_x00543,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD541B");
  PrintCreditText(ScaleX_x00544,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRD541C");
  PrintCreditText(ScaleX_x00545,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED542");
  PrintCreditText(ScaleX_x00546,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED543");
  PrintCreditText(ScaleX_x00547,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED544");
  PrintCreditText(ScaleX_x00548,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED545");
  PrintCreditText(ScaleX_x00549,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  local_54 = (UInt32)((float)(uint)(int)(fVar2 + 37.5) + 37.5);
  pGVar1 = CText::Get(&TheText,"CREWD0");
  PrintCreditText(ScaleX_x00550,1.1,pGVar1,&local_54,PixelsScrolled,true);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CREWD1");
  PrintCreditText(ScaleX_x00551,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CREWD2");
  PrintCreditText(ScaleX_x00552,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CREWD3");
  PrintCreditText(ScaleX_x00553,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CREWD4");
  PrintCreditText(ScaleX_x00554,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED088");
  PrintCreditText(ScaleX_x00555,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CREWD5");
  PrintCreditText(ScaleX_x00556,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CREWD6");
  PrintCreditText(ScaleX_x00557,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CREWD13");
  PrintCreditText(ScaleX_x00558,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CREWD7");
  PrintCreditText(ScaleX_x00559,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CREWD8");
  PrintCreditText(ScaleX_x00560,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED107");
  PrintCreditText(ScaleX_x00561,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CREWD9");
  PrintCreditText(ScaleX_x00562,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED609");
  PrintCreditText(ScaleX_x00563,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CREWD10");
  PrintCreditText(ScaleX_x00564,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CREWD11");
  PrintCreditText(ScaleX_x00565,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CREWD12");
  PrintCreditText(ScaleX_x00566,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  local_54 = (UInt32)((float)(uint)(int)(fVar2 + 37.5) + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED600");
  PrintCreditText(ScaleX_x00567,1.1,pGVar1,&local_54,PixelsScrolled,true);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED601");
  PrintCreditText(ScaleX_x00568,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED602");
  PrintCreditText(ScaleX_x00569,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED603");
  PrintCreditText(ScaleX_x00570,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED604");
  PrintCreditText(ScaleX_x00571,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED605");
  PrintCreditText(ScaleX_x00572,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED606");
  PrintCreditText(ScaleX_x00573,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED607");
  PrintCreditText(ScaleX_x00574,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED608");
  PrintCreditText(ScaleX_x00575,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED609");
  PrintCreditText(ScaleX_x00576,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED610");
  PrintCreditText(ScaleX_x00577,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED611");
  PrintCreditText(ScaleX_x00578,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED612");
  PrintCreditText(ScaleX_x00579,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED613");
  PrintCreditText(ScaleX_x00580,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED614");
  PrintCreditText(ScaleX_x00581,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED615");
  PrintCreditText(ScaleX_x00582,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED616");
  PrintCreditText(ScaleX_x00583,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED617");
  PrintCreditText(ScaleX_x00584,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED618");
  PrintCreditText(ScaleX_x00585,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED619");
  PrintCreditText(ScaleX_x00586,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED620");
  PrintCreditText(ScaleX_x00587,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED621");
  PrintCreditText(ScaleX_x00588,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED622");
  PrintCreditText(ScaleX_x00589,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED623");
  PrintCreditText(ScaleX_x00590,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED624");
  PrintCreditText(ScaleX_x00591,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED625");
  PrintCreditText(ScaleX_x00592,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED626");
  PrintCreditText(ScaleX_x00593,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED627");
  PrintCreditText(ScaleX_x00594,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED628");
  PrintCreditText(ScaleX_x00595,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED629");
  PrintCreditText(ScaleX_x00596,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED630");
  PrintCreditText(ScaleX_x00597,1.1,pGVar1,&local_54,PixelsScrolled,false);
                    /* Begin: inline void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown) */
  fVar2 = (float)NEON_ucvtf(local_54);
  local_54 = (UInt32)(fVar2 + 37.5);
  pGVar1 = CText::Get(&TheText,"CRED700");
  PrintCreditText(ScaleX_x00598,1.1,pGVar1,&local_54,PixelsScrolled,true);
  pGVar1 = CText::Get(&TheText,"CRED701");
  PrintCreditText(ScaleX_x00599,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED702");
  PrintCreditText(ScaleX_x00600,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED703");
  PrintCreditText(ScaleX_x00601,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED704");
  PrintCreditText(ScaleX_x00602,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED705");
  PrintCreditText(ScaleX_x00603,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED706");
  PrintCreditText(ScaleX_x00604,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED707");
  PrintCreditText(ScaleX_x00605,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED708");
  PrintCreditText(ScaleX_x00606,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED709");
  PrintCreditText(ScaleX_x00607,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED710");
  PrintCreditText(ScaleX_x00608,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED711");
  PrintCreditText(ScaleX_x00609,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED712");
  PrintCreditText(ScaleX_x00610,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED713");
  PrintCreditText(ScaleX_x00611,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED714");
  PrintCreditText(ScaleX_x00612,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED715");
  PrintCreditText(ScaleX_x00613,1.1,pGVar1,&local_54,PixelsScrolled,false);
  pGVar1 = CText::Get(&TheText,"CRED716");
  PrintCreditText(ScaleX_x00614,1.1,pGVar1,&local_54,PixelsScrolled,false);
  CFont::RenderFontBuffer();
  if (TheCamera.m_WideScreenOn != false) {
    CCamera::DrawBordersForWideScreen(&TheCamera);
  }
                    /* Begin: lexical_block_117 - Disjoint
                       Unresolved local var: CWidgetButtonSkipCutscene *
                       pWidgetButtonSkipCutscene@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0x29] != (CWidget *)0x0) {
    CWidgetButton::Draw((CWidgetButton *)CTouchInterface::m_pWidgets[0x29]);
  }
  if ((float)(local_54 + RsGlobal.screenHeight) - PixelsScrolled < -10.0) {
    bCreditsGoing = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6479e0` | **CALL** | `` | `(ram, 0x32dcd0, 8)` | Direct function call |
| 1 | `0x6479e0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6479e0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6479e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6479e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6479e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6479e0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6479e0` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x647a08` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x647a0c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xdc7e88, 4)` | Integer subtraction |
| 10 | `0x647a10` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x647a10` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 12 | `0x647a14` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x41b80000, 4)` | Floating-point division |
| 13 | `0x647a18` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 14 | `0x647a18` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x647a18` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x647a18` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x647a18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x647a18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x647a18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x647a18` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x647a18` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x647a30` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 23 | `0x647a34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f6b851f, 4)` | Floating-point multiplication |
| 24 | `0x647a34` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000701f, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x647a34` | **CAST** | `(unique, 0x1000701f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 26 | `0x647a38` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 27 | `0x647a38` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10007023, 16)` | P-code operation |
| 28 | `0x647a38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x647a38` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x647a38` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x647a38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x647a38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x647a38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x647a38` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x647a38` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x647a38` | **CAST** | `(unique, 0x10007023, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 37 | `0x647a40` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 38 | `0x647a40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x647a40` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x647a40` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x647a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x647a40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x647a40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x647a40` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x647a40` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x647a48` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 47 | `0x647a48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x647a48` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x647a48` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x647a48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x647a48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x647a48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x647a48` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x647a48` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x647a50` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 56 | `0x647a50` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x647a50` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x647a50` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x647a50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x647a50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x647a50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x647a50` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x647a50` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x647a58` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 65 | `0x647a58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x647a58` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x647a58` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x647a58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x647a58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x647a58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x647a58` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x647a58` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x647a5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x647a70` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 75 | `0x647a70` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x647a70` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x647a70` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x647a70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x647a70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x647a70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x647a70` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x647a70` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x647a74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x647a78` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 85 | `0x647a78` | **SUBPIECE** | `(unique, 0x10007033, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x647a78` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x647a78` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x647a78` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x647a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x647a78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x647a78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x647a78` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x647a78` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x647a78` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10007033, 4)` | Type cast without changing bit representation |
| 95 | `0x647a90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000498f, 8), (unique, 0x10003647, 8)` | Direct function call |
| 96 | `0x647a90` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x647a90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x647a90` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x647a90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x647a90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x647a90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x647a90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x647a90` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x647a90` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x647a90` | **COPY** | `(unique, 0x10003647, 8)` | `(const, 0x855cdc, 8)` | Direct copy/assignment of a value |
| 106 | `0x647a90` | **PTRSUB** | `(unique, 0x1000498f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x647a9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x647aac` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 109 | `0x647aac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x647aac` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x647aac` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x647aac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x647aac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x647aac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x647aac` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x647aac` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x647ac0` | **CALLOTHER** | `(unique, 0x10007037, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 118 | `0x647ac0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10007037, 4)` | Type cast without changing bit representation |
| 119 | `0x647ac8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 120 | `0x647acc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 121 | `0x647ad8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004997, 8), (unique, 0x1000364f, 8)` | Direct function call |
| 122 | `0x647ad8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x647ad8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x647ad8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x647ad8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x647ad8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x647ad8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x647ad8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x647ad8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x647ad8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x647ad8` | **COPY** | `(unique, 0x1000364f, 8)` | `(const, 0x855ce4, 8)` | Direct copy/assignment of a value |
| 132 | `0x647ad8` | **PTRSUB** | `(unique, 0x10004997, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x647adc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x647aec` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 135 | `0x647aec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x647aec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x647aec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x647aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x647aec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x647aec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x647aec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x647aec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x647afc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000499f, 8), (unique, 0x10003657, 8)` | Direct function call |
| 144 | `0x647afc` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x647afc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x647afc` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x647afc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x647afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x647afc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x647afc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x647afc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x647afc` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x647afc` | **COPY** | `(unique, 0x10003657, 8)` | `(const, 0x855cec, 8)` | Direct copy/assignment of a value |
| 154 | `0x647afc` | **PTRSUB** | `(unique, 0x1000499f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x647b00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x647b10` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 157 | `0x647b10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x647b10` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x647b10` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x647b10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x647b10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x647b10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x647b10` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x647b10` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x647b24` | **CALLOTHER** | `(unique, 0x1000703b, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 166 | `0x647b24` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000703b, 4)` | Type cast without changing bit representation |
| 167 | `0x647b28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 168 | `0x647b2c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 169 | `0x647b34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100049a7, 8), (unique, 0x1000365f, 8)` | Direct function call |
| 170 | `0x647b34` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x647b34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x647b34` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x647b34` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x647b34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x647b34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x647b34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x647b34` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x647b34` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x647b34` | **COPY** | `(unique, 0x1000365f, 8)` | `(const, 0x855cf4, 8)` | Direct copy/assignment of a value |
| 180 | `0x647b34` | **PTRSUB** | `(unique, 0x100049a7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x647b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x647b48` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 183 | `0x647b48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x647b48` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x647b48` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x647b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x647b48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x647b48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x647b48` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x647b48` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x647b58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100049af, 8), (unique, 0x10003667, 8)` | Direct function call |
| 192 | `0x647b58` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x647b58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x647b58` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x647b58` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x647b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x647b58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x647b58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x647b58` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x647b58` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x647b58` | **COPY** | `(unique, 0x10003667, 8)` | `(const, 0x855cfc, 8)` | Direct copy/assignment of a value |
| 202 | `0x647b58` | **PTRSUB** | `(unique, 0x100049af, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x647b5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x647b6c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 205 | `0x647b6c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x647b6c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x647b6c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x647b6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x647b6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x647b6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x647b6c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x647b6c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x647b80` | **CALLOTHER** | `(unique, 0x1000703f, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 214 | `0x647b80` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000703f, 4)` | Type cast without changing bit representation |
| 215 | `0x647b84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 216 | `0x647b88` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 217 | `0x647b90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100049b7, 8), (unique, 0x1000366f, 8)` | Direct function call |
| 218 | `0x647b90` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x647b90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x647b90` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x647b90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x647b90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x647b90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x647b90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x647b90` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x647b90` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x647b90` | **COPY** | `(unique, 0x1000366f, 8)` | `(const, 0x855d04, 8)` | Direct copy/assignment of a value |
| 228 | `0x647b90` | **PTRSUB** | `(unique, 0x100049b7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x647b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x647ba4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 231 | `0x647ba4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x647ba4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x647ba4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x647ba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x647ba4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x647ba4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x647ba4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x647ba4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x647bb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100049bf, 8), (unique, 0x10003677, 8)` | Direct function call |
| 240 | `0x647bb4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x647bb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x647bb4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x647bb4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x647bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x647bb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x647bb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x647bb4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x647bb4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x647bb4` | **COPY** | `(unique, 0x10003677, 8)` | `(const, 0x855d0c, 8)` | Direct copy/assignment of a value |
| 250 | `0x647bb4` | **PTRSUB** | `(unique, 0x100049bf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x647bb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x647bc8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 253 | `0x647bc8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x647bc8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x647bc8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x647bc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x647bc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x647bc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x647bc8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x647bc8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x647bd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100049c7, 8), (unique, 0x1000367f, 8)` | Direct function call |
| 262 | `0x647bd8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x647bd8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x647bd8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x647bd8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x647bd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x647bd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x647bd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x647bd8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x647bd8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x647bd8` | **COPY** | `(unique, 0x1000367f, 8)` | `(const, 0x855d14, 8)` | Direct copy/assignment of a value |
| 272 | `0x647bd8` | **PTRSUB** | `(unique, 0x100049c7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x647bdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x647bec` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 275 | `0x647bec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x647bec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x647bec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x647bec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x647bec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x647bec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x647bec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x647bec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x647c00` | **CALLOTHER** | `(unique, 0x10007043, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 284 | `0x647c00` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10007043, 4)` | Type cast without changing bit representation |
| 285 | `0x647c04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 286 | `0x647c08` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 287 | `0x647c10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100049cf, 8), (unique, 0x10003687, 8)` | Direct function call |
| 288 | `0x647c10` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x647c10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x647c10` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x647c10` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x647c10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x647c10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x647c10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x647c10` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x647c10` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x647c10` | **COPY** | `(unique, 0x10003687, 8)` | `(const, 0x855d1c, 8)` | Direct copy/assignment of a value |
| 298 | `0x647c10` | **PTRSUB** | `(unique, 0x100049cf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x647c14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x647c24` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 301 | `0x647c24` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x647c24` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x647c24` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x647c24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x647c24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x647c24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x647c24` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x647c24` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x647c34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100049d7, 8), (unique, 0x1000368f, 8)` | Direct function call |
| 310 | `0x647c34` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x647c34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x647c34` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x647c34` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x647c34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x647c34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x647c34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x647c34` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x647c34` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x647c34` | **COPY** | `(unique, 0x1000368f, 8)` | `(const, 0x855d24, 8)` | Direct copy/assignment of a value |
| 320 | `0x647c34` | **PTRSUB** | `(unique, 0x100049d7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x647c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x647c48` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 323 | `0x647c48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x647c48` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x647c48` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x647c48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x647c48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x647c48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x647c48` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x647c48` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x647c5c` | **CALLOTHER** | `(unique, 0x10007047, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 332 | `0x647c5c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10007047, 4)` | Type cast without changing bit representation |
| 333 | `0x647c60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 334 | `0x647c64` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 335 | `0x647c6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100049df, 8), (unique, 0x10003697, 8)` | Direct function call |
| 336 | `0x647c6c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x647c6c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x647c6c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x647c6c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x647c6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x647c6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x647c6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x647c6c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x647c6c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x647c6c` | **COPY** | `(unique, 0x10003697, 8)` | `(const, 0x855d2c, 8)` | Direct copy/assignment of a value |
| 346 | `0x647c6c` | **PTRSUB** | `(unique, 0x100049df, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x647c70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x647c80` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 349 | `0x647c80` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x647c80` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x647c80` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x647c80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x647c80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x647c80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x647c80` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x647c80` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x647c90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100049e7, 8), (unique, 0x1000369f, 8)` | Direct function call |
| 358 | `0x647c90` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x647c90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x647c90` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x647c90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x647c90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x647c90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x647c90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x647c90` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x647c90` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x647c90` | **COPY** | `(unique, 0x1000369f, 8)` | `(const, 0x855d34, 8)` | Direct copy/assignment of a value |
| 368 | `0x647c90` | **PTRSUB** | `(unique, 0x100049e7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x647c94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x647ca4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 371 | `0x647ca4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x647ca4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x647ca4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x647ca4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x647ca4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x647ca4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x647ca4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x647ca4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x647cb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100049ef, 8), (unique, 0x100036a7, 8)` | Direct function call |
| 380 | `0x647cb4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x647cb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x647cb4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x647cb4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x647cb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x647cb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x647cb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x647cb4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x647cb4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x647cb4` | **COPY** | `(unique, 0x100036a7, 8)` | `(const, 0x855d3c, 8)` | Direct copy/assignment of a value |
| 390 | `0x647cb4` | **PTRSUB** | `(unique, 0x100049ef, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x647cb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x647cc8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 393 | `0x647cc8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x647cc8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x647cc8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x647cc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x647cc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x647cc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x647cc8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x647cc8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x647cd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100049f7, 8), (unique, 0x100036af, 8)` | Direct function call |
| 402 | `0x647cd8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x647cd8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x647cd8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x647cd8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x647cd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x647cd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x647cd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x647cd8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x647cd8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x647cd8` | **COPY** | `(unique, 0x100036af, 8)` | `(const, 0x855d44, 8)` | Direct copy/assignment of a value |
| 412 | `0x647cd8` | **PTRSUB** | `(unique, 0x100049f7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x647cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x647cec` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 415 | `0x647cec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x647cec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x647cec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x647cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x647cec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x647cec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x647cec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x647cec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x647d00` | **CALLOTHER** | `(unique, 0x1000704b, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 424 | `0x647d00` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000704b, 4)` | Type cast without changing bit representation |
| 425 | `0x647d04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 426 | `0x647d08` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 427 | `0x647d10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100049ff, 8), (unique, 0x100036b7, 8)` | Direct function call |
| 428 | `0x647d10` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x647d10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x647d10` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x647d10` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x647d10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x647d10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x647d10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x647d10` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x647d10` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x647d10` | **COPY** | `(unique, 0x100036b7, 8)` | `(const, 0x855d4c, 8)` | Direct copy/assignment of a value |
| 438 | `0x647d10` | **PTRSUB** | `(unique, 0x100049ff, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x647d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x647d24` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 441 | `0x647d24` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x647d24` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x647d24` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x647d24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x647d24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x647d24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x647d24` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x647d24` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x647d34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a07, 8), (unique, 0x100036bf, 8)` | Direct function call |
| 450 | `0x647d34` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x647d34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x647d34` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x647d34` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x647d34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x647d34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x647d34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x647d34` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x647d34` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x647d34` | **COPY** | `(unique, 0x100036bf, 8)` | `(const, 0x855d54, 8)` | Direct copy/assignment of a value |
| 460 | `0x647d34` | **PTRSUB** | `(unique, 0x10004a07, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x647d38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x647d48` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 463 | `0x647d48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x647d48` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x647d48` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x647d48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x647d48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x647d48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x647d48` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x647d48` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x647d5c` | **CALLOTHER** | `(unique, 0x1000704f, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 472 | `0x647d5c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000704f, 4)` | Type cast without changing bit representation |
| 473 | `0x647d60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 474 | `0x647d64` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 475 | `0x647d6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a0f, 8), (unique, 0x100036c7, 8)` | Direct function call |
| 476 | `0x647d6c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x647d6c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x647d6c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x647d6c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x647d6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x647d6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x647d6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x647d6c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x647d6c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x647d6c` | **COPY** | `(unique, 0x100036c7, 8)` | `(const, 0x855d5c, 8)` | Direct copy/assignment of a value |
| 486 | `0x647d6c` | **PTRSUB** | `(unique, 0x10004a0f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x647d70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x647d80` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 489 | `0x647d80` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x647d80` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x647d80` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x647d80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x647d80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x647d80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x647d80` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x647d80` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x647d90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a17, 8), (unique, 0x100036cf, 8)` | Direct function call |
| 498 | `0x647d90` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x647d90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x647d90` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x647d90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x647d90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x647d90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x647d90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x647d90` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x647d90` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x647d90` | **COPY** | `(unique, 0x100036cf, 8)` | `(const, 0x855d64, 8)` | Direct copy/assignment of a value |
| 508 | `0x647d90` | **PTRSUB** | `(unique, 0x10004a17, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x647d94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x647da4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 511 | `0x647da4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x647da4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x647da4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x647da4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x647da4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x647da4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x647da4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x647da4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x647db8` | **CALLOTHER** | `(unique, 0x10007053, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 520 | `0x647db8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10007053, 4)` | Type cast without changing bit representation |
| 521 | `0x647dbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 522 | `0x647dc0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 523 | `0x647dc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a1f, 8), (unique, 0x100036d7, 8)` | Direct function call |
| 524 | `0x647dc8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x647dc8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x647dc8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x647dc8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x647dc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x647dc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x647dc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x647dc8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x647dc8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x647dc8` | **COPY** | `(unique, 0x100036d7, 8)` | `(const, 0x855d6c, 8)` | Direct copy/assignment of a value |
| 534 | `0x647dc8` | **PTRSUB** | `(unique, 0x10004a1f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x647dcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x647ddc` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 537 | `0x647ddc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x647ddc` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x647ddc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x647ddc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x647ddc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x647ddc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x647ddc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x647ddc` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x647dec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a27, 8), (unique, 0x100036df, 8)` | Direct function call |
| 546 | `0x647dec` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x647dec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x647dec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x647dec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x647dec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x647dec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x647dec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x647dec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x647dec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x647dec` | **COPY** | `(unique, 0x100036df, 8)` | `(const, 0x855d74, 8)` | Direct copy/assignment of a value |
| 556 | `0x647dec` | **PTRSUB** | `(unique, 0x10004a27, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x647df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x647e00` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 559 | `0x647e00` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x647e00` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x647e00` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x647e00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x647e00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x647e00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x647e00` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x647e00` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x647e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a2f, 8), (unique, 0x100036e7, 8)` | Direct function call |
| 568 | `0x647e10` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x647e10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x647e10` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x647e10` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x647e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x647e10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x647e10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x647e10` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x647e10` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x647e10` | **COPY** | `(unique, 0x100036e7, 8)` | `(const, 0x855d7c, 8)` | Direct copy/assignment of a value |
| 578 | `0x647e10` | **PTRSUB** | `(unique, 0x10004a2f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x647e14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x647e24` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 581 | `0x647e24` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x647e24` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x647e24` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x647e24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x647e24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x647e24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x647e24` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x647e24` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x647e34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a37, 8), (unique, 0x100036ef, 8)` | Direct function call |
| 590 | `0x647e34` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x647e34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x647e34` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x647e34` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x647e34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x647e34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x647e34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x647e34` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x647e34` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x647e34` | **COPY** | `(unique, 0x100036ef, 8)` | `(const, 0x855d84, 8)` | Direct copy/assignment of a value |
| 600 | `0x647e34` | **PTRSUB** | `(unique, 0x10004a37, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x647e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x647e48` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 603 | `0x647e48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x647e48` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x647e48` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x647e48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x647e48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x647e48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x647e48` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x647e48` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x647e58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a3f, 8), (unique, 0x100036f7, 8)` | Direct function call |
| 612 | `0x647e58` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x647e58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x647e58` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x647e58` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x647e58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x647e58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x647e58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x647e58` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x647e58` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x647e58` | **COPY** | `(unique, 0x100036f7, 8)` | `(const, 0x855d8c, 8)` | Direct copy/assignment of a value |
| 622 | `0x647e58` | **PTRSUB** | `(unique, 0x10004a3f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x647e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x647e6c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 625 | `0x647e6c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x647e6c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x647e6c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x647e6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x647e6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x647e6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x647e6c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x647e6c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x647e80` | **CALLOTHER** | `(unique, 0x10007057, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 634 | `0x647e80` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10007057, 4)` | Type cast without changing bit representation |
| 635 | `0x647e84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 636 | `0x647e88` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 637 | `0x647e90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a47, 8), (unique, 0x100036ff, 8)` | Direct function call |
| 638 | `0x647e90` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x647e90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x647e90` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x647e90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x647e90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x647e90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x647e90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x647e90` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x647e90` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x647e90` | **COPY** | `(unique, 0x100036ff, 8)` | `(const, 0x855d94, 8)` | Direct copy/assignment of a value |
| 648 | `0x647e90` | **PTRSUB** | `(unique, 0x10004a47, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x647e94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x647ea4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 651 | `0x647ea4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x647ea4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x647ea4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x647ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x647ea4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x647ea4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x647ea4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x647ea4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x647eb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a4f, 8), (unique, 0x10003707, 8)` | Direct function call |
| 660 | `0x647eb4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x647eb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x647eb4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x647eb4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x647eb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x647eb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x647eb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x647eb4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x647eb4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x647eb4` | **COPY** | `(unique, 0x10003707, 8)` | `(const, 0x855d9c, 8)` | Direct copy/assignment of a value |
| 670 | `0x647eb4` | **PTRSUB** | `(unique, 0x10004a4f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x647eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x647ec8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 673 | `0x647ec8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x647ec8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x647ec8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x647ec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x647ec8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x647ec8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x647ec8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x647ec8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x647ed8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a57, 8), (unique, 0x1000370f, 8)` | Direct function call |
| 682 | `0x647ed8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x647ed8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x647ed8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x647ed8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x647ed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x647ed8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x647ed8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x647ed8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x647ed8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x647ed8` | **COPY** | `(unique, 0x1000370f, 8)` | `(const, 0x855da4, 8)` | Direct copy/assignment of a value |
| 692 | `0x647ed8` | **PTRSUB** | `(unique, 0x10004a57, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x647edc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x647eec` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 695 | `0x647eec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x647eec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x647eec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x647eec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x647eec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x647eec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x647eec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x647eec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x647efc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a5f, 8), (unique, 0x10003717, 8)` | Direct function call |
| 704 | `0x647efc` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x647efc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x647efc` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x647efc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x647efc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x647efc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x647efc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x647efc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x647efc` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x647efc` | **COPY** | `(unique, 0x10003717, 8)` | `(const, 0x855dac, 8)` | Direct copy/assignment of a value |
| 714 | `0x647efc` | **PTRSUB** | `(unique, 0x10004a5f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x647f00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x647f10` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 717 | `0x647f10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x647f10` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x647f10` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x647f10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x647f10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x647f10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x647f10` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x647f10` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x647f24` | **CALLOTHER** | `(unique, 0x1000705b, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 726 | `0x647f24` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000705b, 4)` | Type cast without changing bit representation |
| 727 | `0x647f28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 728 | `0x647f2c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 729 | `0x647f34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a67, 8), (unique, 0x1000371f, 8)` | Direct function call |
| 730 | `0x647f34` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x647f34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x647f34` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x647f34` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x647f34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x647f34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x647f34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x647f34` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x647f34` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x647f34` | **COPY** | `(unique, 0x1000371f, 8)` | `(const, 0x855db4, 8)` | Direct copy/assignment of a value |
| 740 | `0x647f34` | **PTRSUB** | `(unique, 0x10004a67, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x647f38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x647f48` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 743 | `0x647f48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x647f48` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x647f48` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x647f48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x647f48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x647f48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x647f48` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x647f48` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x647f58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a6f, 8), (unique, 0x10003727, 8)` | Direct function call |
| 752 | `0x647f58` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x647f58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x647f58` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x647f58` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x647f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x647f58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x647f58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x647f58` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x647f58` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x647f58` | **COPY** | `(unique, 0x10003727, 8)` | `(const, 0x855dbc, 8)` | Direct copy/assignment of a value |
| 762 | `0x647f58` | **PTRSUB** | `(unique, 0x10004a6f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x647f5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x647f6c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 765 | `0x647f6c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x647f6c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x647f6c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x647f6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x647f6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x647f6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x647f6c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x647f6c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x647f80` | **CALLOTHER** | `(unique, 0x1000705f, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 774 | `0x647f80` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000705f, 4)` | Type cast without changing bit representation |
| 775 | `0x647f84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 776 | `0x647f88` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 777 | `0x647f90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a77, 8), (unique, 0x1000372f, 8)` | Direct function call |
| 778 | `0x647f90` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x647f90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x647f90` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x647f90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x647f90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x647f90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x647f90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x647f90` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x647f90` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x647f90` | **COPY** | `(unique, 0x1000372f, 8)` | `(const, 0x855dc4, 8)` | Direct copy/assignment of a value |
| 788 | `0x647f90` | **PTRSUB** | `(unique, 0x10004a77, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x647f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x647fa4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 791 | `0x647fa4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x647fa4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x647fa4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x647fa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x647fa4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x647fa4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x647fa4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x647fa4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x647fb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a7f, 8), (unique, 0x10003737, 8)` | Direct function call |
| 800 | `0x647fb4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x647fb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x647fb4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x647fb4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x647fb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x647fb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x647fb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x647fb4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x647fb4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x647fb4` | **COPY** | `(unique, 0x10003737, 8)` | `(const, 0x855dcc, 8)` | Direct copy/assignment of a value |
| 810 | `0x647fb4` | **PTRSUB** | `(unique, 0x10004a7f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x647fb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x647fc8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 813 | `0x647fc8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x647fc8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x647fc8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x647fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x647fc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x647fc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x647fc8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x647fc8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x647fdc` | **CALLOTHER** | `(unique, 0x10007063, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 822 | `0x647fdc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10007063, 4)` | Type cast without changing bit representation |
| 823 | `0x647fe0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 824 | `0x647fe4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 825 | `0x647fec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a87, 8), (unique, 0x1000373f, 8)` | Direct function call |
| 826 | `0x647fec` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x647fec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x647fec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x647fec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x647fec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x647fec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x647fec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x647fec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x647fec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x647fec` | **COPY** | `(unique, 0x1000373f, 8)` | `(const, 0x855dd4, 8)` | Direct copy/assignment of a value |
| 836 | `0x647fec` | **PTRSUB** | `(unique, 0x10004a87, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x647ff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x648000` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 839 | `0x648000` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x648000` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x648000` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x648000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x648000` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x648000` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x648000` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x648000` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x648010` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a8f, 8), (unique, 0x10003747, 8)` | Direct function call |
| 848 | `0x648010` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x648010` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x648010` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x648010` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x648010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x648010` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x648010` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x648010` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x648010` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x648010` | **COPY** | `(unique, 0x10003747, 8)` | `(const, 0x855ddc, 8)` | Direct copy/assignment of a value |
| 858 | `0x648010` | **PTRSUB** | `(unique, 0x10004a8f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x648014` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x648024` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 861 | `0x648024` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x648024` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x648024` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x648024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x648024` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x648024` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x648024` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x648024` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x648034` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a97, 8), (unique, 0x1000374f, 8)` | Direct function call |
| 870 | `0x648034` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x648034` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x648034` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x648034` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x648034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x648034` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x648034` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x648034` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x648034` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x648034` | **COPY** | `(unique, 0x1000374f, 8)` | `(const, 0x855de4, 8)` | Direct copy/assignment of a value |
| 880 | `0x648034` | **PTRSUB** | `(unique, 0x10004a97, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x648038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x648048` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 883 | `0x648048` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x648048` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x648048` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x648048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x648048` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x648048` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x648048` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x648048` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x648058` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004a9f, 8), (unique, 0x10003757, 8)` | Direct function call |
| 892 | `0x648058` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x648058` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x648058` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x648058` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x648058` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x648058` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x648058` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x648058` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x648058` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x648058` | **COPY** | `(unique, 0x10003757, 8)` | `(const, 0x855dec, 8)` | Direct copy/assignment of a value |
| 902 | `0x648058` | **PTRSUB** | `(unique, 0x10004a9f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x64805c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x64806c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 905 | `0x64806c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x64806c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x64806c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x64806c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x64806c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x64806c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x64806c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x64806c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x64807c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004aa7, 8), (unique, 0x1000375f, 8)` | Direct function call |
| 914 | `0x64807c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x64807c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x64807c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x64807c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x64807c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x64807c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x64807c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x64807c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x64807c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x64807c` | **COPY** | `(unique, 0x1000375f, 8)` | `(const, 0x855df4, 8)` | Direct copy/assignment of a value |
| 924 | `0x64807c` | **PTRSUB** | `(unique, 0x10004aa7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x648080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x648090` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 927 | `0x648090` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x648090` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x648090` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x648090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x648090` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x648090` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x648090` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x648090` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x6480a4` | **CALLOTHER** | `(unique, 0x10007067, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 936 | `0x6480a4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10007067, 4)` | Type cast without changing bit representation |
| 937 | `0x6480a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 938 | `0x6480ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 939 | `0x6480b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004aaf, 8), (unique, 0x10003767, 8)` | Direct function call |
| 940 | `0x6480b4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x6480b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x6480b4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x6480b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x6480b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x6480b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x6480b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x6480b4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x6480b4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x6480b4` | **COPY** | `(unique, 0x10003767, 8)` | `(const, 0x855dfc, 8)` | Direct copy/assignment of a value |
| 950 | `0x6480b4` | **PTRSUB** | `(unique, 0x10004aaf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x6480b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x6480c8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 953 | `0x6480c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x6480c8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x6480c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x6480c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x6480c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x6480c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x6480c8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x6480c8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x6480d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004ab7, 8), (unique, 0x1000376f, 8)` | Direct function call |
| 962 | `0x6480d8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x6480d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x6480d8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x6480d8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x6480d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x6480d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x6480d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x6480d8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x6480d8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x6480d8` | **COPY** | `(unique, 0x1000376f, 8)` | `(const, 0x855e04, 8)` | Direct copy/assignment of a value |
| 972 | `0x6480d8` | **PTRSUB** | `(unique, 0x10004ab7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x6480dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x6480ec` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 975 | `0x6480ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x6480ec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x6480ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x6480ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x6480ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x6480ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x6480ec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x6480ec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x648100` | **CALLOTHER** | `(unique, 0x1000706b, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 984 | `0x648100` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000706b, 4)` | Type cast without changing bit representation |
| 985 | `0x648104` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 986 | `0x648108` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 987 | `0x648110` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004abf, 8), (unique, 0x10003777, 8)` | Direct function call |
| 988 | `0x648110` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x648110` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x648110` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x648110` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x648110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x648110` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x648110` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x648110` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x648110` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x648110` | **COPY** | `(unique, 0x10003777, 8)` | `(const, 0x855e0c, 8)` | Direct copy/assignment of a value |
| 998 | `0x648110` | **PTRSUB** | `(unique, 0x10004abf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x648114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x648124` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1001 | `0x648124` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x648124` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x648124` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x648124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x648124` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x648124` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x648124` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x648124` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x648134` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004ac7, 8), (unique, 0x1000377f, 8)` | Direct function call |
| 1010 | `0x648134` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x648134` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x648134` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x648134` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x648134` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x648134` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x648134` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x648134` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x648134` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x648134` | **COPY** | `(unique, 0x1000377f, 8)` | `(const, 0x855e14, 8)` | Direct copy/assignment of a value |
| 1020 | `0x648134` | **PTRSUB** | `(unique, 0x10004ac7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x648138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x648148` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1023 | `0x648148` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x648148` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x648148` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x648148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x648148` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x648148` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x648148` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x648148` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x648158` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004acf, 8), (unique, 0x10003787, 8)` | Direct function call |
| 1032 | `0x648158` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x648158` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x648158` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x648158` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x648158` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x648158` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x648158` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x648158` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x648158` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x648158` | **COPY** | `(unique, 0x10003787, 8)` | `(const, 0x855e1c, 8)` | Direct copy/assignment of a value |
| 1042 | `0x648158` | **PTRSUB** | `(unique, 0x10004acf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x64815c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x64816c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1045 | `0x64816c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x64816c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x64816c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x64816c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x64816c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x64816c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x64816c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x64816c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x64817c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004ad7, 8), (unique, 0x1000378f, 8)` | Direct function call |
| 1054 | `0x64817c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x64817c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x64817c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x64817c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x64817c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x64817c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x64817c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x64817c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x64817c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x64817c` | **COPY** | `(unique, 0x1000378f, 8)` | `(const, 0x855e24, 8)` | Direct copy/assignment of a value |
| 1064 | `0x64817c` | **PTRSUB** | `(unique, 0x10004ad7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x648180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x648190` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1067 | `0x648190` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x648190` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x648190` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x648190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x648190` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x648190` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x648190` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x648190` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x6481a4` | **CALLOTHER** | `(unique, 0x1000706f, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1076 | `0x6481a4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000706f, 4)` | Type cast without changing bit representation |
| 1077 | `0x6481a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 1078 | `0x6481ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1079 | `0x6481b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004adf, 8), (unique, 0x10003797, 8)` | Direct function call |
| 1080 | `0x6481b4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x6481b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x6481b4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x6481b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x6481b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x6481b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x6481b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x6481b4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x6481b4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x6481b4` | **COPY** | `(unique, 0x10003797, 8)` | `(const, 0x855e2c, 8)` | Direct copy/assignment of a value |
| 1090 | `0x6481b4` | **PTRSUB** | `(unique, 0x10004adf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x6481b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x6481c8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1093 | `0x6481c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x6481c8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x6481c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x6481c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x6481c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x6481c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x6481c8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x6481c8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x6481d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004ae7, 8), (unique, 0x1000379f, 8)` | Direct function call |
| 1102 | `0x6481d8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x6481d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x6481d8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x6481d8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x6481d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x6481d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x6481d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x6481d8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x6481d8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x6481d8` | **COPY** | `(unique, 0x1000379f, 8)` | `(const, 0x855e34, 8)` | Direct copy/assignment of a value |
| 1112 | `0x6481d8` | **PTRSUB** | `(unique, 0x10004ae7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x6481dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x6481ec` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1115 | `0x6481ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x6481ec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x6481ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x6481ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x6481ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x6481ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x6481ec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x6481ec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x648200` | **CALLOTHER** | `(unique, 0x10007073, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1124 | `0x648200` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10007073, 4)` | Type cast without changing bit representation |
| 1125 | `0x648204` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 1126 | `0x648208` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1127 | `0x648210` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004aef, 8), (unique, 0x100037a7, 8)` | Direct function call |
| 1128 | `0x648210` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x648210` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x648210` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x648210` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x648210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x648210` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x648210` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x648210` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x648210` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x648210` | **COPY** | `(unique, 0x100037a7, 8)` | `(const, 0x855e3c, 8)` | Direct copy/assignment of a value |
| 1138 | `0x648210` | **PTRSUB** | `(unique, 0x10004aef, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x648214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x648224` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1141 | `0x648224` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x648224` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x648224` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x648224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x648224` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x648224` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x648224` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x648224` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x648234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004af7, 8), (unique, 0x100037af, 8)` | Direct function call |
| 1150 | `0x648234` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x648234` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x648234` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x648234` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x648234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x648234` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x648234` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x648234` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x648234` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x648234` | **COPY** | `(unique, 0x100037af, 8)` | `(const, 0x855e44, 8)` | Direct copy/assignment of a value |
| 1160 | `0x648234` | **PTRSUB** | `(unique, 0x10004af7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x648238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x648248` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1163 | `0x648248` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x648248` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x648248` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x648248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x648248` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x648248` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x648248` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x648248` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x648258` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004aff, 8), (unique, 0x100037b7, 8)` | Direct function call |
| 1172 | `0x648258` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x648258` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x648258` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x648258` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x648258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x648258` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x648258` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x648258` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x648258` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x648258` | **COPY** | `(unique, 0x100037b7, 8)` | `(const, 0x855e4c, 8)` | Direct copy/assignment of a value |
| 1182 | `0x648258` | **PTRSUB** | `(unique, 0x10004aff, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x64825c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x64826c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1185 | `0x64826c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x64826c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x64826c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x64826c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x64826c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x64826c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x64826c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x64826c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x648280` | **CALLOTHER** | `(unique, 0x10007077, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1194 | `0x648280` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10007077, 4)` | Type cast without changing bit representation |
| 1195 | `0x648284` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 1196 | `0x648288` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1197 | `0x648290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b07, 8), (unique, 0x100037bf, 8)` | Direct function call |
| 1198 | `0x648290` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x648290` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x648290` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x648290` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x648290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x648290` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x648290` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x648290` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x648290` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x648290` | **COPY** | `(unique, 0x100037bf, 8)` | `(const, 0x855e54, 8)` | Direct copy/assignment of a value |
| 1208 | `0x648290` | **PTRSUB** | `(unique, 0x10004b07, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x648294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x6482a4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1211 | `0x6482a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x6482a4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x6482a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x6482a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x6482a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x6482a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x6482a4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x6482a4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x6482b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b0f, 8), (unique, 0x100037c7, 8)` | Direct function call |
| 1220 | `0x6482b4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x6482b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x6482b4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x6482b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x6482b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x6482b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x6482b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x6482b4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x6482b4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x6482b4` | **COPY** | `(unique, 0x100037c7, 8)` | `(const, 0x855e5c, 8)` | Direct copy/assignment of a value |
| 1230 | `0x6482b4` | **PTRSUB** | `(unique, 0x10004b0f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x6482b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x6482c8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1233 | `0x6482c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x6482c8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x6482c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x6482c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x6482c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x6482c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x6482c8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x6482c8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x6482dc` | **CALLOTHER** | `(unique, 0x1000707b, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1242 | `0x6482dc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000707b, 4)` | Type cast without changing bit representation |
| 1243 | `0x6482e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 1244 | `0x6482e4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1245 | `0x6482ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b17, 8), (unique, 0x100037cf, 8)` | Direct function call |
| 1246 | `0x6482ec` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x6482ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x6482ec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x6482ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x6482ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x6482ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x6482ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x6482ec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x6482ec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x6482ec` | **COPY** | `(unique, 0x100037cf, 8)` | `(const, 0x855e64, 8)` | Direct copy/assignment of a value |
| 1256 | `0x6482ec` | **PTRSUB** | `(unique, 0x10004b17, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x6482f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x648300` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1259 | `0x648300` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x648300` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x648300` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x648300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x648300` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x648300` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x648300` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x648300` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x648310` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b1f, 8), (unique, 0x100037d7, 8)` | Direct function call |
| 1268 | `0x648310` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x648310` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x648310` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x648310` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x648310` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x648310` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x648310` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x648310` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x648310` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x648310` | **COPY** | `(unique, 0x100037d7, 8)` | `(const, 0x855e6c, 8)` | Direct copy/assignment of a value |
| 1278 | `0x648310` | **PTRSUB** | `(unique, 0x10004b1f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x648314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x648324` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1281 | `0x648324` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x648324` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x648324` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x648324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x648324` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x648324` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x648324` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x648324` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x648334` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b27, 8), (unique, 0x100037df, 8)` | Direct function call |
| 1290 | `0x648334` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x648334` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x648334` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x648334` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x648334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x648334` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x648334` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x648334` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x648334` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x648334` | **COPY** | `(unique, 0x100037df, 8)` | `(const, 0x855e74, 8)` | Direct copy/assignment of a value |
| 1300 | `0x648334` | **PTRSUB** | `(unique, 0x10004b27, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x648338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x648348` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1303 | `0x648348` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x648348` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x648348` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x648348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x648348` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x648348` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x648348` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x648348` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x648358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b2f, 8), (unique, 0x100037e7, 8)` | Direct function call |
| 1312 | `0x648358` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x648358` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x648358` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x648358` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x648358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x648358` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x648358` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x648358` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x648358` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x648358` | **COPY** | `(unique, 0x100037e7, 8)` | `(const, 0x855e7c, 8)` | Direct copy/assignment of a value |
| 1322 | `0x648358` | **PTRSUB** | `(unique, 0x10004b2f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x64835c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x64836c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1325 | `0x64836c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x64836c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x64836c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x64836c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x64836c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x64836c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x64836c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x64836c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x648380` | **CALLOTHER** | `(unique, 0x1000707f, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1334 | `0x648380` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000707f, 4)` | Type cast without changing bit representation |
| 1335 | `0x648384` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 1336 | `0x648388` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1337 | `0x648390` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b37, 8), (unique, 0x100037ef, 8)` | Direct function call |
| 1338 | `0x648390` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x648390` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x648390` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x648390` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x648390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x648390` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x648390` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x648390` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x648390` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x648390` | **COPY** | `(unique, 0x100037ef, 8)` | `(const, 0x855e84, 8)` | Direct copy/assignment of a value |
| 1348 | `0x648390` | **PTRSUB** | `(unique, 0x10004b37, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x648394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x6483a4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1351 | `0x6483a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x6483a4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x6483a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x6483a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x6483a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x6483a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x6483a4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x6483a4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x6483b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b3f, 8), (unique, 0x100037f7, 8)` | Direct function call |
| 1360 | `0x6483b4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x6483b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x6483b4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x6483b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x6483b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x6483b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x6483b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x6483b4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x6483b4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x6483b4` | **COPY** | `(unique, 0x100037f7, 8)` | `(const, 0x855e8c, 8)` | Direct copy/assignment of a value |
| 1370 | `0x6483b4` | **PTRSUB** | `(unique, 0x10004b3f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x6483b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x6483c8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1373 | `0x6483c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x6483c8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x6483c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x6483c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x6483c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x6483c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x6483c8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x6483c8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x6483dc` | **CALLOTHER** | `(unique, 0x10007083, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1382 | `0x6483dc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10007083, 4)` | Type cast without changing bit representation |
| 1383 | `0x6483e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 1384 | `0x6483e4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1385 | `0x6483ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b47, 8), (unique, 0x100037ff, 8)` | Direct function call |
| 1386 | `0x6483ec` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x6483ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x6483ec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x6483ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x6483ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x6483ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x6483ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x6483ec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x6483ec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x6483ec` | **COPY** | `(unique, 0x100037ff, 8)` | `(const, 0x855e94, 8)` | Direct copy/assignment of a value |
| 1396 | `0x6483ec` | **PTRSUB** | `(unique, 0x10004b47, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x6483f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x648400` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1399 | `0x648400` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x648400` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x648400` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x648400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x648400` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x648400` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x648400` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x648400` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x648410` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b4f, 8), (unique, 0x10003807, 8)` | Direct function call |
| 1408 | `0x648410` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x648410` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x648410` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x648410` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x648410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x648410` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x648410` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x648410` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x648410` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x648410` | **COPY** | `(unique, 0x10003807, 8)` | `(const, 0x855e9c, 8)` | Direct copy/assignment of a value |
| 1418 | `0x648410` | **PTRSUB** | `(unique, 0x10004b4f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x648414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x648424` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1421 | `0x648424` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x648424` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x648424` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x648424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x648424` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x648424` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x648424` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x648424` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x648434` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b57, 8), (unique, 0x1000380f, 8)` | Direct function call |
| 1430 | `0x648434` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x648434` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x648434` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x648434` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x648434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x648434` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x648434` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x648434` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x648434` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x648434` | **COPY** | `(unique, 0x1000380f, 8)` | `(const, 0x855ea4, 8)` | Direct copy/assignment of a value |
| 1440 | `0x648434` | **PTRSUB** | `(unique, 0x10004b57, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x648438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x648448` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1443 | `0x648448` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x648448` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x648448` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x648448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x648448` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x648448` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x648448` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x648448` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x648458` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b5f, 8), (unique, 0x10003817, 8)` | Direct function call |
| 1452 | `0x648458` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x648458` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x648458` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x648458` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x648458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x648458` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x648458` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x648458` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x648458` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x648458` | **COPY** | `(unique, 0x10003817, 8)` | `(const, 0x855eac, 8)` | Direct copy/assignment of a value |
| 1462 | `0x648458` | **PTRSUB** | `(unique, 0x10004b5f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x64845c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x64846c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1465 | `0x64846c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x64846c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x64846c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x64846c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x64846c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x64846c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x64846c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x64846c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x64847c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b67, 8), (unique, 0x1000381f, 8)` | Direct function call |
| 1474 | `0x64847c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x64847c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x64847c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x64847c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x64847c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x64847c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x64847c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x64847c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x64847c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x64847c` | **COPY** | `(unique, 0x1000381f, 8)` | `(const, 0x855eb4, 8)` | Direct copy/assignment of a value |
| 1484 | `0x64847c` | **PTRSUB** | `(unique, 0x10004b67, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x648480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x648490` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1487 | `0x648490` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x648490` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x648490` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x648490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x648490` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x648490` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x648490` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x648490` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x6484a4` | **CALLOTHER** | `(unique, 0x10007087, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1496 | `0x6484a4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10007087, 4)` | Type cast without changing bit representation |
| 1497 | `0x6484a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 1498 | `0x6484ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1499 | `0x6484b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b6f, 8), (unique, 0x10003827, 8)` | Direct function call |
| 1500 | `0x6484b4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x6484b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x6484b4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x6484b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x6484b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x6484b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x6484b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x6484b4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x6484b4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x6484b4` | **COPY** | `(unique, 0x10003827, 8)` | `(const, 0x855ebc, 8)` | Direct copy/assignment of a value |
| 1510 | `0x6484b4` | **PTRSUB** | `(unique, 0x10004b6f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x6484b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x6484c8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1513 | `0x6484c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x6484c8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x6484c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x6484c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x6484c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x6484c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x6484c8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x6484c8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x6484d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b77, 8), (unique, 0x1000382f, 8)` | Direct function call |
| 1522 | `0x6484d8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x6484d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x6484d8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x6484d8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x6484d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x6484d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x6484d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x6484d8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x6484d8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x6484d8` | **COPY** | `(unique, 0x1000382f, 8)` | `(const, 0x855ec4, 8)` | Direct copy/assignment of a value |
| 1532 | `0x6484d8` | **PTRSUB** | `(unique, 0x10004b77, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x6484dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x6484ec` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1535 | `0x6484ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x6484ec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x6484ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x6484ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x6484ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x6484ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x6484ec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x6484ec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x648500` | **CALLOTHER** | `(unique, 0x1000708b, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1544 | `0x648500` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000708b, 4)` | Type cast without changing bit representation |
| 1545 | `0x648504` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 1546 | `0x648508` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1547 | `0x648510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b7f, 8), (unique, 0x10003837, 8)` | Direct function call |
| 1548 | `0x648510` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x648510` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x648510` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x648510` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x648510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x648510` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x648510` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x648510` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x648510` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x648510` | **COPY** | `(unique, 0x10003837, 8)` | `(const, 0x855ecc, 8)` | Direct copy/assignment of a value |
| 1558 | `0x648510` | **PTRSUB** | `(unique, 0x10004b7f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x648514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x648524` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1561 | `0x648524` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x648524` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x648524` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x648524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x648524` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x648524` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x648524` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x648524` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x648534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b87, 8), (unique, 0x1000383f, 8)` | Direct function call |
| 1570 | `0x648534` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x648534` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x648534` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x648534` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x648534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x648534` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x648534` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x648534` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x648534` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x648534` | **COPY** | `(unique, 0x1000383f, 8)` | `(const, 0x855ed4, 8)` | Direct copy/assignment of a value |
| 1580 | `0x648534` | **PTRSUB** | `(unique, 0x10004b87, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x648538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x648548` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1583 | `0x648548` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x648548` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x648548` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x648548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x648548` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x648548` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x648548` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x648548` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x648558` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b8f, 8), (unique, 0x10003847, 8)` | Direct function call |
| 1592 | `0x648558` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x648558` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x648558` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x648558` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x648558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x648558` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x648558` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x648558` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x648558` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x648558` | **COPY** | `(unique, 0x10003847, 8)` | `(const, 0x855edc, 8)` | Direct copy/assignment of a value |
| 1602 | `0x648558` | **PTRSUB** | `(unique, 0x10004b8f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x64855c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x64856c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1605 | `0x64856c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x64856c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x64856c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x64856c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x64856c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x64856c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x64856c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x64856c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x648580` | **CALLOTHER** | `(unique, 0x1000708f, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1614 | `0x648580` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000708f, 4)` | Type cast without changing bit representation |
| 1615 | `0x648584` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 1616 | `0x648588` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1617 | `0x648590` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b97, 8), (unique, 0x1000384f, 8)` | Direct function call |
| 1618 | `0x648590` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x648590` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x648590` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x648590` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x648590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x648590` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x648590` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x648590` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x648590` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x648590` | **COPY** | `(unique, 0x1000384f, 8)` | `(const, 0x855ee4, 8)` | Direct copy/assignment of a value |
| 1628 | `0x648590` | **PTRSUB** | `(unique, 0x10004b97, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x648594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x6485a4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1631 | `0x6485a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x6485a4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x6485a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x6485a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x6485a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x6485a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x6485a4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x6485a4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x6485b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004b9f, 8), (unique, 0x10003857, 8)` | Direct function call |
| 1640 | `0x6485b4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x6485b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x6485b4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x6485b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x6485b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x6485b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x6485b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x6485b4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x6485b4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x6485b4` | **COPY** | `(unique, 0x10003857, 8)` | `(const, 0x855eec, 8)` | Direct copy/assignment of a value |
| 1650 | `0x6485b4` | **PTRSUB** | `(unique, 0x10004b9f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x6485b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x6485c8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1653 | `0x6485c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x6485c8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x6485c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x6485c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x6485c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x6485c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x6485c8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x6485c8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x6485dc` | **CALLOTHER** | `(unique, 0x10007093, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1662 | `0x6485dc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10007093, 4)` | Type cast without changing bit representation |
| 1663 | `0x6485e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 1664 | `0x6485e4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1665 | `0x6485ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004ba7, 8), (unique, 0x1000385f, 8)` | Direct function call |
| 1666 | `0x6485ec` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x6485ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x6485ec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x6485ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x6485ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x6485ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x6485ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x6485ec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x6485ec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x6485ec` | **COPY** | `(unique, 0x1000385f, 8)` | `(const, 0x855ef4, 8)` | Direct copy/assignment of a value |
| 1676 | `0x6485ec` | **PTRSUB** | `(unique, 0x10004ba7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x6485f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x648600` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1679 | `0x648600` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x648600` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x648600` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x648600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x648600` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x648600` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x648600` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x648600` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x648610` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004baf, 8), (unique, 0x10003867, 8)` | Direct function call |
| 1688 | `0x648610` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x648610` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x648610` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x648610` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x648610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x648610` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x648610` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x648610` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x648610` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x648610` | **COPY** | `(unique, 0x10003867, 8)` | `(const, 0x855efc, 8)` | Direct copy/assignment of a value |
| 1698 | `0x648610` | **PTRSUB** | `(unique, 0x10004baf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x648614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x648624` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1701 | `0x648624` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x648624` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x648624` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x648624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x648624` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x648624` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x648624` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x648624` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x648634` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004bb7, 8), (unique, 0x1000386f, 8)` | Direct function call |
| 1710 | `0x648634` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x648634` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x648634` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x648634` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x648634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x648634` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x648634` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x648634` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x648634` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x648634` | **COPY** | `(unique, 0x1000386f, 8)` | `(const, 0x855f04, 8)` | Direct copy/assignment of a value |
| 1720 | `0x648634` | **PTRSUB** | `(unique, 0x10004bb7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x648638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x648648` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1723 | `0x648648` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x648648` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x648648` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x648648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x648648` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x648648` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x648648` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x648648` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x648658` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004bbf, 8), (unique, 0x10003877, 8)` | Direct function call |
| 1732 | `0x648658` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x648658` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x648658` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x648658` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x648658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x648658` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x648658` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x648658` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x648658` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x648658` | **COPY** | `(unique, 0x10003877, 8)` | `(const, 0x855f0c, 8)` | Direct copy/assignment of a value |
| 1742 | `0x648658` | **PTRSUB** | `(unique, 0x10004bbf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1743 | `0x64865c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1744 | `0x64866c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1745 | `0x64866c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x64866c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x64866c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x64866c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x64866c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x64866c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x64866c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x64866c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x64867c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004bc7, 8), (unique, 0x1000387f, 8)` | Direct function call |
| 1754 | `0x64867c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x64867c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x64867c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x64867c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x64867c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x64867c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x64867c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x64867c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x64867c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x64867c` | **COPY** | `(unique, 0x1000387f, 8)` | `(const, 0x855f14, 8)` | Direct copy/assignment of a value |
| 1764 | `0x64867c` | **PTRSUB** | `(unique, 0x10004bc7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x648680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x648690` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1767 | `0x648690` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x648690` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x648690` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x648690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x648690` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x648690` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x648690` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x648690` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x6486a4` | **CALLOTHER** | `(unique, 0x10007097, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1776 | `0x6486a4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10007097, 4)` | Type cast without changing bit representation |
| 1777 | `0x6486a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 1778 | `0x6486ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1779 | `0x6486b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004bcf, 8), (unique, 0x10003887, 8)` | Direct function call |
| 1780 | `0x6486b4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x6486b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x6486b4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x6486b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x6486b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x6486b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x6486b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x6486b4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x6486b4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x6486b4` | **COPY** | `(unique, 0x10003887, 8)` | `(const, 0x855f1c, 8)` | Direct copy/assignment of a value |
| 1790 | `0x6486b4` | **PTRSUB** | `(unique, 0x10004bcf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x6486b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x6486c8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1793 | `0x6486c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x6486c8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x6486c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x6486c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x6486c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x6486c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x6486c8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x6486c8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x6486d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004bd7, 8), (unique, 0x1000388f, 8)` | Direct function call |
| 1802 | `0x6486d8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x6486d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x6486d8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x6486d8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x6486d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x6486d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x6486d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x6486d8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x6486d8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x6486d8` | **COPY** | `(unique, 0x1000388f, 8)` | `(const, 0x855f24, 8)` | Direct copy/assignment of a value |
| 1812 | `0x6486d8` | **PTRSUB** | `(unique, 0x10004bd7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x6486dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x6486ec` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1815 | `0x6486ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x6486ec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x6486ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x6486ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x6486ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x6486ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x6486ec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x6486ec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x648700` | **CALLOTHER** | `(unique, 0x1000709b, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1824 | `0x648700` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000709b, 4)` | Type cast without changing bit representation |
| 1825 | `0x648704` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 1826 | `0x648708` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1827 | `0x648710` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004bdf, 8), (unique, 0x10003897, 8)` | Direct function call |
| 1828 | `0x648710` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x648710` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x648710` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x648710` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x648710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x648710` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x648710` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x648710` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x648710` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x648710` | **COPY** | `(unique, 0x10003897, 8)` | `(const, 0x855f2c, 8)` | Direct copy/assignment of a value |
| 1838 | `0x648710` | **PTRSUB** | `(unique, 0x10004bdf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x648714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x648724` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1841 | `0x648724` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x648724` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x648724` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x648724` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x648724` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x648724` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x648724` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x648724` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x648734` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004be7, 8), (unique, 0x1000389f, 8)` | Direct function call |
| 1850 | `0x648734` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x648734` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x648734` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x648734` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x648734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x648734` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x648734` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x648734` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x648734` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x648734` | **COPY** | `(unique, 0x1000389f, 8)` | `(const, 0x855f34, 8)` | Direct copy/assignment of a value |
| 1860 | `0x648734` | **PTRSUB** | `(unique, 0x10004be7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1861 | `0x648738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1862 | `0x648748` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1863 | `0x648748` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x648748` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x648748` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x648748` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x648748` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x648748` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x648748` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x648748` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x64875c` | **CALLOTHER** | `(unique, 0x1000709f, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1872 | `0x64875c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000709f, 4)` | Type cast without changing bit representation |
| 1873 | `0x648760` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 1874 | `0x648764` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1875 | `0x64876c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004bef, 8), (unique, 0x100038a7, 8)` | Direct function call |
| 1876 | `0x64876c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x64876c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x64876c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x64876c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x64876c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x64876c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x64876c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x64876c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x64876c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x64876c` | **COPY** | `(unique, 0x100038a7, 8)` | `(const, 0x855f3c, 8)` | Direct copy/assignment of a value |
| 1886 | `0x64876c` | **PTRSUB** | `(unique, 0x10004bef, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x648770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x648780` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1889 | `0x648780` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x648780` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x648780` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x648780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x648780` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x648780` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x648780` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x648780` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x648790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004bf7, 8), (unique, 0x100038af, 8)` | Direct function call |
| 1898 | `0x648790` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x648790` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x648790` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x648790` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x648790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x648790` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x648790` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x648790` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x648790` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x648790` | **COPY** | `(unique, 0x100038af, 8)` | `(const, 0x855f44, 8)` | Direct copy/assignment of a value |
| 1908 | `0x648790` | **PTRSUB** | `(unique, 0x10004bf7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x648794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x6487a4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1911 | `0x6487a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x6487a4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x6487a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x6487a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x6487a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x6487a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x6487a4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x6487a4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x6487b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004bff, 8), (unique, 0x100038b7, 8)` | Direct function call |
| 1920 | `0x6487b4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x6487b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x6487b4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x6487b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x6487b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x6487b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x6487b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x6487b4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x6487b4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x6487b4` | **COPY** | `(unique, 0x100038b7, 8)` | `(const, 0x855f4c, 8)` | Direct copy/assignment of a value |
| 1930 | `0x6487b4` | **PTRSUB** | `(unique, 0x10004bff, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1931 | `0x6487b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1932 | `0x6487c8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1933 | `0x6487c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x6487c8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x6487c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x6487c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x6487c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x6487c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x6487c8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x6487c8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x6487dc` | **CALLOTHER** | `(unique, 0x100070a3, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1942 | `0x6487dc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100070a3, 4)` | Type cast without changing bit representation |
| 1943 | `0x6487e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 1944 | `0x6487e4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1945 | `0x6487ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c07, 8), (unique, 0x100038bf, 8)` | Direct function call |
| 1946 | `0x6487ec` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x6487ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x6487ec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x6487ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x6487ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x6487ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x6487ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x6487ec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x6487ec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x6487ec` | **COPY** | `(unique, 0x100038bf, 8)` | `(const, 0x855f54, 8)` | Direct copy/assignment of a value |
| 1956 | `0x6487ec` | **PTRSUB** | `(unique, 0x10004c07, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x6487f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1958 | `0x648800` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1959 | `0x648800` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x648800` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x648800` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x648800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x648800` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x648800` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x648800` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x648800` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x648810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c0f, 8), (unique, 0x100038c7, 8)` | Direct function call |
| 1968 | `0x648810` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x648810` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x648810` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x648810` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x648810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x648810` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x648810` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x648810` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x648810` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x648810` | **COPY** | `(unique, 0x100038c7, 8)` | `(const, 0x855f5c, 8)` | Direct copy/assignment of a value |
| 1978 | `0x648810` | **PTRSUB** | `(unique, 0x10004c0f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x648814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x648824` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 1981 | `0x648824` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x648824` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x648824` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x648824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x648824` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x648824` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x648824` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x648824` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x648834` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c17, 8), (unique, 0x100038cf, 8)` | Direct function call |
| 1990 | `0x648834` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x648834` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x648834` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x648834` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x648834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x648834` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x648834` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x648834` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x648834` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x648834` | **COPY** | `(unique, 0x100038cf, 8)` | `(const, 0x855f64, 8)` | Direct copy/assignment of a value |
| 2000 | `0x648834` | **PTRSUB** | `(unique, 0x10004c17, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x648838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x648848` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2003 | `0x648848` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x648848` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x648848` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x648848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x648848` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x648848` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x648848` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x648848` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x648858` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c1f, 8), (unique, 0x100038d7, 8)` | Direct function call |
| 2012 | `0x648858` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x648858` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x648858` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x648858` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x648858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x648858` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x648858` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x648858` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x648858` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x648858` | **COPY** | `(unique, 0x100038d7, 8)` | `(const, 0x855f6c, 8)` | Direct copy/assignment of a value |
| 2022 | `0x648858` | **PTRSUB** | `(unique, 0x10004c1f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x64885c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2024 | `0x64886c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2025 | `0x64886c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x64886c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xb58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x64886c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x64886c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x64886c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x64886c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x64886c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xb58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x64886c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x648880` | **CALLOTHER** | `(unique, 0x100070a7, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2034 | `0x648880` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100070a7, 4)` | Type cast without changing bit representation |
| 2035 | `0x648884` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 2036 | `0x648888` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2037 | `0x648890` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c27, 8), (unique, 0x100038df, 8)` | Direct function call |
| 2038 | `0x648890` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x648890` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x648890` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x648890` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x648890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x648890` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x648890` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x648890` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x648890` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x648890` | **COPY** | `(unique, 0x100038df, 8)` | `(const, 0x855f74, 8)` | Direct copy/assignment of a value |
| 2048 | `0x648890` | **PTRSUB** | `(unique, 0x10004c27, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x648894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2050 | `0x6488a4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2051 | `0x6488a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x6488a4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x6488a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x6488a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x6488a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x6488a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x6488a4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x6488a4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x6488b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c2f, 8), (unique, 0x100038e7, 8)` | Direct function call |
| 2060 | `0x6488b4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x6488b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x6488b4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x6488b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x6488b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x6488b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x6488b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x6488b4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x6488b4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x6488b4` | **COPY** | `(unique, 0x100038e7, 8)` | `(const, 0x855f7c, 8)` | Direct copy/assignment of a value |
| 2070 | `0x6488b4` | **PTRSUB** | `(unique, 0x10004c2f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2071 | `0x6488b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2072 | `0x6488c8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2073 | `0x6488c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x6488c8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x6488c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x6488c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x6488c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x6488c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x6488c8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x6488c8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x6488d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c37, 8), (unique, 0x100038ef, 8)` | Direct function call |
| 2082 | `0x6488d8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x6488d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x6488d8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x6488d8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x6488d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x6488d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x6488d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x6488d8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x6488d8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x6488d8` | **COPY** | `(unique, 0x100038ef, 8)` | `(const, 0x855f84, 8)` | Direct copy/assignment of a value |
| 2092 | `0x6488d8` | **PTRSUB** | `(unique, 0x10004c37, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2093 | `0x6488dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x6488ec` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2095 | `0x6488ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x6488ec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x6488ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x6488ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x6488ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x6488ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x6488ec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x6488ec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x6488fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c3f, 8), (unique, 0x100038f7, 8)` | Direct function call |
| 2104 | `0x6488fc` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x6488fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x6488fc` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x6488fc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x6488fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x6488fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x6488fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x6488fc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x6488fc` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x6488fc` | **COPY** | `(unique, 0x100038f7, 8)` | `(const, 0x855f8c, 8)` | Direct copy/assignment of a value |
| 2114 | `0x6488fc` | **PTRSUB** | `(unique, 0x10004c3f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2115 | `0x648900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2116 | `0x648910` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2117 | `0x648910` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x648910` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x648910` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x648910` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x648910` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x648910` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x648910` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x648910` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x648920` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c47, 8), (unique, 0x100038ff, 8)` | Direct function call |
| 2126 | `0x648920` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xbe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x648920` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x648920` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xbe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x648920` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x648920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x648920` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x648920` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x648920` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xbe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x648920` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xbe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x648920` | **COPY** | `(unique, 0x100038ff, 8)` | `(const, 0x855f94, 8)` | Direct copy/assignment of a value |
| 2136 | `0x648920` | **PTRSUB** | `(unique, 0x10004c47, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2137 | `0x648924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2138 | `0x648934` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2139 | `0x648934` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x648934` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x648934` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x648934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x648934` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x648934` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x648934` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x648934` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x648944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c4f, 8), (unique, 0x10003907, 8)` | Direct function call |
| 2148 | `0x648944` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x648944` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x648944` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x648944` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x648944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x648944` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x648944` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x648944` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x648944` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x648944` | **COPY** | `(unique, 0x10003907, 8)` | `(const, 0x855f9c, 8)` | Direct copy/assignment of a value |
| 2158 | `0x648944` | **PTRSUB** | `(unique, 0x10004c4f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2159 | `0x648948` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x648958` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2161 | `0x648958` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x648958` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x648958` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x648958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x648958` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x648958` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x648958` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x648958` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x648968` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c57, 8), (unique, 0x1000390f, 8)` | Direct function call |
| 2170 | `0x648968` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xc1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x648968` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x648968` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xc1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x648968` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x648968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x648968` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x648968` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x648968` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xc1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x648968` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xc1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x648968` | **COPY** | `(unique, 0x1000390f, 8)` | `(const, 0x855fa4, 8)` | Direct copy/assignment of a value |
| 2180 | `0x648968` | **PTRSUB** | `(unique, 0x10004c57, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2181 | `0x64896c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x64897c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2183 | `0x64897c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x64897c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x64897c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x64897c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x64897c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x64897c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x64897c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x64897c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x64898c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c5f, 8), (unique, 0x10003917, 8)` | Direct function call |
| 2192 | `0x64898c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x64898c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x64898c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x64898c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x64898c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x64898c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x64898c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x64898c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x64898c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x64898c` | **COPY** | `(unique, 0x10003917, 8)` | `(const, 0x855fac, 8)` | Direct copy/assignment of a value |
| 2202 | `0x64898c` | **PTRSUB** | `(unique, 0x10004c5f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2203 | `0x648990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2204 | `0x6489a0` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2205 | `0x6489a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x6489a0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xc47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x6489a0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x6489a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x6489a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x6489a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x6489a0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xc47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x6489a0` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xc47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x6489b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c67, 8), (unique, 0x1000391f, 8)` | Direct function call |
| 2214 | `0x6489b0` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x6489b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x6489b0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xc52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x6489b0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x6489b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x6489b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x6489b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x6489b0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xc52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x6489b0` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x6489b0` | **COPY** | `(unique, 0x1000391f, 8)` | `(const, 0x855fb4, 8)` | Direct copy/assignment of a value |
| 2224 | `0x6489b0` | **PTRSUB** | `(unique, 0x10004c67, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x6489b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2226 | `0x6489c4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2227 | `0x6489c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x6489c4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x6489c4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x6489c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x6489c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x6489c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x6489c4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x6489c4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x6489d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c6f, 8), (unique, 0x10003927, 8)` | Direct function call |
| 2236 | `0x6489d4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x6489d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x6489d4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x6489d4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x6489d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x6489d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x6489d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x6489d4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x6489d4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x6489d4` | **COPY** | `(unique, 0x10003927, 8)` | `(const, 0x855fbc, 8)` | Direct copy/assignment of a value |
| 2246 | `0x6489d4` | **PTRSUB** | `(unique, 0x10004c6f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2247 | `0x6489d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2248 | `0x6489e8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2249 | `0x6489e8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x6489e8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x6489e8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x6489e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x6489e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x6489e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x6489e8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x6489e8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x6489f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c77, 8), (unique, 0x1000392f, 8)` | Direct function call |
| 2258 | `0x6489f8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x6489f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x6489f8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x6489f8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x6489f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x6489f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x6489f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x6489f8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x6489f8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x6489f8` | **COPY** | `(unique, 0x1000392f, 8)` | `(const, 0x855fc4, 8)` | Direct copy/assignment of a value |
| 2268 | `0x6489f8` | **PTRSUB** | `(unique, 0x10004c77, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2269 | `0x6489fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2270 | `0x648a0c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2271 | `0x648a0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x648a0c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x648a0c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x648a0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x648a0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x648a0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x648a0c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x648a0c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x648a1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c7f, 8), (unique, 0x10003937, 8)` | Direct function call |
| 2280 | `0x648a1c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x648a1c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x648a1c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x648a1c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x648a1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x648a1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x648a1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x648a1c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x648a1c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x648a1c` | **COPY** | `(unique, 0x10003937, 8)` | `(const, 0x855fcc, 8)` | Direct copy/assignment of a value |
| 2290 | `0x648a1c` | **PTRSUB** | `(unique, 0x10004c7f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2291 | `0x648a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2292 | `0x648a30` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2293 | `0x648a30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x648a30` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x648a30` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x648a30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x648a30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x648a30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x648a30` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x648a30` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x648a40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c87, 8), (unique, 0x1000393f, 8)` | Direct function call |
| 2302 | `0x648a40` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x648a40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x648a40` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x648a40` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x648a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x648a40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x648a40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x648a40` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x648a40` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x648a40` | **COPY** | `(unique, 0x1000393f, 8)` | `(const, 0x855fd4, 8)` | Direct copy/assignment of a value |
| 2312 | `0x648a40` | **PTRSUB** | `(unique, 0x10004c87, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2313 | `0x648a44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2314 | `0x648a54` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2315 | `0x648a54` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x648a54` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xcd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x648a54` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xcd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x648a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x648a54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x648a54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x648a54` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xcd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x648a54` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xcd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x648a68` | **CALLOTHER** | `(unique, 0x100070ab, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2324 | `0x648a68` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100070ab, 4)` | Type cast without changing bit representation |
| 2325 | `0x648a6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 2326 | `0x648a70` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2327 | `0x648a7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c8f, 8), (unique, 0x10003947, 8)` | Direct function call |
| 2328 | `0x648a7c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x648a7c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x648a7c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x648a7c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x648a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x648a7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x648a7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x648a7c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x648a7c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x648a7c` | **COPY** | `(unique, 0x10003947, 8)` | `(const, 0x855fdc, 8)` | Direct copy/assignment of a value |
| 2338 | `0x648a7c` | **PTRSUB** | `(unique, 0x10004c8f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2339 | `0x648a80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2340 | `0x648a90` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2341 | `0x648a90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x648a90` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xcff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x648a90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xcff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x648a90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x648a90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x648a90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x648a90` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xcff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x648a90` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x648aa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c97, 8), (unique, 0x10003957, 8)` | Direct function call |
| 2350 | `0x648aa0` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x648aa0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x648aa0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x648aa0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x648aa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x648aa0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x648aa0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x648aa0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x648aa0` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x648aa0` | **COPY** | `(unique, 0x10003957, 8)` | `(const, 0x855fe4, 8)` | Direct copy/assignment of a value |
| 2360 | `0x648aa0` | **PTRSUB** | `(unique, 0x10004c97, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2361 | `0x648aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2362 | `0x648ab4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2363 | `0x648ab4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x648ab4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x648ab4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x648ab4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x648ab4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x648ab4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x648ab4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x648ab4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x648ac4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004c9f, 8), (unique, 0x1000395f, 8)` | Direct function call |
| 2372 | `0x648ac4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x648ac4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x648ac4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x648ac4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x648ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x648ac4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x648ac4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x648ac4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x648ac4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x648ac4` | **COPY** | `(unique, 0x1000395f, 8)` | `(const, 0x855fec, 8)` | Direct copy/assignment of a value |
| 2382 | `0x648ac4` | **PTRSUB** | `(unique, 0x10004c9f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x648ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2384 | `0x648ad8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2385 | `0x648ad8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x648ad8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x648ad8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x648ad8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x648ad8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x648ad8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x648ad8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x648ad8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x648ae8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004ca7, 8), (unique, 0x10003967, 8)` | Direct function call |
| 2394 | `0x648ae8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x648ae8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x648ae8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x648ae8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x648ae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x648ae8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x648ae8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x648ae8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x648ae8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x648ae8` | **COPY** | `(unique, 0x10003967, 8)` | `(const, 0x855ff4, 8)` | Direct copy/assignment of a value |
| 2404 | `0x648ae8` | **PTRSUB** | `(unique, 0x10004ca7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2405 | `0x648aec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2406 | `0x648afc` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2407 | `0x648afc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x648afc` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xd53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x648afc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x648afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x648afc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x648afc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x648afc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x648afc` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x648b0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004caf, 8), (unique, 0x1000396f, 8)` | Direct function call |
| 2416 | `0x648b0c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x648b0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x648b0c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x648b0c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x648b0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x648b0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x648b0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x648b0c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x648b0c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x648b0c` | **COPY** | `(unique, 0x1000396f, 8)` | `(const, 0x855ffc, 8)` | Direct copy/assignment of a value |
| 2426 | `0x648b0c` | **PTRSUB** | `(unique, 0x10004caf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2427 | `0x648b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2428 | `0x648b20` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2429 | `0x648b20` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x648b20` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x648b20` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x648b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x648b20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x648b20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x648b20` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x648b20` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x648b30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004cb7, 8), (unique, 0x10003977, 8)` | Direct function call |
| 2438 | `0x648b30` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x648b30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x648b30` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x648b30` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x648b30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x648b30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x648b30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x648b30` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x648b30` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x648b30` | **COPY** | `(unique, 0x10003977, 8)` | `(const, 0x856004, 8)` | Direct copy/assignment of a value |
| 2448 | `0x648b30` | **PTRSUB** | `(unique, 0x10004cb7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2449 | `0x648b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2450 | `0x648b44` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2451 | `0x648b44` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x648b44` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x648b44` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x648b44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x648b44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x648b44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x648b44` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x648b44` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x648b54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004cbf, 8), (unique, 0x1000397f, 8)` | Direct function call |
| 2460 | `0x648b54` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xd96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x648b54` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x648b54` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xd96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x648b54` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x648b54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x648b54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x648b54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x648b54` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x648b54` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xd96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x648b54` | **COPY** | `(unique, 0x1000397f, 8)` | `(const, 0x85600c, 8)` | Direct copy/assignment of a value |
| 2470 | `0x648b54` | **PTRSUB** | `(unique, 0x10004cbf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2471 | `0x648b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2472 | `0x648b68` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2473 | `0x648b68` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x648b68` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xda7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x648b68` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xda7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x648b68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x648b68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x648b68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x648b68` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xda7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x648b68` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x648b78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004cc7, 8), (unique, 0x10003987, 8)` | Direct function call |
| 2482 | `0x648b78` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x648b78` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x648b78` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x648b78` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x648b78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x648b78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x648b78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x648b78` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x648b78` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x648b78` | **COPY** | `(unique, 0x10003987, 8)` | `(const, 0x856014, 8)` | Direct copy/assignment of a value |
| 2492 | `0x648b78` | **PTRSUB** | `(unique, 0x10004cc7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2493 | `0x648b7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2494 | `0x648b8c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2495 | `0x648b8c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x648b8c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x648b8c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x648b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x648b8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x648b8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x648b8c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x648b8c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x648b9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004ccf, 8), (unique, 0x1000398f, 8)` | Direct function call |
| 2504 | `0x648b9c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xdce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x648b9c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x648b9c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xdce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x648b9c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xdce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x648b9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x648b9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x648b9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x648b9c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xdce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x648b9c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xdce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x648b9c` | **COPY** | `(unique, 0x1000398f, 8)` | `(const, 0x85601c, 8)` | Direct copy/assignment of a value |
| 2514 | `0x648b9c` | **PTRSUB** | `(unique, 0x10004ccf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2515 | `0x648ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2516 | `0x648bb0` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2517 | `0x648bb0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x648bb0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x648bb0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x648bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x648bb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x648bb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x648bb0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x648bb0` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x648bc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004cd7, 8), (unique, 0x10003997, 8)` | Direct function call |
| 2526 | `0x648bc0` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x648bc0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x648bc0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x648bc0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x648bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x648bc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x648bc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x648bc0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x648bc0` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x648bc0` | **COPY** | `(unique, 0x10003997, 8)` | `(const, 0x856024, 8)` | Direct copy/assignment of a value |
| 2536 | `0x648bc0` | **PTRSUB** | `(unique, 0x10004cd7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2537 | `0x648bc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2538 | `0x648bd4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2539 | `0x648bd4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x648bd4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x648bd4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x648bd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x648bd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x648bd4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x648bd4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x648bd4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x648be4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004cdf, 8), (unique, 0x1000399f, 8)` | Direct function call |
| 2548 | `0x648be4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x648be4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x648be4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x648be4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x648be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x648be4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x648be4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x648be4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x648be4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x648be4` | **COPY** | `(unique, 0x1000399f, 8)` | `(const, 0x85602c, 8)` | Direct copy/assignment of a value |
| 2558 | `0x648be4` | **PTRSUB** | `(unique, 0x10004cdf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2559 | `0x648be8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2560 | `0x648bf8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2561 | `0x648bf8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x648bf8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x648bf8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x648bf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x648bf8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x648bf8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x648bf8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x648bf8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x648c08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004ce7, 8), (unique, 0x100039a7, 8)` | Direct function call |
| 2570 | `0x648c08` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x648c08` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x648c08` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x648c08` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x648c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x648c08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x648c08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x648c08` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x648c08` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x648c08` | **COPY** | `(unique, 0x100039a7, 8)` | `(const, 0x856034, 8)` | Direct copy/assignment of a value |
| 2580 | `0x648c08` | **PTRSUB** | `(unique, 0x10004ce7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2581 | `0x648c0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2582 | `0x648c1c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2583 | `0x648c1c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x648c1c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xe33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x648c1c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x648c1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x648c1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x648c1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x648c1c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xe33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x648c1c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xe33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x648c2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004cef, 8), (unique, 0x100039af, 8)` | Direct function call |
| 2592 | `0x648c2c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x648c2c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x648c2c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x648c2c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x648c2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x648c2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x648c2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x648c2c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x648c2c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x648c2c` | **COPY** | `(unique, 0x100039af, 8)` | `(const, 0x85603c, 8)` | Direct copy/assignment of a value |
| 2602 | `0x648c2c` | **PTRSUB** | `(unique, 0x10004cef, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2603 | `0x648c30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2604 | `0x648c40` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2605 | `0x648c40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x648c40` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x648c40` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x648c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x648c40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x648c40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x648c40` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x648c40` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x648c50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004cf7, 8), (unique, 0x100039b7, 8)` | Direct function call |
| 2614 | `0x648c50` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x648c50` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x648c50` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x648c50` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x648c50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x648c50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x648c50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x648c50` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x648c50` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x648c50` | **COPY** | `(unique, 0x100039b7, 8)` | `(const, 0x856044, 8)` | Direct copy/assignment of a value |
| 2624 | `0x648c50` | **PTRSUB** | `(unique, 0x10004cf7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2625 | `0x648c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2626 | `0x648c64` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2627 | `0x648c64` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x648c64` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x648c64` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x648c64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x648c64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x648c64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x648c64` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x648c64` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xe6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x648c78` | **CALLOTHER** | `(unique, 0x100070af, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2636 | `0x648c78` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100070af, 4)` | Type cast without changing bit representation |
| 2637 | `0x648c7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 2638 | `0x648c80` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2639 | `0x648c88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004cff, 8), (unique, 0x100039bf, 8)` | Direct function call |
| 2640 | `0x648c88` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x648c88` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x648c88` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xe86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x648c88` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x648c88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x648c88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x648c88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x648c88` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xe86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x648c88` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x648c88` | **COPY** | `(unique, 0x100039bf, 8)` | `(const, 0x85604c, 8)` | Direct copy/assignment of a value |
| 2650 | `0x648c88` | **PTRSUB** | `(unique, 0x10004cff, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2651 | `0x648c8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2652 | `0x648c9c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2653 | `0x648c9c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x648c9c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xe96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x648c9c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x648c9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x648c9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x648c9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x648c9c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xe96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x648c9c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x648cac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d07, 8), (unique, 0x100039c7, 8)` | Direct function call |
| 2662 | `0x648cac` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xea1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x648cac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xea1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x648cac` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xea1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x648cac` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xea1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x648cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x648cac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xea1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x648cac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xea1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x648cac` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xea1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x648cac` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xea1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x648cac` | **COPY** | `(unique, 0x100039c7, 8)` | `(const, 0x856054, 8)` | Direct copy/assignment of a value |
| 2672 | `0x648cac` | **PTRSUB** | `(unique, 0x10004d07, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2673 | `0x648cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2674 | `0x648cc0` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2675 | `0x648cc0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x648cc0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x648cc0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x648cc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x648cc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x648cc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x648cc0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x648cc0` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x648cd4` | **CALLOTHER** | `(unique, 0x100070b3, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2684 | `0x648cd4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100070b3, 4)` | Type cast without changing bit representation |
| 2685 | `0x648cd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 2686 | `0x648cdc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2687 | `0x648ce4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d0f, 8), (unique, 0x100039cf, 8)` | Direct function call |
| 2688 | `0x648ce4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x648ce4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x648ce4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x648ce4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x648ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x648ce4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x648ce4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x648ce4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x648ce4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x648ce4` | **COPY** | `(unique, 0x100039cf, 8)` | `(const, 0x85605c, 8)` | Direct copy/assignment of a value |
| 2698 | `0x648ce4` | **PTRSUB** | `(unique, 0x10004d0f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2699 | `0x648ce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2700 | `0x648cf8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2701 | `0x648cf8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x648cf8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xedd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x648cf8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xedd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x648cf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x648cf8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x648cf8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x648cf8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xedd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x648cf8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x648d08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d17, 8), (unique, 0x100039d7, 8)` | Direct function call |
| 2710 | `0x648d08` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x648d08` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x648d08` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x648d08` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x648d08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x648d08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x648d08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x648d08` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x648d08` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x648d08` | **COPY** | `(unique, 0x100039d7, 8)` | `(const, 0x856064, 8)` | Direct copy/assignment of a value |
| 2720 | `0x648d08` | **PTRSUB** | `(unique, 0x10004d17, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2721 | `0x648d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2722 | `0x648d1c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2723 | `0x648d1c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xef9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x648d1c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xef9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x648d1c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xef9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x648d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x648d1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xef9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x648d1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xef9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x648d1c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xef9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x648d1c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xef9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x648d30` | **CALLOTHER** | `(unique, 0x100070b7, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2732 | `0x648d30` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100070b7, 4)` | Type cast without changing bit representation |
| 2733 | `0x648d34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 2734 | `0x648d38` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2735 | `0x648d44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d1f, 8), (unique, 0x100039df, 8)` | Direct function call |
| 2736 | `0x648d44` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xf15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x648d44` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0xf15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x648d44` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xf15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x648d44` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x648d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x648d44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x648d44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x648d44` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xf15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x648d44` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xf15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x648d44` | **COPY** | `(unique, 0x100039df, 8)` | `(const, 0x85606c, 8)` | Direct copy/assignment of a value |
| 2746 | `0x648d44` | **PTRSUB** | `(unique, 0x10004d1f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2747 | `0x648d48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2748 | `0x648d58` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2749 | `0x648d58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x648d58` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xf25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x648d58` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x648d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x648d58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x648d58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x648d58` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xf25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x648d58` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x648d68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d27, 8), (unique, 0x100039ef, 8)` | Direct function call |
| 2758 | `0x648d68` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x648d68` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x648d68` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x648d68` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x648d68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x648d68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x648d68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x648d68` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x648d68` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x648d68` | **COPY** | `(unique, 0x100039ef, 8)` | `(const, 0x856074, 8)` | Direct copy/assignment of a value |
| 2768 | `0x648d68` | **PTRSUB** | `(unique, 0x10004d27, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2769 | `0x648d6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x648d7c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2771 | `0x648d7c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x648d7c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xf41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x648d7c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x648d7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x648d7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x648d7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x648d7c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xf41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x648d7c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xf41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x648d90` | **CALLOTHER** | `(unique, 0x100070bb, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2780 | `0x648d90` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100070bb, 4)` | Type cast without changing bit representation |
| 2781 | `0x648d94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 2782 | `0x648d98` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2783 | `0x648da0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d2f, 8), (unique, 0x100039f7, 8)` | Direct function call |
| 2784 | `0x648da0` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x648da0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x648da0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x648da0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x648da0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x648da0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x648da0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x648da0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x648da0` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x648da0` | **COPY** | `(unique, 0x100039f7, 8)` | `(const, 0x85607c, 8)` | Direct copy/assignment of a value |
| 2794 | `0x648da0` | **PTRSUB** | `(unique, 0x10004d2f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2795 | `0x648da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2796 | `0x648db4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2797 | `0x648db4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x648db4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xf6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x648db4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x648db4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x648db4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x648db4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x648db4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xf6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x648db4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xf6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x648dc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d37, 8), (unique, 0x100039ff, 8)` | Direct function call |
| 2806 | `0x648dc4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x648dc4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x648dc4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x648dc4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x648dc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x648dc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x648dc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x648dc4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x648dc4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x648dc4` | **COPY** | `(unique, 0x100039ff, 8)` | `(const, 0x856084, 8)` | Direct copy/assignment of a value |
| 2816 | `0x648dc4` | **PTRSUB** | `(unique, 0x10004d37, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2817 | `0x648dc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2818 | `0x648dd8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2819 | `0x648dd8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x648dd8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x648dd8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x648dd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x648dd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x648dd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x648dd8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x648dd8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x648dec` | **CALLOTHER** | `(unique, 0x100070bf, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2828 | `0x648dec` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100070bf, 4)` | Type cast without changing bit representation |
| 2829 | `0x648df0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 2830 | `0x648df4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2831 | `0x648dfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d3f, 8), (unique, 0x10003a07, 8)` | Direct function call |
| 2832 | `0x648dfc` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x648dfc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x648dfc` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x648dfc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x648dfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x648dfc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x648dfc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x648dfc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x648dfc` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x648dfc` | **COPY** | `(unique, 0x10003a07, 8)` | `(const, 0x85608c, 8)` | Direct copy/assignment of a value |
| 2842 | `0x648dfc` | **PTRSUB** | `(unique, 0x10004d3f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2843 | `0x648e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2844 | `0x648e10` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2845 | `0x648e10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x648e10` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x648e10` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x648e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x648e10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x648e10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x648e10` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x648e10` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x648e24` | **CALLOTHER** | `(unique, 0x100070c3, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2854 | `0x648e24` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100070c3, 4)` | Type cast without changing bit representation |
| 2855 | `0x648e28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point addition |
| 2856 | `0x648e2c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2857 | `0x648e38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d47, 8), (unique, 0x10003a0f, 8)` | Direct function call |
| 2858 | `0x648e38` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x648e38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x648e38` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x648e38` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x648e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x648e38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x648e38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x648e38` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x648e38` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x648e38` | **COPY** | `(unique, 0x10003a0f, 8)` | `(const, 0x856094, 8)` | Direct copy/assignment of a value |
| 2868 | `0x648e38` | **PTRSUB** | `(unique, 0x10004d47, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2869 | `0x648e3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2870 | `0x648e4c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2871 | `0x648e4c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x648e4c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x648e4c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x648e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x648e4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x648e4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x648e4c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x648e4c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x648e60` | **CALLOTHER** | `(unique, 0x100070c7, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2880 | `0x648e60` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100070c7, 4)` | Type cast without changing bit representation |
| 2881 | `0x648e64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 2882 | `0x648e68` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2883 | `0x648e70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d4f, 8), (unique, 0x10003a17, 8)` | Direct function call |
| 2884 | `0x648e70` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x648e70` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x648e70` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x648e70` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x648e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x648e70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x648e70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x648e70` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x648e70` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x648e70` | **COPY** | `(unique, 0x10003a17, 8)` | `(const, 0x85609c, 8)` | Direct copy/assignment of a value |
| 2894 | `0x648e70` | **PTRSUB** | `(unique, 0x10004d4f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2895 | `0x648e74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2896 | `0x648e84` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2897 | `0x648e84` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x648e84` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x648e84` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x648e84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x648e84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x648e84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x648e84` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x648e84` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x648e94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d57, 8), (unique, 0x10003a1f, 8)` | Direct function call |
| 2906 | `0x648e94` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x648e94` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x648e94` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x648e94` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x648e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x648e94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x648e94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x648e94` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x648e94` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x648e94` | **COPY** | `(unique, 0x10003a1f, 8)` | `(const, 0x8560a4, 8)` | Direct copy/assignment of a value |
| 2916 | `0x648e94` | **PTRSUB** | `(unique, 0x10004d57, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2917 | `0x648e98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2918 | `0x648ea8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2919 | `0x648ea8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x648ea8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x648ea8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x648ea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x648ea8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x648ea8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x648ea8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x648ea8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x648eb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d5f, 8), (unique, 0x10003a27, 8)` | Direct function call |
| 2928 | `0x648eb8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x648eb8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x648eb8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x648eb8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x648eb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x648eb8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x648eb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x648eb8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x648eb8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x648eb8` | **COPY** | `(unique, 0x10003a27, 8)` | `(const, 0x8560ac, 8)` | Direct copy/assignment of a value |
| 2938 | `0x648eb8` | **PTRSUB** | `(unique, 0x10004d5f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2939 | `0x648ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2940 | `0x648ecc` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2941 | `0x648ecc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1047, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x648ecc` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1047, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x648ecc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1047, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x648ecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1047, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x648ecc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1047, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x648ecc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1047, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x648ecc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1047, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x648ecc` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1047, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x648ee0` | **CALLOTHER** | `(unique, 0x100070cb, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2950 | `0x648ee0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100070cb, 4)` | Type cast without changing bit representation |
| 2951 | `0x648ee4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 2952 | `0x648ee8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2953 | `0x648ef0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d67, 8), (unique, 0x10003a2f, 8)` | Direct function call |
| 2954 | `0x648ef0` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x648ef0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x648ef0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x648ef0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x648ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x648ef0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x648ef0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x648ef0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x648ef0` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x648ef0` | **COPY** | `(unique, 0x10003a2f, 8)` | `(const, 0x8560b4, 8)` | Direct copy/assignment of a value |
| 2964 | `0x648ef0` | **PTRSUB** | `(unique, 0x10004d67, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2965 | `0x648ef4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2966 | `0x648f04` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2967 | `0x648f04` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x648f04` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x648f04` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x648f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x648f04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x648f04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x648f04` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x648f04` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x648f14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d6f, 8), (unique, 0x10003a37, 8)` | Direct function call |
| 2976 | `0x648f14` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x107d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x648f14` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x107d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x648f14` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x107d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x648f14` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x107d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x648f14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x648f14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x107d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x648f14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x107d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x648f14` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x107d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x648f14` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x107d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x648f14` | **COPY** | `(unique, 0x10003a37, 8)` | `(const, 0x8560bc, 8)` | Direct copy/assignment of a value |
| 2986 | `0x648f14` | **PTRSUB** | `(unique, 0x10004d6f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2987 | `0x648f18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 2988 | `0x648f28` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 2989 | `0x648f28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x648f28` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x648f28` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x648f28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x648f28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x648f28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x648f28` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x648f28` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x648f3c` | **CALLOTHER** | `(unique, 0x100070cf, 4)` | `(const, 0x10a, 4), (stack, 0xffffffffffffffac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2998 | `0x648f3c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100070cf, 4)` | Type cast without changing bit representation |
| 2999 | `0x648f40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42160000, 4)` | Floating-point addition |
| 3000 | `0x648f44` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3001 | `0x648f4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d77, 8), (unique, 0x10003a3f, 8)` | Direct function call |
| 3002 | `0x648f4c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x648f4c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x648f4c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x648f4c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x648f4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x648f4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x648f4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x648f4c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x648f4c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x648f4c` | **COPY** | `(unique, 0x10003a3f, 8)` | `(const, 0x8560c4, 8)` | Direct copy/assignment of a value |
| 3012 | `0x648f4c` | **PTRSUB** | `(unique, 0x10004d77, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3013 | `0x648f50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3014 | `0x648f60` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3015 | `0x648f60` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x648f60` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x10b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x648f60` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x10b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x648f60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x648f60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x648f60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x648f60` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x10b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x648f60` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x10b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x648f70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d7f, 8), (unique, 0x10003a47, 8)` | Direct function call |
| 3024 | `0x648f70` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x648f70` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x648f70` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x648f70` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x648f70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x648f70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x648f70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x648f70` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x648f70` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x648f70` | **COPY** | `(unique, 0x10003a47, 8)` | `(const, 0x8560cc, 8)` | Direct copy/assignment of a value |
| 3034 | `0x648f70` | **PTRSUB** | `(unique, 0x10004d7f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3035 | `0x648f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3036 | `0x648f84` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3037 | `0x648f84` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x648f84` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x648f84` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x648f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x648f84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x648f84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x648f84` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x648f84` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x648f94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d87, 8), (unique, 0x10003a4f, 8)` | Direct function call |
| 3046 | `0x648f94` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x648f94` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x648f94` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x648f94` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x648f94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x648f94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x648f94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x648f94` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x648f94` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x10e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x648f94` | **COPY** | `(unique, 0x10003a4f, 8)` | `(const, 0x8560d4, 8)` | Direct copy/assignment of a value |
| 3056 | `0x648f94` | **PTRSUB** | `(unique, 0x10004d87, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3057 | `0x648f98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3058 | `0x648fa8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3059 | `0x648fa8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x648fa8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x648fa8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x648fa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x648fa8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x648fa8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x648fa8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x648fa8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x648fb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d8f, 8), (unique, 0x10003a57, 8)` | Direct function call |
| 3068 | `0x648fb8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x648fb8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x648fb8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x648fb8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x648fb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x648fb8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x648fb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x648fb8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x648fb8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x648fb8` | **COPY** | `(unique, 0x10003a57, 8)` | `(const, 0x8560dc, 8)` | Direct copy/assignment of a value |
| 3078 | `0x648fb8` | **PTRSUB** | `(unique, 0x10004d8f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3079 | `0x648fbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3080 | `0x648fcc` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3081 | `0x648fcc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x648fcc` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x648fcc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x648fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x648fcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x648fcc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x648fcc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x648fcc` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x648fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d97, 8), (unique, 0x10003a5f, 8)` | Direct function call |
| 3090 | `0x648fdc` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x648fdc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x648fdc` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x648fdc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x648fdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x648fdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x648fdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x648fdc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x648fdc` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x648fdc` | **COPY** | `(unique, 0x10003a5f, 8)` | `(const, 0x8560e4, 8)` | Direct copy/assignment of a value |
| 3100 | `0x648fdc` | **PTRSUB** | `(unique, 0x10004d97, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3101 | `0x648fe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3102 | `0x648ff0` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3103 | `0x648ff0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x648ff0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x648ff0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x648ff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x648ff0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x648ff0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x648ff0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x648ff0` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x649000` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004d9f, 8), (unique, 0x10003a67, 8)` | Direct function call |
| 3112 | `0x649000` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x649000` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x649000` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x649000` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x649000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x649000` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x649000` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x649000` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x649000` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x649000` | **COPY** | `(unique, 0x10003a67, 8)` | `(const, 0x8560ec, 8)` | Direct copy/assignment of a value |
| 3122 | `0x649000` | **PTRSUB** | `(unique, 0x10004d9f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3123 | `0x649004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3124 | `0x649014` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3125 | `0x649014` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x649014` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x649014` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x649014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x649014` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x649014` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x649014` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x649014` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x649024` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004da7, 8), (unique, 0x10003a6f, 8)` | Direct function call |
| 3134 | `0x649024` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x649024` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x649024` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x649024` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x649024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x649024` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x649024` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x649024` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x649024` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x649024` | **COPY** | `(unique, 0x10003a6f, 8)` | `(const, 0x8560f4, 8)` | Direct copy/assignment of a value |
| 3144 | `0x649024` | **PTRSUB** | `(unique, 0x10004da7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3145 | `0x649028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3146 | `0x649038` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3147 | `0x649038` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x649038` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x649038` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x649038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x649038` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x649038` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x649038` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x649038` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x649048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004daf, 8), (unique, 0x10003a77, 8)` | Direct function call |
| 3156 | `0x649048` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x116c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x649048` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x116c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x649048` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x116c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x649048` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x116c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x649048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x649048` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x116c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x649048` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x116c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x649048` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x116c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x649048` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x116c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x649048` | **COPY** | `(unique, 0x10003a77, 8)` | `(const, 0x8560fc, 8)` | Direct copy/assignment of a value |
| 3166 | `0x649048` | **PTRSUB** | `(unique, 0x10004daf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3167 | `0x64904c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3168 | `0x64905c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3169 | `0x64905c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x117d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x64905c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x117d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x64905c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x117d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x64905c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x64905c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x117d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x64905c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x117d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x64905c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x117d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x64905c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x117d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x64906c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004db7, 8), (unique, 0x10003a7f, 8)` | Direct function call |
| 3178 | `0x64906c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x64906c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x64906c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x64906c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x64906c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x64906c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x64906c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x64906c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x64906c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x64906c` | **COPY** | `(unique, 0x10003a7f, 8)` | `(const, 0x856104, 8)` | Direct copy/assignment of a value |
| 3188 | `0x64906c` | **PTRSUB** | `(unique, 0x10004db7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3189 | `0x649070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3190 | `0x649080` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3191 | `0x649080` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x649080` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x649080` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x649080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x649080` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x649080` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x649080` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x649080` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x649090` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004dbf, 8), (unique, 0x10003a87, 8)` | Direct function call |
| 3200 | `0x649090` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x649090` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x649090` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x649090` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x649090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x649090` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x649090` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x649090` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x649090` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x649090` | **COPY** | `(unique, 0x10003a87, 8)` | `(const, 0x85610c, 8)` | Direct copy/assignment of a value |
| 3210 | `0x649090` | **PTRSUB** | `(unique, 0x10004dbf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3211 | `0x649094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3212 | `0x6490a4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3213 | `0x6490a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x6490a4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x6490a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x6490a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x6490a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x6490a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x6490a4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x6490a4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x6490b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004dc7, 8), (unique, 0x10003a8f, 8)` | Direct function call |
| 3222 | `0x6490b4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x6490b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x6490b4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x6490b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x6490b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x6490b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x6490b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x6490b4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x6490b4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x6490b4` | **COPY** | `(unique, 0x10003a8f, 8)` | `(const, 0x856114, 8)` | Direct copy/assignment of a value |
| 3232 | `0x6490b4` | **PTRSUB** | `(unique, 0x10004dc7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3233 | `0x6490b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3234 | `0x6490c8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3235 | `0x6490c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x6490c8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x6490c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x6490c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x6490c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x6490c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x6490c8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x6490c8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x6490d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004dcf, 8), (unique, 0x10003a97, 8)` | Direct function call |
| 3244 | `0x6490d8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x6490d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x6490d8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x6490d8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x6490d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x6490d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x6490d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x6490d8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x6490d8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x11dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x6490d8` | **COPY** | `(unique, 0x10003a97, 8)` | `(const, 0x85611c, 8)` | Direct copy/assignment of a value |
| 3254 | `0x6490d8` | **PTRSUB** | `(unique, 0x10004dcf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3255 | `0x6490dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3256 | `0x6490ec` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3257 | `0x6490ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x6490ec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x11ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x6490ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x11ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x6490ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x6490ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x6490ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x6490ec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x11ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x6490ec` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x11ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x6490fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004dd7, 8), (unique, 0x10003a9f, 8)` | Direct function call |
| 3266 | `0x6490fc` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x6490fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x6490fc` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x6490fc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x6490fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x6490fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x6490fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x6490fc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x6490fc` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x6490fc` | **COPY** | `(unique, 0x10003a9f, 8)` | `(const, 0x856124, 8)` | Direct copy/assignment of a value |
| 3276 | `0x6490fc` | **PTRSUB** | `(unique, 0x10004dd7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3277 | `0x649100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3278 | `0x649110` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3279 | `0x649110` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x649110` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x649110` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x649110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x649110` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x649110` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x649110` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x649110` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x649120` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004ddf, 8), (unique, 0x10003aa7, 8)` | Direct function call |
| 3288 | `0x649120` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x649120` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x649120` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x649120` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x649120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x649120` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x649120` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x649120` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x649120` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x649120` | **COPY** | `(unique, 0x10003aa7, 8)` | `(const, 0x85612c, 8)` | Direct copy/assignment of a value |
| 3298 | `0x649120` | **PTRSUB** | `(unique, 0x10004ddf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3299 | `0x649124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3300 | `0x649134` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3301 | `0x649134` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x649134` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x649134` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x649134` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x649134` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x649134` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x649134` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x649134` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x649144` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004de7, 8), (unique, 0x10003aaf, 8)` | Direct function call |
| 3310 | `0x649144` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x649144` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x649144` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x649144` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x649144` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x649144` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x649144` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x649144` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x649144` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x649144` | **COPY** | `(unique, 0x10003aaf, 8)` | `(const, 0x856134, 8)` | Direct copy/assignment of a value |
| 3320 | `0x649144` | **PTRSUB** | `(unique, 0x10004de7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3321 | `0x649148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3322 | `0x649158` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3323 | `0x649158` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x649158` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x649158` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x649158` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x649158` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x649158` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x649158` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x649158` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x649168` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004def, 8), (unique, 0x10003ab7, 8)` | Direct function call |
| 3332 | `0x649168` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x124c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x649168` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x124c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x649168` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x124c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x649168` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x124c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x649168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x649168` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x124c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x649168` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x124c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x649168` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x124c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x649168` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x124c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x649168` | **COPY** | `(unique, 0x10003ab7, 8)` | `(const, 0x85613c, 8)` | Direct copy/assignment of a value |
| 3342 | `0x649168` | **PTRSUB** | `(unique, 0x10004def, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3343 | `0x64916c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3344 | `0x64917c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3345 | `0x64917c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x125d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x64917c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x125d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x64917c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x125d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x64917c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x64917c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x125d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x64917c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x125d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x64917c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x125d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x64917c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x125d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x64918c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004df7, 8), (unique, 0x10003abf, 8)` | Direct function call |
| 3354 | `0x64918c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x64918c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x64918c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x64918c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x64918c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x64918c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x64918c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x64918c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x64918c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x64918c` | **COPY** | `(unique, 0x10003abf, 8)` | `(const, 0x856144, 8)` | Direct copy/assignment of a value |
| 3364 | `0x64918c` | **PTRSUB** | `(unique, 0x10004df7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3365 | `0x649190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3366 | `0x6491a0` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3367 | `0x6491a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x6491a0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x6491a0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x6491a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x6491a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x6491a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x6491a0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x6491a0` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x6491b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004dff, 8), (unique, 0x10003ac7, 8)` | Direct function call |
| 3376 | `0x6491b0` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x6491b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x6491b0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x6491b0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x6491b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x6491b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x6491b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x6491b0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x6491b0` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x6491b0` | **COPY** | `(unique, 0x10003ac7, 8)` | `(const, 0x85614c, 8)` | Direct copy/assignment of a value |
| 3386 | `0x6491b0` | **PTRSUB** | `(unique, 0x10004dff, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3387 | `0x6491b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3388 | `0x6491c4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3389 | `0x6491c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x6491c4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x6491c4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x6491c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x6491c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x6491c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x6491c4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x6491c4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x6491d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004e07, 8), (unique, 0x10003acf, 8)` | Direct function call |
| 3398 | `0x6491d4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x6491d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x6491d4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x6491d4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x6491d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x6491d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x6491d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x6491d4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x6491d4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x6491d4` | **COPY** | `(unique, 0x10003acf, 8)` | `(const, 0x856154, 8)` | Direct copy/assignment of a value |
| 3408 | `0x6491d4` | **PTRSUB** | `(unique, 0x10004e07, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3409 | `0x6491d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3410 | `0x6491e8` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3411 | `0x6491e8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x6491e8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x12b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x6491e8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x6491e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x6491e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x6491e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x6491e8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x12b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x6491e8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x12b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x6491f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004e0f, 8), (unique, 0x10003ad7, 8)` | Direct function call |
| 3420 | `0x6491f8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x6491f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x6491f8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x6491f8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x6491f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x6491f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x6491f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x6491f8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x6491f8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x6491f8` | **COPY** | `(unique, 0x10003ad7, 8)` | `(const, 0x85615c, 8)` | Direct copy/assignment of a value |
| 3430 | `0x6491f8` | **PTRSUB** | `(unique, 0x10004e0f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3431 | `0x6491fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3432 | `0x64920c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3433 | `0x64920c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x64920c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x12cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x64920c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x64920c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x64920c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x64920c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x64920c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x12cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x64920c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x12cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x64921c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004e17, 8), (unique, 0x10003adf, 8)` | Direct function call |
| 3442 | `0x64921c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x64921c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x64921c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x64921c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x64921c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x64921c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x64921c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x64921c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x64921c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x64921c` | **COPY** | `(unique, 0x10003adf, 8)` | `(const, 0x856164, 8)` | Direct copy/assignment of a value |
| 3452 | `0x64921c` | **PTRSUB** | `(unique, 0x10004e17, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3453 | `0x649220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3454 | `0x649230` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3455 | `0x649230` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x649230` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x649230` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x649230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x649230` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x649230` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x649230` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x649230` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x649240` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004e1f, 8), (unique, 0x10003ae7, 8)` | Direct function call |
| 3464 | `0x649240` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x12f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x649240` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x649240` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x12f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x649240` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x649240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x649240` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x649240` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x649240` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x12f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x649240` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x12f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x649240` | **COPY** | `(unique, 0x10003ae7, 8)` | `(const, 0x85616c, 8)` | Direct copy/assignment of a value |
| 3474 | `0x649240` | **PTRSUB** | `(unique, 0x10004e1f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3475 | `0x649244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3476 | `0x649254` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3477 | `0x649254` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x649254` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x649254` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x649254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x649254` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x649254` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x649254` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x649254` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x649264` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004e27, 8), (unique, 0x10003aef, 8)` | Direct function call |
| 3486 | `0x649264` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x649264` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x649264` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x649264` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x649264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x649264` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x649264` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x649264` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x649264` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x649264` | **COPY** | `(unique, 0x10003aef, 8)` | `(const, 0x856174, 8)` | Direct copy/assignment of a value |
| 3496 | `0x649264` | **PTRSUB** | `(unique, 0x10004e27, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3497 | `0x649268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3498 | `0x649278` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3499 | `0x649278` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x649278` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x649278` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x649278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x649278` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x649278` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x649278` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x649278` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x649288` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004e2f, 8), (unique, 0x10003af7, 8)` | Direct function call |
| 3508 | `0x649288` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x649288` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x649288` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x649288` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x649288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x649288` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x649288` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x649288` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x649288` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x649288` | **COPY** | `(unique, 0x10003af7, 8)` | `(const, 0x85617c, 8)` | Direct copy/assignment of a value |
| 3518 | `0x649288` | **PTRSUB** | `(unique, 0x10004e2f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3519 | `0x64928c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3520 | `0x64929c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3521 | `0x64929c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x133d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x64929c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x133d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x64929c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x133d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x64929c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x133d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x64929c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x133d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x64929c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x133d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x64929c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x133d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x64929c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x133d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x6492ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004e37, 8), (unique, 0x10003aff, 8)` | Direct function call |
| 3530 | `0x6492ac` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x6492ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x6492ac` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x6492ac` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x6492ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x6492ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x6492ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x6492ac` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x6492ac` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x6492ac` | **COPY** | `(unique, 0x10003aff, 8)` | `(const, 0x856184, 8)` | Direct copy/assignment of a value |
| 3540 | `0x6492ac` | **PTRSUB** | `(unique, 0x10004e37, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3541 | `0x6492b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3542 | `0x6492c0` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3543 | `0x6492c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x6492c0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x6492c0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x6492c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x6492c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x6492c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x6492c0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x6492c0` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x6492d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004e3f, 8), (unique, 0x10003b07, 8)` | Direct function call |
| 3552 | `0x6492d0` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x6492d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x6492d0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x6492d0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x6492d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x6492d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x6492d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x6492d0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x6492d0` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x6492d0` | **COPY** | `(unique, 0x10003b07, 8)` | `(const, 0x85618c, 8)` | Direct copy/assignment of a value |
| 3562 | `0x6492d0` | **PTRSUB** | `(unique, 0x10004e3f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3563 | `0x6492d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3564 | `0x6492e4` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3565 | `0x6492e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x6492e4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x6492e4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x6492e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x6492e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x6492e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x6492e4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x6492e4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x6492f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004e47, 8), (unique, 0x10003b0f, 8)` | Direct function call |
| 3574 | `0x6492f4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x6492f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x6492f4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x6492f4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x6492f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x6492f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x6492f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x6492f4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x6492f4` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x6492f4` | **COPY** | `(unique, 0x10003b0f, 8)` | `(const, 0x856194, 8)` | Direct copy/assignment of a value |
| 3584 | `0x6492f4` | **PTRSUB** | `(unique, 0x10004e47, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3585 | `0x6492f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3586 | `0x649308` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3587 | `0x649308` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x649308` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x649308` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x649308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x649308` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x649308` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x649308` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x649308` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x649318` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004e4f, 8), (unique, 0x10003b17, 8)` | Direct function call |
| 3596 | `0x649318` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x649318` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x649318` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x649318` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x649318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x649318` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x649318` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x649318` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x649318` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x649318` | **COPY** | `(unique, 0x10003b17, 8)` | `(const, 0x85619c, 8)` | Direct copy/assignment of a value |
| 3606 | `0x649318` | **PTRSUB** | `(unique, 0x10004e4f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3607 | `0x64931c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3608 | `0x64932c` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3609 | `0x64932c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x64932c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x64932c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x64932c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x64932c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x64932c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x64932c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x64932c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x64933c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004e57, 8), (unique, 0x10003b1f, 8)` | Direct function call |
| 3618 | `0x64933c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x13b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x64933c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x64933c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x13b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x64933c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x64933c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x64933c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x64933c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x64933c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x13b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x64933c` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x13b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x64933c` | **COPY** | `(unique, 0x10003b1f, 8)` | `(const, 0x8561a4, 8)` | Direct copy/assignment of a value |
| 3628 | `0x64933c` | **PTRSUB** | `(unique, 0x10004e57, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3629 | `0x649340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3630 | `0x649350` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3631 | `0x649350` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x649350` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x13c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x649350` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x649350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x649350` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x649350` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x649350` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x13c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x649350` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x13c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x649360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004e5f, 8), (unique, 0x10003b27, 8)` | Direct function call |
| 3640 | `0x649360` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x649360` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x649360` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x649360` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x649360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x649360` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x649360` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x649360` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x649360` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x649360` | **COPY** | `(unique, 0x10003b27, 8)` | `(const, 0x8561ac, 8)` | Direct copy/assignment of a value |
| 3650 | `0x649360` | **PTRSUB** | `(unique, 0x10004e5f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3651 | `0x649364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3652 | `0x649374` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3653 | `0x649374` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x649374` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x649374` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x649374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x649374` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x649374` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x649374` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x649374` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x649384` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004e67, 8), (unique, 0x10003b2f, 8)` | Direct function call |
| 3662 | `0x649384` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x649384` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x649384` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x649384` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x649384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x649384` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x649384` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x649384` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x649384` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x13f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x649384` | **COPY** | `(unique, 0x10003b2f, 8)` | `(const, 0x8561b4, 8)` | Direct copy/assignment of a value |
| 3672 | `0x649384` | **PTRSUB** | `(unique, 0x10004e67, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3673 | `0x649388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3674 | `0x649398` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3675 | `0x649398` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x649398` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x649398` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x649398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x649398` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x649398` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x649398` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x649398` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x6493a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10004e6f, 8), (unique, 0x10003b37, 8)` | Direct function call |
| 3684 | `0x6493a8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x6493a8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x6493a8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x6493a8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x6493a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x6493a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x6493a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x6493a8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x6493a8` | **INDIRECT** | `(ram, 0xdc7e88, 4)` | `(ram, 0xdc7e88, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x6493a8` | **COPY** | `(unique, 0x10003b37, 8)` | `(const, 0x8561bc, 8)` | Direct copy/assignment of a value |
| 3694 | `0x6493a8` | **PTRSUB** | `(unique, 0x10004e6f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3695 | `0x6493ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3696 | `0x6493bc` | **CALL** | `` | `(ram, 0x64daa8, 8), (register, 0x5000, 4), (const, 0x3f8ccccd, 4), (r...` | Direct function call |
| 3697 | `0x6493bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x6493bc` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x141d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x6493bc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x141d, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CCredits_RenderCredits_0x6479c4_2.md)