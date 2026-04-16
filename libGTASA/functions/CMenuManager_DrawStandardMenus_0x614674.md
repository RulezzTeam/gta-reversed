_Part 1 of 2_ | [Next part](CMenuManager_DrawStandardMenus_0x614674_2.md)

---

# Function: `DrawStandardMenus`

> **Qualified Name:** `CMenuManager::DrawStandardMenus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x614674` |
| **Signature** | `void DrawStandardMenus(CMenuManager * this, bool8 DrawingCurrentScreen)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1881 |
| **Body Range** | `0x614674` .. `0x6163d7` |

## Function Metadata

**Comment:**

Frontend.cpp:902
DWARF DIE: ae564d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawStandardMenus(CMenuManager * this, bool8 DrawingCurrentScreen)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x614674
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void DrawStandardMenus(CMenuManager * this, bool8 DrawingCurrentScreen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: GetRGBA @ 0x324270 | CHudColours
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawContollerScreenExtraText @ 0x3265a0 | CMenuManager
 * CALLEE: IsPlayingGame @ 0x32ff20 | (global)
 * CALLEE: IsSCCloudAvailable @ 0x32f040 | (global)
 * CALLEE: NewSCCloudSaveAvailable @ 0x324fb0 | (global)
 * CALLEE: PopulateSlotInfo @ 0x321bc0 | C_PcSave
 * CALLEE: GetNameOfSavedGame @ 0x325e60 | CGenericGameStorage
 * CALLEE: GxtCharStrlen @ 0x31dd40 | (global)
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GxtCharStrcat @ 0x31dd00 | (global)
 * CALLEE: GetSavedGameDateAndTime @ 0x324030 | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: GetFxQuality @ 0x31c770 | Fx_c
 * CALLEE: Calloc @ 0x31d230 | CMemoryMgr
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: ulong | ulong
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: float | float
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: char * | char
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: FxQuality_e | FxQuality_e
 * TYPE: GxtChar * | GxtChar
 * TYPE: Char * | Char
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* Frontend.cpp:902
   DWARF DIE: ae564d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawStandardMenus(CMenuManager * this, bool8 DrawingCurrentScreen)
    */

void __thiscall CMenuManager::DrawStandardMenus(CMenuManager *this,bool8 DrawingCurrentScreen)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  uint8 orientation;
  bool8 bVar8;
  Int16 IVar9;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar10;
  uint32 uVar11;
  FxQuality_e FVar12;
  uint uVar13;
  Int32 IVar14;
  GxtChar *pGVar15;
  CMenuManager *extraout_x0;
  CMenuManager *pCVar16;
  CMenuManager *extraout_x0_00;
  CMenuManager *extraout_x0_01;
  CMenuManager *extraout_x0_02;
  CMenuManager *pCharacters;
  CMenuManager *extraout_x0_03;
  CMenuManager *extraout_x0_04;
  CMenuManager *extraout_x0_05;
  Char *aStr;
  CMenuManager *extraout_x0_06;
  CMenuManager *extraout_x0_07;
  CMenuManager *extraout_x0_08;
  CMenuManager *extraout_x0_09;
  CMenuManager *extraout_x0_10;
  CMenuManager *extraout_x0_11;
  CMenuManager *extraout_x0_12;
  CMenuManager *extraout_x0_13;
  CMenuManager *extraout_x0_14;
  CMenuManager *extraout_x0_15;
  CMenuManager *extraout_x0_16;
  char *pcVar17;
  char *pcVar18;
  Int8 IVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  ulong uVar24;
  short sVar25;
  float fVar26;
  float fVar27;
  undefined1[16] auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float local_1fc;
  float local_1f4;
  float local_1dc;
  float local_1d4;
  float local_1c8;
  float local_1c4;
  float local_1b8;
  float local_1b4;
  CRGBA aCStack_1a8 [2];
  CRect local_1a0;
  CRGBA aCStack_190 [2];
  CRGBA aCStack_188 [2];
  CRGBA CStack_180;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_17c;
  CRGBA aCStack_178 [2];
  CRGBA aCStack_170 [2];
  CRGBA aCStack_168 [2];
  CRGBA aCStack_160 [2];
  CRGBA aCStack_158 [2];
  CRGBA aCStack_150 [2];
  CRGBA aCStack_148 [2];
  CRGBA aCStack_140 [2];
  CRGBA aCStack_138 [2];
  undefined1[8] auStack_130 [8];
  undefined1[8] auStack_128 [8];
  CMenuManager *this_00;
  
                    /* Unresolved local var: GxtChar[64] PrintString@[DW_OP_breg31(sp): +240]
                       Unresolved local var: float Y@[???]
                       Unresolved local var: UInt32 PIXELSPERLINE@[???]
                       Unresolved local var: bool OptionHighlighted@[???]
                       Unresolved local var: GxtChar * pMainString@[???]
                       Unresolved local var: Int32 MenuOptionStartingX@[???]
                       Unresolved local var: Int32 MenuOptionStartingY@[???]
                       Unresolved local var: Int32 MenuOptionTextSpace@[???]
                       Unresolved local var: int16 ArrowPosition@[???]
                       Unresolved local var: Int32 OptionLoop@[???]
                       Unresolved local var: GxtChar * pExtraString@[???]
                       Unresolved local var: Int32 starting_count@[???] */
  CFont::SetBackground('\0','\0');
  CFont::SetProportional('\x01');
  CFont::SetOrientation('\x01');
  CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)(RsGlobal.screenWidth + -10)));
  CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0x41200000));
  CFont::SetCentreSize((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
  if (((DrawingCurrentScreen != '\0') && (aScreens[(long)this->CurrentScreen * 0xe2] != '\0')) &&
     ((this->CurrentScreen != '\x05' || (this->InOptionsMenu == '\0')))) {
    CFont::SetOrientation('\x01');
    CFont::SetFontStyle('\0');
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
    fVar33 = 2.1;
    if (RsGlobal.screenHeight != 0x1c0) {
      fVar33 = (float)RsGlobal.screenHeight * 0.0046874997;
    }
    CFont::SetScale((float)(float16)ZEXT416((uint)fVar33));
    CFont::SetEdge('\x01');
    CHudColours::GetRGBA(&HudColour,'\x03');
    CFont::SetColor((RwRGBA)SUB84(auStack_128,0));
    CHudColours::GetRGBA(&HudColour,'\x06');
    CFont::SetDropColor((RwRGBA)SUB84(auStack_130,0));
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
    fVar33 = 40.0;
    if (RsGlobal.screenWidth != 0x280) {
      fVar33 = (float)RsGlobal.screenWidth * 0.0625;
    }
    fVar26 = 28.0;
    if (RsGlobal.screenHeight != 0x1c0) {
      fVar26 = (float)RsGlobal.screenHeight * 0.0625;
    }
    pGVar15 = CText::Get(&TheText,aScreens + (long)this->CurrentScreen * 0xe2);
    CFont::PrintString(fVar33,fVar26,pGVar15);
  }
  IVar19 = this->CurrentScreen;
  if ((&DAT_00986b62)[(long)IVar19 * 0xe2] != '\x01') goto joined_r0x006148f0;
  CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)(RsGlobal.screenWidth + -0x28)));
  CFont::SetFontStyle('\x01');
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
  fVar33 = 1.2;
  if (RsGlobal.screenHeight != 0x1c0) {
    fVar33 = (float)RsGlobal.screenHeight * 0.0026785715;
  }
  CFont::SetScale((float)(float16)ZEXT416((uint)fVar33));
  CFont::SetOrientation('\x01');
  CFont::SetEdge('\x02');
  CRGBA::CRGBA(aCStack_138,'\0','\0','\0',0xff);
  CFont::SetDropColor((RwRGBA)SUB84(aCStack_138,0));
  CRGBA::CRGBA(aCStack_140,'J','Z','k',0xff);
  CFont::SetColor((RwRGBA)SUB84(aCStack_140,0));
  switch((int)this->CurrentScreen) {
  case 6:
    if (this->m_MainMenu == '\0') goto switchD_006148d0_caseD_7;
    pcVar17 = "FESZ_QQ";
    break;
  default:
switchD_006148d0_caseD_7:
    pcVar17 = s_FES_PLA_00986b63 + (long)(int)this->CurrentScreen * 0xe2;
    break;
  case 0xb:
    if (this->m_MainMenu == '\0') goto switchD_006148d0_caseD_7;
    pcVar17 = "FES_LCG";
    break;
  case 0x11:
                    /* Begin: inline int GetSlot(int32 i) */
    if (CGenericGameStorage::ms_Slots[gMobileMenu.SelectedSlot] == 0) {
      pcVar17 = "FESZ_QO";
    }
    else {
      if (CGenericGameStorage::ms_Slots[gMobileMenu.SelectedSlot] != 2)
      goto switchD_006148d0_caseD_7;
      pcVar17 = "FESZ_QC";
    }
    break;
  case 0x23:
    if (this->m_MainMenu == '\0') goto switchD_006148d0_caseD_7;
    pcVar17 = "FEQ_SRW";
  }
  pGVar15 = CText::Get(&TheText,pcVar17);
                    /* Begin: inline float StretchX(CMenuManager * this, float x)
                       Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
  fVar33 = 60.0;
  if (RsGlobal.screenWidth != 0x280) {
    fVar33 = (float)RsGlobal.screenWidth * 0.09375;
  }
  fVar26 = 97.0;
  if (RsGlobal.screenHeight != 0x1c0) {
    fVar26 = (float)RsGlobal.screenHeight * 0.21651785;
  }
  CFont::PrintString(fVar33,fVar26,pGVar15);
  CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)(RsGlobal.screenWidth + -10)));
  CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0x41200000));
  IVar19 = this->CurrentScreen;
joined_r0x006148f0:
  if (IVar19 == '\'') {
    bVar6 = this->m_EditingControlOptions != '\0';
    DrawContollerScreenExtraText(this,-8);
    IVar19 = this->CurrentScreen;
  }
  else {
    bVar6 = false;
  }
  local_1b8 = 40.0;
  local_1f4 = 32.0;
  cVar2 = (&DAT_00986b62)[(long)IVar19 * 0xe2];
  lVar23 = 0;
  local_1fc = 47.0;
  local_1d4 = 95.0;
  uVar24 = 0;
  pcVar17 = this[-1].MissionPack[0x18].name + 0xdd;
  local_1b4 = 100.0;
  fVar33 = 0.0;
  local_1c8 = 500.0;
  local_1dc = 120.0;
  local_1c4 = 640.0;
  do {
    bVar3 = (&DAT_00986b6b)[(long)IVar19 * 0xe2 + lVar23];
    CFont::SetFontStyle('\x02');
    if (bVar3 - 1 < 10) {
      CFont::SetEdge('\x01');
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
                    /* Begin: lexical_block_7_0
                       Unresolved local var: float new_size@[???] */
      fVar26 = 0.95;
      if (RsGlobal.screenHeight != 0x1c0) {
        fVar26 = (float)RsGlobal.screenHeight * 0.0021205356;
      }
      CFont::SetScale((float)(float16)ZEXT416((uint)fVar26));
      CRGBA::CRGBA(aCStack_148,'\0','\0','\0',0xff);
      aVar10 = SUB84(aCStack_148,0);
    }
    else {
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
                    /* Begin: lexical_block_8_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
      auVar28 = ZEXT416(0x3f800000);
      if (RsGlobal.screenHeight != 0x1c0) {
        auVar28 = ZEXT416((uint)((float)RsGlobal.screenHeight * 0.002232143));
      }
      CFont::SetScale((float)(float16)auVar28);
      CFont::SetEdge('\x02');
      CRGBA::CRGBA(aCStack_150,'\0','\0','\0',0xff);
      aVar10 = SUB84(aCStack_150,0);
    }
    CFont::SetDropColor((CRGBA)aVar10);
    if ((uVar24 == (uint)this->CurrentOption) && (this->InOptionsMenu != '\0')) {
      CRGBA::CRGBA(aCStack_158,0xac,0xcb,0xf1,0xff);
      aVar10 = SUB84(aCStack_158,0);
    }
    else {
      CRGBA::CRGBA(aCStack_160,'J','Z','k',0xff);
      aVar10 = SUB84(aCStack_160,0);
    }
    CFont::SetColor((CRGBA)aVar10);
    if (((this->CurrentScreen == '*') && (bVar7 = IsPlayingGame(), !bVar7)) &&
       (((&DAT_00986b6c)[(long)this->CurrentScreen * 0xe2 + lVar23] == '\x10' ||
        ((&DAT_00986b6c)[(long)this->CurrentScreen * 0xe2 + lVar23] == '\x05')))) {
      CRGBA::CRGBA(aCStack_168,'2','2','2',0xff);
      CFont::SetColor((RwRGBA)SUB84(aCStack_168,0));
    }
    if ((&DAT_00986b72)[(long)this->CurrentScreen * 0xe2 + lVar23] == '\x02') {
      orientation = '\x02';
    }
    else if ((&DAT_00986b72)[(long)this->CurrentScreen * 0xe2 + lVar23] == '\x01') {
      orientation = '\x01';
    }
    else {
      orientation = '\0';
    }
    CFont::SetOrientation(orientation);
    IVar19 = this->CurrentScreen;
    lVar20 = (long)IVar19;
    lVar21 = lVar23 + lVar20 * 0xe2;
    if (((*(short *)(aScreens + lVar21 + 0x16) == 0) &&
        (*(short *)(&DAT_00986b70 + lVar20 * 0xe2 + lVar23) == 0)) ||
       ((&DAT_00986b6b)[lVar20 * 0xe2 + lVar23] == '\f')) {
      if ((lVar23 == 0) || (cVar2 == '\x01' && lVar23 == 0x12)) {
        pcVar18 = aScreens + lVar21 + 0x16;
        pcVar18[0] = '@';
        pcVar18[1] = '\x01';
        lVar21 = (long)this->CurrentScreen;
        sVar25 = 0x82;
      }
      else {
        *(undefined2 *)(aScreens + lVar21 + 0x16) =
             *(undefined2 *)(aScreens + lVar20 * 0xe2 + lVar23 + 4);
        lVar21 = (long)this->CurrentScreen;
        sVar25 = *(short *)(aScreens + lVar21 * 0xe2 + lVar23 + 6) + 0x1e;
      }
      *(short *)(&DAT_00986b70 + lVar21 * 0xe2 + lVar23) = sVar25;
      IVar19 = this->CurrentScreen;
    }
    lVar20 = (long)IVar19;
    lVar21 = lVar23 + lVar20 * 0xe2;
    fVar26 = fVar33;
    if ((aScreens[lVar21 + 10] == '\x01') || (s_FES_PLA_00986b63[lVar20 * 0xe2 + lVar23] == '\0'))
    goto LAB_00616388;
    bVar3 = (&DAT_00986b6b)[lVar20 * 0xe2 + lVar23];
    if (bVar3 - 1 < 10) {
                    /* Begin: lexical_block_9_1 - Disjoint
                       Unresolved local var: int tempOptionLoop@[???] */
      *(undefined2 *)(&DAT_00986b6e + lVar20 * 0xe2 + lVar23) = 0x50;
      CFont::SetOrientation('\x01');
      uVar13 = 8;
      if (lVar23 != 0x12) {
        uVar13 = (int)uVar24 - 2;
      }
      uVar5 = uVar13 | 1;
      if (((uVar5 == 7) && (bVar7 = IsSCCloudAvailable(), bVar7)) &&
         (bVar7 = NewSCCloudSaveAvailable(uVar13 - 6), bVar7)) {
        C_PcSave::PopulateSlotInfo(&PcSaveHelper);
      }
                    /* Begin: inline int GetSlot(int32 i) */
      if (CGenericGameStorage::ms_Slots[(int)uVar13] == 2) {
        pGVar15 = CText::Get(&TheText,"FESZ_CS");
        pCVar16 = (CMenuManager *)0x0;
        if ((CMenuManager *)pGVar15 == (CMenuManager *)0x0) goto LAB_00615064;
LAB_00615018:
        if (*pGVar15 == 0) goto LAB_00615064;
        uVar13 = 0;
      }
      else {
        if (CGenericGameStorage::ms_Slots[(int)uVar13] == 0) {
          if (((this->CurrentScreen != '\x10') || (bVar7 = IsSCCloudAvailable(), bVar7)) ||
             (pGVar15 = DrawStandardMenus::pEmpty, uVar5 != 7)) {
            pGVar15 = CGenericGameStorage::GetNameOfSavedGame(uVar13);
          }
          uVar11 = GxtCharStrlen(pGVar15);
          if (0xfd < uVar11) {
            AsciiToGxtChar((Char *)"...",gGxtString2);
            GxtCharStrcat(pGVar15,gGxtString2);
          }
          pCVar16 = (CMenuManager *)GetSavedGameDateAndTime(uVar13);
          if ((CMenuManager *)pGVar15 != (CMenuManager *)0x0) goto LAB_00615018;
        }
        else {
          pCVar16 = (CMenuManager *)0x0;
        }
LAB_00615064:
        if (uVar5 == 7) {
          bVar7 = IsSCCloudAvailable();
          if (bVar7) {
            uVar13 = uVar13 + 1;
            pcVar18 = "FEM_CS%d";
          }
          else {
            pcVar18 = "FEM_NC";
          }
          sprintf(gString,pcVar18,(ulong)uVar13);
          if (uVar24 != (uint)this->CurrentOption) {
            CRGBA::CRGBA(aCStack_170,'L',0xc4,0xe8,0xff);
            CFont::SetColor((RwRGBA)SUB84(aCStack_170,0));
          }
        }
        else {
          sprintf(gString,"FEM_SL%d",uVar13 + 1);
        }
        CFont::SetOrientation('\0');
        *(undefined2 *)(&DAT_00986b6e + (long)this->CurrentScreen * 0xe2 + lVar23) = 0x140;
        pGVar15 = CText::Get(&TheText,gString);
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: lexical_block_9_1_1_0
                       Unresolved local var: float new_size@[???] */
        uVar13 = 0x28;
        if (RsGlobal.screenWidth != 0x280) {
          uVar13 = (int)((float)RsGlobal.screenWidth * 0.0625);
        }
      }
      if ((uVar5 == 9) && (uVar24 != (uint)this->CurrentOption)) {
        CRGBA::CRGBA(aCStack_178,'\0',0xcc,0xff,0xff);
        CFont::SetColor((RwRGBA)SUB84(aCStack_178,0));
        pCharacters = extraout_x0_02;
      }
      else {
        pCharacters = (CMenuManager *)pGVar15;
        if ((uVar5 == 7) && (uVar24 != (uint)this->CurrentOption)) {
          local_17c = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                      CloudColor.super_RwRGBA.super_RwRGBA_Base.field_0;
          CFont::SetColor((RwRGBA)SUB84(&local_17c,0));
          pCharacters = extraout_x0_01;
        }
      }
    }
    else if (bVar3 == 0xd) {
      cVar4 = this->m_ControlMethod;
      if (cVar4 != '\x02') {
        if (cVar4 == '\x01') {
          pcVar18 = "FEJ_TIT";
          goto LAB_00615210;
        }
        if (cVar4 != '\0') {
          pCVar16 = (CMenuManager *)0x0;
          uVar13 = 0;
          pGVar15 = (GxtChar *)0x0;
          pCharacters = extraout_x0;
          goto LAB_00615220;
        }
      }
      pcVar18 = "FEC_MOU";
LAB_00615210:
      pGVar15 = CText::Get(&TheText,pcVar18);
      pCVar16 = (CMenuManager *)0x0;
      uVar13 = 0;
      pCharacters = (CMenuManager *)pGVar15;
    }
    else {
      if (bVar3 != 0xc) {
        pcVar18 = s_FES_PLA_00986b63 + lVar23 + lVar20 * 0xe2;
        goto LAB_00615210;
      }
      if (*pcVar17 == '\0') {
        aScreens[lVar21 + 10] = '\x14';
        pCVar16 = (CMenuManager *)0x0;
        uVar13 = 0;
        pGVar15 = (GxtChar *)0x0;
        lVar21 = lVar23 + (long)this->CurrentScreen * 0xe2;
        *(undefined2 *)(aScreens + lVar21 + 0x18) = *(undefined2 *)(aScreens + lVar21 + 6);
        pCharacters = extraout_x0;
      }
      else {
        pGVar15 = gGxtString;
        AsciiToGxtChar((Char *)(pcVar17 + 1),gGxtString);
        pCVar16 = (CMenuManager *)0x0;
        uVar13 = 0;
        (&DAT_00986b62)[(long)this->CurrentScreen * 0xe2 + lVar23] = 0xb;
        pCharacters = extraout_x0_00;
      }
    }
LAB_00615220:
    switch((uint)(byte)(&DAT_00986b62)[(long)this->CurrentScreen * 0xe2 + lVar23]) {
    case 0x18:
      bVar8 = this->m_PrefsFrameLimiter;
      break;
    case 0x19:
      bVar8 = this->m_PrefsShowSubtitles;
      break;
    case 0x1a:
      bVar8 = this->m_PrefsUseWideScreen;
      break;
    default:
      goto switchD_00615250_caseD_1b;
    case 0x1e:
      bVar8 = this->m_PrefsUseBass;
      break;
    case 0x1f:
      bVar8 = this->m_PrefsAutoRetune;
      break;
    case 0x21:
      bVar8 = this->m_PrefsShowLegend;
      break;
    case 0x23:
      bVar8 = this->m_PrefsDisplayHud;
      break;
    case 0x24:
      switch(this->m_PrefsLanguage) {
      case '\0':
        pcVar18 = "FEL_ENG";
        break;
      case '\x01':
        pcVar18 = "FEL_FRE";
        break;
      case '\x02':
        pcVar18 = "FEL_GER";
        break;
      case '\x03':
        pcVar18 = "FEL_ITA";
        break;
      case '\x04':
        pcVar18 = "FEL_SPA";
        break;
      case '\x05':
        pcVar18 = "FEL_RUS";
        break;
      case '\x06':
        pcVar18 = "FEL_JPN";
        break;
      case '\a':
        pcVar18 = "FEL_KOR";
        break;
      default:
        goto switchD_00615250_caseD_1b;
      }
      goto LAB_0061532c;
    case 0x2d:
      FVar12 = Fx_c::GetFxQuality(&g_fx);
      pCharacters = (CMenuManager *)(ulong)FVar12;
      switch(pCharacters) {
      case (CMenuManager *)0x0:
        pcVar18 = "FED_FXL";
        break;
      case (CMenuManager *)0x1:
        pcVar18 = "FED_FXM";
        break;
      case (CMenuManager *)0x2:
        pcVar18 = "FED_FXH";
        break;
      case (CMenuManager *)0x3:
        pcVar18 = "FED_FXV";
        break;
      default:
        goto switchD_00615250_caseD_1b;
      }
      goto LAB_0061532c;
    case 0x2e:
      pcVar18 = "FEM_OFF";
      if (this->m_PrefsMipMap != false) {
        pcVar18 = "FEM_ON";
      }
      pCharacters = (CMenuManager *)CText::Get(&TheText,pcVar18);
      pCVar16 = pCharacters;
      if (this->m_MainMenu != '\0') goto switchD_00615250_caseD_1b;
      CRGBA::CRGBA(&CStack_180,'\x0e','\x1e','/',0xff);
      CFont::SetColor((RwRGBA)SUB84(&CStack_180,0));
      this_00 = extraout_x0_05;
      goto joined_r0x006157cc;
    case 0x2f:
      aStr = CMemoryMgr::Calloc(100,1);
      if (this->m_PrefsAntiAliasingDisp < 2) {
        pCharacters = (CMenuManager *)CText::Get(&TheText,"FEM_OFF");
      }
      else {
        pCharacters = (CMenuManager *)&stack0xfffffffffffffee0;
        (**(code **)((long)RwEngineInstance + 0x1d0))(aStr,"%d",this->m_PrefsAntiAliasingDisp + -1);
        AsciiToGxtChar(aStr,(GxtChar *)&stack0xfffffffffffffee0);
      }
      CMemoryMgr::Free(aStr);
      this_00 = extraout_x0_08;
      goto joined_r0x006157cc;
    case 0x31:
      bVar8 = MousePointerStateHelper.m_bUpAndDownInverted;
      break;
    case 0x32:
      bVar8 = this->m_PrefsJoyLeftXInvert;
      break;
    case 0x33:
      bVar8 = this->m_PrefsJoyLeftYInvert;
      break;
    case 0x34:
      bVar8 = this->m_PrefsJoyRightXInvert;
      break;
    case 0x35:
      bVar8 = this->m_PrefsJoyRightYInvert;
      break;
    case 0x36:
      bVar8 = this->m_PrefsJoyLeftAxisInvert;
      break;
    case 0x37:
      bVar8 = this->m_PrefsJoyRightAxisInvert;
      break;
    case 0x3d:
      cVar4 = this->m_ControlMethod;
      if (cVar4 == '\x02') {
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: bool IsCloudSlot@[???]
                       Unresolved local var: Int32 xbound@[???]
                       Unresolved local var: int8 y_pos@[???]
                       Begin: lexical_block_9_0 - Disjoint
                       Unresolved local var: RwChar * pStr@[???] */
        pcVar18 = "FET_TCH";
      }
      else if (cVar4 == '\x01') {
        pcVar18 = "FET_CCN";
      }
      else {
        if (cVar4 != '\0') goto switchD_00615250_caseD_1b;
        pcVar18 = "FET_SCN";
      }
      goto LAB_0061532c;
    case 0x3e:
      pCharacters = (CMenuManager *)CText::Get(&TheText,"FEM_OFF");
      pCVar16 = pCharacters;
      if (this->m_ControlMethod != '\x01') goto switchD_00615250_caseD_1b;
      CRGBA::CRGBA(aCStack_188,'\x0e','\x1e','/',0xff);
      CFont::SetColor((RwRGBA)SUB84(aCStack_188,0));
      this_00 = extraout_x0_06;
      goto joined_r0x006157cc;
    case 0x3f:
      pCharacters = (CMenuManager *)CText::Get(&TheText,"FEM_OFF");
      pCVar16 = pCharacters;
      if (this->m_ControlMethod != '\x01') goto switchD_00615250_caseD_1b;
      CRGBA::CRGBA(aCStack_190,'\x0e','\x1e','/',0xff);
      CFont::SetColor((RwRGBA)SUB84(aCStack_190,0));
      this_00 = extraout_x0_07;
      goto joined_r0x006157cc;
    case 0x42:
      cVar4 = this->m_PrefsPlayMode;
      if (cVar4 == '\x02') {
        pcVar18 = "FEA_PR3";
      }
      else if (cVar4 == '\x01') {
        pcVar18 = "FEA_PR2";
      }
      else {
        if (cVar4 != '\0') goto switchD_00615250_caseD_1b;
        pcVar18 = "FEA_PR1";
      }
      goto LAB_0061532c;
    case 0x43:
      bVar8 = this->m_PrefsAutoMediaScan;
      break;
    case 0x44:
      bVar8 = this->m_PrefsSavePhotosToGallery;
      break;
    case 0x46:
      bVar8 = FrontEndMenuManager.m_PrefsMarketing;
      break;
    case 0x47:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
                    /* Begin: lexical_block_9_0_0 - Disjoint
                       Unresolved local var: MobileSetting curSetting@[???]
                       Begin: inline char * GetValueName(MobileSetting setting)
                       Begin: inline char * GetValueName(Setting * this) */
      uVar5 = (byte)(&DAT_00986b62)[(long)this->CurrentScreen * 0xe2 + lVar23] - 0x47;
      pCharacters = (CMenuManager *)
                    CText::Get(&TheText,MobileSettings::settings[uVar5].values
                                        [MobileSettings::settings[uVar5].value -
                                         MobileSettings::settings[uVar5].min]);
      this_00 = pCharacters;
      if (uVar5 == 3) {
        pCVar16 = pCharacters;
        if (MobileSettings::settings[3].value == -1) {
          pcVar18 = "FET_NOT";
          goto LAB_0061532c;
        }
        goto switchD_00615250_caseD_1b;
      }
      goto joined_r0x006157cc;
    }
    if (bVar8 == '\0') {
      pcVar18 = "FEM_OFF";
    }
    else {
      pcVar18 = "FEM_ON";
    }
LAB_0061532c:
    pCharacters = (CMenuManager *)CText::Get(&TheText,pcVar18);
    pCVar16 = pCharacters;
switchD_00615250_caseD_1b:
    this_00 = pCharacters;
    pCharacters = pCVar16;
joined_r0x006157cc:
    if ((CMenuManager *)pGVar15 != (CMenuManager *)0x0) {
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
      fVar26 = (float)(int)*(short *)(&DAT_00986b6e + (long)this->CurrentScreen * 0xe2 + lVar23);
      if (RsGlobal.screenWidth != 0x280) {
                    /* Begin: lexical_block_9_2_0
                       Unresolved local var: float new_size@[???] */
        fVar26 = (fVar26 / 640.0) * (float)RsGlobal.screenWidth;
      }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
      fVar29 = (float)(int)*(short *)(&DAT_00986b70 + (long)this->CurrentScreen * 0xe2 + lVar23);
      if (RsGlobal.screenHeight != 0x1c0) {
                    /* Begin: lexical_block_9_3_0
                       Unresolved local var: float new_size@[???] */
        fVar29 = (fVar29 / 448.0) * (float)RsGlobal.screenHeight;
      }
      CFont::PrintString(fVar26,fVar29,pGVar15);
      this_00 = extraout_x0_03;
    }
    sVar25 = (short)uVar13;
    if (pCharacters != (CMenuManager *)0x0) {
      CFont::SetFontStyle('\x02');
      CFont::SetEdge('\x01');
      CFont::SetOrientation('\x02');
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
                    /* Begin: lexical_block_9_4_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
      if ((byte)(&DAT_00986b6b)[(long)this->CurrentScreen * 0xe2 + lVar23] - 1 < 10) {
        fVar26 = 0.95;
        if (RsGlobal.screenHeight != 0x1c0) {
          fVar26 = (float)RsGlobal.screenHeight * 0.0021205356;
        }
        auVar28 = ZEXT416((uint)fVar26);
      }
      else {
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_5_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
        auVar28 = ZEXT416(0x3f800000);
        if (RsGlobal.screenHeight != 0x1c0) {
          auVar28 = ZEXT416((uint)((float)RsGlobal.screenHeight * 0.002232143));
        }
      }
      CFont::SetScale((float)(float16)auVar28);
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: lexical_block_9_6_0
                       Unresolved local var: float new_size@[???] */
      fVar26 = local_1b8;
      if (RsGlobal.screenWidth != 0x280) {
        fVar26 = (float)RsGlobal.screenWidth * 0.0625;
      }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
      fVar29 = (float)(int)*(short *)(&DAT_00986b70 + (long)this->CurrentScreen * 0xe2 + lVar23);
      if (RsGlobal.screenHeight != 0x1c0) {
                    /* Begin: lexical_block_9_7_0
                       Unresolved local var: float new_size@[???] */
        fVar29 = (fVar29 / 448.0) * (float)RsGlobal.screenHeight;
      }
      CFont::PrintString((float)RsGlobal.screenWidth - fVar26,fVar29,(GxtChar *)pCharacters);
      this_00 = extraout_x0_04;
    }
    if (((((CMenuManager *)pGVar15 != (CMenuManager *)0x0) && (uVar24 == (uint)this->CurrentOption))
        && (cVar4 = this->CurrentScreen, cVar4 != '\x02')) && (cVar4 != '\x05')) {
      if ((uVar13 & 0xffff) == 0) {
        lVar21 = (long)cVar4;
        if ((&DAT_00986b72)[lVar21 * 0xe2 + lVar23] == '\x02') {
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: lexical_block_9_9_0
                       Unresolved local var: float new_size@[???] */
          fVar26 = local_1b8;
          if (RsGlobal.screenWidth != 0x280) {
            fVar26 = (float)RsGlobal.screenWidth * 0.0625;
          }
          fVar26 = fVar26 + (float)(int)*(short *)(&DAT_00986b6e + lVar21 * 0xe2 + lVar23) *
                            ((float)RsGlobal.screenWidth / 640.0);
        }
        else if ((&DAT_00986b72)[lVar21 * 0xe2 + lVar23] == '\x01') {
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: lexical_block_9_8_0
                       Unresolved local var: float new_size@[???] */
          fVar26 = local_1b8;
          if (RsGlobal.screenWidth != 0x280) {
            fVar26 = (float)RsGlobal.screenWidth * 0.0625;
          }
          fVar26 = ((float)RsGlobal.screenWidth / 640.0) *
                   (float)(int)*(short *)(&DAT_00986b6e + lVar21 * 0xe2 + lVar23) - fVar26;
        }
        else {
          sVar25 = *(short *)(&DAT_00986b6e + lVar21 * 0xe2 + lVar23);
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
          fVar29 = (float)RsGlobal.screenWidth;
                    /* Begin: lexical_block_9_10_0
                       Unresolved local var: float new_size@[???] */
          fVar26 = local_1b8;
          if (RsGlobal.screenWidth != 0x280) {
            fVar26 = fVar29 * 0.0625;
          }
          fVar27 = CFont::GetStringWidth(pGVar15,'\x01','\0');
          fVar26 = ((fVar29 / 640.0) * (float)(int)sVar25 - fVar26) + fVar27 * -0.5;
          this_00 = extraout_x0_09;
        }
        sVar25 = (short)(int)fVar26;
      }
      if (this->InOptionsMenu != '\0') {
        bVar3 = this->CurrentScreen;
        if ((0x12 < bVar3) || ((1 << (ulong)(bVar3 & 0x1f) & 0x46000U) == 0)) {
          local_1a0.left = (float)(int)sVar25;
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: inline float StretchX(CMenuManager * this, float x)
                       Begin: lexical_block_9_12_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchX(CMenuManager * this, float x)
                       Begin: lexical_block_9_13_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
          fVar26 = (float)RsGlobal.screenWidth;
          bVar7 = RsGlobal.screenWidth != 0x280;
          local_1a0.right = local_1f4;
          if (bVar7) {
            local_1a0.right = fVar26 * 0.05;
          }
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
          local_1a0.right = local_1a0.right + local_1a0.left;
                    /* Begin: lexical_block_9_11_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
          local_1a0.bottom = 5.0;
          if (bVar7) {
            local_1a0.bottom = fVar26 * 0.0078125;
          }
          local_1a0.top =
               ((float)RsGlobal.screenHeight / 448.0) *
               (float)(int)*(short *)(&DAT_00986b70 + (long)(char)bVar3 * 0xe2 + lVar23);
          fVar29 = local_1fc;
          if (bVar7) {
            fVar29 = fVar26 * 0.0734375;
          }
          local_1a0.bottom = local_1a0.top - local_1a0.bottom;
          local_1a0.top = local_1a0.top + fVar29;
          CRGBA::CRGBA(aCStack_1a8,0xff,0xff,0xff,0xff);
          CSprite2d::Draw(this->FrontEndSprites,&local_1a0,aCStack_1a8);
          this_00 = extraout_x0_10;
        }
      }
    }
    fVar26 = 500.0;
    if (this->m_PrefsResolutionDisp == this->m_PrefsResolution) {
      uVar13 = strcmp(s_FES_PLA_00986b63 +
                      (long)this->CurrentScreen * 0xe2 + (long)this->CurrentOption * 0x12,"FED_RES")
      ;
      this_00 = (CMenuManager *)(ulong)uVar13;
      if ((uVar13 == 0) && (this->CurrentHelperMessage == 1)) {
        ResetHelperText(this);
        this_00 = extraout_x0_11;
      }
    }
    if (this->m_PrefsAntiAliasingDisp == this->m_PrefsAntiAliasing) {
      uVar13 = strcmp(s_FES_PLA_00986b63 +
                      (long)this->CurrentScreen * 0xe2 + (long)this->CurrentOption * 0x12,"FED_AAS")
      ;
      this_00 = (CMenuManager *)(ulong)uVar13;
      if ((uVar13 == 0) && (this->CurrentHelperMessage == 1)) {
        ResetHelperText(this);
        this_00 = extraout_x0_12;
      }
    }
    if (this->m_PrefsResolutionDisp != this->m_PrefsResolution) {
      uVar13 = strcmp(s_FES_PLA_00986b63 +
                      (long)this->CurrentScreen * 0xe2 + (long)this->CurrentOption * 0x12,"FED_RES")
      ;
      this_00 = (CMenuManager *)(ulong)uVar13;
      if (uVar13 == 0) {
        SetHelperText(this,1);
        this_00 = extraout_x0_13;
      }
    }
    iVar22 = this->m_PrefsAntiAliasing;
    iVar1 = this->m_PrefsAntiAliasingDisp;
    if (iVar1 != iVar22) {
      uVar13 = strcmp(s_FES_PLA_00986b63 +
                      (long)this->CurrentScreen * 0xe2 + (long)this->CurrentOption * 0x12,"FED_AAS")
      ;
      this_00 = (CMenuManager *)(ulong)uVar13;
      if (uVar13 == 0) {
        SetHelperText(this,1);
        iVar22 = this->m_PrefsAntiAliasing;
        this_00 = extraout_x0_14;
        if (this->m_PrefsAntiAliasingDisp != iVar22) goto LAB_00615a6c;
      }
      else if (iVar1 != iVar22) {
LAB_00615a6c:
        cVar4 = this->CurrentScreen;
        uVar13 = strcmp(s_FES_PLA_00986b63 + (long)cVar4 * 0xe2 + (long)this->CurrentOption * 0x12,
                        "FED_AAS");
        this_00 = (CMenuManager *)(ulong)uVar13;
        if ((uVar13 != 0) && ((cVar4 == '\x1b' || (cVar4 == '\x04')))) {
          this->m_PrefsAntiAliasingDisp = iVar22;
          SetHelperText(this,3);
          this_00 = extraout_x0_15;
        }
      }
    }
    iVar22 = this->m_PrefsResolution;
    if (this->m_PrefsResolutionDisp != iVar22) {
      cVar4 = this->CurrentScreen;
      uVar13 = strcmp(s_FES_PLA_00986b63 + (long)cVar4 * 0xe2 + (long)this->CurrentOption * 0x12,
                      "FED_RES");
      this_00 = (CMenuManager *)(ulong)uVar13;
      if ((uVar13 != 0) && ((cVar4 == '\x1b' || (cVar4 == '\x04')))) {
        this->m_PrefsResolutionDisp = iVar22;
        SetHelperText(this,3);
        this_00 = extraout_x0_16;
      }
    }
    switch((&DAT_00986b62)[(long)this->CurrentScreen * 0xe2 + lVar23]) {
    case 0x1c:
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: lexical_block_9_15_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
      fVar29 = 4.0;
      fVar27 = (float)RsGlobal.screenWidth;
      if (RsGlobal.screenWidth != 0x280) {
        fVar26 = fVar27 * 0.78125;
      }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
      fVar31 = 20.0;
      fVar30 = local_1d4;
      if (RsGlobal.screenHeight != 0x1c0) {
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_17_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_18_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: lexical_block_9_16_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
        fVar30 = (float)RsGlobal.screenHeight;
        fVar29 = fVar30 * 0.008928572;
        fVar31 = fVar30 * 0.04464286;
        fVar30 = fVar30 * 0.21205357;
      }
                    /* Begin: inline float StretchX(CMenuManager * this, float x)
                       Begin: lexical_block_9_19_0
                       Unresolved local var: float new_size@[???] */
                    /* Begin: lexical_block_9_20_0
                       Unresolved local var: float new_size@[???] */
      fVar32 = local_1b4;
      if (RsGlobal.screenWidth != 0x280) {
        fVar32 = fVar27 * 0.15625;
      }
      iVar22 = 3;
      if (RsGlobal.screenWidth != 0x280) {
        iVar22 = (int)(fVar27 * 0.0046875);
      }
      IVar14 = DisplaySlider(this_00,fVar26,fVar30,fVar29,fVar31,fVar32,
                             (float)(int)this->m_PrefsMusicVolume * 0.015625,iVar22);
      if (uVar24 != (uint)this->CurrentOption || bVar6) break;
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
      fVar29 = (float)IVar14;
                    /* Begin: lexical_block_9_21_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
      fVar26 = 3.0;
      if (RsGlobal.screenWidth != 0x280) {
        fVar26 = (float)RsGlobal.screenWidth * 0.0046875;
      }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
      if (RsGlobal.screenHeight == 0x1c0) {
        IVar14 = 0x5f;
        fVar27 = local_1dc;
      }
      else {
                    /* Begin: lexical_block_9_22_0
                       Unresolved local var: float new_size@[???] */
        IVar14 = (Int32)((float)RsGlobal.screenHeight * 0.21205357);
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_23_0
                       Unresolved local var: float new_size@[???] */
        fVar27 = (float)RsGlobal.screenHeight * 0.26785713;
      }
      bVar8 = CheckHover(this,0,(int)(fVar29 - fVar26),IVar14,(int)fVar27);
      if (bVar8 == '\0') {
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
        if (RsGlobal.screenWidth == 0x280) {
          fVar29 = fVar29 + 3.0;
          fVar26 = local_1c4;
        }
        else {
                    /* Begin: inline float StretchX(CMenuManager * this, float x)
                       Begin: lexical_block_9_25_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
          fVar26 = (float)RsGlobal.screenWidth;
          fVar29 = fVar29 + fVar26 * 0.0046875;
          fVar26 = (fVar26 / 640.0) * fVar26;
        }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
        if (RsGlobal.screenHeight == 0x1c0) {
          IVar14 = 0x5f;
          fVar27 = local_1dc;
        }
        else {
                    /* Begin: lexical_block_9_26_0
                       Unresolved local var: float new_size@[???] */
          IVar14 = (Int32)((float)RsGlobal.screenHeight * 0.21205357);
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_27_0
                       Unresolved local var: float new_size@[???] */
          fVar27 = (float)RsGlobal.screenHeight * 0.26785713;
        }
        bVar8 = CheckHover(this,(int)fVar29,(int)fVar26,IVar14,(int)fVar27);
        if (bVar8 != '\0') {
          this->MouseInBounds = 10;
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: lexical_block_9_28_0
                       Unresolved local var: float new_size@[???] */
          fVar26 = local_1c8;
          if (RsGlobal.screenWidth != 0x280) {
            fVar26 = (float)RsGlobal.screenWidth * 0.78125;
          }
          if (fVar26 <= (float)this->MousePosX) {
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
                    /* Begin: lexical_block_9_29_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
            fVar29 = (float)this->MousePosY;
            fVar26 = local_1d4;
            if (RsGlobal.screenHeight != 0x1c0) {
              fVar26 = (float)RsGlobal.screenHeight * 0.21205357;
            }
            if (fVar26 <= fVar29) {
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_30_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
              fVar26 = local_1dc;
              if (RsGlobal.screenHeight != 0x1c0) {
                fVar26 = (float)RsGlobal.screenHeight * 0.26785713;
              }
LAB_006162c8:
              if (fVar29 <= fVar26) break;
            }
          }
        }
        goto LAB_00616338;
      }
      IVar14 = 0xb;
LAB_00615fc4:
      this->MouseInBounds = IVar14;
      goto joined_r0x00616340;
    case 0x1d:
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: lexical_block_9_31_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
      fVar29 = (float)RsGlobal.screenWidth;
      if (RsGlobal.screenWidth != 0x280) {
        fVar26 = fVar29 * 0.78125;
      }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
      if (RsGlobal.screenHeight == 0x1c0) {
        fVar30 = 125.0;
        fVar27 = 4.0;
        fVar31 = 20.0;
      }
      else {
                    /* Begin: lexical_block_9_32_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_33_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_34_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
        fVar27 = (float)RsGlobal.screenHeight;
        fVar30 = fVar27 * 0.27901787;
        fVar31 = fVar27 * 0.04464286;
        fVar27 = fVar27 * 0.008928572;
      }
                    /* Begin: inline float StretchX(CMenuManager * this, float x)
                       Begin: lexical_block_9_35_0
                       Unresolved local var: float new_size@[???] */
                    /* Begin: lexical_block_9_36_0
                       Unresolved local var: float new_size@[???] */
      fVar32 = local_1b4;
      if (RsGlobal.screenWidth != 0x280) {
        fVar32 = fVar29 * 0.15625;
      }
      iVar22 = 3;
      if (RsGlobal.screenWidth != 0x280) {
        iVar22 = (int)(fVar29 * 0.0046875);
      }
      IVar14 = DisplaySlider(this_00,fVar26,fVar30,fVar27,fVar31,fVar32,
                             (float)(int)this->m_PrefsSfxVolume * 0.015625,iVar22);
      if (uVar24 == (uint)this->CurrentOption && !bVar6) {
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
        fVar29 = (float)IVar14;
                    /* Begin: lexical_block_9_37_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
        fVar26 = 3.0;
        if (RsGlobal.screenWidth != 0x280) {
          fVar26 = (float)RsGlobal.screenWidth * 0.0046875;
        }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
        if (RsGlobal.screenHeight == 0x1c0) {
          fVar27 = 150.0;
          IVar14 = 0x7d;
        }
        else {
                    /* Begin: lexical_block_9_38_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_39_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
          IVar14 = (Int32)((float)RsGlobal.screenHeight * 0.27901787);
          fVar27 = (float)RsGlobal.screenHeight * 0.33482143;
        }
        bVar8 = CheckHover(this,0,(int)(fVar29 - fVar26),IVar14,(int)fVar27);
        if (bVar8 == '\0') {
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
          if (RsGlobal.screenWidth == 0x280) {
            fVar26 = 640.0;
            fVar29 = fVar29 + 3.0;
          }
          else {
                    /* Begin: inline float StretchX(CMenuManager * this, float x)
                       Begin: lexical_block_9_41_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
            fVar26 = (float)RsGlobal.screenWidth;
            fVar29 = fVar29 + fVar26 * 0.0046875;
            fVar26 = (fVar26 / 640.0) * fVar26;
          }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
          if (RsGlobal.screenHeight == 0x1c0) {
            fVar27 = 150.0;
            IVar14 = 0x7d;
          }
          else {
                    /* Begin: lexical_block_9_42_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_43_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
            IVar14 = (Int32)((float)RsGlobal.screenHeight * 0.27901787);
            fVar27 = (float)RsGlobal.screenHeight * 0.33482143;
          }
          bVar8 = CheckHover(this,(int)fVar29,(int)fVar26,IVar14,(int)fVar27);
          if (bVar8 != '\0') {
            IVar14 = 0xc;
LAB_0061624c:
            this->MouseInBounds = IVar14;
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: lexical_block_9_44_0
                       Unresolved local var: float new_size@[???] */
            fVar26 = local_1c8;
            if (RsGlobal.screenWidth != 0x280) {
              fVar26 = (float)RsGlobal.screenWidth * 0.78125;
            }
            if (fVar26 <= (float)this->MousePosX) {
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
                    /* Begin: lexical_block_9_45_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
              fVar29 = (float)this->MousePosY;
              fVar26 = 125.0;
              if (RsGlobal.screenHeight != 0x1c0) {
                fVar26 = (float)RsGlobal.screenHeight * 0.27901787;
              }
              if (fVar26 <= fVar29) {
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_46_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                fVar26 = 150.0;
                if (RsGlobal.screenHeight != 0x1c0) {
                  fVar26 = (float)RsGlobal.screenHeight * 0.33482143;
                }
                goto LAB_006162c8;
              }
            }
          }
          goto LAB_00616338;
        }
        IVar14 = 0xd;
        goto LAB_00615fc4;
      }
      break;
    case 0x40:
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: lexical_block_9_47_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
      fVar29 = (float)RsGlobal.screenWidth;
      if (RsGlobal.screenWidth != 0x280) {
        fVar26 = fVar29 * 0.78125;
      }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
      if (RsGlobal.screenHeight == 0x1c0) {
        fVar30 = 125.0;
        fVar27 = 4.0;
        fVar31 = 20.0;
      }
      else {
                    /* Begin: lexical_block_9_48_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_63_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_64_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
        fVar27 = (float)RsGlobal.screenHeight;
        fVar30 = fVar27 * 0.27901787;
        fVar31 = fVar27 * 0.04464286;
        fVar27 = fVar27 * 0.008928572;
      }
                    /* Begin: inline float StretchX(CMenuManager * this, float x)
                       Begin: lexical_block_9_65_0
                       Unresolved local var: float new_size@[???] */
                    /* Begin: lexical_block_9_66_0
                       Unresolved local var: float new_size@[???] */
      fVar32 = local_1b4;
      if (RsGlobal.screenWidth != 0x280) {
        fVar32 = fVar29 * 0.15625;
      }
      iVar22 = 3;
      if (RsGlobal.screenWidth != 0x280) {
        iVar22 = (int)(fVar29 * 0.0046875);
      }
      IVar14 = DisplaySlider(this_00,fVar26,fVar30,fVar27,fVar31,fVar32,
                             (this->m_PrefsLOD + -0.875) / 0.875,iVar22);
      if (uVar24 == (uint)this->CurrentOption && !bVar6) {
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
        fVar29 = (float)IVar14;
                    /* Begin: lexical_block_9_67_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
        fVar26 = 3.0;
        if (RsGlobal.screenWidth != 0x280) {
          fVar26 = (float)RsGlobal.screenWidth * 0.0046875;
        }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
        if (RsGlobal.screenHeight == 0x1c0) {
          fVar27 = 150.0;
          IVar14 = 0x7d;
        }
        else {
                    /* Begin: lexical_block_9_68_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_69_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
          IVar14 = (Int32)((float)RsGlobal.screenHeight * 0.27901787);
          fVar27 = (float)RsGlobal.screenHeight * 0.33482143;
        }
        bVar8 = CheckHover(this,0,(int)(fVar29 - fVar26),IVar14,(int)fVar27);
        if (bVar8 == '\0') {
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
          if (RsGlobal.screenWidth == 0x280) {
            fVar26 = 640.0;
            fVar29 = fVar29 + 3.0;
          }
          else {
                    /* Begin: inline float StretchX(CMenuManager * this, float x)
                       Begin: lexical_block_9_71_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
            fVar26 = (float)RsGlobal.screenWidth;
            fVar29 = fVar29 + fVar26 * 0.0046875;
            fVar26 = (fVar26 / 640.0) * fVar26;
          }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
          if (RsGlobal.screenHeight == 0x1c0) {
            fVar27 = 150.0;
            IVar14 = 0x7d;
          }
          else {
                    /* Begin: lexical_block_9_72_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_73_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
            IVar14 = (Int32)((float)RsGlobal.screenHeight * 0.27901787);
            fVar27 = (float)RsGlobal.screenHeight * 0.33482143;
          }
          bVar8 = CheckHover(this,(int)fVar29,(int)fVar26,IVar14,(int)fVar27);
          if (bVar8 != '\0') {
            IVar14 = 8;
            goto LAB_0061624c;
          }
          goto LAB_00616338;
        }
        IVar14 = 9;
        goto LAB_00615fc4;
      }
      break;
    case 0x41:
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: lexical_block_9_49_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
      fVar29 = (float)RsGlobal.screenWidth;
      if (RsGlobal.screenWidth != 0x280) {
        fVar26 = fVar29 * 0.78125;
      }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
      if (RsGlobal.screenHeight == 0x1c0) {
        fVar30 = 125.0;
        fVar27 = 4.0;
        fVar31 = 20.0;
      }
      else {
                    /* Begin: lexical_block_9_50_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_51_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_52_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
        fVar27 = (float)RsGlobal.screenHeight;
        fVar30 = fVar27 * 0.27901787;
        fVar31 = fVar27 * 0.04464286;
        fVar27 = fVar27 * 0.008928572;
      }
                    /* Begin: inline float StretchX(CMenuManager * this, float x)
                       Begin: lexical_block_9_53_0
                       Unresolved local var: float new_size@[???] */
                    /* Begin: lexical_block_9_54_0
                       Unresolved local var: float new_size@[???] */
      fVar32 = local_1b4;
      if (RsGlobal.screenWidth != 0x280) {
        fVar32 = fVar29 * 0.15625;
      }
      iVar22 = 3;
      if (RsGlobal.screenWidth != 0x280) {
        iVar22 = (int)(fVar29 * 0.0046875);
      }
      IVar14 = DisplaySlider(this_00,fVar26,fVar30,fVar27,fVar31,fVar32,
                             CCamera::m_fMouseAccelHorzntl / 0.005,iVar22);
      if (uVar24 == (uint)this->CurrentOption && !bVar6) {
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
        fVar29 = (float)IVar14;
                    /* Begin: lexical_block_9_55_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
        fVar26 = 3.0;
        if (RsGlobal.screenWidth != 0x280) {
          fVar26 = (float)RsGlobal.screenWidth * 0.0046875;
        }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
        if (RsGlobal.screenHeight == 0x1c0) {
          fVar27 = 150.0;
          IVar14 = 0x7d;
        }
        else {
                    /* Begin: lexical_block_9_56_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_57_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
          IVar14 = (Int32)((float)RsGlobal.screenHeight * 0.27901787);
          fVar27 = (float)RsGlobal.screenHeight * 0.33482143;
        }
        bVar8 = CheckHover(this,0,(int)(fVar29 - fVar26),IVar14,(int)fVar27);
        if (bVar8 != '\0') {
          IVar14 = 0xf;
          goto LAB_00615fc4;
        }
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
        if (RsGlobal.screenWidth == 0x280) {
          fVar26 = 640.0;
          fVar29 = fVar29 + 3.0;
        }
        else {
                    /* Begin: inline float StretchX(CMenuManager * this, float x)
                       Begin: lexical_block_9_59_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
          fVar26 = (float)RsGlobal.screenWidth;
          fVar29 = fVar29 + fVar26 * 0.0046875;
          fVar26 = (fVar26 / 640.0) * fVar26;
        }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
        if (RsGlobal.screenHeight == 0x1c0) {
          fVar27 = 150.0;
          IVar14 = 0x7d;
        }
        else {
                    /* Begin: lexical_block_9_60_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_9_61_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
          IVar14 = (Int32)((float)RsGlobal.screenHeight * 0.27901787);
          fVar27 = (float)RsGlobal.screenHeight * 0.33482143;
        }
        bVar8 = CheckHover(this,(int)fVar29,(int)fVar26,IVar14,(int)fVar27);
        if (bVar8 != '\0') {
          this->MouseInBounds = 0xe;
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: lexical_block_9_62_0
                       Unresolved local var: float new_size@[???] */
          fVar26 = local_1c8;
          if (RsGlobal.screenWidth != 0x280) {
            fVar26 = (float)RsGlobal.screenWidth * 0.78125;
          }
          if (fVar26 <= (float)this->MousePosX) break;
        }
LAB_00616338:
        this->MouseInBounds = 0x10;
      }
    }
joined_r0x00616340:
    if ((CMenuManager *)pGVar15 != (CMenuManager *)0x0) {
      IVar9 = CFont::GetNumberLines(60.0,fVar33,pGVar15);
      fVar33 = fVar33 + (float)(uint)(IVar9 * 0x1d);
    }
    IVar19 = this->CurrentScreen;
    fVar26 = fVar33 + 70.0;
    if ((&DAT_00986b62)[(long)IVar19 * 0xe2 + lVar23] != ' ') {
      fVar26 = fVar33;
    }
LAB_00616388:
    fVar33 = fVar26;
    lVar23 = lVar23 + 0x12;
    uVar24 = uVar24 + 1;
    pcVar17 = pcVar17 + 0x105;
    if (lVar23 == 0xd8) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6146b4` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 1 | `0x6146b4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6146b4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6146b4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6146b4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6146b4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6146b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6146b4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6146b4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6146b4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6146b4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6146b4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6146b4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6146b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6146b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6146bc` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 16 | `0x6146bc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6146bc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6146bc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6146bc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6146bc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6146bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6146bc` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6146bc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6146bc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6146bc` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6146bc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6146bc` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6146bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6146bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6146c4` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 31 | `0x6146c4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6146c4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6146c4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6146c4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6146c4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6146c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6146c4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6146c4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6146c4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6146c4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6146c4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6146c4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6146c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6146c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6146d4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd9b328, 4), (const, 0xfffffff6, 4)` | Integer addition |
| 46 | `0x6146d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 47 | `0x6146d8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001c3b, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x6146d8` | **CAST** | `(unique, 0x10001c3b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 49 | `0x6146dc` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 50 | `0x6146dc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001c3f, 16)` | P-code operation |
| 51 | `0x6146dc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6146dc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6146dc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6146dc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6146dc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6146dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6146dc` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6146dc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6146dc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6146dc` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6146dc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6146dc` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6146dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6146dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6146dc` | **CAST** | `(unique, 0x10001c3f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 66 | `0x6146e0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x41200000, 8)` | Zero-extend integer to a larger bit-width |
| 67 | `0x6146e4` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 68 | `0x6146e4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001c4f, 16)` | P-code operation |
| 69 | `0x6146e4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6146e4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6146e4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6146e4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6146e4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6146e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6146e4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6146e4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6146e4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6146e4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6146e4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6146e4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6146e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6146e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6146e4` | **CAST** | `(unique, 0x10001c4f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 84 | `0x6146ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 85 | `0x6146ec` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001c5f, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x6146ec` | **CAST** | `(unique, 0x10001c5f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 87 | `0x6146f0` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 88 | `0x6146f0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001c63, 16)` | P-code operation |
| 89 | `0x6146f0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6146f0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6146f0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6146f0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6146f0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6146f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6146f0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6146f0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6146f0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6146f0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6146f0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6146f0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6146f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6146f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6146f0` | **CAST** | `(unique, 0x10001c63, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 104 | `0x6146f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x6146f4` | **CBRANCH** | `` | `(ram, 0x6147fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6146f8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x6146f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 108 | `0x6146f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x614708` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 110 | `0x61470c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f60, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x61470c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 112 | `0x61470c` | **PTRSUB** | `(unique, 0x10000f60, 8)` | `(const, 0x0, 8), (const, 0x986b58, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x614710` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x614710` | **CBRANCH** | `` | `(ram, 0x6147fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x614718` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 116 | `0x61471c` | **CBRANCH** | `` | `(ram, 0x614728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x614720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x614720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x614724` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 120 | `0x614724` | **CBRANCH** | `` | `(ram, 0x6147fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 121 | `0x61472c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 122 | `0x61472c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x61472c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x61472c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x61472c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x61472c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x61472c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61472c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x61472c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x61472c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61472c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61472c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x61472c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x61472c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x61472c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x614734` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x0, 1)` | Direct function call |
| 137 | `0x614734` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x614734` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x614734` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x614734` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x614734` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x614734` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x614734` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x614734` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x614734` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x614734` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x614734` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x614734` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x614734` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x614734` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x614748` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40066666, 4)` | Direct copy/assignment of a value |
| 152 | `0x61474c` | **INT2FLOAT** | `(unique, 0x10000543, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 153 | `0x614750` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000543, 4), (const, 0x3b999999, 4)` | Floating-point multiplication |
| 154 | `0x614754` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x614758` | **CBRANCH** | `` | `(ram, 0x61475c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x614758` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001c73, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x614758` | **COPY** | `(unique, 0x10001b57, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 158 | `0x614758` | **COPY** | `(unique, 0x10001b5b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 159 | `0x614758` | **CAST** | `(unique, 0x10001c73, 4)` | `(unique, 0x10000daa, 4)` | Type cast without changing bit representation |
| 160 | `0x61475c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 161 | `0x61475c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001c77, 16)` | P-code operation |
| 162 | `0x61475c` | **MULTIEQUAL** | `(unique, 0x10000daa, 4)` | `(unique, 0x10001b57, 4), (unique, 0x10001b5b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x61475c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x61475c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x61475c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x61475c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x61475c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x61475c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x61475c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x61475c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x61475c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x61475c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x61475c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x61475c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x61475c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x61475c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x61475c` | **CAST** | `(unique, 0x10001c77, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 178 | `0x614764` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 179 | `0x614764` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x614764` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x614764` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x614764` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x614764` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x614764` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x614764` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x614764` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x614764` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x614764` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x614764` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x614764` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x614764` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x614764` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x61477c` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x10001100, 8), (const, 0x3, 1)` | Direct function call |
| 194 | `0x61477c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x61477c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x61477c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x61477c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x61477c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x61477c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x61477c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x61477c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x61477c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x61477c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x61477c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x61477c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x61477c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x61477c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x61477c` | **PTRSUB** | `(unique, 0x10001100, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x614780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x614784` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 211 | `0x614784` | **SUBPIECE** | `(unique, 0x10001c87, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x614784` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x614784` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x614784` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x614784` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x614784` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x614784` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x614784` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x614784` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x614784` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x614784` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x614784` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x614784` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x614784` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x614784` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x614784` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001c87, 4)` | Type cast without changing bit representation |
| 227 | `0x614794` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x10001108, 8), (const, 0x6, 1)` | Direct function call |
| 228 | `0x614794` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x614794` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x614794` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x614794` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x614794` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x614794` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x614794` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x614794` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x614794` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x614794` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x614794` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x614794` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x614794` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x614794` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x614794` | **PTRSUB** | `(unique, 0x10001108, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x614798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x61479c` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 245 | `0x61479c` | **SUBPIECE** | `(unique, 0x10001c8b, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x61479c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x61479c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x61479c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x61479c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x61479c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x61479c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x61479c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x61479c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x61479c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x61479c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x61479c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x61479c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x61479c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x61479c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x61479c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001c8b, 4)` | Type cast without changing bit representation |
| 261 | `0x6147b0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| 262 | `0x6147b4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 263 | `0x6147b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 264 | `0x6147b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6147c0` | **INT2FLOAT** | `(unique, 0x10000547, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 266 | `0x6147c4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 267 | `0x6147c8` | **FLOAT_MULT** | `(unique, 0x1000054b, 4)` | `(unique, 0x10000547, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 268 | `0x6147cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 269 | `0x6147d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 270 | `0x6147d8` | **CBRANCH** | `` | `(ram, 0x6147dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 271 | `0x6147d8` | **COPY** | `(unique, 0x10001ab3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 272 | `0x6147d8` | **COPY** | `(unique, 0x10001ab7, 4)` | `(unique, 0x1000054b, 4)` | Direct copy/assignment of a value |
| 273 | `0x6147dc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41e00000, 4)` | Direct copy/assignment of a value |
| 274 | `0x6147dc` | **MULTIEQUAL** | `(unique, 0x10000679, 4)` | `(unique, 0x10001ab3, 4), (unique, 0x10001ab7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6147e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 276 | `0x6147e4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 277 | `0x6147e4` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000f68, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x6147e4` | **PTRSUB** | `(unique, 0x10000f68, 8)` | `(const, 0x0, 8), (const, 0x986b58, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6147e8` | **CBRANCH** | `` | `(ram, 0x6147ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x6147e8` | **COPY** | `(unique, 0x10001abb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 281 | `0x6147e8` | **COPY** | `(unique, 0x10001abf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 282 | `0x6147ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10001128, 8), (register, 0x4008, 8)` | Direct function call |
| 283 | `0x6147ec` | **MULTIEQUAL** | `(unique, 0x10000681, 4)` | `(unique, 0x10001abb, 4), (unique, 0x10001abf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6147ec` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6147ec` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6147ec` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6147ec` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6147ec` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6147ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6147ec` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6147ec` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6147ec` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6147ec` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6147ec` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6147ec` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6147ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6147ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6147ec` | **PTRSUB** | `(unique, 0x10001128, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6147f8` | **CALL** | `` | `(ram, 0x329bc0, 8), (unique, 0x10000679, 4), (unique, 0x10000681, 4),...` | Direct function call |
| 300 | `0x6147f8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6147f8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6147f8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6147f8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6147f8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6147f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6147f8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6147f8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6147f8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6147f8` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6147f8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6147f8` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6147f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6147f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6147fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6147fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6147fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6147fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6147fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6147fc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6147fc` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6147fc` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6147fc` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6147fc` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6147fc` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x6147fc` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x6147fc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x6147fc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x614800` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 329 | `0x614800` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 330 | `0x614800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x61480c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 332 | `0x614810` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fa8, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x614810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 334 | `0x614810` | **PTRSUB** | `(unique, 0x10000fa8, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x614814` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 336 | `0x614818` | **CBRANCH** | `` | `(ram, 0x6148e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x614820` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd9b328, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 338 | `0x614824` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 339 | `0x614824` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001c8f, 4)` | Zero-extend integer to a larger bit-width |
| 340 | `0x614824` | **CAST** | `(unique, 0x10001c8f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 341 | `0x614828` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 342 | `0x614828` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001c93, 16)` | P-code operation |
| 343 | `0x614828` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x614828` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x614828` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x614828` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x614828` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x614828` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x614828` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x614828` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x614828` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x614828` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x614828` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x614828` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x614828` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x614828` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x614828` | **CAST** | `(unique, 0x10001c93, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 358 | `0x614830` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 359 | `0x614830` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x614830` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x614830` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x614830` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x614830` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x614830` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x614830` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x614830` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x614830` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x614830` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x614830` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x614830` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x614830` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x614830` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x614844` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 374 | `0x614848` | **INT2FLOAT** | `(unique, 0x1000054f, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 375 | `0x61484c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000054f, 4), (const, 0x3b2f8af9, 4)` | Floating-point multiplication |
| 376 | `0x614850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 377 | `0x614854` | **CBRANCH** | `` | `(ram, 0x614858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 378 | `0x614854` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001ca3, 4)` | Zero-extend integer to a larger bit-width |
| 379 | `0x614854` | **COPY** | `(unique, 0x10001b5f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 380 | `0x614854` | **COPY** | `(unique, 0x10001b63, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 381 | `0x614854` | **CAST** | `(unique, 0x10001ca3, 4)` | `(unique, 0x10000dae, 4)` | Type cast without changing bit representation |
| 382 | `0x614858` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 383 | `0x614858` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001ca7, 16)` | P-code operation |
| 384 | `0x614858` | **MULTIEQUAL** | `(unique, 0x10000dae, 4)` | `(unique, 0x10001b5f, 4), (unique, 0x10001b63, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x614858` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x614858` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x614858` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x614858` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x614858` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x614858` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x614858` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x614858` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x614858` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x614858` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x614858` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x614858` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x614858` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x614858` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x614858` | **CAST** | `(unique, 0x10001ca7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 400 | `0x614860` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 401 | `0x614860` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x614860` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x614860` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x614860` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x614860` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x614860` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x614860` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x614860` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x614860` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x614860` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x614860` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x614860` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x614860` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x614860` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x614868` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x2, 1)` | Direct function call |
| 416 | `0x614868` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x614868` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x614868` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x614868` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x614868` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x614868` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x614868` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x614868` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x614868` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x614868` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x614868` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x614868` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x614868` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x614868` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x61486c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x614880` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 432 | `0x614880` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x614880` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x614880` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x614880` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x614880` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x614880` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x614880` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x614880` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x614880` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x614880` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x614880` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x614880` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x614880` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x614880` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x614884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x614888` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 448 | `0x614888` | **SUBPIECE** | `(unique, 0x10001cb7, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 449 | `0x614888` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x614888` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x614888` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x614888` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x614888` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x614888` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x614888` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x614888` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x614888` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x614888` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x614888` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x614888` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x614888` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x614888` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x614888` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001cb7, 4)` | Type cast without changing bit representation |
| 464 | `0x61488c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x6148a0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x4a, 1), (const, 0...` | Direct function call |
| 466 | `0x6148a0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6148a0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6148a0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6148a0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6148a0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6148a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6148a0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6148a0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6148a0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6148a0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6148a0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6148a0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6148a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6148a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6148a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x6148a8` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 482 | `0x6148a8` | **SUBPIECE** | `(unique, 0x10001cbb, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 483 | `0x6148a8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6148a8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6148a8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6148a8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6148a8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6148a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6148a8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6148a8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6148a8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6148a8` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6148a8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6148a8` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x6148a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6148a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6148a8` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001cbb, 4)` | Type cast without changing bit representation |
| 498 | `0x6148ac` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 499 | `0x6148ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x6148b0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 501 | `0x6148b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 502 | `0x6148d0` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 503 | `0x6148d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 504 | `0x6148d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x6148d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 506 | `0x6148d8` | **CBRANCH** | `` | `(ram, 0x614954, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 507 | `0x6148e0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x853028, 8)` | Direct copy/assignment of a value |
| 508 | `0x6148e4` | **BRANCH** | `` | `(ram, 0x614960, 1)` | Unconditional jump to target address |
| 509 | `0x6148ec` | **INT_EQUAL** | `(unique, 0x10000ec0, 1)` | `(unique, 0x10000ed7, 1), (const, 0x27, 1)` | Integer equality comparison (==) |
| 510 | `0x6148f0` | **CBRANCH** | `` | `(ram, 0x6149d8, 1), (unique, 0x10000ec0, 1)` | Conditional branch based on boolean condition |
| 511 | `0x6148f0` | **MULTIEQUAL** | `(unique, 0x10000ec1, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x6148f0` | **MULTIEQUAL** | `(unique, 0x10000ec5, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x6148f0` | **MULTIEQUAL** | `(unique, 0x10000ec9, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x6148f0` | **MULTIEQUAL** | `(unique, 0x10000ecd, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x6148f0` | **MULTIEQUAL** | `(unique, 0x10000ed1, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x6148f0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x6148f0` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x6148f0` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x6148f0` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x6148f0` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x6148f0` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x6148f0` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x6148f0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x6148f0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x6148f0` | **MULTIEQUAL** | `(unique, 0x10000ed7, 1)` | `(unique, 0x4a100, 1), (unique, 0x4b100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x6148f4` | **COPY** | `(unique, 0x10000eef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 527 | `0x6148f8` | **BRANCH** | `` | `(ram, 0x6149fc, 1)` | Unconditional jump to target address |
| 528 | `0x6148fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 529 | `0x6148fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x614900` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 531 | `0x614900` | **CBRANCH** | `` | `(ram, 0x614954, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 532 | `0x614908` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x853040, 8)` | Direct copy/assignment of a value |
| 533 | `0x61490c` | **BRANCH** | `` | `(ram, 0x614960, 1)` | Unconditional jump to target address |
| 534 | `0x61491c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9be7f0, 4)` | Sign-extend integer to a larger bit-width |
| 535 | `0x614924` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 536 | `0x614924` | **PTRSUB** | `(unique, 0x10001110, 8)` | `(const, 0x0, 8), (const, 0xd99488, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x614924` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001110, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x614928` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 539 | `0x614928` | **CBRANCH** | `` | `(ram, 0x6163cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 540 | `0x61492c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 541 | `0x614930` | **CBRANCH** | `` | `(ram, 0x614954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 542 | `0x614938` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x853038, 8)` | Direct copy/assignment of a value |
| 543 | `0x61493c` | **BRANCH** | `` | `(ram, 0x614960, 1)` | Unconditional jump to target address |
| 544 | `0x614940` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 545 | `0x614940` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x614944` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 547 | `0x614944` | **CBRANCH** | `` | `(ram, 0x614954, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 548 | `0x61494c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x853030, 8)` | Direct copy/assignment of a value |
| 549 | `0x614950` | **BRANCH** | `` | `(ram, 0x614960, 1)` | Unconditional jump to target address |
| 550 | `0x614958` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 551 | `0x61495c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000fd8, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x61495c` | **PTRSUB** | `(unique, 0x10000fd8, 8)` | `(const, 0x0, 8), (const, 0x986b63, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x614960` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x614968` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10001130, 8), (register, 0x4008, 8)` | Direct function call |
| 555 | `0x614968` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x614968` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x614968` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x614968` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x614968` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x614968` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x614968` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x614968` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x614968` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x614968` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x614968` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x614968` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x614968` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x614968` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x614968` | **PTRSUB** | `(unique, 0x10001130, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x61497c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42700000, 4)` | Direct copy/assignment of a value |
| 571 | `0x614988` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 572 | `0x614990` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3dc00000, 4)` | Floating-point multiplication |
| 573 | `0x614994` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 574 | `0x614998` | **FLOAT_MULT** | `(unique, 0x10000557, 4)` | `(register, 0x5060, 4), (const, 0x3e5db6db, 4)` | Floating-point multiplication |
| 575 | `0x61499c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x42c20000, 4)` | Direct copy/assignment of a value |
| 576 | `0x6149a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 577 | `0x6149a4` | **CBRANCH** | `` | `(ram, 0x6149a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 578 | `0x6149a4` | **COPY** | `(unique, 0x10001acb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 579 | `0x6149a4` | **COPY** | `(unique, 0x10001acf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 580 | `0x6149a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 581 | `0x6149a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001acb, 4), (unique, 0x10001acf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x6149ac` | **CBRANCH** | `` | `(ram, 0x6149b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 583 | `0x6149ac` | **COPY** | `(unique, 0x10001ac3, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 584 | `0x6149ac` | **COPY** | `(unique, 0x10001ac7, 4)` | `(unique, 0x10000557, 4)` | Direct copy/assignment of a value |
| 585 | `0x6149b0` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 586 | `0x6149b0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001ac3, 4), (unique, 0x10001ac7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x6149b0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6149b0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6149b0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6149b0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6149b0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6149b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6149b0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6149b0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6149b0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6149b0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6149b0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6149b0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6149b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6149b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6149b8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd9b328, 4), (const, 0xfffffff6, 4)` | Integer addition |
| 602 | `0x6149bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 603 | `0x6149bc` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001cbf, 4)` | Zero-extend integer to a larger bit-width |
| 604 | `0x6149bc` | **CAST** | `(unique, 0x10001cbf, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 605 | `0x6149c0` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 606 | `0x6149c0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001cc3, 16)` | P-code operation |
| 607 | `0x6149c0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6149c0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6149c0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6149c0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6149c0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6149c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6149c0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6149c0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6149c0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6149c0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6149c0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6149c0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6149c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6149c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6149c0` | **CAST** | `(unique, 0x10001cc3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 622 | `0x6149c4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x41200000, 8)` | Zero-extend integer to a larger bit-width |
| 623 | `0x6149c8` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 624 | `0x6149c8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001cd3, 16)` | P-code operation |
| 625 | `0x6149c8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6149c8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6149c8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6149c8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6149c8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6149c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6149c8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6149c8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6149c8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6149c8` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6149c8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6149c8` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6149c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6149c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6149c8` | **CAST** | `(unique, 0x10001cd3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 640 | `0x6149cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 641 | `0x6149cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x6149dc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 643 | `0x6149dc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b45, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6149e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 645 | `0x6149f4` | **CALL** | `` | `(ram, 0x3265a0, 8), (register, 0x4000, 8), (const, 0xfffffff8, 4)` | Direct function call |
| 646 | `0x6149f4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x10000ec1, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6149f4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x10000ec5, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6149f4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x10000ec9, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6149f4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x10000ecd, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6149f4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x10000ed1, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6149f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6149f4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6149f4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6149f4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6149f4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6149f4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6149f4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6149f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6149f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6149f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 661 | `0x6149f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x6149fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (unique, 0x10000ec1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x6149fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (unique, 0x10000ec5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x6149fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (unique, 0x10000ec9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x6149fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (unique, 0x10000ecd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x6149fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (unique, 0x10000ed1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x6149fc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x6149fc` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x6149fc` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x6149fc` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x6149fc` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x6149fc` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x6149fc` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x6149fc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x6149fc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x6149fc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x10000ed7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x6149fc` | **MULTIEQUAL** | `(unique, 0x10000eea, 1)` | `(register, 0x108, 1), (unique, 0x10000eef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x614a0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x614a24` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| 680 | `0x614a34` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| 681 | `0x614a60` | **COPY** | `(stack, 0xfffffffffffffe0c, 4)` | `(const, 0x42000000, 4)` | Direct copy/assignment of a value |
| 682 | `0x614a68` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 683 | `0x614a80` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe2, 8)` | Integer multiplication |
| 684 | `0x614a84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fb0, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x614a84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 686 | `0x614a84` | **PTRSUB** | `(unique, 0x10000fb0, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x614a88` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 688 | `0x614a8c` | **COPY** | `(stack, 0xfffffffffffffe04, 4)` | `(const, 0x423c0000, 4)` | Direct copy/assignment of a value |
| 689 | `0x614abc` | **COPY** | `(stack, 0xfffffffffffffe2c, 4)` | `(const, 0x42be0000, 4)` | Direct copy/assignment of a value |
| 690 | `0x614ac8` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 691 | `0x614acc` | **PTRADD** | `(unique, 0x10001230, 8)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0x1b60...` | Pointer arithmetic with element-size scaling |
| 692 | `0x614acc` | **PTRSUB** | `(unique, 0x10001238, 8)` | `(unique, 0x10001230, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x614acc` | **PTRADD** | `(unique, 0x10001797, 8)` | `(unique, 0x10001238, 8), (const, 0x18, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x614acc` | **PTRSUB** | `(unique, 0x1000179f, 8)` | `(unique, 0x10001797, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x614acc` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x1000179f, 8), (const, 0xdd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x614ad0` | **COPY** | `(stack, 0xfffffffffffffe4c, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 697 | `0x614adc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 698 | `0x614af4` | **COPY** | `(stack, 0xfffffffffffffe38, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| 699 | `0x614af8` | **COPY** | `(stack, 0xfffffffffffffe24, 4)` | `(const, 0x42f00000, 4)` | Direct copy/assignment of a value |
| 700 | `0x614b20` | **COPY** | `(stack, 0xfffffffffffffe3c, 4)` | `(const, 0x44200000, 4)` | Direct copy/assignment of a value |
| 701 | `0x614b24` | **BRANCH** | `` | `(ram, 0x614c40, 1)` | Unconditional jump to target address |
| 702 | `0x614b34` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x8530ac, 8)` | Direct copy/assignment of a value |
| 703 | `0x614b38` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 704 | `0x614b48` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x8530a4, 8)` | Direct copy/assignment of a value |
| 705 | `0x614b4c` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 706 | `0x614b5c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x853074, 8)` | Direct copy/assignment of a value |
| 707 | `0x614b60` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 708 | `0x614b70` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x85306c, 8)` | Direct copy/assignment of a value |
| 709 | `0x614b74` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 710 | `0x614b84` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x853084, 8)` | Direct copy/assignment of a value |
| 711 | `0x614b88` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 712 | `0x614b98` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x85308c, 8)` | Direct copy/assignment of a value |
| 713 | `0x614b9c` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 714 | `0x614bac` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x853094, 8)` | Direct copy/assignment of a value |
| 715 | `0x614bb0` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 716 | `0x614bc0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b13d, 8)` | Direct copy/assignment of a value |
| 717 | `0x614bc4` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 718 | `0x614bd4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b14d, 8)` | Direct copy/assignment of a value |
| 719 | `0x614bd8` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 720 | `0x614be8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b145, 8)` | Direct copy/assignment of a value |
| 721 | `0x614bec` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 722 | `0x614bfc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b155, 8)` | Direct copy/assignment of a value |
| 723 | `0x614c00` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 724 | `0x614c10` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b15d, 8)` | Direct copy/assignment of a value |
| 725 | `0x614c14` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 726 | `0x614c24` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b135, 8)` | Direct copy/assignment of a value |
| 727 | `0x614c28` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 728 | `0x614c38` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b958, 8)` | Direct copy/assignment of a value |
| 729 | `0x614c3c` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 730 | `0x614c40` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 731 | `0x614c40` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x614c40` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x614c40` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x614c40` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x614c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x614c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x614c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x614c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x614c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x614c40` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x614c40` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x614c40` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x614c40` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x614c40` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x614c40` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x614c40` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x614c40` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x614c40` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x614c40` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x614c44` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 751 | `0x614c48` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 752 | `0x614c4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001020, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 753 | `0x614c4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 754 | `0x614c4c` | **PTRSUB** | `(unique, 0x10001020, 8)` | `(const, 0x0, 8), (const, 0x986b6b, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x614c54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 756 | `0x614c54` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 757 | `0x614c58` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 758 | `0x614c58` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x614c58` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x614c58` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x614c58` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x614c58` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x614c58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x614c58` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x614c58` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x614c58` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x614c58` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x614c58` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x614c58` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x614c58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x614c58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x614c60` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 773 | `0x614c60` | **CBRANCH** | `` | `(ram, 0x614ca4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 774 | `0x614c68` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 775 | `0x614c68` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x614c68` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x614c68` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x614c68` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x614c68` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x614c68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x614c68` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x614c68` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x614c68` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x614c68` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x614c68` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x614c68` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x614c68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x614c68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x614c70` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 790 | `0x614c74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b0af8af, 4)` | Floating-point multiplication |
| 791 | `0x614c78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 792 | `0x614c7c` | **CBRANCH** | `` | `(ram, 0x614c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 793 | `0x614c7c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001cf7, 4)` | Zero-extend integer to a larger bit-width |
| 794 | `0x614c7c` | **COPY** | `(unique, 0x10001b67, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 795 | `0x614c7c` | **COPY** | `(unique, 0x10001b6b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 796 | `0x614c7c` | **CAST** | `(unique, 0x10001cf7, 4)` | `(unique, 0x10000db2, 4)` | Type cast without changing bit representation |
| 797 | `0x614c80` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 798 | `0x614c80` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001cfb, 16)` | P-code operation |
| 799 | `0x614c80` | **MULTIEQUAL** | `(unique, 0x10000db2, 4)` | `(unique, 0x10001b67, 4), (unique, 0x10001b6b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x614c80` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x614c80` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x614c80` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x614c80` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x614c80` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x614c80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x614c80` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x614c80` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x614c80` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x614c80` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x614c80` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x614c80` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x614c80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x614c80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x614c80` | **CAST** | `(unique, 0x10001cfb, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 815 | `0x614c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x614c98` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 817 | `0x614c98` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x614c98` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x614c98` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x614c98` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x614c98` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x614c98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x614c98` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x614c98` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x614c98` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x614c98` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x614c98` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x614c98` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x614c98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x614c98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x614c9c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 832 | `0x614c9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x614ca0` | **BRANCH** | `` | `(ram, 0x614ce8, 1)` | Unconditional jump to target address |
| 834 | `0x614cb0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 835 | `0x614cb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 836 | `0x614cb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| 837 | `0x614cbc` | **CBRANCH** | `` | `(ram, 0x614cc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 838 | `0x614cbc` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f800000, 4)` | Zero-extend integer to a larger bit-width |
| 839 | `0x614cbc` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001ce3, 4)` | Zero-extend integer to a larger bit-width |
| 840 | `0x614cbc` | **CAST** | `(unique, 0x10001ce3, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 841 | `0x614cc0` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 842 | `0x614cc0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001ce7, 16)` | P-code operation |
| 843 | `0x614cc0` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x614cc0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x614cc0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x614cc0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x614cc0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x614cc0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x614cc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x614cc0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x614cc0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x614cc0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x614cc0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x614cc0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xf21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x614cc0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xf21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x614cc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x614cc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x614cc0` | **CAST** | `(unique, 0x10001ce7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 859 | `0x614cc8` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x2, 1)` | Direct function call |
| 860 | `0x614cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x614cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x614cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x614cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x614cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x614cc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x614cc8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x614cc8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x614cc8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x614cc8` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x614cc8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x614cc8` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x614cc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x614cc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x614ccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x614ce0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 876 | `0x614ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x614ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x614ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x614ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x614ce0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x614ce0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x614ce0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x614ce0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x614ce0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x614ce0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x614ce0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x614ce0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x614ce0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x614ce0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x614ce4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 891 | `0x614ce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x614ce8` | **CALL** | `` | `(ram, 0x32c8a0, 8), (unique, 0x10001d0b, 4)` | Direct function call |
| 893 | `0x614ce8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x614ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x614ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x614ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x614ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x614ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x614ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x614ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x614ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x614ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x614ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x614ce8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x614ce8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x614ce8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x614ce8` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x614ce8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x614ce8` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x614ce8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x614ce8` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x614ce8` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x614ce8` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x614ce8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x614ce8` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x614ce8` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x614ce8` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x614ce8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x614ce8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x614ce8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x614ce8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x614ce8` | **CAST** | `(unique, 0x10001d0b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 923 | `0x614cec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 924 | `0x614cec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001d0f, 4)` | Zero-extend integer to a larger bit-width |
| 925 | `0x614cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x614cec` | **CAST** | `(unique, 0x10001d0f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 927 | `0x614cf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 928 | `0x614cf4` | **CBRANCH** | `` | `(ram, 0x614d20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 929 | `0x614cf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 930 | `0x614cf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x614cfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 932 | `0x614cfc` | **CBRANCH** | `` | `(ram, 0x614d20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 933 | `0x614d00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x614d14` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xac, 1), (const, 0...` | Direct function call |
| 935 | `0x614d14` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x614d14` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x614d14` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x614d14` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x614d14` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x614d14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x614d14` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x614d14` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x614d14` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x614d14` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x614d14` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x614d14` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x614d14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x614d14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x614d18` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 950 | `0x614d18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x614d1c` | **BRANCH** | `` | `(ram, 0x614d3c, 1)` | Unconditional jump to target address |
| 952 | `0x614d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x614d34` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x4a, 1), (const, 0...` | Direct function call |
| 954 | `0x614d34` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x614d34` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x614d34` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x614d34` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x614d34` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x614d34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x614d34` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x614d34` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x614d34` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x614d34` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x614d34` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x614d34` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x614d34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x614d34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x614d38` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 969 | `0x614d38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x614d3c` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x10001d13, 4)` | Direct function call |
| 971 | `0x614d3c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x614d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x614d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x614d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x614d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x614d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x614d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x614d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x614d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x614d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x614d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x614d3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x614d3c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x614d3c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x614d3c` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x614d3c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x614d3c` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x614d3c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x614d3c` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x614d3c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x614d3c` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x614d3c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x614d3c` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x614d3c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x614d3c` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x614d3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x614d3c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x614d3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x614d3c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x614d3c` | **CAST** | `(unique, 0x10001d13, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1001 | `0x614d40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1002 | `0x614d40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x614d44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2a, 1)` | Integer equality comparison (==) |
| 1004 | `0x614d48` | **CBRANCH** | `` | `(ram, 0x614d98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x614d4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ff20, 8)` | Direct function call |
| 1006 | `0x614d4c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x614d4c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x614d4c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x614d4c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x614d4c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x614d4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x614d4c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x614d4c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x614d4c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x614d4c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x614d4c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x614d4c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x614d4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x614d4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x614d50` | **CBRANCH** | `` | `(ram, 0x614d98, 1), (unique, 0x10000e3f, 1)` | Conditional branch based on boolean condition |
| 1021 | `0x614d50` | **BOOL_NEGATE** | `(unique, 0x10000e3f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1022 | `0x614d54` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1023 | `0x614d54` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1024 | `0x614d54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x614d5c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1026 | `0x614d60` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 1027 | `0x614d64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001040, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1028 | `0x614d64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1029 | `0x614d64` | **PTRSUB** | `(unique, 0x10001040, 8)` | `(const, 0x0, 8), (const, 0x986b6c, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x614d68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 1031 | `0x614d6c` | **CBRANCH** | `` | `(ram, 0x614d78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1032 | `0x614d70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 1033 | `0x614d74` | **CBRANCH** | `` | `(ram, 0x614d98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1034 | `0x614d78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x614d8c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x32, 1), (const, 0...` | Direct function call |
| 1036 | `0x614d8c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x614d8c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x614d8c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x614d8c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x614d8c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x614d8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x614d8c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x614d8c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x614d8c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x614d8c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x614d8c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x614d8c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x614d8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x614d8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x614d90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x614d94` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 1052 | `0x614d94` | **SUBPIECE** | `(unique, 0x10001d17, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1053 | `0x614d94` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x614d94` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x614d94` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x614d94` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x614d94` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x614d94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x614d94` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x614d94` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x614d94` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x614d94` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x614d94` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x614d94` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x614d94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x614d94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x614d94` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001d17, 4)` | Type cast without changing bit representation |
| 1068 | `0x614d98` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1069 | `0x614d98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1070 | `0x614d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x614d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x614d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x614d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x614d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x614d98` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x614d98` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x614d98` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x614d98` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x614d98` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x614d98` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x614d98` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x614d98` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x614d98` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x614d98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x614da0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1086 | `0x614da4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 1087 | `0x614da8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100010a0, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1088 | `0x614da8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1089 | `0x614da8` | **PTRSUB** | `(unique, 0x100010a0, 8)` | `(const, 0x0, 8), (const, 0x986b72, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x614dac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1091 | `0x614db0` | **CBRANCH** | `` | `(ram, 0x614dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1092 | `0x614db4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1093 | `0x614db8` | **CBRANCH** | `` | `(ram, 0x614dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1094 | `0x614dbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1095 | `0x614dc0` | **BRANCH** | `` | `(ram, 0x614dd0, 1)` | Unconditional jump to target address |
| 1096 | `0x614dc4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1097 | `0x614dc8` | **BRANCH** | `` | `(ram, 0x614dd0, 1)` | Unconditional jump to target address |
| 1098 | `0x614dcc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1099 | `0x614dd0` | **CALL** | `` | `(ram, 0x32f160, 8), (register, 0x4000, 1)` | Direct function call |
| 1100 | `0x614dd0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x614dd0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x614dd0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x614dd0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x614dd0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x614dd0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x614dd0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x614dd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x614dd0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x614dd0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x614dd0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x614dd0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x614dd0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x614dd0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x614dd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x614dd0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x614dd4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1117 | `0x614dd4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1118 | `0x614dd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x614ddc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1120 | `0x614ddc` | **PTRSUB** | `(unique, 0x10000f70, 8)` | `(const, 0x0, 8), (const, 0x986b58, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x614de0` | **INT_ADD** | `(unique, 0x100012c8, 8)` | `(register, 0x40b0, 8), (unique, 0x51700, 8)` | Integer addition |
| 1122 | `0x614de4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f70, 8), (unique, 0x100012d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1123 | `0x614de4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001d1b, 8)` | Load value from memory address |
| 1124 | `0x614de4` | **INT_ADD** | `(unique, 0x100012d0, 8)` | `(unique, 0x100012c8, 8), (const, 0x16, 8)` | Integer addition |
| 1125 | `0x614de4` | **CAST** | `(unique, 0x10001d1b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1126 | `0x614de8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1127 | `0x614de8` | **CBRANCH** | `` | `(ram, 0x614dfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1128 | `0x614dec` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1129 | `0x614df0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 1130 | `0x614df4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001078, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1131 | `0x614df4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001d23, 8)` | Load value from memory address |
| 1132 | `0x614df4` | **PTRSUB** | `(unique, 0x10001078, 8)` | `(const, 0x0, 8), (const, 0x986b70, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x614df4` | **CAST** | `(unique, 0x10001d23, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1134 | `0x614df8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1135 | `0x614df8` | **CBRANCH** | `` | `(ram, 0x614e10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1136 | `0x614dfc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1137 | `0x614e00` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 1138 | `0x614e04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001028, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1139 | `0x614e04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1140 | `0x614e04` | **PTRSUB** | `(unique, 0x10001028, 8)` | `(const, 0x0, 8), (const, 0x986b6b, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x614e08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 1142 | `0x614e0c` | **CBRANCH** | `` | `(ram, 0x614e5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1143 | `0x614e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1144 | `0x614e1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x12, 8)` | Integer equality comparison (==) |
| 1145 | `0x614e24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1146 | `0x614e24` | **CBRANCH** | `` | `(ram, 0x614e64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1147 | `0x614e28` | **BOOL_AND** | `(unique, 0x10000db6, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 1148 | `0x614e2c` | **CBRANCH** | `` | `(ram, 0x614e64, 1), (unique, 0x10000db6, 1)` | Conditional branch based on boolean condition |
| 1149 | `0x614e30` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1150 | `0x614e34` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 1151 | `0x614e38` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f88, 8), (unique, 0x100012e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1152 | `0x614e38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001d2b, 8)` | Load value from memory address |
| 1153 | `0x614e38` | **PTRSUB** | `(unique, 0x10000f88, 8)` | `(const, 0x0, 8), (const, 0x986b58, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x614e38` | **INT_ADD** | `(unique, 0x100012e8, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Integer addition |
| 1155 | `0x614e38` | **CAST** | `(unique, 0x10001d2b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1156 | `0x614e3c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f70, 8), (unique, 0x100012d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1157 | `0x614e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d33, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1158 | `0x614e3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x614e3c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x614e3c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x614e3c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x614e3c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x614e3c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x614e3c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x614e3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x614e3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x614e3c` | **INT_ADD** | `(unique, 0x100012d8, 8)` | `(unique, 0x100012c8, 8), (const, 0x16, 8)` | Integer addition |
| 1168 | `0x614e3c` | **CAST** | `(unique, 0x10001d33, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1169 | `0x614e40` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1170 | `0x614e40` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1171 | `0x614e40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x614e48` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1173 | `0x614e4c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 1174 | `0x614e50` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f98, 8), (unique, 0x100012f8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1175 | `0x614e50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001d3b, 8)` | Load value from memory address |
| 1176 | `0x614e50` | **PTRSUB** | `(unique, 0x10000f98, 8)` | `(const, 0x0, 8), (const, 0x986b58, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x614e50` | **INT_ADD** | `(unique, 0x100012f8, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8)` | Integer addition |
| 1178 | `0x614e50` | **CAST** | `(unique, 0x10001d3b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1179 | `0x614e54` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1e, 2)` | Integer addition |
| 1180 | `0x614e58` | **BRANCH** | `` | `(ram, 0x614e74, 1)` | Unconditional jump to target address |
| 1181 | `0x614e68` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f70, 8), (unique, 0x100012e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1182 | `0x614e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000192b, 8), (const, 0x40, 1)` | Store value to memory address |
| 1183 | `0x614e68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xed4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x614e68` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x614e68` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x614e68` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x614e68` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x614e68` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xed4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x614e68` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xed4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x614e68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x614e68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x614e68` | **INT_ADD** | `(unique, 0x100012e0, 8)` | `(unique, 0x100012c8, 8), (const, 0x16, 8)` | Integer addition |
| 1193 | `0x614e68` | **PTRADD** | `(unique, 0x1000192b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1194 | `0x614e68` | **PTRADD** | `(unique, 0x10001933, 8)` | `(unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1195 | `0x614e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001933, 8), (const, 0x1, 1)` | Store value to memory address |
| 1196 | `0x614e6c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1197 | `0x614e6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1198 | `0x614e6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x614e70` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x82, 2)` | Direct copy/assignment of a value |
| 1200 | `0x614e74` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1201 | `0x614e74` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x614e74` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x22f00, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x614e74` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x614e74` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x614e74` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x614e74` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x614e74` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x614e74` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x614e74` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x614e74` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x614e74` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x614e78` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 1213 | `0x614e7c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001080, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1214 | `0x614e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d43, 8), (register, 0x4048, 2)` | Store value to memory address |
| 1215 | `0x614e7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x614e7c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x614e7c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x614e7c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x614e7c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x614e7c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x614e7c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x614e7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x614e7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x614e7c` | **PTRSUB** | `(unique, 0x10001080, 8)` | `(const, 0x0, 8), (const, 0x986b70, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x614e7c` | **CAST** | `(unique, 0x10001d43, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1226 | `0x614e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1227 | `0x614e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x614e84` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000de1, 1)` | Sign-extend integer to a larger bit-width |
| 1229 | `0x614e84` | **MULTIEQUAL** | `(unique, 0x10000de1, 1)` | `(unique, 0x4a100, 1), (unique, 0x4b100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x614e84` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x614e84` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x614e84` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x614e84` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x614e84` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x614e84` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x614e84` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x614e84` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x614e84` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x614e88` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1240 | `0x614e88` | **PTRSUB** | `(unique, 0x10000f78, 8)` | `(const, 0x0, 8), (const, 0x986b58, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x614e8c` | **INT_ADD** | `(unique, 0x10001310, 8)` | `(register, 0x40b0, 8), (unique, 0x51700, 8)` | Integer addition |
| 1242 | `0x614e90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f78, 8), (unique, 0x10001318, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1243 | `0x614e90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1244 | `0x614e90` | **INT_ADD** | `(unique, 0x10001318, 8)` | `(unique, 0x10001310, 8), (const, 0xa, 8)` | Integer addition |
| 1245 | `0x614e94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1246 | `0x614e98` | **CBRANCH** | `` | `(ram, 0x616388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1247 | `0x614e98` | **COPY** | `(unique, 0x10001ad3, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1248 | `0x614e9c` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1249 | `0x614ea4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x40b0, 8)` | Integer addition |
| 1250 | `0x614ea8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fe0, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1251 | `0x614ea8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1252 | `0x614ea8` | **PTRSUB** | `(unique, 0x10000fe0, 8)` | `(const, 0x0, 8), (const, 0x986b63, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x614eac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1254 | `0x614eac` | **CBRANCH** | `` | `(ram, 0x616388, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1255 | `0x614eb0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1256 | `0x614eb4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 1257 | `0x614eb8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001030, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1258 | `0x614eb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1259 | `0x614eb8` | **PTRSUB** | `(unique, 0x10001030, 8)` | `(const, 0x0, 8), (const, 0x986b6b, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x614ebc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 1261 | `0x614ebc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1262 | `0x614ec4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 1263 | `0x614ec4` | **CBRANCH** | `` | `(ram, 0x614fb0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1264 | `0x614ec8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1265 | `0x614ecc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 1266 | `0x614ed8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001048, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1267 | `0x614ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d6b, 8), (const, 0x50, 2)` | Store value to memory address |
| 1268 | `0x614ed8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x614ed8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x614ed8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x614ed8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x614ed8` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x614ed8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x614ed8` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x614ed8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x614ed8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x614ed8` | **PTRSUB** | `(unique, 0x10001048, 8)` | `(const, 0x0, 8), (const, 0x986b6e, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x614ed8` | **CAST** | `(unique, 0x10001d6b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1279 | `0x614edc` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 1280 | `0x614edc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x614edc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x614edc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x614edc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x614edc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x614edc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x614edc` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x614edc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x614edc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x614edc` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x614edc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x614edc` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x614edc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x614edc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x614ee0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0x2, 4)` | Integer subtraction |
| 1295 | `0x614ee0` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1296 | `0x614ee4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x12, 8)` | Integer inequality comparison (!=) |
| 1297 | `0x614eec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1298 | `0x614eec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001973, 4), (unique, 0x10001977, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x614eec` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 1300 | `0x614eec` | **COPY** | `(unique, 0x10001973, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 1301 | `0x614eec` | **COPY** | `(unique, 0x10001977, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 1302 | `0x614ef0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise OR |
| 1303 | `0x614ef4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 1304 | `0x614ef8` | **CBRANCH** | `` | `(ram, 0x614f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x614efc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f040, 8)` | Direct function call |
| 1306 | `0x614efc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x614efc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x614efc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x614efc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x614efc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x614efc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x614efc` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x614efc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x614efc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x614efc` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x614efc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x614efc` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x614efc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x614efc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x614f00` | **CBRANCH** | `` | `(ram, 0x614f1c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1321 | `0x614f04` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x3b200, 4), (const, 0x6, 4)` | Integer subtraction |
| 1322 | `0x614f08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324fb0, 8), (unique, 0x78c00, 4)` | Direct function call |
| 1323 | `0x614f08` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x614f08` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x614f08` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x614f08` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x614f08` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x614f08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x614f08` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x614f08` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x614f08` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x614f08` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x614f08` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x614f08` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x614f08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x614f08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x614f0c` | **CBRANCH** | `` | `(ram, 0x614f1c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1338 | `0x614f18` | **CALL** | `` | `(ram, 0x321bc0, 8), (unique, 0x10001120, 8)` | Direct function call |
| 1339 | `0x614f18` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x614f18` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x614f18` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x614f18` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x614f18` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x614f18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x614f18` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x614f18` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x614f18` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x614f18` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x614f18` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x614f18` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x614f18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x614f18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x614f18` | **PTRSUB** | `(unique, 0x10001120, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x614f1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x614f1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x614f1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x614f1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x614f1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x614f1c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x614f1c` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x614f1c` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x614f1c` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x614f1c` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x614f1c` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x614f1c` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x614f1c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x614f1c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x614f24` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001d73, 4)` | Sign-extend integer to a larger bit-width |
| 1369 | `0x614f24` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1370 | `0x614f24` | **PTRSUB** | `(unique, 0x10001118, 8)` | `(const, 0x0, 8), (const, 0xd99488, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x614f24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001118, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1372 | `0x614f24` | **CAST** | `(unique, 0x10001d73, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1373 | `0x614f28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1374 | `0x614f2c` | **CBRANCH** | `` | `(ram, 0x614ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1375 | `0x614f30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1376 | `0x614f30` | **CBRANCH** | `` | `(ram, 0x615060, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1377 | `0x614f34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1378 | `0x614f34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x614f38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 1380 | `0x614f3c` | **CBRANCH** | `` | `(ram, 0x614f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1381 | `0x614f40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f040, 8)` | Direct function call |
| 1382 | `0x614f40` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x614f40` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x614f40` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x614f40` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x614f40` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x614f40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x614f40` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x614f40` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x614f40` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x614f40` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x614f40` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x614f40` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x614f40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x614f40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x614f44` | **CBRANCH** | `` | `(ram, 0x614f5c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1397 | `0x614f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xd1f9ce, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x614f50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 1399 | `0x614f58` | **CBRANCH** | `` | `(ram, 0x614f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1400 | `0x614f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x614f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x614f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x614f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x614f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x614f5c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x614f5c` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x614f5c` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x614f5c` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x614f5c` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x614f5c` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x614f5c` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x614f5c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x614f5c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x614f60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325e60, 8), (unique, 0x3b200, 4)` | Direct function call |
| 1415 | `0x614f60` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x614f60` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x614f60` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x614f60` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x614f60` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x614f60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x614f60` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x614f60` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x614f60` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x614f60` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x614f60` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x614f60` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x614f60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x614f60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x614f64` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x614f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x614f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x614f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x614f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x614f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x614f64` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x614f64` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x614f64` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x614f64` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x614f64` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x614f64` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x614f64` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x614f64` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x614f64` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x614f68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31dd40, 8), (register, 0x4000, 8)` | Direct function call |
| 1445 | `0x614f68` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x614f68` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x614f68` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x614f68` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x614f68` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x614f68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x614f68` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x614f68` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x614f68` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x614f68` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x614f68` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x614f68` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x614f68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x614f68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x614f6c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfd, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 1460 | `0x614f70` | **CBRANCH** | `` | `(ram, 0x614f98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1461 | `0x614f88` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001d7f, 8), (unique, 0x10001188, 8)` | Direct function call |
| 1462 | `0x614f88` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x614f88` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x614f88` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x614f88` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x614f88` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x614f88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x614f88` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x614f88` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x614f88` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x614f88` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x614f88` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x614f88` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x614f88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x614f88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x614f88` | **COPY** | `(unique, 0x10000f10, 8)` | `(const, 0x853048, 8)` | Direct copy/assignment of a value |
| 1477 | `0x614f88` | **PTRSUB** | `(unique, 0x10001188, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x614f88` | **CAST** | `(unique, 0x10001d7f, 8)` | `(unique, 0x10000f10, 8)` | Type cast without changing bit representation |
| 1479 | `0x614f94` | **CALL** | `` | `(ram, 0x31dd00, 8), (register, 0x4000, 8), (unique, 0x10001190, 8)` | Direct function call |
| 1480 | `0x614f94` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x614f94` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x614f94` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x614f94` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x614f94` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x614f94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x614f94` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x614f94` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x614f94` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x614f94` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x614f94` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x614f94` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x614f94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x614f94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x614f94` | **PTRSUB** | `(unique, 0x10001190, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x614f98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x614f98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x614f98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x614f98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x614f98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x614f98` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x614f98` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x614f98` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x614f98` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x614f98` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x614f98` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x614f98` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x614f98` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x614f98` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x614f9c` | **CALL** | `(unique, 0x10001d87, 8)` | `(ram, 0x324030, 8), (unique, 0x3b200, 4)` | Direct function call |
| 1510 | `0x614f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x614f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x614f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x614f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x614f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x614f9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x614f9c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x614f9c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x614f9c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x614f9c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x614f9c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x614f9c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x614f9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x614f9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x614f9c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001d87, 8)` | Type cast without changing bit representation |
| 1525 | `0x614fa8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10001d8f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1526 | `0x614fa8` | **CBRANCH** | `` | `(ram, 0x615018, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1527 | `0x614fa8` | **CAST** | `(unique, 0x10001d8f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1528 | `0x614fb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 1529 | `0x614fb4` | **CBRANCH** | `` | `(ram, 0x615034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1530 | `0x614fb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| 1531 | `0x614fbc` | **CBRANCH** | `` | `(ram, 0x6150a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1532 | `0x614fc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1533 | `0x614fc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1534 | `0x614fc4` | **CBRANCH** | `` | `(ram, 0x6151d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1535 | `0x614fcc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x614fd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1537 | `0x614fd8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001d63, 8), (unique, 0x10001180, 8)` | Direct function call |
| 1538 | `0x614fd8` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x614fd8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x614fd8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x614fd8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x614fd8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x614fd8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x614fd8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x614fd8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x614fd8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x614fd8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x614fd8` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x614fd8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x614fd8` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x614fd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x614fd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x614fd8` | **PTRSUB** | `(unique, 0x10001180, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x614fd8` | **CAST** | `(unique, 0x10001d63, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1555 | `0x614fdc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1556 | `0x614fdc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1557 | `0x614fdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x614fe4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1559 | `0x614fe8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1560 | `0x614fec` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1561 | `0x614ff0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 1562 | `0x614ff4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fb8, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1563 | `0x614ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 1564 | `0x614ff4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x614ff4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x614ff4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x614ff4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x614ff4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x614ff4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x614ff4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x614ff4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x614ff4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x614ff4` | **PTRSUB** | `(unique, 0x10000fb8, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x614ff8` | **BRANCH** | `` | `(ram, 0x615220, 1)` | Unconditional jump to target address |
| 1575 | `0x614ff8` | **COPY** | `(unique, 0x100019db, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1576 | `0x614ff8` | **COPY** | `(unique, 0x10001a0b, 8)` | `(unique, 0x100019db, 8)` | Direct copy/assignment of a value |
| 1577 | `0x61500c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10001138, 8), (unique, 0x10000f18, 8)` | Direct function call |
| 1578 | `0x61500c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x61500c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x61500c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x61500c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x61500c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x61500c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x61500c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x61500c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x61500c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x61500c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x61500c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x61500c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x61500c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x61500c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x61500c` | **COPY** | `(unique, 0x10000f18, 8)` | `(const, 0x85304c, 8)` | Direct copy/assignment of a value |
| 1593 | `0x61500c` | **PTRSUB** | `(unique, 0x10001138, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x615010` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1595 | `0x615014` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10001d77, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1596 | `0x615014` | **CBRANCH** | `` | `(ram, 0x615064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1597 | `0x615014` | **CAST** | `(unique, 0x10001d77, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1598 | `0x615018` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1599 | `0x615018` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x615018` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x615018` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x615018` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x615018` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x615018` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x615018` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x615018` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x615018` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x615018` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x615018` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x615018` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x615018` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x615018` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x615018` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x615018` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x615020` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1616 | `0x615020` | **CBRANCH** | `` | `(ram, 0x615064, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1617 | `0x615024` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1618 | `0x615028` | **INT_EQUAL** | `(unique, 0x100017b7, 1)` | `(unique, 0x59b00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 1619 | `0x61502c` | **CBRANCH** | `` | `(ram, 0x615164, 1), (unique, 0x100017b7, 1)` | Conditional branch based on boolean condition |
| 1620 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017c0, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017c8, 4)` | `(unique, 0x10001bb3, 4), (unique, 0x10001bb7, 4), (unique, 0x10001bbb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017cc, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017d0, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017d4, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017d8, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017dc, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017e0, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017e8, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017ec, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017f0, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017f4, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017f8, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017f9, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017fa, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x61502c` | **MULTIEQUAL** | `(unique, 0x100017fe, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x61502c` | **COPY** | `(unique, 0x10001bb3, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1638 | `0x615034` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1639 | `0x615034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x615038` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1641 | `0x61503c` | **CBRANCH** | `` | `(ram, 0x61504c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1642 | `0x615040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1643 | `0x615044` | **CBRANCH** | `` | `(ram, 0x615200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1644 | `0x615048` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1645 | `0x615048` | **CBRANCH** | `` | `(ram, 0x6152c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1646 | `0x615058` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x853054, 8)` | Direct copy/assignment of a value |
| 1647 | `0x61505c` | **BRANCH** | `` | `(ram, 0x615210, 1)` | Unconditional jump to target address |
| 1648 | `0x615060` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1649 | `0x615064` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 1650 | `0x615064` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x615064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x615064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x615064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x615064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x615064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x615064` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x615064` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x615064` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x615064` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x615064` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x615064` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x615064` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x615064` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x615064` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x615068` | **CBRANCH** | `` | `(ram, 0x61508c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1666 | `0x61506c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f040, 8)` | Direct function call |
| 1667 | `0x61506c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x61506c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x61506c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x61506c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x61506c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x61506c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x61506c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x61506c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x61506c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x61506c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x61506c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x61506c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x61506c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x61506c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x615070` | **CBRANCH** | `` | `(ram, 0x6150c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1682 | `0x615080` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1683 | `0x615080` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000841, 4)` | Zero-extend integer to a larger bit-width |
| 1684 | `0x615084` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b245, 8)` | Direct copy/assignment of a value |
| 1685 | `0x615088` | **BRANCH** | `` | `(ram, 0x6150d4, 1)` | Unconditional jump to target address |
| 1686 | `0x615098` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1687 | `0x6150a0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100010e8, 8), (unique, 0x10000ef0, 8),...` | Direct function call |
| 1688 | `0x6150a0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x6150a0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x6150a0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x6150a0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x6150a0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x6150a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x6150a0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x6150a0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x6150a0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x6150a0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x6150a0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x6150a0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x6150a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x6150a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x6150a0` | **COPY** | `(unique, 0x10000ef0, 8)` | `(const, 0x83b255, 8)` | Direct copy/assignment of a value |
| 1703 | `0x6150a0` | **PTRSUB** | `(unique, 0x100010e8, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 1704 | `0x6150a4` | **BRANCH** | `` | `(ram, 0x615104, 1)` | Unconditional jump to target address |
| 1705 | `0x6150b0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4058, 8)` | Integer addition |
| 1706 | `0x6150b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000fe8, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1707 | `0x6150b8` | **PTRSUB** | `(unique, 0x10000fe8, 8)` | `(const, 0x0, 8), (const, 0x986b63, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x6150bc` | **BRANCH** | `` | `(ram, 0x615210, 1)` | Unconditional jump to target address |
| 1709 | `0x6150cc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b24e, 8)` | Direct copy/assignment of a value |
| 1710 | `0x6150d4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100010f0, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1711 | `0x6150d4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x6150d4` | **MULTIEQUAL** | `(unique, 0x10000841, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x6150d4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x6150d4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x6150d4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x6150d4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x6150d4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x6150d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x6150d4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x6150d4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x6150d4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x6150d4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x6150d4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x6150d4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x6150d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x6150d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x6150d4` | **PTRSUB** | `(unique, 0x100010f0, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x6150d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1729 | `0x6150d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001d97, 4)` | Zero-extend integer to a larger bit-width |
| 1730 | `0x6150d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x6150d8` | **CAST** | `(unique, 0x10001d97, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1732 | `0x6150dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 1733 | `0x6150e0` | **CBRANCH** | `` | `(ram, 0x615104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1734 | `0x6150e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 1735 | `0x6150f8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x4c, 1), (const, 0...` | Direct function call |
| 1736 | `0x6150f8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x6150f8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x6150f8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x6150f8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x6150f8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x6150f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x6150f8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x6150f8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x6150f8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x6150f8` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x6150f8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x6150f8` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x6150f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x6150f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x6150fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 1751 | `0x615100` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 1752 | `0x615100` | **SUBPIECE** | `(unique, 0x10001d9b, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1753 | `0x615100` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x615100` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x615100` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x615100` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x615100` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x615100` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x615100` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x615100` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x615100` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x615100` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x615100` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x615100` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x615100` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x615100` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x615100` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001d9b, 4)` | Type cast without changing bit representation |
| 1768 | `0x615104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x615104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x615104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x615104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x615104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x615104` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x615104` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x615104` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x615104` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x615104` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x615104` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x615104` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x615104` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x615104` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x615108` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 1783 | `0x615108` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x615108` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x615108` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x615108` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x615108` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x615108` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x615108` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x615108` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x615108` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x615108` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x615108` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x615108` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x615108` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x615108` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x61510c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1798 | `0x61510c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1799 | `0x61510c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x61511c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1801 | `0x615120` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 1802 | `0x615124` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001050, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1803 | `0x615124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d9f, 8), (const, 0x140, 2)` | Store value to memory address |
| 1804 | `0x615124` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x615124` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x615124` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x615124` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x615124` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x615124` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x615124` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x615124` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x615124` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x615124` | **PTRSUB** | `(unique, 0x10001050, 8)` | `(const, 0x0, 8), (const, 0x986b6e, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x615124` | **CAST** | `(unique, 0x10001d9f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1815 | `0x615130` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10001140, 8), (unique, 0x100010f8, 8)` | Direct function call |
| 1816 | `0x615130` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x615130` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x615130` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x615130` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x615130` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x615130` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x615130` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x615130` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x615130` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x615130` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x615130` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x615130` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x615130` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x615130` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x615130` | **PTRSUB** | `(unique, 0x100010f8, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 1831 | `0x615130` | **PTRSUB** | `(unique, 0x10001140, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x615144` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1833 | `0x615148` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 1834 | `0x61514c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1835 | `0x615150` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 1836 | `0x615158` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1837 | `0x615158` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 1838 | `0x615158` | **COPY** | `(unique, 0x10001bb7, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1839 | `0x615158` | **COPY** | `(unique, 0x10001bbb, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 1840 | `0x615164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1841 | `0x615164` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001da7, 4)` | Zero-extend integer to a larger bit-width |
| 1842 | `0x615164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x615164` | **CAST** | `(unique, 0x10001da7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1844 | `0x615168` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 1845 | `0x61516c` | **CBRANCH** | `` | `(ram, 0x6151a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1846 | `0x615170` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 1847 | `0x615174` | **CBRANCH** | `` | `(ram, 0x6151c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1848 | `0x615174` | **COPY** | `(unique, 0x10001a2b, 8)` | `(unique, 0x10001dab, 8)` | Direct copy/assignment of a value |
| 1849 | `0x615174` | **CAST** | `(unique, 0x10001dab, 8)` | `(unique, 0x100017b8, 8)` | Type cast without changing bit representation |
| 1850 | `0x615178` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1851 | `0x615178` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001db3, 4)` | Zero-extend integer to a larger bit-width |
| 1852 | `0x615178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1853 | `0x615178` | **CAST** | `(unique, 0x10001db3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1854 | `0x615184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 1855 | `0x615188` | **CBRANCH** | `` | `(ram, 0x615220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1856 | `0x615194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x6151a0` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 1858 | `0x6151a0` | **SUBPIECE** | `(unique, 0x10001db7, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1859 | `0x6151a0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x6151a0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x100017cc, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x6151a0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x100017d0, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x6151a0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x100017d4, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x6151a0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x100017d8, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x6151a0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x10001baf, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x6151a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100017e0, 8), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x6151a0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(unique, 0x100017e8, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x6151a0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(unique, 0x100017ec, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x6151a0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(unique, 0x100017f0, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x6151a0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(unique, 0x100017f4, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x6151a0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(unique, 0x100017f8, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x6151a0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(unique, 0x100017f9, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x6151a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x100017fa, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x6151a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100017fe, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x6151a0` | **COPY** | `(unique, 0x10001baf, 4)` | `(unique, 0x10001dbb, 4)` | Direct copy/assignment of a value |
| 1875 | `0x6151a0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001db7, 4)` | Type cast without changing bit representation |
| 1876 | `0x6151a0` | **CAST** | `(unique, 0x10001dbb, 4)` | `(unique, 0x100017f4, 4)` | Type cast without changing bit representation |
| 1877 | `0x6151a4` | **BRANCH** | `` | `(ram, 0x615220, 1)` | Unconditional jump to target address |
| 1878 | `0x6151a4` | **COPY** | `(unique, 0x100019d3, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1879 | `0x6151a4` | **COPY** | `(unique, 0x10001a03, 8)` | `(unique, 0x100019d3, 8)` | Direct copy/assignment of a value |
| 1880 | `0x6151a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 1881 | `0x6151bc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1882 | `0x6151bc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x100017cc, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x6151bc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x100017d0, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x6151bc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x100017d4, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x6151bc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x100017d8, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x6151bc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x100017dc, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x6151bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100017e0, 8), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x6151bc` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(unique, 0x100017e8, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x6151bc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(unique, 0x100017ec, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x6151bc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(unique, 0x100017f0, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x6151bc` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(unique, 0x100017f4, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x6151bc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(unique, 0x100017f8, 1), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x6151bc` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(unique, 0x100017f9, 1), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x6151bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x100017fa, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x6151bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100017fe, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x6151c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 1897 | `0x6151c4` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 1898 | `0x6151c4` | **SUBPIECE** | `(unique, 0x10001dbf, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1899 | `0x6151c4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x6151c4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x6151c4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x6151c4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x6151c4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x6151c4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x6151c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x6151c4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x6151c4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x6151c4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x6151c4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x6151c4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x6151c4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x6151c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x6151c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x6151c4` | **COPY** | `(unique, 0x100019f3, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1915 | `0x6151c4` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001dbf, 4)` | Type cast without changing bit representation |
| 1916 | `0x6151d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f78, 8), (unique, 0x10001320, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1917 | `0x6151d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 1918 | `0x6151d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x6151d8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x6151d8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x6151d8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x6151d8` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x6151d8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x6151d8` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x6151d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x6151d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x6151d8` | **INT_ADD** | `(unique, 0x10001320, 8)` | `(unique, 0x10001310, 8), (const, 0xa, 8)` | Integer addition |
| 1928 | `0x6151dc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1929 | `0x6151dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1930 | `0x6151dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 1931 | `0x6151e0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1932 | `0x6151e4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1933 | `0x6151e8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1934 | `0x6151ec` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 1935 | `0x6151ec` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(const, 0x0, 8), (const, 0x986b58, 8)` | Pointer subtraction or struct field offset access |
| 1936 | `0x6151f0` | **INT_ADD** | `(unique, 0x10001398, 8)` | `(register, 0x40b0, 8), (unique, 0x51700, 8)` | Integer addition |
| 1937 | `0x6151f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f80, 8), (unique, 0x100013a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1938 | `0x6151f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001d53, 8)` | Load value from memory address |
| 1939 | `0x6151f4` | **INT_ADD** | `(unique, 0x100013a0, 8)` | `(unique, 0x10001398, 8), (const, 0x6, 8)` | Integer addition |
| 1940 | `0x6151f4` | **CAST** | `(unique, 0x10001d53, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1941 | `0x6151f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f80, 8), (unique, 0x100013a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1942 | `0x6151f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d5b, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1943 | `0x6151f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x6151f8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x6151f8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x6151f8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x6151f8` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x6151f8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x6151f8` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x6151f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x6151f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x6151f8` | **INT_ADD** | `(unique, 0x100013a8, 8)` | `(unique, 0x10001398, 8), (const, 0x18, 8)` | Integer addition |
| 1953 | `0x6151f8` | **CAST** | `(unique, 0x10001d5b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1954 | `0x6151fc` | **BRANCH** | `` | `(ram, 0x615220, 1)` | Unconditional jump to target address |
| 1955 | `0x6151fc` | **COPY** | `(unique, 0x100019e3, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1956 | `0x6151fc` | **COPY** | `(unique, 0x10001a13, 8)` | `(unique, 0x100019e3, 8)` | Direct copy/assignment of a value |
| 1957 | `0x61520c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x85305c, 8)` | Direct copy/assignment of a value |
| 1958 | `0x615210` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10001170, 8), (register, 0x4008, 8)` | Direct function call |
| 1959 | `0x615210` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x615210` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x615210` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x615210` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x615210` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x615210` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x615210` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x615210` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x615210` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x615210` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x615210` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x615210` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x615210` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x615210` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x615210` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x615210` | **PTRSUB** | `(unique, 0x10001170, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1975 | `0x615218` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1976 | `0x61521c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1977 | `0x61521c` | **COPY** | `(unique, 0x10001a1b, 8)` | `(unique, 0x10001d4b, 8)` | Direct copy/assignment of a value |
| 1978 | `0x61521c` | **CAST** | `(unique, 0x10001d4b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1979 | `0x615220` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1980 | `0x615220` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1981 | `0x615220` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001a2b, 8), (unique, 0x10001a03, 8), (unique, 0x10001a0b...` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x615220` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100017b8, 8), (unique, 0x100017b8, 8), (register, 0x40a0, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x615220` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100017c0, 8), (unique, 0x100017c0, 8), (register, 0x40b8, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x615220` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100017c8, 4), (unique, 0x100017c8, 4), (register, 0x40a8, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x615220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x100017cc, 4), (stack, 0xfffffffffffffe60, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x615220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x100017d0, 4), (stack, 0xfffffffffffffe64, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x615220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x100017d4, 4), (stack, 0xfffffffffffffe68, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x615220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x100017d8, 4), (stack, 0xfffffffffffffe6c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x615220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x100017dc, 4), (stack, 0xfffffffffffffe84, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x615220` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100017e0, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x615220` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(unique, 0x100017e8, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x615220` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(unique, 0x100017ec, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x615220` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(unique, 0x100017f0, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x615220` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(unique, 0x100017f4, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x615220` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(unique, 0x100017f8, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x615220` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(unique, 0x100017f9, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x615220` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x100017fa, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x615220` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100017fe, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x615220` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 2000 | `0x615228` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 2001 | `0x61522c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 2002 | `0x615230` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fc0, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2003 | `0x615230` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2004 | `0x615230` | **PTRSUB** | `(unique, 0x10000fc0, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 2005 | `0x615234` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10001dc3, 1)` | Zero-extend integer to a larger bit-width |
| 2006 | `0x615234` | **CAST** | `(unique, 0x10001dc3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2007 | `0x615250` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 2008 | `0x615250` | **COPY** | `(unique, 0x10001a3b, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 2009 | `0x61525c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x47, 4)` | Integer subtraction |
| 2010 | `0x615268` | **INT_ZEXT** | `(unique, 0x1000193b, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2011 | `0x615268` | **INT_ZEXT** | `(unique, 0x10001943, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2012 | `0x615268` | **INT_ZEXT** | `(unique, 0x1000194b, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2013 | `0x61526c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2014 | `0x61526c` | **PTRSUB** | `(unique, 0x100010c0, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 2015 | `0x61526c` | **PTRADD** | `(unique, 0x10001690, 8)` | `(unique, 0x100010c0, 8), (unique, 0x1000193b, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2016 | `0x61526c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001690, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2017 | `0x615270` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2018 | `0x615270` | **PTRSUB** | `(unique, 0x100010d0, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 2019 | `0x615270` | **PTRADD** | `(unique, 0x100016a0, 8)` | `(unique, 0x100010d0, 8), (unique, 0x10001943, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2020 | `0x615270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2021 | `0x615274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2022 | `0x615274` | **PTRSUB** | `(unique, 0x100010b0, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x615274` | **PTRADD** | `(unique, 0x100016b0, 8)` | `(unique, 0x100010b0, 8), (unique, 0x1000194b, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2024 | `0x615274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x615278` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 2026 | `0x61527c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2027 | `0x61527c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2028 | `0x61527c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2029 | `0x615284` | **CALL** | `(unique, 0x10001dc4, 8)` | `(ram, 0x319730, 8), (unique, 0x10001148, 8), (register, 0x4008, 8)` | Direct function call |
| 2030 | `0x615284` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x615284` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x615284` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x615284` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x615284` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x615284` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x615284` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x615284` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x615284` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x615284` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x615284` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x615284` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x615284` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x615284` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x615284` | **PTRSUB** | `(unique, 0x10001148, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2045 | `0x615284` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001dc4, 8)` | Type cast without changing bit representation |
| 2046 | `0x615288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 2047 | `0x615290` | **CBRANCH** | `` | `(ram, 0x6152b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2048 | `0x615290` | **COPY** | `(unique, 0x10001c07, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2049 | `0x61529c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bebc0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 2050 | `0x6152a0` | **CBRANCH** | `` | `(ram, 0x615334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2051 | `0x6152a0` | **COPY** | `(unique, 0x10001a43, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2052 | `0x6152b0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8530b4, 8)` | Direct copy/assignment of a value |
| 2053 | `0x6152b4` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 2054 | `0x6152c4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2055 | `0x6152c8` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2056 | `0x6152cc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2057 | `0x6152d0` | **BRANCH** | `` | `(ram, 0x615220, 1)` | Unconditional jump to target address |
| 2058 | `0x6152d0` | **COPY** | `(unique, 0x100019eb, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2059 | `0x6152d0` | **COPY** | `(unique, 0x10001a23, 8)` | `(unique, 0x100019eb, 8)` | Direct copy/assignment of a value |
| 2060 | `0x6152d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2061 | `0x6152d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x6152e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2063 | `0x6152e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2064 | `0x6152e4` | **COPY** | `(unique, 0x10001c39, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 2065 | `0x6152ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2066 | `0x6152ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 2067 | `0x6152f0` | **INT_EQUAL** | `(unique, 0x10001929, 1)` | `(unique, 0x1000192a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2068 | `0x6152f0` | **CBRANCH** | `` | `(ram, 0x615300, 1), (unique, 0x10001929, 1)` | Conditional branch based on boolean condition |
| 2069 | `0x6152f0` | **MULTIEQUAL** | `(unique, 0x1000192a, 1)` | `(unique, 0x10001c38, 1), (unique, 0x10001c39, 1), (unique, 0x10001c3a...` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x6152f0` | **COPY** | `(unique, 0x10001c38, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 2071 | `0x6152f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2072 | `0x6152f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2073 | `0x61530c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b8fb, 8)` | Direct copy/assignment of a value |
| 2074 | `0x615310` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 2075 | `0x615314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2076 | `0x615314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2077 | `0x615328` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b8a1, 8)` | Direct copy/assignment of a value |
| 2078 | `0x61532c` | **CALL** | `(unique, 0x10001e20, 8)` | `(ram, 0x319730, 8), (unique, 0x10001178, 8), (register, 0x4008, 8)` | Direct function call |
| 2079 | `0x61532c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x61532c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x61532c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x61532c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x61532c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x61532c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x61532c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x61532c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x61532c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x61532c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x61532c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x61532c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x61532c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x61532c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x61532c` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x61532c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x61532c` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x61532c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x61532c` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x61532c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x61532c` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x61532c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x61532c` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x61532c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x61532c` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x61532c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x61532c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x61532c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x61532c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x61532c` | **PTRSUB** | `(unique, 0x10001178, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2109 | `0x61532c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001e20, 8)` | Type cast without changing bit representation |
| 2110 | `0x615330` | **COPY** | `(unique, 0x10001a4b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2111 | `0x615334` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x615334` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10001a3b, 8), (unique, 0x10001a43, 8), (unique, 0x10001a4b...` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x615334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x615334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x615334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x615334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x615334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x615334` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x615334` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x615334` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x615334` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x615334` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x615334` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x615334` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x615334` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x615334` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x615334` | **COPY** | `(unique, 0x10001bff, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2128 | `0x615334` | **COPY** | `(unique, 0x10001c2f, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 2129 | `0x615338` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2130 | `0x615338` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2131 | `0x615338` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 2132 | `0x615340` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 2133 | `0x615344` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 2134 | `0x615348` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001058, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2135 | `0x615348` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x10001e30, 8)` | Load value from memory address |
| 2136 | `0x615348` | **PTRSUB** | `(unique, 0x10001058, 8)` | `(const, 0x0, 8), (const, 0x986b6e, 8)` | Pointer subtraction or struct field offset access |
| 2137 | `0x615348` | **CAST** | `(unique, 0x10001e30, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2138 | `0x615350` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 2139 | `0x615354` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001909, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 2140 | `0x615358` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2141 | `0x61535c` | **CBRANCH** | `` | `(ram, 0x615370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2142 | `0x615364` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 2143 | `0x615368` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10001909, 4)` | P-code operation |
| 2144 | `0x61536c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2145 | `0x615370` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 2146 | `0x615370` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x615374` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 2148 | `0x615378` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001088, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2149 | `0x615378` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x10001e38, 8)` | Load value from memory address |
| 2150 | `0x615378` | **PTRSUB** | `(unique, 0x10001088, 8)` | `(const, 0x0, 8), (const, 0x986b70, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x615378` | **CAST** | `(unique, 0x10001e38, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2152 | `0x615380` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 2153 | `0x615384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000190d, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 2154 | `0x615388` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2155 | `0x61538c` | **CBRANCH** | `` | `(ram, 0x6153a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2156 | `0x615394` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 2157 | `0x615398` | **INT2FLOAT** | `(unique, 0x1000055f, 4)` | `(unique, 0x1000190d, 4)` | P-code operation |
| 2158 | `0x61539c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000055f, 4)` | Floating-point multiplication |
| 2159 | `0x6153a0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x6153a4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 2161 | `0x6153a4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x6153a4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x100018db, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x6153a4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x100018df, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x6153a4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x100018e3, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x6153a4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x100018e7, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x6153a4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x100018eb, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x6153a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100018ef, 8), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x6153a4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(unique, 0x100018f7, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x6153a4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(unique, 0x100018fb, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x6153a4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(unique, 0x100018ff, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x6153a4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(unique, 0x10001903, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x6153a4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(unique, 0x10001907, 1), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x6153a4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(unique, 0x10001908, 1), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x6153a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10001909, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x6153a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x1000190d, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x6153a4` | **COPY** | `(unique, 0x10001a33, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2177 | `0x6153a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100018d3, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2178 | `0x6153a8` | **CBRANCH** | `` | `(ram, 0x615468, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2179 | `0x6153a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100018cb, 8), (unique, 0x10001a33, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x6153a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x100018db, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x6153a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x100018df, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x6153a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x100018e3, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x6153a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x100018e7, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x6153a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x100018eb, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x6153a8` | **SUBPIECE** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2186 | `0x6153a8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100018ef, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x6153a8` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(unique, 0x100018f7, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x6153a8` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(unique, 0x100018fb, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x6153a8` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(unique, 0x100018ff, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2190 | `0x6153a8` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(unique, 0x10001903, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x6153a8` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(unique, 0x10001907, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x6153a8` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(unique, 0x10001908, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x6153a8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x10001909, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x6153a8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x1000190d, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x6153b0` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 2196 | `0x6153b0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x6153b0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x6153b0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x6153b0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x6153b0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x6153b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x6153b0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x6153b0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x6153b0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x6153b0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x6153b0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x6153b0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x6153b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x6153b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x6153b8` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 2211 | `0x6153b8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x6153b8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x6153b8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x6153b8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x6153b8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x6153b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x6153b8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x6153b8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x6153b8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x6153b8` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x6153b8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x6153b8` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x6153b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x6153b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x6153c0` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 2226 | `0x6153c0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x6153c0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x6153c0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x6153c0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x6153c0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x6153c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x6153c0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x6153c0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x6153c0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x6153c0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x6153c0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x6153c0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x6153c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x6153c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x6153c4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2241 | `0x6153c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2242 | `0x6153c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 2243 | `0x6153cc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 2244 | `0x6153d0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 2245 | `0x6153d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001038, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2246 | `0x6153d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2247 | `0x6153d4` | **PTRSUB** | `(unique, 0x10001038, 8)` | `(const, 0x0, 8), (const, 0x986b6b, 8)` | Pointer subtraction or struct field offset access |
| 2248 | `0x6153dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 2249 | `0x6153dc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10001e40, 1)` | Zero-extend integer to a larger bit-width |
| 2250 | `0x6153dc` | **CAST** | `(unique, 0x10001e40, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2251 | `0x6153e4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2252 | `0x6153e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 2253 | `0x6153e8` | **CBRANCH** | `` | `(ram, 0x6153fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2254 | `0x6153ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b0af8af, 4)` | Floating-point multiplication |
| 2255 | `0x6153f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 2256 | `0x6153f4` | **CBRANCH** | `` | `(ram, 0x6153f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2257 | `0x6153f4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001e45, 4)` | Zero-extend integer to a larger bit-width |
| 2258 | `0x6153f4` | **COPY** | `(unique, 0x10001b6f, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 2259 | `0x6153f4` | **COPY** | `(unique, 0x10001b73, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2260 | `0x6153f4` | **CAST** | `(unique, 0x10001e45, 4)` | `(unique, 0x10000db9, 4)` | Type cast without changing bit representation |
| 2261 | `0x6153f8` | **BRANCH** | `` | `(ram, 0x615410, 1)` | Unconditional jump to target address |
| 2262 | `0x6153f8` | **MULTIEQUAL** | `(unique, 0x10000db9, 4)` | `(unique, 0x10001b6f, 4), (unique, 0x10001b73, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x615404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 2264 | `0x615408` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| 2265 | `0x61540c` | **CBRANCH** | `` | `(ram, 0x615410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2266 | `0x61540c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f800000, 4)` | Zero-extend integer to a larger bit-width |
| 2267 | `0x61540c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001e41, 4)` | Zero-extend integer to a larger bit-width |
| 2268 | `0x61540c` | **CAST** | `(unique, 0x10001e41, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2269 | `0x615410` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 2270 | `0x615410` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001e49, 16)` | P-code operation |
| 2271 | `0x615410` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x615410` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x615410` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x615410` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x615410` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x615410` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x615410` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x615410` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x615410` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x615410` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x615410` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x615410` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x615410` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x615410` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x615410` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x615410` | **CAST** | `(unique, 0x10001e49, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 2287 | `0x615418` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2288 | `0x615418` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2289 | `0x615418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 2290 | `0x615420` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2291 | `0x615424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 2292 | `0x615428` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe2, 8)` | Integer multiplication |
| 2293 | `0x61542c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 2294 | `0x615430` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001090, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2295 | `0x615430` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x10001e59, 8)` | Load value from memory address |
| 2296 | `0x615430` | **PTRSUB** | `(unique, 0x10001090, 8)` | `(const, 0x0, 8), (const, 0x986b70, 8)` | Pointer subtraction or struct field offset access |
| 2297 | `0x615430` | **CAST** | `(unique, 0x10001e59, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2298 | `0x615434` | **FLOAT_MULT** | `(unique, 0x10000563, 4)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 2299 | `0x615438` | **CBRANCH** | `` | `(ram, 0x61543c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2300 | `0x615438` | **COPY** | `(unique, 0x10001b77, 4)` | `(stack, 0xfffffffffffffe48, 4)` | Direct copy/assignment of a value |
| 2301 | `0x615438` | **COPY** | `(unique, 0x10001b7b, 4)` | `(unique, 0x10000563, 4)` | Direct copy/assignment of a value |
| 2302 | `0x61543c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000de2, 4)` | Floating-point subtraction |
| 2303 | `0x61543c` | **MULTIEQUAL** | `(unique, 0x10000de2, 4)` | `(unique, 0x10001b77, 4), (unique, 0x10001b7b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x615440` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 2305 | `0x615444` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 2306 | `0x615448` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2307 | `0x61544c` | **CBRANCH** | `` | `(ram, 0x615460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2308 | `0x615454` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 2309 | `0x615458` | **INT2FLOAT** | `(unique, 0x10000573, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2310 | `0x61545c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000573, 4)` | Floating-point multiplication |
| 2311 | `0x615460` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x615464` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 2313 | `0x615464` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x615464` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x615464` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x615464` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x615464` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x615464` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x615464` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x615464` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x615464` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x615464` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x615464` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x615464` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x615464` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x615464` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x615464` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x615464` | **COPY** | `(unique, 0x100019cb, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2329 | `0x615464` | **CAST** | `(unique, 0x10001e61, 8)` | `(unique, 0x100018d3, 8)` | Type cast without changing bit representation |
| 2330 | `0x615468` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10001e69, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2331 | `0x615468` | **CBRANCH** | `` | `(ram, 0x615944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2332 | `0x615468` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100019cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x615468` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x615468` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x615468` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x615468` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x615468` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x615468` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x615468` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x615468` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x615468` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x615468` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x615468` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x615468` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x615468` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x615468` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x615468` | **CAST** | `(unique, 0x10001e69, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 2348 | `0x61546c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2349 | `0x61546c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001e71, 4)` | Zero-extend integer to a larger bit-width |
| 2350 | `0x61546c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2351 | `0x61546c` | **CAST** | `(unique, 0x10001e71, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2352 | `0x615470` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 2353 | `0x615474` | **CBRANCH** | `` | `(ram, 0x615944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2354 | `0x615478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2355 | `0x615478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 2356 | `0x61547c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 2357 | `0x615480` | **CBRANCH** | `` | `(ram, 0x615944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2358 | `0x615484` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 2359 | `0x615488` | **CBRANCH** | `` | `(ram, 0x615944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2360 | `0x61548c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2361 | `0x615490` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2362 | `0x615490` | **CBRANCH** | `` | `(ram, 0x615868, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2363 | `0x615494` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 2364 | `0x615498` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 2365 | `0x61549c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 2366 | `0x6154a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100010a8, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2367 | `0x6154a0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2368 | `0x6154a0` | **PTRSUB** | `(unique, 0x100010a8, 8)` | `(const, 0x0, 8), (const, 0x986b72, 8)` | Pointer subtraction or struct field offset access |
| 2369 | `0x6154a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2370 | `0x6154a8` | **CBRANCH** | `` | `(ram, 0x6157d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2371 | `0x6154ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2372 | `0x6154b0` | **CBRANCH** | `` | `(ram, 0x615810, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2373 | `0x6154b4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 2374 | `0x6154bc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 2375 | `0x6154c0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001060, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2376 | `0x6154c0` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x10001e85, 8)` | Load value from memory address |
| 2377 | `0x6154c0` | **PTRSUB** | `(unique, 0x10001060, 8)` | `(const, 0x0, 8), (const, 0x986b6e, 8)` | Pointer subtraction or struct field offset access |
| 2378 | `0x6154c0` | **CAST** | `(unique, 0x10001e85, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2379 | `0x6154cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2380 | `0x6154d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 2381 | `0x6154d4` | **FLOAT_DIV** | `(unique, 0x1000057b, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 2382 | `0x6154d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 2383 | `0x6154dc` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 2384 | `0x6154e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2385 | `0x6154e4` | **CBRANCH** | `` | `(ram, 0x6154e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2386 | `0x6154e4` | **COPY** | `(unique, 0x10001ae7, 4)` | `(stack, 0xfffffffffffffe48, 4)` | Direct copy/assignment of a value |
| 2387 | `0x6154e4` | **COPY** | `(unique, 0x10001aeb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2388 | `0x6154e8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000057b, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2389 | `0x6154e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2390 | `0x6154e8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001ae7, 4), (unique, 0x10001aeb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x6154ec` | **BRANCH** | `` | `(ram, 0x615864, 1)` | Unconditional jump to target address |
| 2392 | `0x6154f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2393 | `0x6154f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 2394 | `0x6154fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2395 | `0x6154fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 2396 | `0x615508` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2397 | `0x615508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2398 | `0x615524` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 2399 | `0x615534` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b12d, 8)` | Direct copy/assignment of a value |
| 2400 | `0x615538` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 2401 | `0x615544` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x100010e0, 8)` | Direct function call |
| 2402 | `0x615544` | **INT_ZEXT** | `(unique, 0x10001e18, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2403 | `0x615544` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x615544` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x615544` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x615544` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x615544` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x615544` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x615544` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x615544` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x615544` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x615544` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x615544` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x615544` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x615544` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x615544` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x615544` | **PTRSUB** | `(unique, 0x100010e0, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 2418 | `0x615544` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001e18, 8)` | Type cast without changing bit representation |
| 2419 | `0x615564` | **BRANCHIND** | `` | `(register, 0x4000, 8)` | Indirect (computed) branch; target from register/memory |
| 2420 | `0x615574` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x85307c, 8)` | Direct copy/assignment of a value |
| 2421 | `0x615578` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 2422 | `0x61557c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2423 | `0x61557c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2424 | `0x615590` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b8fb, 8)` | Direct copy/assignment of a value |
| 2425 | `0x615594` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b8a1, 8)` | Direct copy/assignment of a value |
| 2426 | `0x615598` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2427 | `0x61559c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2428 | `0x61559c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000197b, 8), (unique, 0x10001983, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x61559c` | **COPY** | `(unique, 0x1000197b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2430 | `0x61559c` | **COPY** | `(unique, 0x10001983, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2431 | `0x6155a0` | **CALL** | `(unique, 0x10001e0c, 8)` | `(ram, 0x319730, 8), (unique, 0x10001150, 8), (unique, 0x3b500, 8)` | Direct function call |
| 2432 | `0x6155a0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x6155a0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x6155a0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x6155a0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x6155a0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x6155a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x6155a0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x6155a0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x6155a0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x6155a0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x6155a0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x6155a0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x6155a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x6155a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x6155a0` | **PTRSUB** | `(unique, 0x10001150, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2447 | `0x6155a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001e0c, 8)` | Type cast without changing bit representation |
| 2448 | `0x6155a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2449 | `0x6155a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 2450 | `0x6155ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2451 | `0x6155ac` | **CBRANCH** | `` | `(ram, 0x615334, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2452 | `0x6155ac` | **COPY** | `(unique, 0x10001a73, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2453 | `0x6155b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 2454 | `0x6155c4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xe, 1), (const, 0x...` | Direct function call |
| 2455 | `0x6155c4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x6155c4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x6155c4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x6155c4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x6155c4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x6155c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x6155c4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x6155c4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x6155c4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x6155c4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x6155c4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x6155c4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x6155c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x6155c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x6155c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 2470 | `0x6155cc` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 2471 | `0x6155cc` | **SUBPIECE** | `(unique, 0x10001e14, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2472 | `0x6155cc` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x6155cc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x6155cc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x6155cc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x6155cc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x6155cc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x6155cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x6155cc` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x6155cc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x6155cc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x6155cc` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x6155cc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x6155cc` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x6155cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x6155cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x6155cc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001e14, 4)` | Type cast without changing bit representation |
| 2488 | `0x6155d0` | **COPY** | `(unique, 0x10001bc7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2489 | `0x6155d0` | **COPY** | `(unique, 0x10001be7, 8)` | `(unique, 0x10001bc7, 8)` | Direct copy/assignment of a value |
| 2490 | `0x6155d0` | **COPY** | `(unique, 0x10001c17, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2491 | `0x6155e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d230, 8), (const, 0x64, 8), (const, 0x1, 8)` | Direct function call |
| 2492 | `0x6155e4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x6155e4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x6155e4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x6155e4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x6155e4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x6155e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x6155e4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x6155e4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x6155e4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x6155e4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x6155e4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x6155e4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x6155e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x6155e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x6155e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2507 | `0x6155e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 2508 | `0x6155f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 2509 | `0x6155f4` | **CBRANCH** | `` | `(ram, 0x6157a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2510 | `0x615604` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2511 | `0x615614` | **PTRSUB** | `(unique, 0x10001dec, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 2512 | `0x615614` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001dec, 8)` | Type cast without changing bit representation |
| 2513 | `0x615618` | **INT_ADD** | `(unique, 0x10001dfc, 8)` | `(unique, 0x10001df4, 8), (const, 0x1d0, 8)` | Integer addition |
| 2514 | `0x615618` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2515 | `0x615618` | **CAST** | `(unique, 0x10001df4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2516 | `0x615618` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001dfc, 8)` | Type cast without changing bit representation |
| 2517 | `0x61561c` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (unique, 0x10000f58, 8)...` | Indirect (virtual/computed) function call |
| 2518 | `0x61561c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x61561c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x61561c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x61561c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x61561c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x61561c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x61561c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x61561c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x61561c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x61561c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x61561c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x61561c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x61561c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x61561c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x61561c` | **COPY** | `(unique, 0x10000f58, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 2533 | `0x615620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 2534 | `0x615628` | **CALL** | `` | `(ram, 0x325eb0, 8), (register, 0x4000, 8), (unique, 0x10001e04, 8)` | Direct function call |
| 2535 | `0x615628` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x615628` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x615628` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x615628` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x615628` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x615628` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x615628` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x615628` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x615628` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x615628` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x615628` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x615628` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x615628` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x615628` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x615628` | **CAST** | `(unique, 0x10001e04, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2550 | `0x61562c` | **BRANCH** | `` | `(ram, 0x6157c0, 1)` | Unconditional jump to target address |
| 2551 | `0x61563c` | **COPY** | `(unique, 0x10001c37, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 2552 | `0x615644` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2553 | `0x615644` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 2554 | `0x615650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2555 | `0x615650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 2556 | `0x61565c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2557 | `0x61565c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x83, 8)` | Pointer subtraction or struct field offset access |
| 2558 | `0x615668` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2559 | `0x615668` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 2560 | `0x615674` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2561 | `0x615674` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x85, 8)` | Pointer subtraction or struct field offset access |
| 2562 | `0x615680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2563 | `0x615680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 2564 | `0x61568c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2565 | `0x61568c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 2566 | `0x615690` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2567 | `0x615694` | **CBRANCH** | `` | `(ram, 0x614b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2568 | `0x615698` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2569 | `0x61569c` | **CBRANCH** | `` | `(ram, 0x614b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2570 | `0x6156a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2571 | `0x6156a0` | **CBRANCH** | `` | `(ram, 0x615334, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2572 | `0x6156a0` | **COPY** | `(unique, 0x10001a6b, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 2573 | `0x6156b0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x85309c, 8)` | Direct copy/assignment of a value |
| 2574 | `0x6156b4` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 2575 | `0x6156c8` | **CALL** | `(unique, 0x10001dd8, 8)` | `(ram, 0x319730, 8), (unique, 0x10001158, 8), (unique, 0x10000ef8, 8)` | Direct function call |
| 2576 | `0x6156c8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x6156c8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x6156c8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x6156c8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x6156c8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x6156c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x6156c8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x6156c8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x6156c8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x6156c8` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x6156c8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x6156c8` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x6156c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x6156c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x6156c8` | **COPY** | `(unique, 0x10000ef8, 8)` | `(const, 0x83b8a1, 8)` | Direct copy/assignment of a value |
| 2591 | `0x6156c8` | **PTRSUB** | `(unique, 0x10001158, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2592 | `0x6156c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001dd8, 8)` | Type cast without changing bit representation |
| 2593 | `0x6156cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2594 | `0x6156cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 2595 | `0x6156d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 2596 | `0x6156d8` | **CBRANCH** | `` | `(ram, 0x615334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2597 | `0x6156d8` | **COPY** | `(unique, 0x10001a63, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2598 | `0x6156dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 2599 | `0x6156f0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xe, 1), (const, 0x...` | Direct function call |
| 2600 | `0x6156f0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x10cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x6156f0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x10cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x6156f0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x10cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x6156f0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x10cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x6156f0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x10cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x6156f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x6156f0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x10cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x6156f0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x10cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x6156f0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x10cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x6156f0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x10cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x6156f0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x10cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x6156f0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x10cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x6156f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x6156f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x6156f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 2615 | `0x6156f8` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 2616 | `0x6156f8` | **SUBPIECE** | `(unique, 0x10001de0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2617 | `0x6156f8` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x6156f8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x6156f8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x6156f8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x6156f8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x6156f8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x6156f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x6156f8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x6156f8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x6156f8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x6156f8` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x6156f8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x6156f8` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x6156f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x6156f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x6156f8` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001de0, 4)` | Type cast without changing bit representation |
| 2633 | `0x6156fc` | **COPY** | `(unique, 0x10001bd7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2634 | `0x6156fc` | **COPY** | `(unique, 0x10001bf7, 8)` | `(unique, 0x10001bd7, 8)` | Direct copy/assignment of a value |
| 2635 | `0x6156fc` | **COPY** | `(unique, 0x10001c27, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2636 | `0x615714` | **CALL** | `(unique, 0x10001dcc, 8)` | `(ram, 0x319730, 8), (unique, 0x10001160, 8), (unique, 0x10000f00, 8)` | Direct function call |
| 2637 | `0x615714` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x615714` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x615714` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x615714` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x615714` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x615714` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x615714` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x615714` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x615714` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x615714` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x615714` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x615714` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x615714` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x615714` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x106d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x615714` | **COPY** | `(unique, 0x10000f00, 8)` | `(const, 0x83b8a1, 8)` | Direct copy/assignment of a value |
| 2652 | `0x615714` | **PTRSUB** | `(unique, 0x10001160, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2653 | `0x615714` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001dcc, 8)` | Type cast without changing bit representation |
| 2654 | `0x615718` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2655 | `0x615718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 2656 | `0x615720` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 2657 | `0x615724` | **CBRANCH** | `` | `(ram, 0x615334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2658 | `0x615724` | **COPY** | `(unique, 0x10001a5b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2659 | `0x615728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 2660 | `0x61573c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xe, 1), (const, 0x...` | Direct function call |
| 2661 | `0x61573c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x61573c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x61573c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x61573c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x61573c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x61573c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x61573c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x61573c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x61573c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x61573c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x61573c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x61573c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x61573c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x61573c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x615740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 2676 | `0x615744` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 2677 | `0x615744` | **SUBPIECE** | `(unique, 0x10001dd4, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2678 | `0x615744` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x615744` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x615744` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x615744` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x615744` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x615744` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x615744` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x615744` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x615744` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x615744` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x615744` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x615744` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x615744` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x615744` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x615744` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x615744` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001dd4, 4)` | Type cast without changing bit representation |
| 2694 | `0x615748` | **COPY** | `(unique, 0x10001bcf, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2695 | `0x615748` | **COPY** | `(unique, 0x10001bef, 8)` | `(unique, 0x10001bcf, 8)` | Direct copy/assignment of a value |
| 2696 | `0x615748` | **COPY** | `(unique, 0x10001c1f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2697 | `0x615750` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2698 | `0x615750` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2699 | `0x615754` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2700 | `0x615758` | **CBRANCH** | `` | `(ram, 0x614b50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2701 | `0x61575c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2702 | `0x615760` | **CBRANCH** | `` | `(ram, 0x614b64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2703 | `0x615764` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2704 | `0x615764` | **CBRANCH** | `` | `(ram, 0x615334, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2705 | `0x615764` | **COPY** | `(unique, 0x10001a53, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 2706 | `0x615774` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x853064, 8)` | Direct copy/assignment of a value |
| 2707 | `0x615778` | **BRANCH** | `` | `(ram, 0x61532c, 1)` | Unconditional jump to target address |
| 2708 | `0x61577c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2709 | `0x61577c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x95, 8)` | Pointer subtraction or struct field offset access |
| 2710 | `0x615788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2711 | `0x615788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2712 | `0x6157a0` | **COPY** | `(unique, 0x10001c3a, 1)` | `(ram, 0xd1defa, 1)` | Direct copy/assignment of a value |
| 2713 | `0x6157b8` | **CALL** | `(unique, 0x10001de4, 8)` | `(ram, 0x319730, 8), (unique, 0x10001168, 8), (unique, 0x10000f08, 8)` | Direct function call |
| 2714 | `0x6157b8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x6157b8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x6157b8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x6157b8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x6157b8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x6157b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x6157b8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x6157b8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x6157b8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x6157b8` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x6157b8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x6157b8` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x6157b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x6157b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x6157b8` | **COPY** | `(unique, 0x10000f08, 8)` | `(const, 0x83b8a1, 8)` | Direct copy/assignment of a value |
| 2729 | `0x6157b8` | **PTRSUB** | `(unique, 0x10001168, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2730 | `0x6157b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001de4, 8)` | Type cast without changing bit representation |
| 2731 | `0x6157c0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x6157c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x6157c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2734 | `0x6157c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2735 | `0x6157c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2736 | `0x6157c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2737 | `0x6157c0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2738 | `0x6157c0` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2739 | `0x6157c0` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2740 | `0x6157c0` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2741 | `0x6157c0` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2742 | `0x6157c0` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2743 | `0x6157c0` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x6157c0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x6157c0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x6157c4` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 2747 | `0x6157c4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x6157c4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x6157c4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x6157c4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x6157c4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x6157c4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x6157c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x6157c4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x6157c4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x6157c4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x6157c4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x6157c4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x6157c4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x6157c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x6157c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x6157cc` | **INT_NOTEQUAL** | `(unique, 0x100018ca, 1)` | `(unique, 0x10001e28, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2763 | `0x6157cc` | **CBRANCH** | `` | `(ram, 0x615338, 1), (unique, 0x100018ca, 1)` | Conditional branch based on boolean condition |
| 2764 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x100018cb, 8)` | `(unique, 0x10001bdf, 8), (unique, 0x10001be7, 8), (unique, 0x10001bef...` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x100018d3, 8)` | `(unique, 0x10001c0f, 8), (unique, 0x10001c17, 8), (unique, 0x10001c1f...` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x100018db, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x100018df, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2768 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x100018e3, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x100018e7, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2770 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x100018eb, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2771 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x100018ef, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2772 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x100018f7, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2773 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x100018fb, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2774 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x100018ff, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2775 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x10001903, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2776 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x10001907, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2777 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x10001908, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x10001909, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2779 | `0x6157cc` | **MULTIEQUAL** | `(unique, 0x1000190d, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2780 | `0x6157cc` | **COPY** | `(unique, 0x10001bbf, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2781 | `0x6157cc` | **COPY** | `(unique, 0x10001bdf, 8)` | `(unique, 0x10001bbf, 8)` | Direct copy/assignment of a value |
| 2782 | `0x6157cc` | **COPY** | `(unique, 0x10001c0f, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 2783 | `0x6157cc` | **CAST** | `(unique, 0x10001e28, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 2784 | `0x6157d4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 2785 | `0x6157dc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 2786 | `0x6157e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001068, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2787 | `0x6157e0` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x10001e75, 8)` | Load value from memory address |
| 2788 | `0x6157e0` | **PTRSUB** | `(unique, 0x10001068, 8)` | `(const, 0x0, 8), (const, 0x986b6e, 8)` | Pointer subtraction or struct field offset access |
| 2789 | `0x6157e0` | **CAST** | `(unique, 0x10001e75, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2790 | `0x6157ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2791 | `0x6157f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 2792 | `0x6157f4` | **FLOAT_DIV** | `(unique, 0x10000583, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 2793 | `0x6157f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 2794 | `0x6157fc` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 2795 | `0x615800` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2796 | `0x615804` | **CBRANCH** | `` | `(ram, 0x615808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2797 | `0x615804` | **COPY** | `(unique, 0x10001aef, 4)` | `(stack, 0xfffffffffffffe48, 4)` | Direct copy/assignment of a value |
| 2798 | `0x615804` | **COPY** | `(unique, 0x10001af3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2799 | `0x615808` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000583, 4)` | Floating-point multiplication |
| 2800 | `0x615808` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2801 | `0x615808` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001aef, 4), (unique, 0x10001af3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x61580c` | **BRANCH** | `` | `(ram, 0x615864, 1)` | Unconditional jump to target address |
| 2803 | `0x615810` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 2804 | `0x615818` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 2805 | `0x61581c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001070, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2806 | `0x61581c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x10001e7d, 8)` | Load value from memory address |
| 2807 | `0x61581c` | **PTRSUB** | `(unique, 0x10001070, 8)` | `(const, 0x0, 8), (const, 0x986b6e, 8)` | Pointer subtraction or struct field offset access |
| 2808 | `0x61581c` | **CAST** | `(unique, 0x10001e7d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2809 | `0x615828` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2810 | `0x61582c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 2811 | `0x615830` | **FLOAT_DIV** | `(unique, 0x1000058b, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 2812 | `0x615834` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 2813 | `0x615838` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 2814 | `0x61583c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2815 | `0x615840` | **CBRANCH** | `` | `(ram, 0x615844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2816 | `0x615840` | **COPY** | `(unique, 0x10001af7, 4)` | `(stack, 0xfffffffffffffe48, 4)` | Direct copy/assignment of a value |
| 2817 | `0x615840` | **COPY** | `(unique, 0x10001afb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2818 | `0x615844` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001af7, 4), (unique, 0x10001afb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x615850` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000058b, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2820 | `0x615850` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2821 | `0x615854` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x40a0, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 2822 | `0x615854` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x615854` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x615854` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x615854` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x615854` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x615854` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x615854` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x615854` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x615854` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x615854` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x615854` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x615854` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x615854` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x615854` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x615854` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x61585c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 2838 | `0x61585c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2839 | `0x615860` | **COPY** | `(unique, 0x100019ab, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2840 | `0x615864` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2841 | `0x615864` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100019ab, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x615864` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x615864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x615864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x615864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x615864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x615864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x615864` | **SUBPIECE** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2849 | `0x615864` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x615864` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2851 | `0x615864` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x615864` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2853 | `0x615864` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x615864` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x615864` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x615864` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x615864` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x615868` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2859 | `0x615868` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x615868` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x615868` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x615868` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x615868` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x615868` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x615868` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x615868` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x615868` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x615868` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x615868` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x615868` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x615868` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x615868` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x615868` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x615868` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x615868` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 2876 | `0x61586c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2877 | `0x61586c` | **CBRANCH** | `` | `(ram, 0x615944, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2878 | `0x615870` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2879 | `0x615870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 2880 | `0x615878` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x12, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 2881 | `0x615878` | **CBRANCH** | `` | `(ram, 0x615894, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2882 | `0x615878` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2883 | `0x615884` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2884 | `0x615884` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 2885 | `0x615884` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 2886 | `0x61588c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x46000, 4)` | Bitwise AND |
| 2887 | `0x615890` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2888 | `0x615890` | **CBRANCH** | `` | `(ram, 0x615944, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2889 | `0x61589c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40a8, 2)` | Sign-extend integer to a larger bit-width |
| 2890 | `0x6158a0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 2891 | `0x6158a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2892 | `0x6158ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 2893 | `0x6158b4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2894 | `0x6158b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 2895 | `0x6158bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001e8d, 1)` | Sign-extend integer to a larger bit-width |
| 2896 | `0x6158bc` | **CAST** | `(unique, 0x10001e8d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2897 | `0x6158c0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 2898 | `0x6158c4` | **CBRANCH** | `` | `(ram, 0x6158c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2899 | `0x6158c4` | **COPY** | `(unique, 0x10001aab, 4)` | `(stack, 0xfffffffffffffe0c, 4)` | Direct copy/assignment of a value |
| 2900 | `0x6158c4` | **COPY** | `(unique, 0x10001aaf, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2901 | `0x6158c8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10001aab, 4), (unique, 0x10001aaf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x6158cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2903 | `0x6158dc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 2904 | `0x6158e0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 2905 | `0x6158e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001098, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2906 | `0x6158e4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x10001e8e, 8)` | Load value from memory address |
| 2907 | `0x6158e4` | **PTRSUB** | `(unique, 0x10001098, 8)` | `(const, 0x0, 8), (const, 0x986b70, 8)` | Pointer subtraction or struct field offset access |
| 2908 | `0x6158e4` | **CAST** | `(unique, 0x10001e8e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2909 | `0x6158e8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 2910 | `0x6158ec` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3d966666, 4)` | Floating-point multiplication |
| 2911 | `0x6158f4` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 2912 | `0x6158f4` | **CBRANCH** | `` | `(ram, 0x6158f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2913 | `0x6158f4` | **COPY** | `(unique, 0x10001aa3, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2914 | `0x6158f4` | **COPY** | `(unique, 0x10001aa7, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2915 | `0x6158f8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10001aa3, 4), (unique, 0x10001aa7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2916 | `0x615900` | **INT2FLOAT** | `(unique, 0x10000593, 4)` | `(unique, 0x10000467, 4)` | P-code operation |
| 2917 | `0x615900` | **INT_SEXT** | `(unique, 0x10000467, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 2918 | `0x615904` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000593, 4)` | Floating-point multiplication |
| 2919 | `0x615908` | **CBRANCH** | `` | `(ram, 0x61590c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2920 | `0x615908` | **COPY** | `(unique, 0x10001a7b, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Direct copy/assignment of a value |
| 2921 | `0x615908` | **COPY** | `(unique, 0x10001a7f, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2922 | `0x61590c` | **FLOAT_SUB** | `(unique, 0x10000597, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2923 | `0x61590c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10001a7b, 4), (unique, 0x10001a7f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x615910` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2925 | `0x615914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 2926 | `0x615930` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 2927 | `0x615930` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(register, 0x5020, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x615930` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(register, 0x5000, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x615930` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(register, 0x5020, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x615930` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x10000597, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x615930` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x615930` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x615930` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x615930` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x615930` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x615930` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x615930` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x615930` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x615930` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x615930` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x615938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 2942 | `0x61593c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 2943 | `0x615940` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 2944 | `0x615940` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x615940` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x615940` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x615940` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x615940` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x615940` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x615940` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x615940` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x615940` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x615940` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x615940` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x615940` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x615940` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x615940` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x615940` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x615940` | **COPY** | `(unique, 0x1000198b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2960 | `0x615944` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2961 | `0x615944` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2962 | `0x615944` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x615944` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| 2964 | `0x615944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2965 | `0x615944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2966 | `0x615944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2967 | `0x615944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2968 | `0x615944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2969 | `0x615944` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2970 | `0x615944` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2971 | `0x615944` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2972 | `0x615944` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x615944` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2974 | `0x615944` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2975 | `0x615944` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2976 | `0x615944` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2977 | `0x615944` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2978 | `0x615944` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 2979 | `0x615944` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2980 | `0x615948` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 2981 | `0x61594c` | **CBRANCH** | `` | `(ram, 0x61598c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2982 | `0x615950` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2983 | `0x615950` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2984 | `0x615950` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 2985 | `0x615954` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2986 | `0x615954` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2987 | `0x615954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2988 | `0x615960` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 2989 | `0x615964` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer multiplication |
| 2990 | `0x615964` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 2991 | `0x615968` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000ff0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2992 | `0x615968` | **PTRSUB** | `(unique, 0x10000ff0, 8)` | `(const, 0x0, 8), (const, 0x986b63, 8)` | Pointer subtraction or struct field offset access |
| 2993 | `0x615970` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000f20, 8)` | Direct function call |
| 2994 | `0x615970` | **INT_ZEXT** | `(unique, 0x10001e96, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2995 | `0x615970` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x615970` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x615970` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x615970` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x615970` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x615970` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x615970` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x615970` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x615970` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x615970` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x615970` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x615970` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x615970` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x615970` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x615970` | **COPY** | `(unique, 0x10000f20, 8)` | `(const, 0x8530bc, 8)` | Direct copy/assignment of a value |
| 3010 | `0x615970` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001e96, 8)` | Type cast without changing bit representation |
| 3011 | `0x615974` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3012 | `0x615974` | **CBRANCH** | `` | `(ram, 0x61598c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3013 | `0x615978` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3014 | `0x615978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b54, 8)` | Pointer subtraction or struct field offset access |
| 3015 | `0x61597c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3016 | `0x615980` | **CBRANCH** | `` | `(ram, 0x61598c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3017 | `0x615988` | **CALL** | `` | `(ram, 0x330e20, 8), (register, 0x4000, 8)` | Direct function call |
| 3018 | `0x615988` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x615988` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x615988` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x615988` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x615988` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x615988` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x615988` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x615988` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x615988` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x615988` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x615988` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x615988` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x615988` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x615988` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x615988` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x615988` | **COPY** | `(unique, 0x100019c3, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3034 | `0x61598c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3035 | `0x61598c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3036 | `0x61598c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x61598c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x61598c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x61598c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x61598c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x61598c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x61598c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x61598c` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x61598c` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3045 | `0x61598c` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x61598c` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x61598c` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x61598c` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x61598c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x61598c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x61598c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 3052 | `0x61598c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 3053 | `0x615990` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 3054 | `0x615994` | **CBRANCH** | `` | `(ram, 0x6159d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3055 | `0x615998` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3056 | `0x615998` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3057 | `0x615998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 3058 | `0x61599c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3059 | `0x61599c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3060 | `0x61599c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3061 | `0x6159a8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 3062 | `0x6159ac` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer multiplication |
| 3063 | `0x6159ac` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 3064 | `0x6159b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000ff8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3065 | `0x6159b0` | **PTRSUB** | `(unique, 0x10000ff8, 8)` | `(const, 0x0, 8), (const, 0x986b63, 8)` | Pointer subtraction or struct field offset access |
| 3066 | `0x6159b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000f38, 8)` | Direct function call |
| 3067 | `0x6159b8` | **INT_ZEXT** | `(unique, 0x10001e9e, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3068 | `0x6159b8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x6159b8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x6159b8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x6159b8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x6159b8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x6159b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x6159b8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x6159b8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x6159b8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x6159b8` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x6159b8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x6159b8` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x6159b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x6159b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x6159b8` | **COPY** | `(unique, 0x10000f38, 8)` | `(const, 0x8530c4, 8)` | Direct copy/assignment of a value |
| 3083 | `0x6159b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001e9e, 8)` | Type cast without changing bit representation |
| 3084 | `0x6159bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3085 | `0x6159bc` | **CBRANCH** | `` | `(ram, 0x6159d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3086 | `0x6159c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3087 | `0x6159c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b54, 8)` | Pointer subtraction or struct field offset access |
| 3088 | `0x6159c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3089 | `0x6159c8` | **CBRANCH** | `` | `(ram, 0x6159d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3090 | `0x6159d0` | **CALL** | `` | `(ram, 0x330e20, 8), (register, 0x4000, 8)` | Direct function call |
| 3091 | `0x6159d0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x6159d0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x6159d0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x6159d0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x6159d0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x6159d0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x6159d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x6159d0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x6159d0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x6159d0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x6159d0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x6159d0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x6159d0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x6159d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x6159d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x6159d0` | **COPY** | `(unique, 0x100019bb, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3107 | `0x6159d4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3108 | `0x6159d4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3109 | `0x6159d4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3110 | `0x6159d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3111 | `0x6159d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x6159d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3113 | `0x6159d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3114 | `0x6159d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3115 | `0x6159d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3116 | `0x6159d4` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3117 | `0x6159d4` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3118 | `0x6159d4` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3119 | `0x6159d4` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3120 | `0x6159d4` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3121 | `0x6159d4` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3122 | `0x6159d4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3123 | `0x6159d4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3124 | `0x6159d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 3125 | `0x6159d4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3126 | `0x6159d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 3127 | `0x6159dc` | **CBRANCH** | `` | `(ram, 0x615a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3128 | `0x6159e0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3129 | `0x6159e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3130 | `0x6159e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 3131 | `0x6159e4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3132 | `0x6159e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3133 | `0x6159e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3134 | `0x6159f0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 3135 | `0x6159f4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer multiplication |
| 3136 | `0x6159f4` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 3137 | `0x6159f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3138 | `0x6159f8` | **PTRSUB** | `(unique, 0x10001000, 8)` | `(const, 0x0, 8), (const, 0x986b63, 8)` | Pointer subtraction or struct field offset access |
| 3139 | `0x615a00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000f28, 8)` | Direct function call |
| 3140 | `0x615a00` | **INT_ZEXT** | `(unique, 0x10001ea6, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3141 | `0x615a00` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x615a00` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x615a00` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x615a00` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x615a00` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x615a00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x615a00` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x615a00` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x615a00` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x615a00` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x615a00` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x615a00` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x615a00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x615a00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x615a00` | **COPY** | `(unique, 0x10000f28, 8)` | `(const, 0x8530bc, 8)` | Direct copy/assignment of a value |
| 3156 | `0x615a00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001ea6, 8)` | Type cast without changing bit representation |
| 3157 | `0x615a04` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3158 | `0x615a04` | **CBRANCH** | `` | `(ram, 0x615a14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3159 | `0x615a10` | **CALL** | `` | `(ram, 0x323770, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 3160 | `0x615a10` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x615a10` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x615a10` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x615a10` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x615a10` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x615a10` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x615a10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x615a10` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x615a10` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x615a10` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x615a10` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x615a10` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x615a10` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x615a10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x615a10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x615a10` | **COPY** | `(unique, 0x100019b3, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3176 | `0x615a14` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3177 | `0x615a14` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3178 | `0x615a14` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100019b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3179 | `0x615a14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3180 | `0x615a14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x615a14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3182 | `0x615a14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x615a14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x615a14` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x615a14` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x615a14` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x615a14` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x615a14` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x615a14` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x615a14` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x615a14` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x615a14` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x615a14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 3194 | `0x615a14` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 3195 | `0x615a18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 3196 | `0x615a1c` | **CBRANCH** | `` | `(ram, 0x615ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3197 | `0x615a20` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3198 | `0x615a20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3199 | `0x615a20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 3200 | `0x615a24` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3201 | `0x615a24` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3202 | `0x615a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3203 | `0x615a30` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 3204 | `0x615a34` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer multiplication |
| 3205 | `0x615a34` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 3206 | `0x615a38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3207 | `0x615a38` | **PTRSUB** | `(unique, 0x10001008, 8)` | `(const, 0x0, 8), (const, 0x986b63, 8)` | Pointer subtraction or struct field offset access |
| 3208 | `0x615a40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000f40, 8)` | Direct function call |
| 3209 | `0x615a40` | **INT_ZEXT** | `(unique, 0x10001eae, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3210 | `0x615a40` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x615a40` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x615a40` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x615a40` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x615a40` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x615a40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x615a40` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x615a40` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x615a40` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x615a40` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x615a40` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x615a40` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x615a40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x615a40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x615a40` | **COPY** | `(unique, 0x10000f40, 8)` | `(const, 0x8530c4, 8)` | Direct copy/assignment of a value |
| 3225 | `0x615a40` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001eae, 8)` | Type cast without changing bit representation |
| 3226 | `0x615a44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3227 | `0x615a44` | **CBRANCH** | `` | `(ram, 0x615a54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3228 | `0x615a48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 3229 | `0x615a4c` | **CBRANCH** | `` | `(ram, 0x615a6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3230 | `0x615a5c` | **CALL** | `` | `(ram, 0x323770, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 3231 | `0x615a5c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x615a5c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x615a5c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x615a5c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x615a5c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x615a5c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x615a5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x615a5c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x615a5c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x615a5c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x615a5c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x615a5c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x615a5c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x615a5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x615a5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x615a60` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3247 | `0x615a60` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3248 | `0x615a60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 3249 | `0x615a60` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 3250 | `0x615a64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 3251 | `0x615a68` | **CBRANCH** | `` | `(ram, 0x615ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3252 | `0x615a68` | **COPY** | `(unique, 0x100019a3, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3253 | `0x615a6c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3254 | `0x615a6c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3255 | `0x615a6c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3256 | `0x615a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3257 | `0x615a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3258 | `0x615a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3259 | `0x615a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3260 | `0x615a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3261 | `0x615a6c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3262 | `0x615a6c` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3263 | `0x615a6c` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3264 | `0x615a6c` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3265 | `0x615a6c` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3266 | `0x615a6c` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x615a6c` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3268 | `0x615a6c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3269 | `0x615a6c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3270 | `0x615a6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 3271 | `0x615a70` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3272 | `0x615a70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3273 | `0x615a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3274 | `0x615a7c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40b8, 8), (const, 0xe2, 8)` | Integer multiplication |
| 3275 | `0x615a80` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Integer multiplication |
| 3276 | `0x615a80` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 3277 | `0x615a84` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001010, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3278 | `0x615a84` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(const, 0x0, 8), (const, 0x986b63, 8)` | Pointer subtraction or struct field offset access |
| 3279 | `0x615a8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000f48, 8)` | Direct function call |
| 3280 | `0x615a8c` | **INT_ZEXT** | `(unique, 0x10001eb6, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3281 | `0x615a8c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x615a8c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x615a8c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x615a8c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x615a8c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x615a8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x615a8c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x615a8c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x615a8c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x615a8c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x615a8c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x615a8c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x615a8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x615a8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x615a8c` | **COPY** | `(unique, 0x10000f48, 8)` | `(const, 0x8530c4, 8)` | Direct copy/assignment of a value |
| 3296 | `0x615a8c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001eb6, 8)` | Type cast without changing bit representation |
| 3297 | `0x615a90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3298 | `0x615a90` | **CBRANCH** | `` | `(ram, 0x615ab8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3299 | `0x615a98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x1b, 1)` | Integer equality comparison (==) |
| 3300 | `0x615a9c` | **CBRANCH** | `` | `(ram, 0x615aa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3301 | `0x615aa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 3302 | `0x615aa4` | **CBRANCH** | `` | `(ram, 0x615ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3303 | `0x615ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 3304 | `0x615ab0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x615ab0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x615ab0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x615ab0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x615ab0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x615ab0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x615ab0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x615ab0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x615ab0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x615ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 3314 | `0x615ab4` | **CALL** | `` | `(ram, 0x323770, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 3315 | `0x615ab4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x615ab4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x615ab4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x615ab4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x615ab4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x615ab4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x615ab4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x615ab4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x615ab4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x615ab4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x615ab4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x615ab4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x615ab4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x615ab4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x615ab4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x615ab4` | **COPY** | `(unique, 0x1000199b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3331 | `0x615ab8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3332 | `0x615ab8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3333 | `0x615ab8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x615ab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x615ab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x615ab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x615ab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x615ab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x615ab8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x615ab8` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x615ab8` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x615ab8` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x615ab8` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x615ab8` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x615ab8` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x615ab8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x615ab8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x615ab8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 3349 | `0x615ab8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3350 | `0x615abc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 3351 | `0x615ac0` | **CBRANCH** | `` | `(ram, 0x615b10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3352 | `0x615ac4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3353 | `0x615ac4` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3354 | `0x615ac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 3355 | `0x615ac8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3356 | `0x615ac8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3357 | `0x615ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3358 | `0x615ad4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40b8, 8), (const, 0xe2, 8)` | Integer multiplication |
| 3359 | `0x615ad8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Integer multiplication |
| 3360 | `0x615ad8` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 3361 | `0x615adc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001018, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3362 | `0x615adc` | **PTRSUB** | `(unique, 0x10001018, 8)` | `(const, 0x0, 8), (const, 0x986b63, 8)` | Pointer subtraction or struct field offset access |
| 3363 | `0x615ae4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000f30, 8)` | Direct function call |
| 3364 | `0x615ae4` | **INT_ZEXT** | `(unique, 0x10001ebe, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3365 | `0x615ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x615ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x615ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x615ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x615ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x615ae4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x615ae4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x615ae4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x615ae4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x615ae4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x615ae4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x615ae4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x615ae4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x615ae4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x615ae4` | **COPY** | `(unique, 0x10000f30, 8)` | `(const, 0x8530bc, 8)` | Direct copy/assignment of a value |
| 3380 | `0x615ae4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001ebe, 8)` | Type cast without changing bit representation |
| 3381 | `0x615ae8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3382 | `0x615ae8` | **CBRANCH** | `` | `(ram, 0x615b10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3383 | `0x615af0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x1b, 1)` | Integer equality comparison (==) |
| 3384 | `0x615af4` | **CBRANCH** | `` | `(ram, 0x615b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3385 | `0x615af8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 3386 | `0x615afc` | **CBRANCH** | `` | `(ram, 0x615b10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3387 | `0x615b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 3388 | `0x615b08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x615b08` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x615b08` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x615b08` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x615b08` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x615b08` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x615b08` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x615b08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x615b08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x615b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3398 | `0x615b0c` | **CALL** | `` | `(ram, 0x323770, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 3399 | `0x615b0c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x615b0c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x615b0c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x615b0c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x615b0c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x615b0c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x615b0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x615b0c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x615b0c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x615b0c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x615b0c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x615b0c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x615b0c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x615b0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x615b0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x615b0c` | **COPY** | `(unique, 0x10001993, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3415 | `0x615b10` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3416 | `0x615b10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3417 | `0x615b10` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3418 | `0x615b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3419 | `0x615b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3420 | `0x615b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3421 | `0x615b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3422 | `0x615b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3423 | `0x615b10` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3424 | `0x615b10` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3425 | `0x615b10` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3426 | `0x615b10` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3427 | `0x615b10` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3428 | `0x615b10` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3429 | `0x615b10` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3430 | `0x615b10` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3431 | `0x615b10` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3432 | `0x615b10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 3433 | `0x615b18` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 3434 | `0x615b1c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 3435 | `0x615b20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fc8, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3436 | `0x615b20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3437 | `0x615b20` | **PTRSUB** | `(unique, 0x10000fc8, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 3438 | `0x615b40` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 3439 | `0x615b50` | **COPY** | `(unique, 0x10000dc1, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 3440 | `0x615b54` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3441 | `0x615b58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 3442 | `0x615b5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3f480000, 4)` | Floating-point multiplication |
| 3443 | `0x615b60` | **CBRANCH** | `` | `(ram, 0x615b64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3444 | `0x615b60` | **COPY** | `(unique, 0x10001b03, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3445 | `0x615b60` | **COPY** | `(unique, 0x10001b07, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3446 | `0x615b64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 3447 | `0x615b64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001b03, 4), (unique, 0x10001b07, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x615b68` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 3449 | `0x615b6c` | **CBRANCH** | `` | `(ram, 0x615b90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3450 | `0x615b6c` | **COPY** | `(unique, 0x10001aff, 4)` | `(stack, 0xfffffffffffffe2c, 4)` | Direct copy/assignment of a value |
| 3451 | `0x615b78` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3452 | `0x615b80` | **FLOAT_MULT** | `(unique, 0x1000059f, 4)` | `(register, 0x50a0, 4), (const, 0x3c124925, 4)` | Floating-point multiplication |
| 3453 | `0x615b88` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x3d36db6e, 4)` | Floating-point multiplication |
| 3454 | `0x615b8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3e592492, 4)` | Floating-point multiplication |
| 3455 | `0x615b90` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3456 | `0x615b90` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001aff, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3457 | `0x615b90` | **MULTIEQUAL** | `(unique, 0x10000dbd, 4)` | `(unique, 0x10000dc1, 4), (unique, 0x1000059f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x615b94` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x3e200000, 4)` | Floating-point multiplication |
| 3459 | `0x615b98` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (const, 0x3b99999a, 4)` | Floating-point multiplication |
| 3460 | `0x615b9c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3461 | `0x615b9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 3462 | `0x615ba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 3463 | `0x615ba8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 3464 | `0x615bb0` | **CBRANCH** | `` | `(ram, 0x615bb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3465 | `0x615bb0` | **COPY** | `(unique, 0x10001a9b, 4)` | `(stack, 0xfffffffffffffe4c, 4)` | Direct copy/assignment of a value |
| 3466 | `0x615bb0` | **COPY** | `(unique, 0x10001a9f, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 3467 | `0x615bb4` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 3468 | `0x615bb4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 3469 | `0x615bb4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10001a9b, 4), (unique, 0x10001a9f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x615bb8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 3471 | `0x615bbc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| 3472 | `0x615bc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3473 | `0x615bc0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000196b, 4), (unique, 0x1000196f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x615bc0` | **COPY** | `(unique, 0x1000196b, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 3475 | `0x615bc0` | **COPY** | `(unique, 0x1000196f, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3476 | `0x615bc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6164dc, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 3477 | `0x615bc4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x19b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x615bc4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x19b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x615bc4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x19b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x615bc4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x19b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x615bc4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x19b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x615bc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x615bc4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x19b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x615bc4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x19b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x615bc4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x19b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x615bc4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x19b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x615bc4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x19b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x615bc4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x19b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x615bc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x615bc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x615bc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3492 | `0x615bc8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001ed2, 4)` | Zero-extend integer to a larger bit-width |
| 3493 | `0x615bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3494 | `0x615bc8` | **CAST** | `(unique, 0x10001ed2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3495 | `0x615bd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 3496 | `0x615bdc` | **BOOL_OR** | `(unique, 0x30c00, 1)` | `(register, 0x108, 1), (unique, 0x10000eea, 1)` | Boolean OR |
| 3497 | `0x615bdc` | **CBRANCH** | `` | `(ram, 0x616340, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3498 | `0x615be8` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3499 | `0x615bec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3500 | `0x615bf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 3501 | `0x615bf4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b99999a, 4)` | Floating-point multiplication |
| 3502 | `0x615bf8` | **CBRANCH** | `` | `(ram, 0x615bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3503 | `0x615bf8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 3504 | `0x615bf8` | **COPY** | `(unique, 0x10001b8f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3505 | `0x615bf8` | **COPY** | `(unique, 0x10001b93, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3506 | `0x615bfc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3507 | `0x615bfc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001b8f, 4), (unique, 0x10001b93, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3508 | `0x615c00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 3509 | `0x615c04` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3510 | `0x615c08` | **CBRANCH** | `` | `(ram, 0x615ed0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3511 | `0x615c10` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x5f, 4)` | Direct copy/assignment of a value |
| 3512 | `0x615c14` | **BRANCH** | `` | `(ram, 0x615ee8, 1)` | Unconditional jump to target address |
| 3513 | `0x615c14` | **COPY** | `(unique, 0x10001b0b, 4)` | `(stack, 0xfffffffffffffe24, 4)` | Direct copy/assignment of a value |
| 3514 | `0x615c20` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3515 | `0x615c24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 3516 | `0x615c28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3f480000, 4)` | Floating-point multiplication |
| 3517 | `0x615c2c` | **CBRANCH** | `` | `(ram, 0x615c30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3518 | `0x615c2c` | **COPY** | `(unique, 0x10001b0f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3519 | `0x615c2c` | **COPY** | `(unique, 0x10001b13, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3520 | `0x615c30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 3521 | `0x615c30` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001b0f, 4), (unique, 0x10001b13, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3522 | `0x615c34` | **CBRANCH** | `` | `(ram, 0x615cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3523 | `0x615c3c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42fa0000, 4)` | Direct copy/assignment of a value |
| 3524 | `0x615c40` | **COPY** | `(unique, 0x10000dc9, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 3525 | `0x615c44` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 3526 | `0x615c48` | **BRANCH** | `` | `(ram, 0x615cd8, 1)` | Unconditional jump to target address |
| 3527 | `0x615c54` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3528 | `0x615c58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 3529 | `0x615c5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3f480000, 4)` | Floating-point multiplication |
| 3530 | `0x615c60` | **CBRANCH** | `` | `(ram, 0x615c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3531 | `0x615c60` | **COPY** | `(unique, 0x10001b17, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3532 | `0x615c60` | **COPY** | `(unique, 0x10001b1b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3533 | `0x615c64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 3534 | `0x615c64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001b17, 4), (unique, 0x10001b1b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3535 | `0x615c68` | **CBRANCH** | `` | `(ram, 0x615d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3536 | `0x615c70` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42fa0000, 4)` | Direct copy/assignment of a value |
| 3537 | `0x615c74` | **COPY** | `(unique, 0x10000dd1, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 3538 | `0x615c78` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 3539 | `0x615c7c` | **BRANCH** | `` | `(ram, 0x615d88, 1)` | Unconditional jump to target address |
| 3540 | `0x615c88` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3541 | `0x615c8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 3542 | `0x615c90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3f480000, 4)` | Floating-point multiplication |
| 3543 | `0x615c94` | **CBRANCH** | `` | `(ram, 0x615c98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3544 | `0x615c94` | **COPY** | `(unique, 0x10001b1f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3545 | `0x615c94` | **COPY** | `(unique, 0x10001b23, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3546 | `0x615c98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 3547 | `0x615c98` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001b1f, 4), (unique, 0x10001b23, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3548 | `0x615c9c` | **CBRANCH** | `` | `(ram, 0x615e18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3549 | `0x615ca4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42fa0000, 4)` | Direct copy/assignment of a value |
| 3550 | `0x615ca8` | **COPY** | `(unique, 0x10000dd9, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 3551 | `0x615cac` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 3552 | `0x615cb0` | **BRANCH** | `` | `(ram, 0x615e3c, 1)` | Unconditional jump to target address |
| 3553 | `0x615cc8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3554 | `0x615ccc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| 3555 | `0x615cd0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x3d36db6e, 4)` | Floating-point multiplication |
| 3556 | `0x615cd4` | **FLOAT_MULT** | `(unique, 0x100005b3, 4)` | `(register, 0x50a0, 4), (const, 0x3c124925, 4)` | Floating-point multiplication |
| 3557 | `0x615cd8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3558 | `0x615cd8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3559 | `0x615cd8` | **MULTIEQUAL** | `(unique, 0x10000dc5, 4)` | `(unique, 0x10000dc9, 4), (unique, 0x100005b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3560 | `0x615cdc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x3e200000, 4)` | Floating-point multiplication |
| 3561 | `0x615ce0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (const, 0x3b99999a, 4)` | Floating-point multiplication |
| 3562 | `0x615ce4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3563 | `0x615ce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3564 | `0x615cec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 3565 | `0x615cf0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 3566 | `0x615cf8` | **CBRANCH** | `` | `(ram, 0x615cfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3567 | `0x615cf8` | **COPY** | `(unique, 0x10001a93, 4)` | `(stack, 0xfffffffffffffe4c, 4)` | Direct copy/assignment of a value |
| 3568 | `0x615cf8` | **COPY** | `(unique, 0x10001a97, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 3569 | `0x615cfc` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 3570 | `0x615cfc` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 3571 | `0x615cfc` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10001a93, 4), (unique, 0x10001a97, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3572 | `0x615d00` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 3573 | `0x615d04` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| 3574 | `0x615d08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3575 | `0x615d08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001963, 4), (unique, 0x10001967, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3576 | `0x615d08` | **COPY** | `(unique, 0x10001963, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 3577 | `0x615d08` | **COPY** | `(unique, 0x10001967, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3578 | `0x615d0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6164dc, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 3579 | `0x615d0c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x17b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x615d0c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x17b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x615d0c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x17b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x615d0c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x17b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x615d0c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x17b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x615d0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x615d0c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x17b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x615d0c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x17b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x615d0c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x17b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x615d0c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x17b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x615d0c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x17b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x615d0c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x17b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x615d0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x615d0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x615d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3594 | `0x615d10` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001ece, 4)` | Zero-extend integer to a larger bit-width |
| 3595 | `0x615d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3596 | `0x615d10` | **CAST** | `(unique, 0x10001ece, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3597 | `0x615d18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 3598 | `0x615d24` | **CBRANCH** | `` | `(ram, 0x616340, 1), (unique, 0x10000e86, 1)` | Conditional branch based on boolean condition |
| 3599 | `0x615d24` | **BOOL_AND** | `(unique, 0x10000e86, 1)` | `(register, 0x108, 1), (unique, 0x10000eec, 1)` | Boolean AND |
| 3600 | `0x615d24` | **BOOL_NEGATE** | `(unique, 0x10000eec, 1)` | `(unique, 0x10000eea, 1)` | Boolean NOT (logical negation) |
| 3601 | `0x615d30` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3602 | `0x615d34` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3603 | `0x615d38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 3604 | `0x615d3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b99999a, 4)` | Floating-point multiplication |
| 3605 | `0x615d40` | **CBRANCH** | `` | `(ram, 0x615d44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3606 | `0x615d40` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 3607 | `0x615d40` | **COPY** | `(unique, 0x10001b97, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3608 | `0x615d40` | **COPY** | `(unique, 0x10001b9b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3609 | `0x615d44` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3610 | `0x615d44` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001b97, 4), (unique, 0x10001b9b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3611 | `0x615d48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 3612 | `0x615d4c` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3613 | `0x615d50` | **CBRANCH** | `` | `(ram, 0x615f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3614 | `0x615d58` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| 3615 | `0x615d5c` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x7d, 4)` | Direct copy/assignment of a value |
| 3616 | `0x615d60` | **BRANCH** | `` | `(ram, 0x615f28, 1)` | Unconditional jump to target address |
| 3617 | `0x615d78` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3618 | `0x615d7c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| 3619 | `0x615d80` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x3d36db6e, 4)` | Floating-point multiplication |
| 3620 | `0x615d84` | **FLOAT_MULT** | `(unique, 0x100005bb, 4)` | `(register, 0x50a0, 4), (const, 0x3c124925, 4)` | Floating-point multiplication |
| 3621 | `0x615d88` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3622 | `0x615d88` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3623 | `0x615d88` | **MULTIEQUAL** | `(unique, 0x10000dcd, 4)` | `(unique, 0x10000dd1, 4), (unique, 0x100005bb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x615d8c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x3e200000, 4)` | Floating-point multiplication |
| 3625 | `0x615d90` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (const, 0x3b99999a, 4)` | Floating-point multiplication |
| 3626 | `0x615d98` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3627 | `0x615d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3628 | `0x615d9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 3629 | `0x615da0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 3630 | `0x615da4` | **CBRANCH** | `` | `(ram, 0x615da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3631 | `0x615da4` | **COPY** | `(unique, 0x10001a8b, 4)` | `(stack, 0xfffffffffffffe4c, 4)` | Direct copy/assignment of a value |
| 3632 | `0x615da4` | **COPY** | `(unique, 0x10001a8f, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 3633 | `0x615da8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10001a8b, 4), (unique, 0x10001a8f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x615dac` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (const, 0xbf600000, 4)` | Floating-point addition |
| 3635 | `0x615db4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 3636 | `0x615db8` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3f600000, 4)` | Floating-point division |
| 3637 | `0x615dbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3638 | `0x615dbc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000195b, 4), (unique, 0x1000195f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x615dbc` | **COPY** | `(unique, 0x1000195b, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 3640 | `0x615dbc` | **COPY** | `(unique, 0x1000195f, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3641 | `0x615dc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6164dc, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 3642 | `0x615dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x615dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x615dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x615dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x615dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x615dc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x151f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x615dc0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x615dc0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x615dc0` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x615dc0` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x615dc0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x151f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x615dc0` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x151f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x615dc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x615dc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x615dc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3657 | `0x615dc4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001eca, 4)` | Zero-extend integer to a larger bit-width |
| 3658 | `0x615dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3659 | `0x615dc4` | **CAST** | `(unique, 0x10001eca, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3660 | `0x615dcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 3661 | `0x615dd8` | **CBRANCH** | `` | `(ram, 0x616340, 1), (unique, 0x10000e8c, 1)` | Conditional branch based on boolean condition |
| 3662 | `0x615dd8` | **BOOL_AND** | `(unique, 0x10000e8c, 1)` | `(register, 0x108, 1), (unique, 0x10000eed, 1)` | Boolean AND |
| 3663 | `0x615dd8` | **BOOL_NEGATE** | `(unique, 0x10000eed, 1)` | `(unique, 0x10000eea, 1)` | Boolean NOT (logical negation) |
| 3664 | `0x615de4` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3665 | `0x615de8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3666 | `0x615dec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 3667 | `0x615df0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b99999a, 4)` | Floating-point multiplication |
| 3668 | `0x615df4` | **CBRANCH** | `` | `(ram, 0x615df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3669 | `0x615df4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 3670 | `0x615df4` | **COPY** | `(unique, 0x10001b9f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3671 | `0x615df4` | **COPY** | `(unique, 0x10001ba3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3672 | `0x615df8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3673 | `0x615df8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001b9f, 4), (unique, 0x10001ba3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x615dfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 3675 | `0x615e00` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3676 | `0x615e04` | **CBRANCH** | `` | `(ram, 0x615f48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3677 | `0x615e0c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| 3678 | `0x615e10` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x7d, 4)` | Direct copy/assignment of a value |
| 3679 | `0x615e14` | **BRANCH** | `` | `(ram, 0x615f68, 1)` | Unconditional jump to target address |
| 3680 | `0x615e2c` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3681 | `0x615e30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| 3682 | `0x615e34` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x3d36db6e, 4)` | Floating-point multiplication |
| 3683 | `0x615e38` | **FLOAT_MULT** | `(unique, 0x100005c3, 4)` | `(register, 0x50a0, 4), (const, 0x3c124925, 4)` | Floating-point multiplication |
| 3684 | `0x615e3c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3685 | `0x615e3c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3686 | `0x615e3c` | **MULTIEQUAL** | `(unique, 0x10000dd5, 4)` | `(unique, 0x10000dd9, 4), (unique, 0x100005c3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3687 | `0x615e48` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x3e200000, 4)` | Floating-point multiplication |
| 3688 | `0x615e4c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (const, 0x3b99999a, 4)` | Floating-point multiplication |
| 3689 | `0x615e60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 3690 | `0x615e64` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 3691 | `0x615e68` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 3692 | `0x615e6c` | **CBRANCH** | `` | `(ram, 0x615e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3693 | `0x615e6c` | **COPY** | `(unique, 0x10001a83, 4)` | `(stack, 0xfffffffffffffe4c, 4)` | Direct copy/assignment of a value |
| 3694 | `0x615e6c` | **COPY** | `(unique, 0x10001a87, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 3695 | `0x615e70` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(ram, 0xcbb680, 4), (const, 0x3ba3d70a, 4)` | Floating-point division |
| 3696 | `0x615e70` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10001a83, 4), (unique, 0x10001a87, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3697 | `0x615e74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3698 | `0x615e74` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001953, 4), (unique, 0x10001957, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3699 | `0x615e74` | **COPY** | `(unique, 0x10001953, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 3700 | `0x615e74` | **COPY** | `(unique, 0x10001957, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3701 | `0x615e78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6164dc, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 3702 | `0x615e78` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x615e78` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x615e78` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x615e78` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x615e78` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x615e78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x615e78` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x615e78` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x615e78` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x615e78` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x615e78` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x615e78` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x615e78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x615e78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x615e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3717 | `0x615e7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001ec6, 4)` | Zero-extend integer to a larger bit-width |
| 3718 | `0x615e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3719 | `0x615e7c` | **CAST** | `(unique, 0x10001ec6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3720 | `0x615e84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 3721 | `0x615e90` | **CBRANCH** | `` | `(ram, 0x616340, 1), (unique, 0x10000e92, 1)` | Conditional branch based on boolean condition |
| 3722 | `0x615e90` | **BOOL_AND** | `(unique, 0x10000e92, 1)` | `(register, 0x108, 1), (unique, 0x10000eee, 1)` | Boolean AND |
| 3723 | `0x615e90` | **BOOL_NEGATE** | `(unique, 0x10000eee, 1)` | `(unique, 0x10000eea, 1)` | Boolean NOT (logical negation) |
| 3724 | `0x615e9c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3725 | `0x615ea0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3726 | `0x615ea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 3727 | `0x615ea8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b99999a, 4)` | Floating-point multiplication |
| 3728 | `0x615eac` | **CBRANCH** | `` | `(ram, 0x615eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3729 | `0x615eac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 3730 | `0x615eac` | **COPY** | `(unique, 0x10001ba7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3731 | `0x615eac` | **COPY** | `(unique, 0x10001bab, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3732 | `0x615eb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3733 | `0x615eb0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001ba7, 4), (unique, 0x10001bab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x615eb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 3735 | `0x615eb8` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3736 | `0x615ebc` | **CBRANCH** | `` | `(ram, 0x615f88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3737 | `0x615ec4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| 3738 | `0x615ec8` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x7d, 4)` | Direct copy/assignment of a value |
| 3739 | `0x615ecc` | **BRANCH** | `` | `(ram, 0x615fa8, 1)` | Unconditional jump to target address |
| 3740 | `0x615ed4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3741 | `0x615ed8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3e592492, 4)` | Floating-point multiplication |
| 3742 | `0x615edc` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 3743 | `0x615ee4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e892492, 4)` | Floating-point multiplication |
| 3744 | `0x615ee8` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3745 | `0x615ee8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001b0b, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x615ee8` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3747 | `0x615ef4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325460, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 3748 | `0x615ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x615ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x615ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x615ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x615ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x615ef4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x615ef4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x615ef4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x615ef4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x615ef4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x615ef4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x615ef4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x615ef4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x615ef4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x615efc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3763 | `0x615efc` | **CBRANCH** | `` | `(ram, 0x615fd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3764 | `0x615f00` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 3765 | `0x615f04` | **BRANCH** | `` | `(ram, 0x615fc4, 1)` | Unconditional jump to target address |
| 3766 | `0x615f18` | **INT2FLOAT** | `(unique, 0x100005c7, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3767 | `0x615f1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100005c7, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| 3768 | `0x615f20` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3769 | `0x615f24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100005c7, 4), (const, 0x3eab6db7, 4)` | Floating-point multiplication |
| 3770 | `0x615f28` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3771 | `0x615f28` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x615f28` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3773 | `0x615f34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325460, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 3774 | `0x615f34` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x615f34` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x615f34` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x615f34` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x615f34` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x615f34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x615f34` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x615f34` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x615f34` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x615f34` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x615f34` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x615f34` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x615f34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x615f34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x615f3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3789 | `0x615f3c` | **CBRANCH** | `` | `(ram, 0x615ff0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3790 | `0x615f40` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 3791 | `0x615f44` | **BRANCH** | `` | `(ram, 0x615fc4, 1)` | Unconditional jump to target address |
| 3792 | `0x615f58` | **INT2FLOAT** | `(unique, 0x100005cb, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3793 | `0x615f5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100005cb, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| 3794 | `0x615f60` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3795 | `0x615f64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100005cb, 4), (const, 0x3eab6db7, 4)` | Floating-point multiplication |
| 3796 | `0x615f68` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3797 | `0x615f68` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3798 | `0x615f68` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x615f74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325460, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 3800 | `0x615f74` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x158c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x615f74` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x158c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x615f74` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x158c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x615f74` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x158c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x615f74` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x158c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x615f74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x158c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x615f74` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x158c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x615f74` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x158c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x615f74` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x158c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x615f74` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x158c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x615f74` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x158c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x615f74` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x158c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x615f74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x158c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x615f74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x158c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x615f7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3815 | `0x615f7c` | **CBRANCH** | `` | `(ram, 0x616010, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3816 | `0x615f80` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 3817 | `0x615f84` | **BRANCH** | `` | `(ram, 0x615fc4, 1)` | Unconditional jump to target address |
| 3818 | `0x615f98` | **INT2FLOAT** | `(unique, 0x100005cf, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3819 | `0x615f9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100005cf, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| 3820 | `0x615fa0` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3821 | `0x615fa4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100005cf, 4), (const, 0x3eab6db7, 4)` | Floating-point multiplication |
| 3822 | `0x615fa8` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3823 | `0x615fa8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x615fa8` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x615fb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325460, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 3826 | `0x615fb4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x135f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x615fb4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x135f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x615fb4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x135f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x615fb4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x135f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x615fb4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x135f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x615fb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x135f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x615fb4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x135f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x615fb4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x135f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x615fb4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x135f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x615fb4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x135f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x615fb4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x135f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x615fb4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x135f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x615fb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x135f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x615fb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x135f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x615fbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3841 | `0x615fbc` | **CBRANCH** | `` | `(ram, 0x616030, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3842 | `0x615fc0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 3843 | `0x615fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 3844 | `0x615fc4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3845 | `0x615fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3846 | `0x615fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3847 | `0x615fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3848 | `0x615fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3849 | `0x615fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3850 | `0x615fc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x615fc4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3852 | `0x615fc4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x615fc4` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3854 | `0x615fc4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x615fc4` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3856 | `0x615fc4` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x615fc4` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3858 | `0x615fc4` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x615fc4` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3860 | `0x615fc4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x615fc4` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3862 | `0x615fc4` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x615fc4` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3864 | `0x615fc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x615fc4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3866 | `0x615fc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x615fc4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3868 | `0x615fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b3c, 8)` | Pointer subtraction or struct field offset access |
| 3869 | `0x615fd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 3870 | `0x615fdc` | **CBRANCH** | `` | `(ram, 0x616050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3871 | `0x615fe8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 3872 | `0x615fec` | **BRANCH** | `` | `(ram, 0x616064, 1)` | Unconditional jump to target address |
| 3873 | `0x615fec` | **COPY** | `(unique, 0x10001b27, 4)` | `(stack, 0xfffffffffffffe3c, 4)` | Direct copy/assignment of a value |
| 3874 | `0x615ff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 3875 | `0x615ff8` | **CBRANCH** | `` | `(ram, 0x616088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3876 | `0x616000` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x44200000, 4)` | Direct copy/assignment of a value |
| 3877 | `0x616008` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 3878 | `0x61600c` | **BRANCH** | `` | `(ram, 0x61609c, 1)` | Unconditional jump to target address |
| 3879 | `0x616014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 3880 | `0x616018` | **CBRANCH** | `` | `(ram, 0x6160c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3881 | `0x616020` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x44200000, 4)` | Direct copy/assignment of a value |
| 3882 | `0x616028` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 3883 | `0x61602c` | **BRANCH** | `` | `(ram, 0x6160d8, 1)` | Unconditional jump to target address |
| 3884 | `0x616034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 3885 | `0x616038` | **CBRANCH** | `` | `(ram, 0x616100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3886 | `0x616040` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x44200000, 4)` | Direct copy/assignment of a value |
| 3887 | `0x616048` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 3888 | `0x61604c` | **BRANCH** | `` | `(ram, 0x616114, 1)` | Unconditional jump to target address |
| 3889 | `0x616054` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3890 | `0x616058` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3b99999a, 4)` | Floating-point multiplication |
| 3891 | `0x616058` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3892 | `0x61605c` | **FLOAT_DIV** | `(unique, 0x100005d7, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 3893 | `0x616060` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100005d7, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3894 | `0x616064` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001b27, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3895 | `0x616064` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3896 | `0x61606c` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3897 | `0x616070` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 3898 | `0x616074` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 3899 | `0x616078` | **CBRANCH** | `` | `(ram, 0x61613c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3900 | `0x616080` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x5f, 4)` | Direct copy/assignment of a value |
| 3901 | `0x616084` | **BRANCH** | `` | `(ram, 0x616154, 1)` | Unconditional jump to target address |
| 3902 | `0x616084` | **COPY** | `(unique, 0x10001b2b, 4)` | `(stack, 0xfffffffffffffe24, 4)` | Direct copy/assignment of a value |
| 3903 | `0x61608c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3904 | `0x616090` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3b99999a, 4)` | Floating-point multiplication |
| 3905 | `0x616090` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3906 | `0x616094` | **FLOAT_DIV** | `(unique, 0x100005df, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 3907 | `0x616098` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100005df, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3908 | `0x61609c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3909 | `0x61609c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3910 | `0x6160a4` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3911 | `0x6160a8` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 3912 | `0x6160ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 3913 | `0x6160b0` | **CBRANCH** | `` | `(ram, 0x6161d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3914 | `0x6160b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| 3915 | `0x6160bc` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x7d, 4)` | Direct copy/assignment of a value |
| 3916 | `0x6160c0` | **BRANCH** | `` | `(ram, 0x6161f8, 1)` | Unconditional jump to target address |
| 3917 | `0x6160c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3918 | `0x6160cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3b99999a, 4)` | Floating-point multiplication |
| 3919 | `0x6160cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3920 | `0x6160d0` | **FLOAT_DIV** | `(unique, 0x100005e7, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 3921 | `0x6160d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100005e7, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3922 | `0x6160d8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3923 | `0x6160d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3924 | `0x6160e0` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3925 | `0x6160e4` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 3926 | `0x6160e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 3927 | `0x6160ec` | **CBRANCH** | `` | `(ram, 0x616214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3928 | `0x6160f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| 3929 | `0x6160f8` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x7d, 4)` | Direct copy/assignment of a value |
| 3930 | `0x6160fc` | **BRANCH** | `` | `(ram, 0x616234, 1)` | Unconditional jump to target address |
| 3931 | `0x616104` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3932 | `0x616108` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3b99999a, 4)` | Floating-point multiplication |
| 3933 | `0x616108` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3934 | `0x61610c` | **FLOAT_DIV** | `(unique, 0x100005ef, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 3935 | `0x616110` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100005ef, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3936 | `0x616114` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3937 | `0x616114` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3938 | `0x61611c` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3939 | `0x616120` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 3940 | `0x616124` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 3941 | `0x616128` | **CBRANCH** | `` | `(ram, 0x6162d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3942 | `0x616130` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| 3943 | `0x616134` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x7d, 4)` | Direct copy/assignment of a value |
| 3944 | `0x616138` | **BRANCH** | `` | `(ram, 0x6162f4, 1)` | Unconditional jump to target address |
| 3945 | `0x616140` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3946 | `0x616144` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3e592492, 4)` | Floating-point multiplication |
| 3947 | `0x616148` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 3948 | `0x616150` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e892492, 4)` | Floating-point multiplication |
| 3949 | `0x616154` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3950 | `0x616154` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001b2b, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3951 | `0x616154` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3952 | `0x61615c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325460, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 3953 | `0x61615c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1a69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x61615c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1a69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x61615c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1a69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x61615c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1a69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x61615c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1a69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x61615c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x61615c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1a69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x61615c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1a69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x61615c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1a69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x61615c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1a69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x61615c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1a69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x61615c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1a69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x61615c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x61615c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x616164` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3968 | `0x616164` | **CBRANCH** | `` | `(ram, 0x616338, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3969 | `0x61616c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4)` | Store value to memory address |
| 3970 | `0x61616c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x61616c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1a70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x61616c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1a70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x61616c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1a70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x61616c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1a70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x61616c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1a70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x61616c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1a70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x61616c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x61616c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x61616c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b3c, 8)` | Pointer subtraction or struct field offset access |
| 3980 | `0x616174` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3981 | `0x616174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 3982 | `0x61617c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3983 | `0x616180` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f480000, 4)` | Floating-point multiplication |
| 3984 | `0x616184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 3985 | `0x616188` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3986 | `0x61618c` | **CBRANCH** | `` | `(ram, 0x616190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3987 | `0x61618c` | **COPY** | `(unique, 0x10001b2f, 4)` | `(stack, 0xfffffffffffffe38, 4)` | Direct copy/assignment of a value |
| 3988 | `0x61618c` | **COPY** | `(unique, 0x10001b33, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3989 | `0x616190` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001b2f, 4), (unique, 0x10001b33, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x616194` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3991 | `0x616194` | **CBRANCH** | `` | `(ram, 0x616338, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3992 | `0x6161a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3993 | `0x6161a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 3994 | `0x6161a4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3995 | `0x6161a8` | **FLOAT_MULT** | `(unique, 0x100005fb, 4)` | `(register, 0x5020, 4), (const, 0x3e592492, 4)` | Floating-point multiplication |
| 3996 | `0x6161ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 3997 | `0x6161b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3998 | `0x6161b4` | **CBRANCH** | `` | `(ram, 0x6161b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3999 | `0x6161b4` | **COPY** | `(unique, 0x10001b7f, 4)` | `(stack, 0xfffffffffffffe2c, 4)` | Direct copy/assignment of a value |
| 4000 | `0x6161b4` | **COPY** | `(unique, 0x10001b83, 4)` | `(unique, 0x100005fb, 4)` | Direct copy/assignment of a value |
| 4001 | `0x6161b8` | **MULTIEQUAL** | `(unique, 0x10000e12, 4)` | `(unique, 0x10001b7f, 4), (unique, 0x10001b83, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4002 | `0x6161bc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000e12, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4003 | `0x6161bc` | **CBRANCH** | `` | `(ram, 0x616338, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4004 | `0x6161c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 4005 | `0x6161c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e892492, 4)` | Floating-point multiplication |
| 4006 | `0x6161d0` | **CBRANCH** | `` | `(ram, 0x6161d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4007 | `0x6161d0` | **COPY** | `(unique, 0x10001b3f, 4)` | `(stack, 0xfffffffffffffe24, 4)` | Direct copy/assignment of a value |
| 4008 | `0x6161d0` | **COPY** | `(unique, 0x10001b43, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4009 | `0x6161e8` | **INT2FLOAT** | `(unique, 0x1000060f, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4010 | `0x6161ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000060f, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| 4011 | `0x6161f0` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4012 | `0x6161f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000060f, 4), (const, 0x3eab6db7, 4)` | Floating-point multiplication |
| 4013 | `0x6161f8` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4014 | `0x6161f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4015 | `0x6161f8` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4016 | `0x616200` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325460, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 4017 | `0x616200` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x616200` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x616200` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x616200` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x616200` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x616200` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x616200` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x616200` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x616200` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x616200` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x616200` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x616200` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x616200` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x616200` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x616208` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4032 | `0x616208` | **CBRANCH** | `` | `(ram, 0x616338, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4033 | `0x61620c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 4034 | `0x616210` | **BRANCH** | `` | `(ram, 0x61624c, 1)` | Unconditional jump to target address |
| 4035 | `0x616224` | **INT2FLOAT** | `(unique, 0x10000613, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4036 | `0x616228` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000613, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| 4037 | `0x61622c` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4038 | `0x616230` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000613, 4), (const, 0x3eab6db7, 4)` | Floating-point multiplication |
| 4039 | `0x616234` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4040 | `0x616234` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4041 | `0x616234` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4042 | `0x61623c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325460, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 4043 | `0x61623c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x15da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x61623c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x15da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x61623c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x15da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x61623c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x15da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x61623c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x15da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x61623c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x61623c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x15da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x61623c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x15da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x61623c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x15da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x61623c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x15da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x61623c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x15da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x61623c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x15da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x61623c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x61623c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x616244` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4058 | `0x616244` | **CBRANCH** | `` | `(ram, 0x616338, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4059 | `0x616248` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 4060 | `0x61624c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 4061 | `0x61624c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x61624c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x61624c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4064 | `0x61624c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x61624c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x61624c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x61624c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x61624c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4069 | `0x61624c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x61624c` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4071 | `0x61624c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x61624c` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4073 | `0x61624c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x61624c` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4075 | `0x61624c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x61624c` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4077 | `0x61624c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x61624c` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4079 | `0x61624c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x61624c` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4081 | `0x61624c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x61624c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4083 | `0x61624c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x61624c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4085 | `0x61624c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b3c, 8)` | Pointer subtraction or struct field offset access |
| 4086 | `0x616254` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4087 | `0x616254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 4088 | `0x61625c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 4089 | `0x616260` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f480000, 4)` | Floating-point multiplication |
| 4090 | `0x616264` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 4091 | `0x616268` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4092 | `0x61626c` | **CBRANCH** | `` | `(ram, 0x616270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4093 | `0x61626c` | **COPY** | `(unique, 0x10001b47, 4)` | `(stack, 0xfffffffffffffe38, 4)` | Direct copy/assignment of a value |
| 4094 | `0x61626c` | **COPY** | `(unique, 0x10001b4b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4095 | `0x616270` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001b47, 4), (unique, 0x10001b4b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4096 | `0x616274` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4097 | `0x616274` | **CBRANCH** | `` | `(ram, 0x616338, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4098 | `0x616288` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4099 | `0x616288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 4100 | `0x61628c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x42fa0000, 4)` | Direct copy/assignment of a value |
| 4101 | `0x616290` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4102 | `0x616294` | **FLOAT_MULT** | `(unique, 0x1000061f, 4)` | `(register, 0x5020, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| 4103 | `0x616298` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 4104 | `0x61629c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4105 | `0x6162a0` | **CBRANCH** | `` | `(ram, 0x6162a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4106 | `0x6162a0` | **COPY** | `(unique, 0x10001b87, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 4107 | `0x6162a0` | **COPY** | `(unique, 0x10001b8b, 4)` | `(unique, 0x1000061f, 4)` | Direct copy/assignment of a value |
| 4108 | `0x6162a4` | **MULTIEQUAL** | `(unique, 0x10000e1a, 4)` | `(unique, 0x10001b87, 4), (unique, 0x10001b8b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4109 | `0x6162a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000e1a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4110 | `0x6162a8` | **CBRANCH** | `` | `(ram, 0x616338, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4111 | `0x6162b8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| 4112 | `0x6162bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 4113 | `0x6162c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3eab6db7, 4)` | Floating-point multiplication |
| 4114 | `0x6162c4` | **CBRANCH** | `` | `(ram, 0x6162c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4115 | `0x6162c4` | **COPY** | `(unique, 0x10001b37, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 4116 | `0x6162c4` | **COPY** | `(unique, 0x10001b3b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4117 | `0x6162c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001b37, 4), (unique, 0x10001b3b, 4), (unique, 0x10001b3f...` | SSA phi-node: merge values from multiple control-flow paths |
| 4118 | `0x6162c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 4119 | `0x6162c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4120 | `0x6162c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4121 | `0x6162c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4122 | `0x6162c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4123 | `0x6162c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4124 | `0x6162c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4125 | `0x6162c8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4126 | `0x6162c8` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4127 | `0x6162c8` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4128 | `0x6162c8` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4129 | `0x6162c8` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4130 | `0x6162c8` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4131 | `0x6162c8` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4132 | `0x6162c8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4133 | `0x6162c8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4134 | `0x6162cc` | **CBRANCH** | `` | `(ram, 0x616338, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4135 | `0x6162e4` | **INT2FLOAT** | `(unique, 0x1000062f, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4136 | `0x6162e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000062f, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| 4137 | `0x6162ec` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4138 | `0x6162f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000062f, 4), (const, 0x3eab6db7, 4)` | Floating-point multiplication |
| 4139 | `0x6162f4` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4140 | `0x6162f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4141 | `0x6162f4` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4142 | `0x6162fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325460, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 4143 | `0x6162fc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x6162fc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x6162fc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x6162fc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x6162fc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x6162fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x6162fc` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x6162fc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x6162fc` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x6162fc` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x6162fc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x6162fc` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x6162fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x6162fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x616304` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4158 | `0x616304` | **CBRANCH** | `` | `(ram, 0x616338, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4159 | `0x61630c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4)` | Store value to memory address |
| 4160 | `0x61630c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x61630c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x13c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x61630c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x13c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x61630c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x13c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x61630c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x13c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x61630c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x13c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x61630c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x13c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x61630c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x61630c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x61630c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b3c, 8)` | Pointer subtraction or struct field offset access |
| 4170 | `0x616314` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4171 | `0x616314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 4172 | `0x61631c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 4173 | `0x616320` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f480000, 4)` | Floating-point multiplication |
| 4174 | `0x616324` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 4175 | `0x616328` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4176 | `0x61632c` | **CBRANCH** | `` | `(ram, 0x616330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4177 | `0x61632c` | **COPY** | `(unique, 0x10001b4f, 4)` | `(stack, 0xfffffffffffffe38, 4)` | Direct copy/assignment of a value |
| 4178 | `0x61632c` | **COPY** | `(unique, 0x10001b53, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4179 | `0x616330` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001b4f, 4), (unique, 0x10001b53, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4180 | `0x616334` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4181 | `0x616334` | **CBRANCH** | `` | `(ram, 0x616340, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4182 | `0x616338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4183 | `0x616338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4184 | `0x616338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4185 | `0x616338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4186 | `0x616338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4187 | `0x616338` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4188 | `0x616338` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4189 | `0x616338` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4190 | `0x616338` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4191 | `0x616338` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4192 | `0x616338` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4193 | `0x616338` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4194 | `0x616338` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4195 | `0x616338` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4196 | `0x61633c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4)` | Store value to memory address |
| 4197 | `0x61633c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x61633c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x61633c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x61633c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x61633c` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x61633c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x61633c` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x61633c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x61633c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x61633c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b3c, 8)` | Pointer subtraction or struct field offset access |
| 4207 | `0x616340` | **INT_NOTEQUAL** | `(unique, 0x1000174e, 1)` | `(unique, 0x10001ed6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4208 | `0x616340` | **CBRANCH** | `` | `(ram, 0x616368, 1), (unique, 0x1000174e, 1)` | Conditional branch based on boolean condition |
| 4209 | `0x616340` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4210 | `0x616340` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4211 | `0x616340` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4212 | `0x616340` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4213 | `0x616340` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4214 | `0x616340` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4215 | `0x616340` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4216 | `0x616340` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4217 | `0x616340` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4218 | `0x616340` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4219 | `0x616340` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4220 | `0x616340` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4221 | `0x616340` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4222 | `0x616340` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4223 | `0x616340` | **MULTIEQUAL** | `(unique, 0x1000174f, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4224 | `0x616340` | **MULTIEQUAL** | `(unique, 0x10001753, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4225 | `0x616340` | **MULTIEQUAL** | `(unique, 0x10001757, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4226 | `0x616340` | **MULTIEQUAL** | `(unique, 0x1000175b, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4227 | `0x616340` | **MULTIEQUAL** | `(unique, 0x1000175f, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4228 | `0x616340` | **MULTIEQUAL** | `(unique, 0x10001763, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4229 | `0x616340` | **MULTIEQUAL** | `(unique, 0x1000176b, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4230 | `0x616340` | **MULTIEQUAL** | `(unique, 0x1000176f, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4231 | `0x616340` | **MULTIEQUAL** | `(unique, 0x10001773, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4232 | `0x616340` | **MULTIEQUAL** | `(unique, 0x10001777, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4233 | `0x616340` | **MULTIEQUAL** | `(unique, 0x1000177b, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4234 | `0x616340` | **MULTIEQUAL** | `(unique, 0x1000177c, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4235 | `0x616340` | **MULTIEQUAL** | `(unique, 0x1000177d, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4236 | `0x616340` | **MULTIEQUAL** | `(unique, 0x10001781, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4237 | `0x616340` | **CAST** | `(unique, 0x10001ed6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 4238 | `0x616350` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32eb70, 8), (const, 0x42700000, 4), (register, 0x5100, 4), (r...` | Direct function call |
| 4239 | `0x616350` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x1000174f, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x616350` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x10001753, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x616350` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x10001757, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x616350` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x1000175b, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x616350` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x1000175f, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x616350` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10001763, 8), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x616350` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(unique, 0x1000176b, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x616350` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(unique, 0x1000176f, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x616350` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(unique, 0x10001773, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x616350` | **INDIRECT** | `(ram, 0xd1de38, 4)` | `(unique, 0x10001777, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x616350` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(unique, 0x1000177b, 1), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x616350` | **INDIRECT** | `(ram, 0xd1defa, 1)` | `(unique, 0x1000177c, 1), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x616350` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x1000177d, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x616350` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10001781, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x616354` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 4254 | `0x61635c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1d, 4)` | Integer multiplication |
| 4255 | `0x616360` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10001ede, 4)` | Zero-extend integer to a larger bit-width |
| 4256 | `0x616360` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 4257 | `0x616360` | **CAST** | `(unique, 0x10001ede, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 4258 | `0x616364` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4259 | `0x616368` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4260 | `0x616368` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 4261 | `0x616368` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4262 | `0x616368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x1000174f, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4263 | `0x616368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x10001753, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x616368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x10001757, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4265 | `0x616368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x1000175b, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x616368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x1000175f, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4267 | `0x616368` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10001763, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4268 | `0x616368` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(unique, 0x1000176b, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4269 | `0x616368` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(unique, 0x1000176f, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4270 | `0x616368` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(unique, 0x10001773, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4271 | `0x616368` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(unique, 0x10001777, 4), (ram, 0xd1de38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4272 | `0x616368` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(unique, 0x1000177b, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4273 | `0x616368` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(unique, 0x1000177c, 1), (ram, 0xd1defa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4274 | `0x616368` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x1000177d, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4275 | `0x616368` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10001781, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4276 | `0x616368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 4277 | `0x61636c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x428c0000, 4)` | Floating-point addition |
| 4278 | `0x616370` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 4279 | `0x616374` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x40b0, 8)` | Integer addition |
| 4280 | `0x616378` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fd0, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4281 | `0x616378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4282 | `0x616378` | **PTRSUB** | `(unique, 0x10000fd0, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 4283 | `0x616380` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 4284 | `0x616384` | **CBRANCH** | `` | `(ram, 0x616388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4285 | `0x616384` | **COPY** | `(unique, 0x10001adb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4286 | `0x616384` | **COPY** | `(unique, 0x10001adf, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 4287 | `0x616388` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x12, 8)` | Integer addition |
| 4288 | `0x616388` | **MULTIEQUAL** | `(unique, 0x10001ae3, 4)` | `(unique, 0x10001ad3, 4), (unique, 0x10001ad3, 4), (unique, 0x10001adb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4289 | `0x616388` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4290 | `0x616388` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4291 | `0x616388` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4292 | `0x616388` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4293 | `0x616388` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4294 | `0x616388` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4295 | `0x616388` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4296 | `0x616388` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4297 | `0x616388` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4298 | `0x616388` | **MULTIEQUAL** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd1de38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4299 | `0x616388` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4300 | `0x616388` | **MULTIEQUAL** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd1defa, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4301 | `0x616388` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4302 | `0x616388` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4303 | `0x616388` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x10000de1, 1), (unique, 0x10000de1, 1), (unique, 0x4b100, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 4304 | `0x616388` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x10001ae3, 4)` | Direct copy/assignment of a value |
| 4305 | `0x61638c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 4306 | `0x616390` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd8, 8)` | Integer equality comparison (==) |
| 4307 | `0x616394` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x105, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4308 | `0x616398` | **CBRANCH** | `` | `(ram, 0x614c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4309 | `0x6163c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4310 | `0x6163c8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 4311 | `0x6163c8` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 4312 | `0x6163c8` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 4313 | `0x6163c8` | **COPY** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4)` | Direct copy/assignment of a value |
| 4314 | `0x6163c8` | **COPY** | `(ram, 0xd1de38, 4)` | `(ram, 0xd1de38, 4)` | Direct copy/assignment of a value |
| 4315 | `0x6163c8` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 4316 | `0x6163c8` | **COPY** | `(ram, 0xd1defa, 1)` | `(ram, 0xd1defa, 1)` | Direct copy/assignment of a value |
| 4317 | `0x6163c8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 4318 | `0x6163c8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 4319 | `0x6163d0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b2b5, 8)` | Direct copy/assignment of a value |
| 4320 | `0x6163d4` | **BRANCH** | `` | `(ram, 0x614960, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| TRUNC | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_ADD | Floating-point addition |
| INT_LEFT | Left bit shift |
| BOOL_OR | Boolean OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar24 | (unique, 0x23700, 8) | ? | — | 3104 | 13690 | 10586 |
| uVar24 | (register, 0x40c8, 8) | ? | — | 1064 | 13690 | 12626 |
| uVar24 | (register, 0x40c8, 8) | ? | — | 885 | 13690 | 12805 |
| sVar25 | (unique, 0x22f00, 2) | ? | — | 27716 | 27718 | 2 |
| sVar25 | (register, 0x4048, 2) | ? | — | 1362 | 27718 | 26356 |
| sVar25 | (register, 0x4048, 2) | ? | — | 27718 | 27721 | 3 |
| sVar25 | (register, 0x40a8, 2) | ? | — | 2422 | 36264 | 33842 |
| sVar25 | (register, 0x40a8, 2) | ? | — | 36262 | 36264 | 2 |
| sVar25 | (register, 0x40a8, 2) | ? | — | 36263 | 36264 | 1 |
| sVar25 | (register, 0x5000, 2) | ? | — | 3311 | 3354 | 43 |
| iVar22 | (unique, 0x3b200, 4) | ? | — | 4850 | 8359 | 3509 |
| iVar22 | (unique, 0x3b200, 4) | ? | — | 5407 | 8363 | 2956 |
| iVar22 | (unique, 0x3b200, 4) | ? | — | 6073 | 8365 | 2292 |
| iVar22 | (unique, 0x3b200, 4) | ? | — | 6577 | 8366 | 1789 |
| iVar22 | (unique, 0x47c00, 4) | ? | — | 2826 | 28035 | 25209 |
| iVar22 | (unique, 0x47c00, 4) | ? | — | 3281 | 28035 | 24754 |
| iVar22 | (unique, 0x47c00, 4) | ? | — | 2886 | 2963 | 77 |
| iVar22 | (unique, 0x10001953, 4) | ? | — | 8359 | 38491 | 30132 |
| iVar22 | (unique, 0x10001957, 4) | ? | — | 8359 | 38492 | 30133 |
| iVar22 | (unique, 0x1000195b, 4) | ? | — | 8363 | 38493 | 30130 |
| iVar22 | (unique, 0x1000195f, 4) | ? | — | 8363 | 38494 | 30131 |
| iVar22 | (unique, 0x10001963, 4) | ? | — | 8365 | 38495 | 30130 |
| iVar22 | (unique, 0x10001967, 4) | ? | — | 8365 | 38496 | 30131 |
| iVar22 | (unique, 0x1000196b, 4) | ? | — | 8366 | 38497 | 30131 |
| iVar22 | (unique, 0x1000196f, 4) | ? | — | 8366 | 38498 | 30132 |
| iVar22 | (register, 0x40a8, 4) | ? | — | 3273 | 28035 | 24762 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 3097 | 13655 | 10558 |
| lVar23 | (register, 0x40b0, 8) | ? | — | 964 | 38153 | 37189 |
| lVar23 | (register, 0x40b0, 8) | ? | — | 836 | 13655 | 12819 |
| auVar28 | (register, 0x5000, 16) | ? | — | 15625 | 38652 | 23027 |
| auVar28 | (register, 0x5000, 16) | ? | — | 15203 | 15625 | 422 |
| auVar28 | (register, 0x5000, 16) | ? | — | 15205 | 15625 | 420 |
| auVar28 | (register, 0x5000, 16) | ? | — | 15610 | 38705 | 23095 |
| auVar28 | (register, 0x5000, 16) | ? | — | 15223 | 15610 | 387 |
| auVar28 | (register, 0x5000, 16) | ? | — | 15229 | 15610 | 381 |
| auVar28 | (register, 0x5000, 16) | ? | — | 15231 | 15610 | 379 |
| fVar29 | (unique, 0x1000059f, 4) | ? | — | 6484 | 28705 | 22221 |
| fVar29 | (unique, 0x10000dbd, 4) | ? | — | 6577 | 28705 | 22128 |
| fVar29 | (unique, 0x10000dc1, 4) | ? | — | 28704 | 28705 | 1 |
| fVar29 | (unique, 0x10001a7b, 4) | ? | — | 18671 | 38533 | 19862 |
| fVar29 | (unique, 0x10001a7f, 4) | ? | — | 18671 | 38534 | 19863 |
| fVar29 | (register, 0x5000, 4) | ? | — | 5020 | 28481 | 23461 |
| fVar29 | (register, 0x5000, 4) | ? | — | 5005 | 28481 | 23476 |
| fVar29 | (register, 0x5000, 4) | ? | — | 5171 | 28481 | 23310 |
| fVar29 | (register, 0x5000, 4) | ? | — | 5565 | 28453 | 22888 |
| fVar29 | (register, 0x5000, 4) | ? | — | 5550 | 28453 | 22903 |
| fVar29 | (register, 0x5000, 4) | ? | — | 5844 | 28453 | 22609 |
| fVar29 | (register, 0x5000, 4) | ? | — | 6231 | 28425 | 22194 |
| fVar29 | (register, 0x5000, 4) | ? | — | 6216 | 28425 | 22209 |
| fVar29 | (register, 0x5000, 4) | ? | — | 6312 | 28425 | 22113 |
| fVar29 | (register, 0x5000, 4) | ? | — | 28633 | 28772 | 139 |
| fVar29 | (register, 0x5000, 4) | ? | — | 5712 | 28772 | 23060 |
| fVar29 | (register, 0x5000, 4) | ? | — | 6877 | 28772 | 21895 |
| fVar29 | (register, 0x5000, 4) | ? | — | 6733 | 28396 | 21663 |
| fVar29 | (register, 0x5000, 4) | ? | — | 6718 | 28396 | 21678 |
| fVar29 | (register, 0x5000, 4) | ? | — | 6991 | 28396 | 21405 |
| fVar29 | (register, 0x5020, 4) | ? | — | 2009 | 27841 | 25832 |
| fVar29 | (register, 0x5020, 4) | ? | — | 1980 | 27841 | 25861 |
| fVar29 | (register, 0x5020, 4) | ? | — | 2002 | 27841 | 25839 |
| fVar29 | (register, 0x5020, 4) | ? | — | 2204 | 27881 | 25677 |
| fVar29 | (register, 0x5020, 4) | ? | — | 2175 | 27881 | 25706 |
| fVar29 | (register, 0x5020, 4) | ? | — | 2197 | 27881 | 25684 |
| fVar29 | (register, 0x5020, 4) | ? | — | 3328 | 3348 | 20 |
| fVar29 | (register, 0x5060, 4) | ? | — | 2589 | 18671 | 16082 |
| fVar29 | (register, 0x5080, 4) | ? | — | 4714 | 4789 | 75 |
| fVar29 | (register, 0x5080, 4) | ? | — | 5266 | 5338 | 72 |
| fVar29 | (register, 0x5080, 4) | ? | — | 5939 | 6011 | 72 |
| fVar29 | (register, 0x5120, 4) | ? | — | 4888 | 5171 | 283 |
| fVar29 | (register, 0x5120, 4) | ? | — | 5445 | 5844 | 399 |
| fVar29 | (register, 0x5120, 4) | ? | — | 6111 | 6312 | 201 |
| fVar29 | (register, 0x5120, 4) | ? | — | 6615 | 6991 | 376 |
| fVar26 | (unique, 0x10000681, 4) | ? | — | 364 | 27536 | 27172 |
| fVar26 | (unique, 0x10000db2, 4) | ? | — | 28693 | 38653 | 9960 |
| fVar26 | (unique, 0x10000db9, 4) | ? | — | 28699 | 38704 | 10005 |
| fVar26 | (unique, 0x10000de2, 4) | ? | — | 2153 | 28726 | 26573 |
| fVar26 | (unique, 0x10000e12, 4) | ? | — | 6908 | 28747 | 21839 |
| fVar26 | (unique, 0x10000e1a, 4) | ? | — | 5743 | 28749 | 23006 |
| fVar26 | (unique, 0x10001abb, 4) | ? | — | 27536 | 38549 | 11013 |
| fVar26 | (unique, 0x10001abf, 4) | ? | — | 27536 | 38550 | 11014 |
| fVar26 | (unique, 0x10001ac3, 4) | ? | — | 27583 | 38551 | 10968 |
| fVar26 | (unique, 0x10001ac7, 4) | ? | — | 27583 | 38552 | 10969 |
| fVar26 | (unique, 0x10001ad3, 4) | ? | — | 27649 | 38555 | 10906 |
| fVar26 | (unique, 0x10001adb, 4) | ? | — | 27649 | 38557 | 10908 |
| fVar26 | (unique, 0x10001adf, 4) | ? | — | 27649 | 38558 | 10909 |
| fVar26 | (unique, 0x10001ae3, 4) | ? | — | 27649 | 38559 | 10910 |
| fVar26 | (unique, 0x10001ae7, 4) | ? | — | 27909 | 38560 | 10651 |
| fVar26 | (unique, 0x10001aeb, 4) | ? | — | 27909 | 38561 | 10652 |
| fVar26 | (unique, 0x10001aef, 4) | ? | — | 27950 | 38562 | 10612 |
| fVar26 | (unique, 0x10001af3, 4) | ? | — | 27950 | 38563 | 10613 |
| fVar26 | (unique, 0x10001af7, 4) | ? | — | 27971 | 38564 | 10593 |
| fVar26 | (unique, 0x10001afb, 4) | ? | — | 27971 | 38565 | 10594 |
| fVar26 | (unique, 0x10001b03, 4) | ? | — | 28093 | 38567 | 10474 |
| fVar26 | (unique, 0x10001b07, 4) | ? | — | 28093 | 38568 | 10475 |
| fVar26 | (unique, 0x10001b0f, 4) | ? | — | 28175 | 38570 | 10395 |
| fVar26 | (unique, 0x10001b13, 4) | ? | — | 28175 | 38571 | 10396 |
| fVar26 | (unique, 0x10001b17, 4) | ? | — | 28219 | 38572 | 10353 |
| fVar26 | (unique, 0x10001b1b, 4) | ? | — | 28219 | 38573 | 10354 |
| fVar26 | (unique, 0x10001b1f, 4) | ? | — | 28263 | 38574 | 10311 |
| fVar26 | (unique, 0x10001b23, 4) | ? | — | 28263 | 38575 | 10312 |
| fVar26 | (unique, 0x10001b27, 4) | ? | — | 28351 | 38576 | 10225 |
| fVar26 | (unique, 0x10001b2f, 4) | ? | — | 28523 | 38578 | 10055 |
| fVar26 | (unique, 0x10001b33, 4) | ? | — | 28523 | 38579 | 10056 |
| fVar26 | (unique, 0x10001b37, 4) | ? | — | 28559 | 38580 | 10021 |
| fVar26 | (unique, 0x10001b3b, 4) | ? | — | 28559 | 38581 | 10022 |
| fVar26 | (unique, 0x10001b3f, 4) | ? | — | 28559 | 38582 | 10023 |
| fVar26 | (unique, 0x10001b43, 4) | ? | — | 28559 | 38583 | 10024 |
| fVar26 | (unique, 0x10001b47, 4) | ? | — | 28601 | 38584 | 9983 |
| fVar26 | (unique, 0x10001b4b, 4) | ? | — | 28601 | 38585 | 9984 |
| fVar26 | (unique, 0x10001b4f, 4) | ? | — | 28658 | 38586 | 9928 |
| fVar26 | (unique, 0x10001b53, 4) | ? | — | 28658 | 38587 | 9929 |
| fVar26 | (unique, 0x10001b67, 4) | ? | — | 28693 | 38592 | 9899 |
| fVar26 | (unique, 0x10001b6b, 4) | ? | — | 28693 | 38593 | 9900 |
| fVar26 | (unique, 0x10001b6f, 4) | ? | — | 28699 | 38594 | 9895 |
| fVar26 | (unique, 0x10001b73, 4) | ? | — | 28699 | 38595 | 9896 |
| fVar26 | (unique, 0x10001b77, 4) | ? | — | 28726 | 38596 | 9870 |
| fVar26 | (unique, 0x10001b7b, 4) | ? | — | 28726 | 38597 | 9871 |
| fVar26 | (unique, 0x10001b7f, 4) | ? | — | 28747 | 38598 | 9851 |
| fVar26 | (unique, 0x10001b83, 4) | ? | — | 28747 | 38599 | 9852 |
| fVar26 | (unique, 0x10001b87, 4) | ? | — | 28749 | 38600 | 9851 |
| fVar26 | (unique, 0x10001b8b, 4) | ? | — | 28749 | 38601 | 9852 |
| fVar26 | (unique, 0x10001b8f, 4) | ? | — | 28754 | 38602 | 9848 |
| fVar26 | (unique, 0x10001b93, 4) | ? | — | 28754 | 38603 | 9849 |
| fVar26 | (unique, 0x10001b97, 4) | ? | — | 28760 | 38604 | 9844 |
| fVar26 | (unique, 0x10001b9b, 4) | ? | — | 28760 | 38605 | 9845 |

---

[Next part →](CMenuManager_DrawStandardMenus_0x614674_2.md)