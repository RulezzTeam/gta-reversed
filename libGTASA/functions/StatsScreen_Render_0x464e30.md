# Function: `Render`

> **Qualified Name:** `StatsScreen::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464e30` |
| **Signature** | `void Render(StatsScreen * this, int stackPos)` |
| **Return Type** | `void` |
| **Namespace** | `StatsScreen` |
| **Class** | `StatsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 596 |
| **Body Range** | `0x464e30` .. `0x46577f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3875
DWARF DIE: 2dd0e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(StatsScreen * this, int stackPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x464e30
 * Qualified namespace: StatsScreen
 * Class / struct (namespace): StatsScreen
 * Signature: void Render(StatsScreen * this, int stackPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConstructStatLine @ 0x3203e0 | CStats
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GxtStringCompare @ 0x324e60 | CMessages
 * CALLEE: DrawTextDirect @ 0x32be50 | MenuScreen
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: DrawSlider @ 0x32b840 | MenuScreen
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GxtCharStrcpy @ 0x319dd0 | (global)
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GxtCharStrcat @ 0x31dd00 | (global)
 * CALLEE: FindCriminalRatingNumber @ 0x31ae90 | CStats
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: FindCriminalRatingString @ 0x31fdd0 | CStats
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Render @ 0x31d6d0 | SelectScreen
 * TYPE: float | float
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: int | int
 * TYPE: StatsScreen * | StatsScreen
 * TYPE: bool | bool
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: char * | char
 * TYPE: GxtChar * | GxtChar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* MobileMenu.cpp:3875
   DWARF DIE: 2dd0e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(StatsScreen * this, int stackPos) */

void __thiscall StatsScreen::Render(StatsScreen *this,int stackPos)

{
  uint8 alpha;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  Bool8 BVar5;
  int8 iVar6;
  Int32 IVar7;
  CPlayerPed *this_00;
  GxtChar *pGVar8;
  char *Ident;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 color;
  int LineID;
  float fVar9;
  float fVar10;
  float fVar11;
  float extraout_s0;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector2D lr;
  CVector2D bounds;
  CVector2D position;
  CVector2D position_00;
  CVector2D position_01;
  CVector2D ul;
  CVector2D position_02;
  CVector2D position_03;
  CVector2D position_04;
  float local_308;
  float local_304;
  float local_2e4;
  CRGBA aCStack_2d0 [2];
  CRGBA aCStack_2c8 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_2c0;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_2bc;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_2b8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_2b4;
  GxtChar aGStack_2b0 [2];
  GxtChar aGStack_2ac [256];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_ac;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_a8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_a4;
  CVector2D CVar16;
  
                    /* Unresolved local var: GxtChar[80] UniText@[DW_OP_breg31(sp): +116]
                       Unresolved local var: Int32 LinesWithStuff@[???]
                       Unresolved local var: CRGBA textColor@[???]
                       Unresolved local var: CRGBA statTextColor@[???]
                       Unresolved local var: int nSkipped@[???]
                       Unresolved local var: float fLoopY@[???]
                       Unresolved local var: bool skipNextLine@[???]
                       Unresolved local var: float fY@[???]
                       Unresolved local var: CVector2D bounds@[???] */
  IVar7 = CStats::ConstructStatLine(99999,(uint8)this->currentCategory);
  CRGBA::CRGBA((CRGBA *)&local_a4.field_0,0xf0,0xf0,0xf0,0xff);
  CRGBA::CRGBA((CRGBA *)&local_a8.field_0,0xff,0xff,0xff,0xff);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 Line@[???] */
  if (0 < IVar7) {
    fVar9 = this->scrollPos;
    local_2e4 = 255.0;
    if (fVar9 <= -30.0) {
      fVar9 = -30.0;
    }
    bVar1 = false;
    LineID = 0;
    fVar15 = (float)(IVar7 + 7) * 34.0;
    fVar9 = (50.0 - fVar9) + -34.0;
    local_304 = 360.0;
    local_308 = 250.0;
    do {
      CStats::ConstructStatLine(LineID,(uint8)this->currentCategory);
      fVar14 = fVar9;
      if (gGxtString[0] != 0) {
        fVar14 = fVar9 + 34.0;
        fVar9 = fVar9 + 34.0;
      }
      for (; fVar14 < 50.0; fVar14 = fVar15 + fVar14) {
      }
      for (; (float)RsGlobal.screenHeight + -50.0 < fVar14; fVar14 = fVar14 - fVar15) {
      }
      if ((20.0 < fVar14) && (fVar14 < 450.0)) {
        bVar2 = false;
        bVar3 = false;
        if (390.0 < fVar14) {
          bVar2 = false;
          bVar3 = true;
          if (!NAN(fVar14)) {
            bVar2 = fVar14 < 420.0;
            bVar3 = false;
          }
        }
        fVar10 = (420.0 - fVar14) * 8.0;
        if (bVar2 == bVar3) {
          fVar10 = 0.0;
        }
        bVar2 = false;
        bVar3 = true;
        bVar4 = false;
        if (fVar14 < 80.0) {
          bVar2 = false;
          bVar3 = false;
          bVar4 = true;
          if (!NAN(fVar14)) {
            bVar2 = fVar14 < 50.0;
            bVar3 = fVar14 == 50.0;
            bVar4 = false;
          }
        }
        fVar13 = (fVar14 + -50.0) * 8.0;
        if (bVar3 || bVar2 != bVar4) {
          fVar13 = fVar10;
        }
        bVar2 = true;
        bVar3 = false;
        if (fVar14 <= 390.0) {
          bVar2 = false;
          bVar3 = true;
          if (!NAN(fVar14)) {
            bVar2 = fVar14 < 80.0;
            bVar3 = false;
          }
        }
        fVar10 = local_2e4;
        if (bVar2 != bVar3) {
          fVar10 = fVar13;
        }
        fVar10 = (float)NEON_fminnm(fVar10,0x437f0000);
        alpha = (uint8)(int)fVar10;
        local_a4.field_0.alpha = alpha;
        local_a8.field_0.alpha = alpha;
        fVar10 = fVar14 + 8.5;
        local_ac = local_a4;
        CVar16.x = *(float *)(&DAT_0083acb8 + (ulong)(this->currentCategory == 0) * 4);
        CVar16.y = 17.0;
        position_01.y = fVar10;
        position_01.x = 210.0;
        MenuScreen::DrawTextDirect
                  ((MenuScreen *)this,gGxtString,TA_Left,1,
                   (CRGBA)((int)&stack0xfffffffffffffff0 + -0x9c),true,position_01,CVar16,false,
                   (int *)0x0);
        if (CStats::m_ThisStatIsABarChart == 0) {
          pGVar8 = CText::Get(&TheText,"STAT328");
          BVar5 = CMessages::GxtStringCompare(pGVar8,gGxtString,400);
          if (BVar5 == '\0') {
            pGVar8 = CText::Get(&TheText,"ST_LAB0");
            BVar5 = CMessages::GxtStringCompare(pGVar8,gGxtString,400);
            if (BVar5 == '\0') {
              pGVar8 = CText::Get(&TheText,"ST_LAB1");
              BVar5 = CMessages::GxtStringCompare(pGVar8,gGxtString,400);
              if (BVar5 == '\0') {
                pGVar8 = CText::Get(&TheText,"ST_LAB2");
                BVar5 = CMessages::GxtStringCompare(pGVar8,gGxtString,400);
                if (BVar5 == '\0') {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float ColourMult@[???]
                       Unresolved local var: float OnScreenY@[???]
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: bool bSpecialCase@[???] */
                  fVar14 = CFont::GetStringWidth(gGxtString2,'\x01','\0');
                  if (200.0 < fVar14) {
                    pGVar8 = CText::Get(&TheText,"NOSTUC");
                    BVar5 = CMessages::GxtStringCompare(pGVar8,gGxtString2,400);
                    if (BVar5 == '\0') {
                      pGVar8 = CText::Get(&TheText,"INSTUN");
                      BVar5 = CMessages::GxtStringCompare(pGVar8,gGxtString2,400);
                      if (BVar5 == '\0') {
                        pGVar8 = CText::Get(&TheText,"PRINST");
                        BVar5 = CMessages::GxtStringCompare(pGVar8,gGxtString2,400);
                        if (BVar5 == '\0') {
                          pGVar8 = CText::Get(&TheText,"DBINST");
                          BVar5 = CMessages::GxtStringCompare(pGVar8,gGxtString2,400);
                          if (BVar5 == '\0') {
                            pGVar8 = CText::Get(&TheText,"DBPINS");
                            BVar5 = CMessages::GxtStringCompare(pGVar8,gGxtString2,400);
                            if (BVar5 == '\0') {
                              pGVar8 = CText::Get(&TheText,"TRINST");
                              BVar5 = CMessages::GxtStringCompare(pGVar8,gGxtString2,400);
                              if (BVar5 == '\0') {
                                pGVar8 = CText::Get(&TheText,"PRTRST");
                                BVar5 = CMessages::GxtStringCompare(pGVar8,gGxtString2,400);
                                if (BVar5 == '\0') {
                                  pGVar8 = CText::Get(&TheText,"QUINST");
                                  BVar5 = CMessages::GxtStringCompare(pGVar8,gGxtString2,400);
                                  if (BVar5 == '\0') {
                                    pGVar8 = CText::Get(&TheText,"PQUINS");
                                    BVar5 = CMessages::GxtStringCompare(pGVar8,gGxtString2,400);
                                    if (BVar5 == '\0') {
                                      pGVar8 = CText::Get(&TheText,"NOSTUC");
                                      BVar5 = CMessages::GxtStringCompare(pGVar8,gGxtString2,400);
                                      if (BVar5 == '\0') goto LAB_004651c8;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    position.y = fVar10 + 17.0;
                    local_2bc = local_a8;
                    position.x = 330.0;
                    MenuScreen::DrawTextDirect
                              ((MenuScreen *)this,gGxtString2,TA_Right,1,(RwRGBA)SUB84(&local_2bc,0)
                               ,true,position,(CVector2D)0x41880000438c0000,false,(int *)0x0);
                    fVar9 = fVar9 + 17.0;
                  }
                  else {
LAB_004651c8:
                    if ((IVar7 == 0x10) && (LineID == 1)) {
                      bVar2 = this->currentCategory == 2;
                      if (bVar1 || bVar2) {
                        bVar1 = (bool)(bVar1 & bVar2);
                        goto LAB_0046559c;
                      }
LAB_004651fc:
                      local_2c0 = local_a8;
                      position_00.y = fVar10;
                      position_00.x = 460.0;
                      MenuScreen::DrawTextDirect
                                ((MenuScreen *)this,gGxtString2,TA_Right,1,
                                 (RwRGBA)SUB84(&local_2c0,0),true,position_00,
                                 (CVector2D)0x4188000043160000,false,(int *)0x0);
                    }
                    else if (!bVar1) goto LAB_004651fc;
                    bVar1 = false;
                  }
                  goto LAB_0046559c;
                }
              }
            }
          }
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: GxtChar[256] FullString@[DW_OP_breg31(sp): +116]
                       Unresolved local var: GxtChar[2] Space@[DW_OP_breg31(sp): +112] */
          CStats::ConstructStatLine(LineID,(uint8)this->currentCategory);
          pGVar8 = CText::Get(&TheText,"STAT328");
          BVar5 = CMessages::GxtStringCompare(pGVar8,gGxtString,400);
          if (BVar5 == '\0') {
            pGVar8 = gGxtString2;
          }
          else {
            this_00 = FindPlayerPed(-1);
            iVar6 = CPed::GetWeaponSkill(&this_00->super_CPed);
            if (iVar6 == '\0') {
LAB_004654bc:
              Ident = "WS_POOR";
            }
            else if (iVar6 == '\x02') {
              Ident = "WS_PRO";
            }
            else {
              if (iVar6 != '\x01') goto LAB_004654bc;
              Ident = "WS_STD";
            }
            pGVar8 = CText::Get(&TheText,Ident);
          }
          GxtCharStrcpy(aGStack_2ac,pGVar8);
          AsciiToGxtChar((Char *)" ",aGStack_2b0);
          GxtCharStrcat(aGStack_2ac,aGStack_2b0);
          CStats::ConstructStatLine(LineID + 1,(uint8)this->currentCategory);
          GxtCharStrcat(aGStack_2ac,gGxtString2);
          if (FrontEndMenuManager.m_PrefsLanguage == '\x05') {
            local_2b4 = local_a8;
            color = SUB84(&local_2b4,0);
            fVar14 = local_304;
            fVar13 = local_308;
          }
          else {
            fVar14 = 460.0;
            fVar13 = 150.0;
            color = SUB84(&local_2b8,0);
            local_2b8 = local_a8;
          }
          bounds.y = 17.0;
          bounds.x = fVar13;
          position_02.y = fVar10;
          position_02.x = fVar14;
          MenuScreen::DrawTextDirect
                    ((MenuScreen *)this,aGStack_2ac,TA_Right,1,(CRGBA)color,true,position_02,bounds,
                     false,(int *)0x0);
          bVar1 = true;
        }
        else {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: float percent@[???] */
          fVar11 = CStats::GetStatValue(CStats::m_ThisStatIsABarChart);
                    /* Begin: inline float Clamp(float a, float x, float y) */
          fVar12 = (float)NEON_fminnm(fVar11 / 1000.0,0x3f800000);
          fVar13 = 0.0;
          if (0.0 <= fVar11 / 1000.0) {
            fVar13 = fVar12;
          }
          lr.y = fVar14 + 25.5;
          lr.x = 610.0;
          ul.y = fVar10;
          ul.x = 460.0;
          MenuScreen::DrawSlider((MenuScreen *)this,ul,lr,fVar13,false,alpha,false);
        }
      }
LAB_0046559c:
      LineID = LineID + 1;
    } while (LineID != IVar7);
  }
  IVar7 = CStats::FindCriminalRatingNumber();
  sprintf(gString,"%d",IVar7);
  AsciiToGxtChar((Char *)gString,aGStack_2ac);
  pGVar8 = CStats::FindCriminalRatingString();
  GxtCharStrcpy(gGxtString,pGVar8);
                    /* Begin: inline float GetTitleSafeFontTop(void)
                       Unresolved local var: float ySize@[???] */
  CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight * 1.35) / 480.0)));
  fVar9 = (float)RsGlobal.screenHeight;
  fVar15 = CFont::GetHeight(false);
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
  fVar14 = 449.5;
  if ((((fVar9 + fVar9 * -0.0) - fVar15) * 480.0) / (float)RsGlobal.screenHeight <= 449.5) {
                    /* Begin: inline float GetTitleSafeFontTop(void)
                       Unresolved local var: float ySize@[???] */
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight * 1.35) / 480.0)));
    fVar9 = (float)RsGlobal.screenHeight;
    fVar15 = CFont::GetHeight(false);
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
    fVar14 = (((fVar9 + fVar9 * -0.0) - fVar15) * 480.0) / (float)RsGlobal.screenHeight;
  }
  CRGBA::CRGBA(aCStack_2c8,0xf0,0xf0,0xf0,0xff);
  (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0xc])(this);
  position_03.y = fVar14;
  position_03.x = extraout_s0;
  CVar16 = MenuScreen::DrawTextDirect
                     ((MenuScreen *)this,gGxtString,TA_Left,3,(RwRGBA)SUB84(aCStack_2c8,0),true,
                      position_03,(CVector2D)0x4190000043480000,false,(int *)0x0);
  CRGBA::CRGBA(aCStack_2d0,0xff,0xff,0xff,0xff);
  position_04.x = CVar16.y + 10.0;
  position_04.y = fVar14;
  MenuScreen::DrawTextDirect
            ((MenuScreen *)this,aGStack_2ac,TA_Left,3,(RwRGBA)SUB84(aCStack_2d0,0),true,position_04,
             (CVector2D)0x4190000043480000,false,(int *)0x0);
  SelectScreen::Render(&this->super_SelectScreen,stackPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x464e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x464e64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x464e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x464e78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3203e0, 8), (const, 0x1869f, 4), (register, 0x4008, 1)` | Direct function call |
| 4 | `0x464e78` | **SUBPIECE** | `(register, 0x4008, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x464e78` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x464e78` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x464e78` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x464e78` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x464e78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x464e78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x464e78` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x464e78` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x464e78` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x464e78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x464e78` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x464e80` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x464e94` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000086b, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 18 | `0x464e94` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x464e94` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x464e94` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x464e94` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x464e94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x464e94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x464e94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x464e94` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x464e94` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x464e94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x464e94` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x464e94` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x464e94` | **CAST** | `(unique, 0x1000086b, 8)` | `(unique, 0x10000863, 8)` | Type cast without changing bit representation |
| 31 | `0x464e98` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x464eac` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000087b, 8), (const, 0xff, 1), (const...` | Direct function call |
| 33 | `0x464eac` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x464eac` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x464eac` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x464eac` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x464eac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x464eac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x464eac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x464eac` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x464eac` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x464eac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x464eac` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x464eac` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x464eac` | **CAST** | `(unique, 0x1000087b, 8)` | `(unique, 0x10000873, 8)` | Type cast without changing bit representation |
| 46 | `0x464eb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 47 | `0x464eb4` | **CBRANCH** | `` | `(ram, 0x4655a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x464ed4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x464ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x464f34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer addition |
| 51 | `0x464f38` | **COPY** | `(stack, 0xfffffffffffffd1c, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 52 | `0x464f40` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 53 | `0x464f80` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point less-than-or-equal |
| 54 | `0x464f80` | **CBRANCH** | `` | `(ram, 0x464f84, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x464f80` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1f00000, 4)` | Direct copy/assignment of a value |
| 56 | `0x464f84` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x464f90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x42480000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 58 | `0x464f94` | **COPY** | `(unique, 0x10000511, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x464f98` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x464fbc` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5060, 4), (const, 0x42080000, 4)` | Floating-point multiplication |
| 61 | `0x464fc0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0xc2080000, 4)` | Floating-point addition |
| 62 | `0x464fc4` | **COPY** | `(stack, 0xfffffffffffffcfc, 4)` | `(const, 0x43b40000, 4)` | Direct copy/assignment of a value |
| 63 | `0x464fd0` | **COPY** | `(stack, 0xfffffffffffffcf8, 4)` | `(const, 0x437a0000, 4)` | Direct copy/assignment of a value |
| 64 | `0x464ff4` | **BRANCH** | `` | `(ram, 0x465244, 1)` | Unconditional jump to target address |
| 65 | `0x46500c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (unique, 0x100006c3, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 66 | `0x46500c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x46500c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x46500c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x46500c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x46500c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x46500c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x46500c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x46500c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x46500c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x46500c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x46500c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x46500c` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x465018` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43480000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 79 | `0x465018` | **CBRANCH** | `` | `(ram, 0x4651c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x465028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000603, 8), (unique, 0x10000593, 8)` | Direct function call |
| 81 | `0x465028` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x465028` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x465028` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x465028` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x465028` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x465028` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x465028` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x465028` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x465028` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x465028` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x465028` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x465028` | **COPY** | `(unique, 0x10000593, 8)` | `(const, 0x83b1de, 8)` | Direct copy/assignment of a value |
| 93 | `0x465028` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x465034` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006cb, 8), (...` | Direct function call |
| 95 | `0x465034` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x465034` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x465034` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x465034` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x465034` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x465034` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x465034` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x465034` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x465034` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x465034` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x465034` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x465034` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x46503c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 108 | `0x46503c` | **CBRANCH** | `` | `(ram, 0x465184, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 109 | `0x46504c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000060b, 8), (unique, 0x100005a3, 8)` | Direct function call |
| 110 | `0x46504c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x46504c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x46504c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x46504c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x46504c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x46504c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x46504c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x46504c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x46504c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x46504c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x46504c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x46504c` | **COPY** | `(unique, 0x100005a3, 8)` | `(const, 0x83b1e5, 8)` | Direct copy/assignment of a value |
| 122 | `0x46504c` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x465058` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006d3, 8), (...` | Direct function call |
| 124 | `0x465058` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x465058` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x465058` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x465058` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x465058` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x465058` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x465058` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x465058` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x465058` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x465058` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x465058` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x465058` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x465060` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 137 | `0x465060` | **CBRANCH** | `` | `(ram, 0x465184, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 138 | `0x465070` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000613, 8), (unique, 0x100005ab, 8)` | Direct function call |
| 139 | `0x465070` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x465070` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x465070` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x465070` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x465070` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x465070` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x465070` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x465070` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x465070` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x465070` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x465070` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x465070` | **COPY** | `(unique, 0x100005ab, 8)` | `(const, 0x83b1ec, 8)` | Direct copy/assignment of a value |
| 151 | `0x465070` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x46507c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006db, 8), (...` | Direct function call |
| 153 | `0x46507c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x46507c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x46507c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x46507c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x46507c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x46507c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x46507c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x46507c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x46507c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x46507c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x46507c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x46507c` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x465084` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 166 | `0x465084` | **CBRANCH** | `` | `(ram, 0x465184, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 167 | `0x465094` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000061b, 8), (unique, 0x100005b3, 8)` | Direct function call |
| 168 | `0x465094` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x465094` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x465094` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x465094` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x465094` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x465094` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x465094` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x465094` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x465094` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x465094` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x465094` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x465094` | **COPY** | `(unique, 0x100005b3, 8)` | `(const, 0x83b1f3, 8)` | Direct copy/assignment of a value |
| 180 | `0x465094` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4650a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006e3, 8), (...` | Direct function call |
| 182 | `0x4650a0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4650a0` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4650a0` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4650a0` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4650a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4650a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4650a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4650a0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4650a0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4650a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4650a0` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4650a0` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4650a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 195 | `0x4650a8` | **CBRANCH** | `` | `(ram, 0x465184, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 196 | `0x4650b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000623, 8), (unique, 0x100005bb, 8)` | Direct function call |
| 197 | `0x4650b8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4650b8` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4650b8` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4650b8` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4650b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4650b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4650b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4650b8` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4650b8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4650b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4650b8` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4650b8` | **COPY** | `(unique, 0x100005bb, 8)` | `(const, 0x83b1fa, 8)` | Direct copy/assignment of a value |
| 209 | `0x4650b8` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4650c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006eb, 8), (...` | Direct function call |
| 211 | `0x4650c4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4650c4` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4650c4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4650c4` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4650c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4650c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4650c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4650c4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4650c4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4650c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4650c4` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4650c4` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4650cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 224 | `0x4650cc` | **CBRANCH** | `` | `(ram, 0x465184, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 225 | `0x4650dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000062b, 8), (unique, 0x100005c3, 8)` | Direct function call |
| 226 | `0x4650dc` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4650dc` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4650dc` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4650dc` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4650dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4650dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4650dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4650dc` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4650dc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4650dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4650dc` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4650dc` | **COPY** | `(unique, 0x100005c3, 8)` | `(const, 0x83b201, 8)` | Direct copy/assignment of a value |
| 238 | `0x4650dc` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4650e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006f3, 8), (...` | Direct function call |
| 240 | `0x4650e8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4650e8` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4650e8` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4650e8` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4650e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4650e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4650e8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4650e8` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4650e8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4650e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4650e8` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4650e8` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4650f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 253 | `0x4650f0` | **CBRANCH** | `` | `(ram, 0x465184, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 254 | `0x465100` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000633, 8), (unique, 0x100005cb, 8)` | Direct function call |
| 255 | `0x465100` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x465100` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x465100` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x465100` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x465100` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x465100` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x465100` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x465100` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x465100` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x465100` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x465100` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x465100` | **COPY** | `(unique, 0x100005cb, 8)` | `(const, 0x83b208, 8)` | Direct copy/assignment of a value |
| 267 | `0x465100` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x46510c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006fb, 8), (...` | Direct function call |
| 269 | `0x46510c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x46510c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x46510c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x46510c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x46510c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x46510c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x46510c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x46510c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x46510c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x46510c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x46510c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x46510c` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x465114` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 282 | `0x465114` | **CBRANCH** | `` | `(ram, 0x465184, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 283 | `0x465124` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000063b, 8), (unique, 0x100005d3, 8)` | Direct function call |
| 284 | `0x465124` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x465124` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x465124` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x465124` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x465124` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x465124` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x465124` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x465124` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x465124` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x465124` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x465124` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x465124` | **COPY** | `(unique, 0x100005d3, 8)` | `(const, 0x83b20f, 8)` | Direct copy/assignment of a value |
| 296 | `0x465124` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x465130` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x10000703, 8), (...` | Direct function call |
| 298 | `0x465130` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x465130` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x465130` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x465130` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x465130` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x465130` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x465130` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x465130` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x465130` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x465130` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x465130` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x465130` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x465138` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 311 | `0x465138` | **CBRANCH** | `` | `(ram, 0x465184, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 312 | `0x465148` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000643, 8), (unique, 0x100005db, 8)` | Direct function call |
| 313 | `0x465148` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x465148` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x465148` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x465148` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x465148` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x465148` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x465148` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x465148` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x465148` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x465148` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x465148` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x465148` | **COPY** | `(unique, 0x100005db, 8)` | `(const, 0x83b216, 8)` | Direct copy/assignment of a value |
| 325 | `0x465148` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x465154` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x1000070b, 8), (...` | Direct function call |
| 327 | `0x465154` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x465154` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x465154` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x465154` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x465154` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x465154` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x465154` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x465154` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x465154` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x465154` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x465154` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x465154` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x46515c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 340 | `0x46515c` | **CBRANCH** | `` | `(ram, 0x465184, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 341 | `0x46516c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000064b, 8), (unique, 0x1000059b, 8)` | Direct function call |
| 342 | `0x46516c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x46516c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x46516c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x46516c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x46516c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x46516c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x46516c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x46516c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x46516c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x46516c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x46516c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x46516c` | **COPY** | `(unique, 0x1000059b, 8)` | `(const, 0x83b1de, 8)` | Direct copy/assignment of a value |
| 354 | `0x46516c` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x465178` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x10000713, 8), (...` | Direct function call |
| 356 | `0x465178` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x465178` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x465178` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x465178` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x465178` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x465178` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x465178` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x465178` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x465178` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x465178` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x465178` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x465178` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x465180` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 369 | `0x465180` | **CBRANCH** | `` | `(ram, 0x4651c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 370 | `0x465184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x465184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x465184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x465184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x465184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x465184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x465184` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x465184` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x465184` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x465184` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x465190` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (const, 0x41880000, 4)` | Floating-point addition |
| 381 | `0x46519c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd44, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4651b8` | **COPY** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 383 | `0x4651bc` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x1000089f, 8), (unique, 0x1000071b, 8),...` | Direct function call |
| 384 | `0x4651bc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 385 | `0x4651bc` | **SUBPIECE** | `(unique, 0x1000089b, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 386 | `0x4651bc` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4651bc` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4651bc` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4651bc` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4651bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4651bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4651bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4651bc` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4651bc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4651bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4651bc` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4651bc` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4651bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43a50000, 4)` | Direct copy/assignment of a value |
| 399 | `0x4651bc` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x1000089b, 4)` | Type cast without changing bit representation |
| 400 | `0x4651bc` | **CAST** | `(unique, 0x1000089f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 401 | `0x4651c0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x1000035b, 4), (const, 0x41880000, 4)` | Floating-point addition |
| 402 | `0x4651c4` | **BRANCH** | `` | `(ram, 0x46539c, 1)` | Unconditional jump to target address |
| 403 | `0x4651c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x4651c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x4651c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x4651c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x4651c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x4651c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x4651c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x4651c8` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x4651c8` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x4651c8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x4651c8` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x4651cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 415 | `0x4651d0` | **CBRANCH** | `` | `(ram, 0x4651f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 416 | `0x4651d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 417 | `0x4651d8` | **CBRANCH** | `` | `(ram, 0x4651f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 418 | `0x4651dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 419 | `0x4651dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4651e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 421 | `0x4651ec` | **CBRANCH** | `` | `(ram, 0x4651fc, 1), (unique, 0x10000507, 1)` | Conditional branch based on boolean condition |
| 422 | `0x4651ec` | **BOOL_OR** | `(unique, 0x10000507, 1)` | `(unique, 0x10000508, 1), (register, 0x108, 1)` | Boolean OR |
| 423 | `0x4651f0` | **INT_AND** | `(unique, 0x100008a7, 1)` | `(unique, 0x10000508, 1), (register, 0x108, 1)` | Bitwise AND |
| 424 | `0x4651f0` | **CAST** | `(unique, 0x1000050a, 1)` | `(unique, 0x100008a7, 1)` | Type cast without changing bit representation |
| 425 | `0x4651f4` | **BRANCH** | `` | `(ram, 0x465598, 1)` | Unconditional jump to target address |
| 426 | `0x4651f8` | **CBRANCH** | `` | `(ram, 0x46523c, 1), (unique, 0x10000514, 1)` | Conditional branch based on boolean condition |
| 427 | `0x4651f8` | **BOOL_NEGATE** | `(unique, 0x10000514, 1)` | `(unique, 0x10000508, 1)` | Boolean NOT (logical negation) |
| 428 | `0x46520c` | **COPY** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 429 | `0x46521c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd40, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x465238` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x100008ac, 8), (unique, 0x10000723, 8),...` | Direct function call |
| 431 | `0x465238` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 432 | `0x465238` | **SUBPIECE** | `(unique, 0x100008a8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x465238` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x465238` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x465238` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x465238` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x465238` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x465238` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x465238` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x465238` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x465238` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x465238` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x465238` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x465238` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x465238` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 446 | `0x465238` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43e60000, 4)` | Direct copy/assignment of a value |
| 447 | `0x465238` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x100008a8, 4)` | Type cast without changing bit representation |
| 448 | `0x465238` | **CAST** | `(unique, 0x100008ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 449 | `0x46523c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x46523c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x46523c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x46523c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x46523c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x46523c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x46523c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x46523c` | **COPY** | `(unique, 0x1000050e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 457 | `0x46523c` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x46523c` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x46523c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x46523c` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x465240` | **BRANCH** | `` | `(ram, 0x465598, 1)` | Unconditional jump to target address |
| 462 | `0x465244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 463 | `0x465244` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x465244` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 465 | `0x465244` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x465244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x465244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x465244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x465244` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x465244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x465244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x465244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x465244` | **MULTIEQUAL** | `(unique, 0x10000508, 1)` | `(unique, 0x10000511, 1), (unique, 0x10000510, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x465244` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x465244` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x465244` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x465244` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x465244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x46524c` | **CALL** | `` | `(ram, 0x3203e0, 8), (register, 0x40b0, 4), (register, 0x4008, 1)` | Direct function call |
| 480 | `0x46524c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 481 | `0x46524c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x46524c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x46524c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x46524c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x46524c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x46524c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x46524c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x46524c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x46524c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x46524c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x46524c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x465254` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x42080000, 4)` | Floating-point addition |
| 493 | `0x465258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xda1338, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 494 | `0x46525c` | **CBRANCH** | `` | `(ram, 0x465260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 495 | `0x46525c` | **COPY** | `(unique, 0x1000084f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 496 | `0x46525c` | **COPY** | `(unique, 0x10000853, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 497 | `0x46525c` | **COPY** | `(unique, 0x1000085b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 498 | `0x46525c` | **COPY** | `(unique, 0x1000085f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 499 | `0x465260` | **FLOAT_LESS** | `(unique, 0x10000551, 1)` | `(unique, 0x1000054d, 4), (const, 0x42480000, 4)` | Floating-point less-than |
| 500 | `0x465268` | **CBRANCH** | `` | `(ram, 0x465278, 1), (unique, 0x10000551, 1)` | Conditional branch based on boolean condition |
| 501 | `0x465268` | **MULTIEQUAL** | `(unique, 0x1000054d, 4)` | `(unique, 0x1000084b, 4), (unique, 0x1000084f, 4), (unique, 0x10000853...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x465268` | **MULTIEQUAL** | `(unique, 0x1000035b, 4)` | `(unique, 0x10000857, 4), (unique, 0x1000085b, 4), (unique, 0x1000085f...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x46526c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51c0, 4), (unique, 0x1000054d, 4)` | Floating-point addition |
| 504 | `0x465270` | **COPY** | `(unique, 0x1000084b, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 505 | `0x465270` | **COPY** | `(unique, 0x10000857, 4)` | `(unique, 0x1000035b, 4)` | Direct copy/assignment of a value |
| 506 | `0x46527c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 507 | `0x465280` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 508 | `0x465288` | **FLOAT_LESS** | `(unique, 0x10000552, 1)` | `(register, 0x5000, 4), (unique, 0x10000557, 4)` | Floating-point less-than |
| 509 | `0x465288` | **CBRANCH** | `` | `(ram, 0x465298, 1), (unique, 0x10000552, 1)` | Conditional branch based on boolean condition |
| 510 | `0x465288` | **MULTIEQUAL** | `(unique, 0x10000557, 4)` | `(unique, 0x1000054d, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x46528c` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(unique, 0x10000557, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 512 | `0x46529c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41a00000, 4), (unique, 0x10000557, 4)` | Floating-point less-than |
| 513 | `0x46529c` | **CBRANCH** | `` | `(ram, 0x46559c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 514 | `0x4652a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000557, 4), (const, 0x43e10000, 4)` | Floating-point less-than |
| 515 | `0x4652a8` | **CBRANCH** | `` | `(ram, 0x46559c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 516 | `0x4652b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000557, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 517 | `0x4652b8` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x100003f1, 4), (const, 0xffffff64, 4)` | Integer addition |
| 518 | `0x4652c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43d20000, 4), (unique, 0x10000557, 4)` | Floating-point subtraction |
| 519 | `0x4652c4` | **FLOAT_LESS** | `(unique, 0x138c00, 1)` | `(const, 0x43c30000, 4), (unique, 0x10000557, 4)` | Floating-point less-than |
| 520 | `0x4652c4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 521 | `0x4652c4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 522 | `0x4652c4` | **CBRANCH** | `` | `(ram, 0x4652c8, 1), (unique, 0x138c00, 1)` | Conditional branch based on boolean condition |
| 523 | `0x4652c4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 524 | `0x4652c4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 525 | `0x4652c4` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(unique, 0x10000557, 4)` | Test whether floating-point value is NaN |
| 526 | `0x4652c4` | **CBRANCH** | `` | `(ram, 0x4652c8, 1), (unique, 0x1000052f, 1)` | Conditional branch based on boolean condition |
| 527 | `0x4652c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000557, 4), (const, 0x43d20000, 4)` | Floating-point less-than |
| 528 | `0x4652c4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 529 | `0x4652c4` | **BOOL_NEGATE** | `(unique, 0x1000052f, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 530 | `0x4652c8` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4652c8` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x4652cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 533 | `0x4652d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 534 | `0x4652d8` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 535 | `0x4652d8` | **CBRANCH** | `` | `(ram, 0x4652dc, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 536 | `0x4652d8` | **COPY** | `(unique, 0x10000833, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 537 | `0x4652d8` | **COPY** | `(unique, 0x10000837, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 538 | `0x4652dc` | **MULTIEQUAL** | `(unique, 0x100004de, 4)` | `(unique, 0x10000833, 4), (unique, 0x10000837, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x4652e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000557, 4), (const, 0x42a00000, 4)` | Floating-point less-than |
| 540 | `0x4652e8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 541 | `0x4652e8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 542 | `0x4652e8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 543 | `0x4652e8` | **CBRANCH** | `` | `(ram, 0x4652ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 544 | `0x4652e8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 545 | `0x4652e8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 546 | `0x4652e8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 547 | `0x4652e8` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(unique, 0x10000557, 4)` | Test whether floating-point value is NaN |
| 548 | `0x4652e8` | **CBRANCH** | `` | `(ram, 0x4652ec, 1), (unique, 0x10000537, 1)` | Conditional branch based on boolean condition |
| 549 | `0x4652e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000557, 4), (const, 0x42480000, 4)` | Floating-point less-than |
| 550 | `0x4652e8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000557, 4), (const, 0x42480000, 4)` | Floating-point equality comparison |
| 551 | `0x4652e8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 552 | `0x4652e8` | **BOOL_NEGATE** | `(unique, 0x10000537, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 553 | `0x4652ec` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 554 | `0x4652ec` | **CBRANCH** | `` | `(ram, 0x4652f0, 1), (unique, 0x10000539, 1)` | Conditional branch based on boolean condition |
| 555 | `0x4652ec` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x4652ec` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x4652ec` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x4652ec` | **BOOL_OR** | `(unique, 0x10000539, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 559 | `0x4652ec` | **COPY** | `(unique, 0x1000083b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 560 | `0x4652ec` | **COPY** | `(unique, 0x1000083f, 4)` | `(unique, 0x100004de, 4)` | Direct copy/assignment of a value |
| 561 | `0x4652f0` | **MULTIEQUAL** | `(unique, 0x100004ee, 4)` | `(unique, 0x1000083b, 4), (unique, 0x1000083f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x4652f8` | **FLOAT_LESSEQUAL** | `(unique, 0x138c00, 1)` | `(unique, 0x10000557, 4), (const, 0x43c30000, 4)` | Floating-point less-than-or-equal |
| 563 | `0x4652f8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 564 | `0x4652f8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 565 | `0x4652f8` | **CBRANCH** | `` | `(ram, 0x4652fc, 1), (unique, 0x138c00, 1)` | Conditional branch based on boolean condition |
| 566 | `0x4652f8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 567 | `0x4652f8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 568 | `0x4652f8` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(unique, 0x10000557, 4)` | Test whether floating-point value is NaN |
| 569 | `0x4652f8` | **CBRANCH** | `` | `(ram, 0x4652fc, 1), (unique, 0x10000541, 1)` | Conditional branch based on boolean condition |
| 570 | `0x4652f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000557, 4), (const, 0x42a00000, 4)` | Floating-point less-than |
| 571 | `0x4652f8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 572 | `0x4652f8` | **BOOL_NEGATE** | `(unique, 0x10000541, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 573 | `0x4652fc` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x4652fc` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x465300` | **INT_NOTEQUAL** | `(unique, 0x3b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 576 | `0x465300` | **CBRANCH** | `` | `(ram, 0x465304, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 577 | `0x465300` | **COPY** | `(unique, 0x10000843, 4)` | `(stack, 0xfffffffffffffd1c, 4)` | Direct copy/assignment of a value |
| 578 | `0x465300` | **COPY** | `(unique, 0x10000847, 4)` | `(unique, 0x100004ee, 4)` | Direct copy/assignment of a value |
| 579 | `0x465304` | **CALLOTHER** | `(unique, 0x10000883, 4)` | `(const, 0xa9, 4), (unique, 0x100004f2, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 580 | `0x465304` | **MULTIEQUAL** | `(unique, 0x100004f2, 4)` | `(unique, 0x10000843, 4), (unique, 0x10000847, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x465304` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000883, 4)` | Type cast without changing bit representation |
| 582 | `0x465308` | **TRUNC** | `(register, 0x40d0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 583 | `0x46530c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 584 | `0x46530c` | **SUBPIECE** | `(stack, 0xffffffffffffff5c, 3)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 585 | `0x46530c` | **PIECE** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5c, 3)` | Concatenate two values into a larger one |
| 586 | `0x46530c` | **COPY** | `(stack, 0xffffffffffffff5f, 1)` | `(unique, 0x74e00, 1)` | Direct copy/assignment of a value |
| 587 | `0x465314` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 3)` | `(stack, 0xffffffffffffff58, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 588 | `0x465314` | **PIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff58, 3)` | Concatenate two values into a larger one |
| 589 | `0x465314` | **COPY** | `(stack, 0xffffffffffffff5b, 1)` | `(unique, 0x74e00, 1)` | Direct copy/assignment of a value |
| 590 | `0x46531c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x10000557, 4), (const, 0x41080000, 4)` | Floating-point addition |
| 591 | `0x465320` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 592 | `0x465324` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 593 | `0x465324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x465334` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 595 | `0x465338` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 596 | `0x46533c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 597 | `0x46533c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000563, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x46533c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000887, 8)` | Load value from memory address |
| 599 | `0x46533c` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(const, 0x0, 8), (const, 0x83acb8, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x46533c` | **CAST** | `(unique, 0x10000887, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 601 | `0x46534c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 602 | `0x465350` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x1000088f, 8), (unique, 0x10000683, 8),...` | Direct function call |
| 603 | `0x465350` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 604 | `0x465350` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 605 | `0x465350` | **SUBPIECE** | `(unique, 0x100003f1, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 606 | `0x465350` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x465350` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x465350` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x465350` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x465350` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x465350` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x465350` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x465350` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x465350` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x465350` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x465350` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x465350` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x465350` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41880000, 4)` | Direct copy/assignment of a value |
| 619 | `0x465350` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 620 | `0x465350` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43520000, 4)` | Direct copy/assignment of a value |
| 621 | `0x465350` | **CAST** | `(unique, 0x1000088f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 622 | `0x465350` | **CAST** | `(unique, 0x10000897, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 623 | `0x465358` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5e0c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 624 | `0x465358` | **CBRANCH** | `` | `(ram, 0x4653a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 625 | `0x46535c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (ram, 0xcd5e0c, 2)` | Direct function call |
| 626 | `0x46535c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x46535c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x46535c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x46535c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x46535c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x46535c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x46535c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x46535c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x46535c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x46535c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x46535c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x465370` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 638 | `0x465378` | **CALLOTHER** | `(unique, 0x100008d0, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 639 | `0x465378` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100008d0, 4)` | Type cast without changing bit representation |
| 640 | `0x46537c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 641 | `0x465384` | **CBRANCH** | `` | `(ram, 0x465388, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 642 | `0x465384` | **COPY** | `(unique, 0x10000823, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 643 | `0x465384` | **COPY** | `(unique, 0x10000827, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 644 | `0x465388` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000823, 4), (unique, 0x10000827, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x465390` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000557, 4), (const, 0x41cc0000, 4)` | Floating-point addition |
| 646 | `0x465398` | **CALL** | `` | `(ram, 0x32b840, 8), (unique, 0x100008d4, 8), (VARIABLE, 0x10, 8), (VA...` | Direct function call |
| 647 | `0x465398` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 648 | `0x465398` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 649 | `0x465398` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x465398` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x465398` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x465398` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x465398` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x465398` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x465398` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x465398` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x465398` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x465398` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x465398` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x465398` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x44188000, 4)` | Direct copy/assignment of a value |
| 661 | `0x465398` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 662 | `0x465398` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43e60000, 4)` | Direct copy/assignment of a value |
| 663 | `0x465398` | **CAST** | `(unique, 0x100008d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 664 | `0x4653b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000653, 8), (unique, 0x1000056b, 8)` | Direct function call |
| 665 | `0x4653b0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4653b0` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4653b0` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4653b0` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4653b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4653b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4653b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4653b0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4653b0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4653b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4653b0` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4653b0` | **COPY** | `(unique, 0x1000056b, 8)` | `(const, 0x83b1a8, 8)` | Direct copy/assignment of a value |
| 677 | `0x4653b0` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x4653bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x1000068b, 8), (...` | Direct function call |
| 679 | `0x4653bc` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4653bc` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4653bc` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4653bc` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4653bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4653bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4653bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4653bc` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4653bc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4653bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4653bc` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4653bc` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x4653c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 692 | `0x4653c4` | **CBRANCH** | `` | `(ram, 0x465434, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 693 | `0x4653d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000065b, 8), (unique, 0x1000057b, 8)` | Direct function call |
| 694 | `0x4653d4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4653d4` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4653d4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4653d4` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4653d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4653d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4653d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4653d4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4653d4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4653d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4653d4` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4653d4` | **COPY** | `(unique, 0x1000057b, 8)` | `(const, 0x83b1b0, 8)` | Direct copy/assignment of a value |
| 706 | `0x4653d4` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x4653e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x10000693, 8), (...` | Direct function call |
| 708 | `0x4653e0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4653e0` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4653e0` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4653e0` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4653e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4653e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4653e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4653e0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4653e0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4653e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4653e0` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4653e0` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x4653e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 721 | `0x4653e8` | **CBRANCH** | `` | `(ram, 0x465434, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 722 | `0x4653f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000663, 8), (unique, 0x10000583, 8)` | Direct function call |
| 723 | `0x4653f8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4653f8` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4653f8` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4653f8` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4653f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4653f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4653f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4653f8` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4653f8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4653f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4653f8` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4653f8` | **COPY** | `(unique, 0x10000583, 8)` | `(const, 0x83b1b8, 8)` | Direct copy/assignment of a value |
| 735 | `0x4653f8` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x465404` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x1000069b, 8), (...` | Direct function call |
| 737 | `0x465404` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x465404` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x465404` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x465404` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x465404` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x465404` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x465404` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x465404` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x465404` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x465404` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x465404` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x465404` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x46540c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 750 | `0x46540c` | **CBRANCH** | `` | `(ram, 0x465434, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 751 | `0x46541c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000066b, 8), (unique, 0x1000058b, 8)` | Direct function call |
| 752 | `0x46541c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x46541c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x46541c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x46541c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x46541c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x46541c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x46541c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x46541c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x46541c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x46541c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x46541c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x46541c` | **COPY** | `(unique, 0x1000058b, 8)` | `(const, 0x83b1c0, 8)` | Direct copy/assignment of a value |
| 764 | `0x46541c` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x465428` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006a3, 8), (...` | Direct function call |
| 766 | `0x465428` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x465428` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x465428` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x465428` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x465428` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x465428` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x465428` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x465428` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x465428` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x465428` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x465428` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x465428` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x465430` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 779 | `0x465430` | **CBRANCH** | `` | `(ram, 0x464ff8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 780 | `0x465434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 781 | `0x465434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x465434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x465434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x465434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x465434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x465434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x465434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x465434` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x465434` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x465434` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x465434` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x465434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x46543c` | **CALL** | `` | `(ram, 0x3203e0, 8), (register, 0x40b0, 4), (register, 0x4008, 1)` | Direct function call |
| 794 | `0x46543c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 795 | `0x46543c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x46543c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x46543c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x46543c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x46543c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x46543c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x46543c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x46543c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x46543c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x46543c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x46543c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x46544c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000673, 8), (unique, 0x10000573, 8)` | Direct function call |
| 807 | `0x46544c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x46544c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x46544c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x46544c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x46544c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x46544c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x46544c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x46544c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x46544c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x46544c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x46544c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x46544c` | **COPY** | `(unique, 0x10000573, 8)` | `(const, 0x83b1a8, 8)` | Direct copy/assignment of a value |
| 819 | `0x46544c` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x465458` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006ab, 8), (...` | Direct function call |
| 821 | `0x465458` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x465458` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x465458` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x465458` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x465458` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x465458` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x465458` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x465458` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x465458` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x465458` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x465458` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x465458` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x465464` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 834 | `0x465464` | **CBRANCH** | `` | `(ram, 0x4654a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 835 | `0x46546c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 836 | `0x46546c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x46546c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x46546c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x46546c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x46546c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x46546c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x46546c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x46546c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x46546c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x46546c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x46546c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x465470` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x100008b4, 8)` | Direct function call |
| 848 | `0x465470` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x465470` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x465470` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x465470` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x465470` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x465470` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x465470` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x465470` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x465470` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x465470` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x465470` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x465470` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 860 | `0x465480` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 861 | `0x465480` | **CBRANCH** | `` | `(ram, 0x4654bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 862 | `0x465488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 863 | `0x46548c` | **CBRANCH** | `` | `(ram, 0x4654cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 864 | `0x465490` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 865 | `0x465494` | **CBRANCH** | `` | `(ram, 0x4654bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 866 | `0x4654a0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b1c8, 8)` | Direct copy/assignment of a value |
| 867 | `0x4654a4` | **BRANCH** | `` | `(ram, 0x4654d8, 1)` | Unconditional jump to target address |
| 868 | `0x4654ac` | **PTRSUB** | `(register, 0x40c8, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x4654b8` | **BRANCH** | `` | `(ram, 0x4654e4, 1)` | Unconditional jump to target address |
| 870 | `0x4654c4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b1d6, 8)` | Direct copy/assignment of a value |
| 871 | `0x4654c8` | **BRANCH** | `` | `(ram, 0x4654d8, 1)` | Unconditional jump to target address |
| 872 | `0x4654d4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b1cf, 8)` | Direct copy/assignment of a value |
| 873 | `0x4654d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000067b, 8), (register, 0x4008, 8)` | Direct function call |
| 874 | `0x4654d8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x4654d8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4654d8` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4654d8` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4654d8` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4654d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4654d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4654d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4654d8` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4654d8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4654d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4654d8` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4654d8` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x4654e0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd54, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x4654e4` | **CALL** | `` | `(ram, 0x319dd0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 889 | `0x4654e4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x4654e4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4654e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x4654e4` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4654e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x4654e4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4654e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x4654e4` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4654e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x4654e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4654e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x4654e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4654e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x4654e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4654e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x4654e4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4654e4` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x4654e4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4654e4` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x4654e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4654e4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x4654e4` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4654e4` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x4654ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd50, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x4654f4` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100008bc, 8), (unique, 0x23700, 8)` | Direct function call |
| 914 | `0x4654f4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4654f4` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4654f4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4654f4` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4654f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4654f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4654f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4654f4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4654f4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4654f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4654f4` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4654f4` | **COPY** | `(unique, 0x1000055b, 8)` | `(const, 0x810d3b, 8)` | Direct copy/assignment of a value |
| 926 | `0x4654f4` | **CAST** | `(unique, 0x100008bc, 8)` | `(unique, 0x1000055b, 8)` | Type cast without changing bit representation |
| 927 | `0x4654f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd54, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x4654fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd50, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x465500` | **CALL** | `` | `(ram, 0x31dd00, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 930 | `0x465500` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x465500` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x465500` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x465500` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x465500` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x465500` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x465500` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x465500` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x465500` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x465500` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x465500` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x465504` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 942 | `0x465504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x465508` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 944 | `0x46550c` | **CALL** | `` | `(ram, 0x3203e0, 8), (unique, 0x22f00, 4), (register, 0x4008, 1)` | Direct function call |
| 945 | `0x46550c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 946 | `0x46550c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x46550c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x46550c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x46550c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x46550c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x46550c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x46550c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x46550c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x46550c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x46550c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x46550c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x465510` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd54, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x465518` | **CALL** | `` | `(ram, 0x31dd00, 8), (unique, 0x23700, 8), (unique, 0x1000072b, 8)` | Direct function call |
| 959 | `0x465518` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x465518` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x465518` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x465518` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x465518` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x465518` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x465518` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x465518` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x465518` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x465518` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x465518` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x465518` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x46552c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1de88, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 972 | `0x465530` | **CBRANCH** | `` | `(ram, 0x46555c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 973 | `0x465538` | **COPY** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 974 | `0x46553c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd54, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x465548` | **SUBPIECE** | `(unique, 0x23700, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 976 | `0x465548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd4c, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x465558` | **BRANCH** | `` | `(ram, 0x465584, 1)` | Unconditional jump to target address |
| 978 | `0x465558` | **COPY** | `(unique, 0x1000082b, 4)` | `(stack, 0xfffffffffffffcfc, 4)` | Direct copy/assignment of a value |
| 979 | `0x465558` | **COPY** | `(unique, 0x1000082f, 4)` | `(stack, 0xfffffffffffffcf8, 4)` | Direct copy/assignment of a value |
| 980 | `0x46555c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43e60000, 4)` | Direct copy/assignment of a value |
| 981 | `0x465560` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| 982 | `0x465570` | **SUBPIECE** | `(register, 0x4020, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 983 | `0x465570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x465580` | **COPY** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 985 | `0x465584` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000082b, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x465584` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000082f, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x465584` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x23700, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x465584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x465584` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x465590` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x100008c4, 8), (register, 0x4008, 8), (...` | Direct function call |
| 991 | `0x465590` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 992 | `0x465590` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 993 | `0x465590` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x465590` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x465590` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x465590` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x465590` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x465590` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x465590` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x465590` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x465590` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x465590` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x465590` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x465590` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41880000, 4)` | Direct copy/assignment of a value |
| 1005 | `0x465590` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1006 | `0x465590` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1007 | `0x465590` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1008 | `0x465590` | **CAST** | `(unique, 0x100008c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1009 | `0x465590` | **CAST** | `(unique, 0x100008cc, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 1010 | `0x465594` | **COPY** | `(unique, 0x1000050f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1011 | `0x46559c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 1012 | `0x46559c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000035b, 4), (unique, 0x1000035b, 4), (unique, 0x1000035b...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x46559c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x46559c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x46559c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x46559c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x46559c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x46559c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x46559c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x46559c` | **MULTIEQUAL** | `(unique, 0x10000510, 1)` | `(unique, 0x10000508, 1), (unique, 0x10000508, 1), (unique, 0x1000050f...` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x46559c` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x46559c` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x46559c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x46559c` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x4655a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1026 | `0x4655a4` | **CBRANCH** | `` | `(ram, 0x465244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1027 | `0x4655a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ae90, 8)` | Direct function call |
| 1028 | `0x4655a8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4655a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x4655a8` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4655a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x4655a8` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4655a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x4655a8` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x4655a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x4655a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4655a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x4655a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x4655a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x4655a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4655a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x4655a8` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4655a8` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x4655a8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4655a8` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x4655a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4655a8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x4655a8` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4655a8` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x4655c4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100005f3, 8), (unique, 0x100005eb, 8),...` | Direct function call |
| 1051 | `0x4655c4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x4655c4` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4655c4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x4655c4` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4655c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4655c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x4655c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x4655c4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4655c4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4655c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4655c4` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4655c4` | **COPY** | `(unique, 0x100005eb, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 1063 | `0x4655c4` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x4655c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd54, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x4655d0` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100008dc, 8), (unique, 0x23700, 8)` | Direct function call |
| 1066 | `0x4655d0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4655d0` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4655d0` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4655d0` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4655d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4655d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4655d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4655d0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4655d0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4655d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4655d0` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4655d0` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x4655d0` | **CAST** | `(unique, 0x100008dc, 8)` | `(unique, 0x100005fb, 8)` | Type cast without changing bit representation |
| 1079 | `0x4655d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fdd0, 8)` | Direct function call |
| 1080 | `0x4655d4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4655d4` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4655d4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4655d4` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4655d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4655d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4655d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4655d4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4655d4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4655d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4655d4` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4655e4` | **CALL** | `` | `(ram, 0x319dd0, 8), (unique, 0x100006b3, 8), (register, 0x4000, 8)` | Direct function call |
| 1092 | `0x4655e4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4655e4` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4655e4` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4655e4` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4655e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4655e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4655e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4655e4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4655e4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4655e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4655e4` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4655e4` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x465604` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1105 | `0x465608` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3faccccd, 4)` | Floating-point multiplication |
| 1106 | `0x46560c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1107 | `0x46560c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100008e4, 4)` | Zero-extend integer to a larger bit-width |
| 1108 | `0x46560c` | **CAST** | `(unique, 0x100008e4, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1109 | `0x465610` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 1110 | `0x465610` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x100008e8, 16)` | P-code operation |
| 1111 | `0x465610` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x465610` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x465610` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x465610` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x465610` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x465610` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x465610` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x465610` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x465610` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x465610` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x465610` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x465610` | **CAST** | `(unique, 0x100008e8, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1123 | `0x465624` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1124 | `0x465628` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x80000000, 4)` | Floating-point multiplication |
| 1125 | `0x465628` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1126 | `0x46562c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 1127 | `0x46562c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x46562c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x46562c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x46562c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x46562c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x46562c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x46562c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x46562c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x46562c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x46562c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x46562c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x465638` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1139 | `0x46563c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x43e0c000, 4)` | Direct copy/assignment of a value |
| 1140 | `0x465640` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1141 | `0x465644` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 1142 | `0x465648` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 1143 | `0x465650` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x43e0c000, 4)` | Floating-point less-than-or-equal |
| 1144 | `0x465650` | **CBRANCH** | `` | `(ram, 0x465688, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1145 | `0x465654` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3faccccd, 4)` | Floating-point multiplication |
| 1146 | `0x465658` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1147 | `0x465658` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100008f8, 4)` | Zero-extend integer to a larger bit-width |
| 1148 | `0x465658` | **CAST** | `(unique, 0x100008f8, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1149 | `0x46565c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 1150 | `0x46565c` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x100008fc, 16)` | P-code operation |
| 1151 | `0x46565c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x46565c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x46565c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x46565c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x46565c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x46565c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x46565c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x46565c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x46565c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x46565c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x46565c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x46565c` | **CAST** | `(unique, 0x100008fc, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1163 | `0x465668` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1164 | `0x46566c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x80000000, 4)` | Floating-point multiplication |
| 1165 | `0x46566c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1166 | `0x465670` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 1167 | `0x465670` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x465670` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x465670` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x465670` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x465670` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x465670` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x465670` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x465670` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x465670` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x465670` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x465670` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x465678` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1179 | `0x46567c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 1180 | `0x465680` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1181 | `0x465684` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1182 | `0x465688` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x465688` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x465688` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x465688` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x465688` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x465688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x465688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x465688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x465688` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x465688` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x465688` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x465688` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x465688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd38, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x46569c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xf0, 1), (const, 0...` | Direct function call |
| 1196 | `0x46569c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x46569c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x46569c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x46569c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x46569c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x46569c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x46569c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x46569c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x46569c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x46569c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x46569c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x4656a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000813, 8)` | Load value from memory address |
| 1208 | `0x4656a0` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x4656a0` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(unique, 0x100007e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x4656a0` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0x1000080b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x4656a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1212 | `0x4656a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1213 | `0x4656ac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1214 | `0x4656ac` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x4656ac` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x4656ac` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x4656ac` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x4656ac` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4656ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x4656ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4656ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x4656ac` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x4656ac` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x4656ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4656ac` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4656c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd38, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x4656ec` | **CALL** | `(VARIABLE, 0x10, 8)` | `(ram, 0x32be50, 8), (unique, 0x10000910, 8), (unique, 0x100006bb, 8),...` | Direct function call |
| 1228 | `0x4656ec` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1229 | `0x4656ec` | **SUBPIECE** | `(unique, 0x1000090c, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1230 | `0x4656ec` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4656ec` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4656ec` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4656ec` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4656ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4656ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4656ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4656ec` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4656ec` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4656ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4656ec` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4656ec` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x4656ec` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1243 | `0x4656ec` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1244 | `0x4656ec` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x1000090c, 4)` | Type cast without changing bit representation |
| 1245 | `0x4656ec` | **CAST** | `(unique, 0x10000910, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1246 | `0x4656f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd30, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x465708` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 1248 | `0x465708` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x465708` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x465708` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x465708` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x465708` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x465708` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x465708` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x465708` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x465708` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x465708` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x465708` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x465710` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 1260 | `0x465710` | **SUBPIECE** | `(register, 0x5160, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1261 | `0x465714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd54, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x46571c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd30, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x465740` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x1000091c, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 1264 | `0x465740` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1265 | `0x465740` | **SUBPIECE** | `(unique, 0x10000918, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1266 | `0x465740` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x465740` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x465740` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x465740` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x465740` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x465740` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x465740` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x465740` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x465740` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x465740` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x465740` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x465740` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1278 | `0x465740` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x10000918, 4)` | Type cast without changing bit representation |
| 1279 | `0x465740` | **CAST** | `(unique, 0x1000091c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1280 | `0x46574c` | **CALL** | `` | `(ram, 0x31d6d0, 8), (unique, 0x10000924, 8), (register, 0x4008, 4)` | Direct function call |
| 1281 | `0x46574c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x46574c` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x46574c` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x46574c` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x46574c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x46574c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x46574c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x46574c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x46574c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x46574c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x46574c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x46574c` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1293 | `0x46577c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1294 | `0x46577c` | **COPY** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2)` | Direct copy/assignment of a value |
| 1295 | `0x46577c` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 1296 | `0x46577c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1297 | `0x46577c` | **COPY** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| BOOL_OR | Boolean OR |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| FLOAT2FLOAT | P-code operation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5000, 4) | ? | — | 818 | 829 | 11 |
| position_01 | (VARIABLE, 0x10, 8) | ? | — | 811 | 2285 | 1474 |
| fVar10 | (unique, 0x100004de, 4) | ? | — | 9973 | 13933 | 3960 |
| fVar10 | (unique, 0x100004f2, 4) | ? | — | 738 | 9982 | 9244 |
| fVar10 | (unique, 0x10000833, 4) | ? | — | 9973 | 13930 | 3957 |
| fVar10 | (unique, 0x10000837, 4) | ? | — | 9973 | 13931 | 3958 |
| fVar10 | (unique, 0x10000843, 4) | ? | — | 9982 | 13934 | 3952 |
| fVar10 | (unique, 0x10000847, 4) | ? | — | 9982 | 13935 | 3953 |
| fVar10 | (register, 0x5000, 4) | ? | — | 739 | 13946 | 13207 |
| fVar10 | (register, 0x5160, 4) | ? | — | 755 | 13921 | 13166 |
| position_00 | (VARIABLE, 0x10, 8) | ? | — | 2089 | 2288 | 199 |
| local_308 | (stack, 0xfffffffffffffcf8, 4) | ? | — | 348 | 13929 | 13581 |
| position_03 | (VARIABLE, 0x10, 8) | ? | — | 1201 | 2300 | 1099 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 9987 | 13924 | 3937 |
| position_02 | (VARIABLE, 0x10, 8) | ? | — | 1651 | 2294 | 643 |
| ul | (VARIABLE, 0x10, 8) | ? | — | 895 | 2297 | 1402 |
| lr | (VARIABLE, 0x0, 8) | ? | — | 895 | 2264 | 1369 |
| CVar16 | (VARIABLE, 0x0, 8) | ? | — | 811 | 2252 | 1441 |
| CVar16 | (VARIABLE, 0x10, 8) | ? | — | 1201 | 8225 | 7024 |
| fVar12 | (register, 0x5020, 4) | ? | — | 13927 | 13959 | 32 |
| local_304 | (stack, 0xfffffffffffffcfc, 4) | ? | — | 338 | 13928 | 13590 |
| position_04 | (VARIABLE, 0x10, 8) | ? | — | 1270 | 2303 | 1033 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1025 | 1033 | 8 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1103 | 1110 | 7 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 327 | 479 | 152 |
| fVar14 | (unique, 0x1000054d, 4) | ? | — | 429 | 13817 | 13388 |
| fVar14 | (unique, 0x10000557, 4) | ? | — | 477 | 13817 | 13340 |
| fVar14 | (unique, 0x1000082b, 4) | ? | — | 9851 | 13928 | 4077 |
| fVar14 | (unique, 0x1000084b, 4) | ? | — | 13505 | 13936 | 431 |
| fVar14 | (unique, 0x1000084f, 4) | ? | — | 13505 | 13937 | 432 |
| fVar14 | (unique, 0x10000853, 4) | ? | — | 13505 | 13938 | 433 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1727 | 1747 | 20 |
| fVar14 | (register, 0x5000, 4) | ? | — | 9851 | 13922 | 4071 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1654 | 9851 | 8197 |
| fVar14 | (register, 0x5100, 4) | ? | — | 9936 | 13925 | 3989 |
| fVar14 | (register, 0x5100, 4) | ? | — | 1039 | 9936 | 8897 |
| fVar14 | (register, 0x5100, 4) | ? | — | 1125 | 9936 | 8811 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 479 | 13817 | 13338 |
| bounds | (VARIABLE, 0x0, 8) | ? | — | 1651 | 2261 | 610 |
| fVar13 | (unique, 0x100004ee, 4) | ? | — | 9981 | 13935 | 3954 |
| fVar13 | (unique, 0x10000823, 4) | ? | — | 7099 | 13926 | 6827 |
| fVar13 | (unique, 0x10000827, 4) | ? | — | 7099 | 13927 | 6828 |
| fVar13 | (unique, 0x1000082f, 4) | ? | — | 9858 | 13929 | 4071 |
| fVar13 | (unique, 0x1000083b, 4) | ? | — | 9981 | 13932 | 3951 |
| fVar13 | (unique, 0x1000083f, 4) | ? | — | 9981 | 13933 | 3952 |
| fVar13 | (register, 0x5040, 4) | ? | — | 9858 | 13920 | 4062 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1660 | 9858 | 8198 |
| fVar13 | (register, 0x5080, 4) | ? | — | 895 | 7099 | 6204 |
| local_2e4 | (stack, 0xfffffffffffffd1c, 4) | ? | — | 203 | 13934 | 13731 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11511 | 11511 | 0 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11511 | 11512 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11512 | 11513 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11513 | 11586 | 73 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11524 | 11576 | 52 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11525 | 11526 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11526 | 11577 | 51 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11527 | 11528 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11528 | 11577 | 49 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11529 | 11530 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11530 | 11577 | 47 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11531 | 11532 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11532 | 11577 | 45 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11533 | 11534 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11534 | 11577 | 43 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11535 | 11536 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11536 | 11577 | 41 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11537 | 11538 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11538 | 11577 | 39 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11539 | 11540 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11540 | 11577 | 37 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11541 | 11542 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11542 | 11577 | 35 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11543 | 11544 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11544 | 11577 | 33 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11546 | 11577 | 31 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11546 | 11584 | 38 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11545 | 11584 | 39 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11545 | 11579 | 34 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11579 | 11584 | 5 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11514 | 11586 | 72 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11514 | 11584 | 70 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11515 | 11559 | 44 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11559 | 11560 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11560 | 11584 | 24 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11516 | 11517 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11517 | 11582 | 65 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11518 | 11519 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11519 | 11582 | 63 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11520 | 11521 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11521 | 11582 | 61 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11522 | 11523 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11523 | 11582 | 59 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11547 | 11582 | 35 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11547 | 11548 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11548 | 11549 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11549 | 11581 | 32 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11550 | 11551 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11551 | 11552 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11552 | 11581 | 29 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11553 | 11554 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11553 | 11581 | 28 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11554 | 11555 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11555 | 11556 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11556 | 11557 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11557 | 11583 | 26 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 1687 | 11583 | 9896 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11558 | 11583 | 25 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11558 | 11584 | 26 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11584 | 11586 | 2 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11561 | 11562 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11561 | 11585 | 24 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11562 | 11563 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11563 | 11564 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11564 | 11565 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11565 | 11566 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11566 | 11567 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11567 | 11587 | 20 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11568 | 11569 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11569 | 11587 | 18 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11570 | 11587 | 17 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11570 | 11571 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11571 | 11572 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11572 | 11573 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11573 | 11574 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11574 | 11575 | 1 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | ? | — | 11575 | 11575 | 0 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11435 | 11435 | 0 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11435 | 11436 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11436 | 11437 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11437 | 11509 | 72 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11448 | 11500 | 52 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11449 | 11450 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11450 | 11451 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11451 | 11452 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11452 | 11453 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11453 | 11454 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11454 | 11455 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11455 | 11456 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11456 | 11457 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11457 | 11458 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11458 | 11459 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11459 | 11460 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11460 | 11461 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11461 | 11462 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11462 | 11463 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11463 | 11464 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11464 | 11465 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11465 | 11466 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11466 | 11467 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11467 | 11468 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11468 | 11500 | 32 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 1983 | 11470 | 9487 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11470 | 11507 | 37 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11469 | 11507 | 38 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11469 | 11502 | 33 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11502 | 11507 | 5 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11438 | 11509 | 71 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11438 | 11507 | 69 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11439 | 11483 | 44 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11483 | 11484 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11484 | 11507 | 23 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11440 | 11441 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11441 | 11506 | 65 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11442 | 11443 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11443 | 11506 | 63 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11444 | 11445 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11445 | 11506 | 61 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11446 | 11447 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11447 | 11506 | 59 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11471 | 11506 | 35 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11471 | 11472 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11472 | 11473 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11473 | 11505 | 32 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11474 | 11475 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11475 | 11476 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11476 | 11505 | 29 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11477 | 11478 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11477 | 11505 | 28 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11478 | 11479 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11479 | 11480 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11480 | 11481 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11481 | 11482 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11482 | 11507 | 25 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11507 | 11509 | 2 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11485 | 11486 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11485 | 11508 | 23 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11486 | 11487 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11487 | 11488 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11488 | 11489 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11489 | 11490 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11490 | 11491 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11491 | 11510 | 19 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11492 | 11493 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11493 | 11510 | 17 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11494 | 11510 | 16 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11494 | 11495 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11495 | 11496 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11496 | 11497 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11497 | 11498 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11498 | 11499 | 1 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | ? | — | 11499 | 11499 | 0 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11359 | 11359 | 0 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11359 | 11360 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11360 | 11361 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11361 | 11433 | 72 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11372 | 11424 | 52 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11373 | 11374 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11374 | 11425 | 51 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11375 | 11376 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11376 | 11425 | 49 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11377 | 11378 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11378 | 11425 | 47 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11379 | 11380 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11380 | 11425 | 45 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11381 | 11382 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11382 | 11425 | 43 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11383 | 11384 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11384 | 11425 | 41 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11385 | 11386 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11386 | 11425 | 39 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11387 | 11388 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11388 | 11425 | 37 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11389 | 11390 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11390 | 11425 | 35 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11391 | 11392 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11392 | 11425 | 33 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11394 | 11425 | 31 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11394 | 11431 | 37 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11424 | 11431 | 7 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 2053 | 11393 | 9340 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11393 | 11427 | 34 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11427 | 11431 | 4 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11362 | 11433 | 71 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11362 | 11431 | 69 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11363 | 11407 | 44 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11407 | 11408 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11408 | 11431 | 23 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11364 | 11365 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11365 | 11430 | 65 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11366 | 11367 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11367 | 11430 | 63 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11368 | 11369 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11369 | 11430 | 61 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11370 | 11371 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11371 | 11430 | 59 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11395 | 11430 | 35 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11395 | 11396 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11396 | 11397 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11397 | 11429 | 32 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11398 | 11399 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11399 | 11400 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11400 | 11429 | 29 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11401 | 11402 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11401 | 11429 | 28 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11402 | 11403 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11403 | 11404 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11404 | 11405 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11405 | 11406 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11406 | 11431 | 25 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11431 | 11433 | 2 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11409 | 11410 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11409 | 11432 | 23 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11410 | 11411 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11411 | 11412 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11412 | 11413 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11413 | 11414 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11414 | 11415 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11415 | 11434 | 19 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11416 | 11417 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11417 | 11434 | 17 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11418 | 11434 | 16 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11418 | 11419 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11419 | 11420 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11420 | 11421 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11421 | 11422 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11422 | 11423 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 11423 | 11423 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11821 | 11821 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11821 | 11822 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11822 | 11823 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11823 | 11895 | 72 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11834 | 11886 | 52 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11835 | 11836 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11836 | 11887 | 51 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11837 | 11838 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11838 | 11887 | 49 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11839 | 11840 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11840 | 11887 | 47 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11841 | 11842 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11842 | 11887 | 45 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11843 | 11844 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11844 | 11887 | 43 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11845 | 11846 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11846 | 11887 | 41 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11847 | 11848 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11848 | 11887 | 39 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11849 | 11850 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11850 | 11887 | 37 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11851 | 11852 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11852 | 11887 | 35 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11853 | 11854 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11854 | 11887 | 33 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11856 | 11887 | 31 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11856 | 11893 | 37 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11855 | 11893 | 38 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11855 | 11889 | 34 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11889 | 11893 | 4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11824 | 11895 | 71 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11819 | 11893 | 74 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 762 | 11825 | 11063 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11825 | 11869 | 44 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11869 | 11870 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11870 | 11893 | 23 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11826 | 11827 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11827 | 11892 | 65 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11828 | 11829 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11829 | 11892 | 63 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11830 | 11831 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11831 | 11892 | 61 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11832 | 11833 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11833 | 11892 | 59 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11857 | 11892 | 35 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11857 | 11858 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11858 | 11859 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11859 | 11891 | 32 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11860 | 11861 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11861 | 11862 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11862 | 11891 | 29 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11863 | 11864 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11863 | 11891 | 28 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11864 | 11865 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11865 | 11866 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11866 | 11867 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11867 | 11868 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11868 | 11893 | 25 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11893 | 11895 | 2 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11871 | 11872 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11871 | 11894 | 23 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11872 | 11873 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11873 | 11874 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11874 | 11875 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11875 | 11876 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11876 | 11877 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11877 | 11896 | 19 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11878 | 11879 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11879 | 11896 | 17 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11880 | 11896 | 16 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11880 | 11881 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11881 | 11882 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11882 | 11883 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11883 | 11884 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11884 | 11885 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 11885 | 11885 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11743 | 11743 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11743 | 11744 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11744 | 11745 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11745 | 11817 | 72 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11756 | 11808 | 52 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11757 | 11758 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11758 | 11809 | 51 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11759 | 11760 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11760 | 11809 | 49 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11761 | 11762 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11762 | 11809 | 47 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11763 | 11764 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11764 | 11809 | 45 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11765 | 11766 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11766 | 11809 | 43 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11767 | 11768 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11768 | 11809 | 41 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11769 | 11770 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11770 | 11809 | 39 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11771 | 11772 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11772 | 11809 | 37 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11773 | 11774 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11774 | 11809 | 35 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11775 | 11776 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11776 | 11809 | 33 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1983 | 11809 | 9826 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11778 | 11815 | 37 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2053 | 11815 | 9762 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11777 | 11811 | 34 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11811 | 11815 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11746 | 11817 | 71 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11741 | 11815 | 74 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11742 | 11747 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11747 | 11791 | 44 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11791 | 11792 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11792 | 11815 | 23 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11748 | 11749 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11749 | 11814 | 65 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11750 | 11751 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11751 | 11814 | 63 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11752 | 11753 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11753 | 11814 | 61 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11754 | 11755 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11755 | 11814 | 59 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11779 | 11814 | 35 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11779 | 11780 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11780 | 11781 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11781 | 11813 | 32 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11782 | 11783 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11783 | 11784 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11784 | 11813 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11785 | 11786 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11785 | 11813 | 28 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11786 | 11787 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11787 | 11788 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11788 | 11789 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1619 | 11790 | 10171 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11790 | 11815 | 25 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11815 | 11817 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11793 | 11794 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11793 | 11816 | 23 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11794 | 11795 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11795 | 11796 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11796 | 11797 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11797 | 11798 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11798 | 11799 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11799 | 11818 | 19 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11800 | 11801 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11801 | 11818 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11802 | 11818 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11802 | 11803 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11803 | 11804 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11804 | 11805 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11805 | 11806 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11806 | 11807 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 11807 | 11807 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11665 | 11665 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11665 | 11666 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11666 | 11667 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11667 | 11739 | 72 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11678 | 11730 | 52 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11679 | 11680 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11680 | 11731 | 51 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11681 | 11682 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11682 | 11731 | 49 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11683 | 11684 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11684 | 11731 | 47 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11685 | 11686 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11686 | 11731 | 45 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11687 | 11688 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11688 | 11731 | 43 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11689 | 11690 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11690 | 11731 | 41 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11691 | 11692 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11692 | 11731 | 39 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11693 | 11694 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11694 | 11731 | 37 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11695 | 11696 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11696 | 11731 | 35 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11697 | 11698 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11698 | 11731 | 33 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11700 | 11731 | 31 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11700 | 11737 | 37 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11699 | 11737 | 38 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11699 | 11733 | 34 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11733 | 11737 | 4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11668 | 11739 | 71 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11668 | 11737 | 69 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 762 | 11669 | 10907 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11669 | 11713 | 44 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11713 | 11714 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11714 | 11737 | 23 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11670 | 11671 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11671 | 11736 | 65 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11672 | 11673 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11673 | 11736 | 63 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11674 | 11675 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11675 | 11736 | 61 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11676 | 11677 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11677 | 11736 | 59 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11701 | 11736 | 35 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11701 | 11702 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11702 | 11703 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11703 | 11735 | 32 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11704 | 11705 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11705 | 11706 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11706 | 11735 | 29 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11707 | 11708 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11707 | 11735 | 28 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11708 | 11709 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11709 | 11710 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11710 | 11711 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11711 | 11712 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11712 | 11737 | 25 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11737 | 11739 | 2 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11715 | 11716 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11715 | 11738 | 23 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11716 | 11717 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11717 | 11718 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11718 | 11719 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11719 | 11720 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11720 | 11721 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11721 | 11740 | 19 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11722 | 11723 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11723 | 11740 | 17 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11724 | 11740 | 16 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 11724 | 11725 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stackPos | int | 1 |
| this | StatsScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (unique, 0x100004de, 4) | 0x4652dc | COPY@0x4652ec |
| fVar10 | (unique, 0x100004f2, 4) | 0x465304 | CALLOTHER@0x465304 |
| fVar14 | (unique, 0x1000054d, 4) | 0x465268 | FLOAT_LESS@0x465260, FLOAT_ADD@0x46526c, MULTIEQUAL@0x465288 |
| fVar14 | (unique, 0x10000557, 4) | 0x465288 | FLOAT_LESS@0x465288, FLOAT_SUB@0x46528c, FLOAT_LESS@0x46529c, FLOAT_LESS@0x4652a4, FLOA... |
| fVar14 | (register, 0x5000, 4) | 0x465584 | COPY@0x465590 |
| fVar14 | (register, 0x5100, 4) | 0x465688 | COPY@0x4656ec, COPY@0x465740 |
| fVar13 | (unique, 0x100004ee, 4) | 0x4652f0 | COPY@0x465300 |
| fVar13 | (register, 0x5040, 4) | 0x465584 | COPY@0x465590 |
| fVar13 | (register, 0x5080, 4) | 0x465388 | CALL@0x465398 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | 0x465184 | INDIRECT@0x4651bc |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | 0x4651c8 | INDIRECT@0x465238, MULTIEQUAL@0x46523c, MULTIEQUAL@0x46559c |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | 0x46523c | MULTIEQUAL@0x46559c |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | 0x465244 | INDIRECT@0x46524c |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | 0x465434 | INDIRECT@0x46543c |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | 0x4654e4 | INDIRECT@0x4654e4 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | 0x465584 | INDIRECT@0x465590 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | 0x46559c | MULTIEQUAL@0x465244, MULTIEQUAL@0x4655a8 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | 0x4655a8 | INDIRECT@0x4655a8 |
| local_2b8 | (stack, 0xfffffffffffffd48, 4) | 0x465688 | INDIRECT@0x46569c |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | 0x4651c8 | INDIRECT@0x465238, MULTIEQUAL@0x46523c, MULTIEQUAL@0x46559c |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | 0x46523c | MULTIEQUAL@0x46559c |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | 0x465244 | INDIRECT@0x46524c |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | 0x465434 | INDIRECT@0x46543c |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | 0x4654e4 | INDIRECT@0x4654e4 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | 0x46559c | MULTIEQUAL@0x465244, MULTIEQUAL@0x4655a8 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | 0x4655a8 | INDIRECT@0x4655a8 |
| local_2bc | (stack, 0xfffffffffffffd44, 4) | 0x465688 | INDIRECT@0x46569c |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x465184 | INDIRECT@0x4651bc |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x4651c8 | MULTIEQUAL@0x46523c, MULTIEQUAL@0x46559c |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x46523c | MULTIEQUAL@0x46559c |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x465244 | INDIRECT@0x46524c |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x465434 | INDIRECT@0x46543c |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x4654e4 | INDIRECT@0x4654e4 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x46559c | MULTIEQUAL@0x465244, MULTIEQUAL@0x4655a8 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x4655a8 | INDIRECT@0x4655a8 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x465688 | INDIRECT@0x46569c |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x465184 | INDIRECT@0x4651bc |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4651c8 | INDIRECT@0x465238, MULTIEQUAL@0x46523c, MULTIEQUAL@0x46559c |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x46523c | MULTIEQUAL@0x46559c |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x465244 | INDIRECT@0x46524c |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x465434 | INDIRECT@0x46543c |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4654e4 | INDIRECT@0x4654e4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x46559c | MULTIEQUAL@0x465244, MULTIEQUAL@0x4655a8 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4655a8 | INDIRECT@0x4655a8 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x465688 | INDIRECT@0x46569c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x465184 | COPY@0x4651b8, INDIRECT@0x4651bc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4651c8 | COPY@0x46520c, INDIRECT@0x465238, MULTIEQUAL@0x46523c, MULTIEQUAL@0x46559c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x46523c | MULTIEQUAL@0x46559c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x465244 | INDIRECT@0x46524c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x465434 | INDIRECT@0x46543c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4654e4 | INDIRECT@0x4654e4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x46559c | MULTIEQUAL@0x465244, MULTIEQUAL@0x4655a8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4655a8 | INDIRECT@0x4655a8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x465688 | INDIRECT@0x46569c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x465184 | INDIRECT@0x4651bc |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x4651c8 | INDIRECT@0x465238, MULTIEQUAL@0x46523c, MULTIEQUAL@0x46559c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x46523c | MULTIEQUAL@0x46559c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x465244 | INDIRECT@0x46524c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x465434 | INDIRECT@0x46543c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x4654e4 | INDIRECT@0x4654e4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x46559c | MULTIEQUAL@0x465244, MULTIEQUAL@0x4655a8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x4655a8 | INDIRECT@0x4655a8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x465688 | INDIRECT@0x46569c |
| local_2b4 | (stack, 0xfffffffffffffd4c, 4) | 0x465184 | INDIRECT@0x4651bc |
| local_2b4 | (stack, 0xfffffffffffffd4c, 4) | 0x4651c8 | INDIRECT@0x465238, MULTIEQUAL@0x46523c, MULTIEQUAL@0x46559c |
| local_2b4 | (stack, 0xfffffffffffffd4c, 4) | 0x46523c | MULTIEQUAL@0x46559c |
| local_2b4 | (stack, 0xfffffffffffffd4c, 4) | 0x465244 | INDIRECT@0x46524c |
| local_2b4 | (stack, 0xfffffffffffffd4c, 4) | 0x465434 | INDIRECT@0x46543c |
| local_2b4 | (stack, 0xfffffffffffffd4c, 4) | 0x4654e4 | INDIRECT@0x4654e4 |
| local_2b4 | (stack, 0xfffffffffffffd4c, 4) | 0x465584 | INDIRECT@0x465590 |
| local_2b4 | (stack, 0xfffffffffffffd4c, 4) | 0x46559c | MULTIEQUAL@0x465244, MULTIEQUAL@0x4655a8 |
| local_2b4 | (stack, 0xfffffffffffffd4c, 4) | 0x4655a8 | INDIRECT@0x4655a8 |
| local_2b4 | (stack, 0xfffffffffffffd4c, 4) | 0x465688 | INDIRECT@0x46569c |
| bVar2 | (register, 0x100, 1) | 0x4652c8 | INT_EQUAL@0x4652d8 |
| bVar2 | (register, 0x100, 1) | 0x4652ec | INT_NOTEQUAL@0x4652ec |
| bVar2 | (register, 0x100, 1) | 0x4652fc | INT_NOTEQUAL@0x465300 |
| bVar1 | (unique, 0x10000508, 1) | 0x465244 | BOOL_NEGATE@0x4651f8, BOOL_OR@0x4651ec, INT_AND@0x4651f0, MULTIEQUAL@0x46559c, MULTIEQU... |
| bVar1 | (unique, 0x10000510, 1) | 0x46559c | MULTIEQUAL@0x465244 |
| bVar4 | (register, 0x103, 1) | 0x4652ec | INT_NOTEQUAL@0x4652ec |
| bVar3 | (register, 0x101, 1) | 0x4652ec | BOOL_OR@0x4652ec |
| bVar3 | (register, 0x103, 1) | 0x4652c8 | INT_EQUAL@0x4652d8 |
| bVar3 | (register, 0x103, 1) | 0x4652fc | INT_NOTEQUAL@0x465300 |
| Ident | (register, 0x4008, 8) | 0x4654d8 | CALL@0x4654d8 |
| pGVar8 | (register, 0x4008, 8) | 0x4654e4 | CALL@0x4654e4 |
| fVar9 | (unique, 0x1000035b, 4) | 0x465268 | COPY@0x465270, FLOAT_ADD@0x4651c0, MULTIEQUAL@0x46559c, MULTIEQUAL@0x46559c, MULTIEQUAL... |
| fVar9 | (register, 0x5000, 4) | 0x464f84 | FLOAT_SUB@0x464f90 |
| fVar9 | (register, 0x5120, 4) | 0x465244 | FLOAT_ADD@0x465254, COPY@0x46525c, COPY@0x46525c |
| fVar9 | (register, 0x5120, 4) | 0x46559c | MULTIEQUAL@0x465244 |
| LineID | (register, 0x40b0, 4) | 0x465244 | CALL@0x46524c, INT_EQUAL@0x4651d4, CALL@0x46543c, INT_ADD@0x465508, INT_ADD@0x46559c |
| color | (register, 0x4020, 4) | 0x465584 | CAST@0x465590 |

### SSA Def-Use Graph

Nodes: 682 | Edges: 1581

## Decompiler AST

Nodes: 2669 | Edges: 2668

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x464e30 | — |
| block_1 | BlockNode | B1 | 0x464eb8 | — |
| block_2 | BlockNode | B2 | 0x464f80 | — |
| block_3 | BlockNode | B3 | 0x464f84 | — |
| block_4 | BlockNode | B4 | 0x465244 | — |
| block_5 | BlockNode | B5 | 0x46525c | — |
| block_6 | BlockNode | B6 | 0x465268 | — |
| block_7 | BlockNode | B7 | 0x46526c | — |
| block_8 | BlockNode | B8 | 0x465278 | — |
| block_9 | BlockNode | B9 | 0x465288 | — |
| block_10 | BlockNode | B10 | 0x46528c | — |
| block_11 | BlockNode | B11 | 0x465298 | — |
| block_12 | BlockNode | B12 | 0x4652a0 | — |
| block_13 | BlockNode | B13 | 0x4652ac | — |
| block_14 | BlockNode | B14 | 0x4652c4 | — |
| block_15 | BlockNode | B15 | 0x4652c4 | — |
| block_16 | BlockNode | B16 | 0x4652c8 | — |
| block_17 | BlockNode | B17 | 0x4652d8 | — |
| block_18 | BlockNode | B18 | 0x4652dc | — |
| block_19 | BlockNode | B19 | 0x4652e8 | — |
| block_20 | BlockNode | B20 | 0x4652e8 | — |
| block_21 | BlockNode | B21 | 0x4652ec | — |
| block_22 | BlockNode | B22 | 0x4652ec | — |
| block_23 | BlockNode | B23 | 0x4652f0 | — |
| block_24 | BlockNode | B24 | 0x4652f8 | — |
| block_25 | BlockNode | B25 | 0x4652f8 | — |
| block_26 | BlockNode | B26 | 0x4652fc | — |
| block_27 | BlockNode | B27 | 0x465300 | — |
| block_28 | BlockNode | B28 | 0x465304 | — |
| block_29 | BlockNode | B29 | 0x4653a4 | — |
| block_30 | BlockNode | B30 | 0x4653c8 | — |
| block_31 | BlockNode | B31 | 0x4653ec | — |
| block_32 | BlockNode | B32 | 0x465410 | — |
| block_33 | BlockNode | B33 | 0x464ff8 | — |
| block_34 | BlockNode | B34 | 0x46501c | — |
| block_35 | BlockNode | B35 | 0x465040 | — |
| block_36 | BlockNode | B36 | 0x465064 | — |
| block_37 | BlockNode | B37 | 0x465088 | — |
| block_38 | BlockNode | B38 | 0x4650ac | — |
| block_39 | BlockNode | B39 | 0x4650d0 | — |
| block_40 | BlockNode | B40 | 0x4650f4 | — |
| block_41 | BlockNode | B41 | 0x465118 | — |
| block_42 | BlockNode | B42 | 0x46513c | — |
| block_43 | BlockNode | B43 | 0x465160 | — |
| block_44 | BlockNode | B44 | 0x465184 | — |
| block_45 | BlockNode | B45 | 0x4651c8 | — |
| block_46 | BlockNode | B46 | 0x4651d4 | — |
| block_47 | BlockNode | B47 | 0x4651f8 | — |
| block_48 | BlockNode | B48 | 0x4651dc | — |
| block_49 | BlockNode | B49 | 0x4651f0 | — |
| block_50 | BlockNode | B50 | 0x4651fc | — |
| block_51 | BlockNode | B51 | 0x46523c | — |
| block_52 | BlockNode | B52 | 0x465434 | — |
| block_53 | BlockNode | B53 | 0x4654a8 | — |
| block_54 | BlockNode | B54 | 0x465468 | — |
| block_55 | BlockNode | B55 | 0x465484 | — |
| block_56 | BlockNode | B56 | 0x4654cc | — |
| block_57 | BlockNode | B57 | 0x465490 | — |
| block_58 | BlockNode | B58 | 0x4654bc | — |
| block_59 | BlockNode | B59 | 0x465498 | — |
| block_60 | BlockNode | B60 | 0x4654d8 | — |
| block_61 | BlockNode | B61 | 0x4654e4 | — |
| block_62 | BlockNode | B62 | 0x46555c | — |
| block_63 | BlockNode | B63 | 0x465534 | — |
| block_64 | BlockNode | B64 | 0x465584 | — |
| block_65 | BlockNode | B65 | 0x46535c | — |
| block_66 | BlockNode | B66 | 0x465384 | — |
| block_67 | BlockNode | B67 | 0x465388 | — |
| block_68 | BlockNode | B68 | 0x46559c | — |
| block_69 | BlockNode | B69 | 0x4655a8 | — |
| block_70 | BlockNode | B70 | 0x465654 | — |
| block_71 | BlockNode | B71 | 0x465688 | — |
| stmt_0 | StmtNode | assignment | 0x464e58 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x464e64 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x464e64 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_6 | StmtNode | call | 0x464e78 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x3203e0, 8), (const, 0x1869f, 4), (register, 0x4... | — | — |
| stmt_8 | StmtNode | assignment | 0x464e78 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x464e78 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x48, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x464e78 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x48, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x464e78 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x48, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x464e78 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffd4c, 4) (stack, 0xfffffffffffffd4c, 4), (const, 0x48, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x464e78 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x48, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x464e78 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x48, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x464e78 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x48, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x464e78 | 12 |
| expr_25 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x48, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x464e78 | 13 |
| expr_27 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x48, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x464e78 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x48, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x464e78 | 15 |
| expr_31 | ExprNode | (ram, 0xda1338, 2) (ram, 0xda1338, 2), (const, 0x48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x464e80 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_34 | StmtNode | call | 0x464e94 | 17 |
| expr_35 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000086b, 8), (const, 0xf0, 1), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x464e94 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x58, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x464e94 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x58, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x464e94 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x58, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x464e94 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffd4c, 4) (stack, 0xfffffffffffffd4c, 4), (const, 0x58, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x464e94 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x58, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x464e94 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x58, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x464e94 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x58, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x464e94 | 25 |
| expr_51 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x58, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x464e94 | 26 |
| expr_53 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x58, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x464e94 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x58, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x464e94 | 28 |
| expr_57 | ExprNode | (ram, 0xda1338, 2) (ram, 0xda1338, 2), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x464e94 | 29 |
| expr_59 | ExprNode | (unique, 0x10000863, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x464e94 | 30 |
| expr_61 | ExprNode | (unique, 0x1000086b, 8) (unique, 0x10000863, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x464e98 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_64 | StmtNode | call | 0x464eac | 32 |
| expr_65 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000087b, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x464eac | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x67, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x464eac | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x67, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x464eac | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x67, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x464eac | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffd4c, 4) (stack, 0xfffffffffffffd4c, 4), (const, 0x67, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x464eac | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x67, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x464eac | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x67, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x464eac | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x67, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x464eac | 40 |
| expr_81 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x67, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x464eac | 41 |
| expr_83 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x67, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x464eac | 42 |
| expr_85 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x67, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x464eac | 43 |
| expr_87 | ExprNode | (ram, 0xda1338, 2) (ram, 0xda1338, 2), (const, 0x67, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x464eac | 44 |
| expr_89 | ExprNode | (unique, 0x10000873, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x464eac | 45 |
| expr_91 | ExprNode | (unique, 0x1000087b, 8) (unique, 0x10000873, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x464eb4 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x464eb4 | 47 |
| expr_95 | ExprNode | None (ram, 0x4655a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | load | 0x464ed4 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x464ed4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x464f34 | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x464f38 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffd1c, 4) (const, 0x437f0000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x464f40 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (unique, 0x22f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x464f80 | 53 |
| expr_107 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0xc1f00000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x464f80 | 54 |
| expr_109 | ExprNode | None (ram, 0x464f84, 1), (unique, 0x177b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x464f80 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0xc1f00000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x464f84 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x464f90 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x42480000, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x464f94 | 58 |
| expr_117 | ExprNode | (unique, 0x10000511, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x464f98 | 59 |
| expr_119 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x464fbc | 60 |
| expr_121 | ExprNode | (register, 0x51c0, 4) (register, 0x5060, 4), (const, 0x42080000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x464fc0 | 61 |
| expr_123 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0xc2080000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x464fc4 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffcfc, 4) (const, 0x43b40000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x464fd0 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffcf8, 4) (const, 0x437a0000, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x464ff4 | 64 |
| expr_129 | ExprNode | None (ram, 0x465244, 1) | — | — |
| stmt_130 | StmtNode | call | 0x46500c | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (unique, 0x100006c3, 8), (const, 0x... | — | — |
| stmt_132 | StmtNode | assignment | 0x46500c | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x6bf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x46500c | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x6bf, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x46500c | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x6bf, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x46500c | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffd4c, 4) (stack, 0xfffffffffffffd4c, 4), (const, 0x6bf, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x46500c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6bf, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x46500c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6bf, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x46500c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x6bf, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x46500c | 73 |
| expr_147 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x6bf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x46500c | 74 |
| expr_149 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x6bf, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x46500c | 75 |
| expr_151 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6bf, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x46500c | 76 |
| expr_153 | ExprNode | (ram, 0xda1338, 2) (ram, 0xda1338, 2), (const, 0x6bf, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x46500c | 77 |
| expr_155 | ExprNode | (unique, 0x100006c3, 8) (const, 0x0, 8), (const, 0xda1784, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x465018 | 78 |
| expr_157 | ExprNode | (unique, 0x2b00, 1) (const, 0x43480000, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x465018 | 79 |
| expr_159 | ExprNode | None (ram, 0x4651c8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_160 | StmtNode | call | 0x465028 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000603, 8), (unique, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x465028 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x6df, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x465028 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x6df, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x465028 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x6df, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x465028 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffd4c, 4) (stack, 0xfffffffffffffd4c, 4), (const, 0x6df, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x465028 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6df, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x465028 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6df, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x465028 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x6df, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x465028 | 88 |
| expr_177 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x6df, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x465028 | 89 |
| expr_179 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x6df, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x465028 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6df, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x465028 | 91 |
| expr_183 | ExprNode | (ram, 0xda1338, 2) (ram, 0xda1338, 2), (const, 0x6df, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x465028 | 92 |
| expr_185 | ExprNode | (unique, 0x10000593, 8) (const, 0x83b1de, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x465028 | 93 |
| expr_187 | ExprNode | (unique, 0x10000603, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_188 | StmtNode | call | 0x465034 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_190 | StmtNode | assignment | 0x465034 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x6e3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x465034 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x6e3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x465034 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x6e3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x465034 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffd4c, 4) (stack, 0xfffffffffffffd4c, 4), (const, 0x6e3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x465034 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6e3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x465034 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6e3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x465034 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x6e3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x465034 | 102 |
| expr_205 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x6e3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x465034 | 103 |
| expr_207 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x6e3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x465034 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6e3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x465034 | 105 |
| expr_211 | ExprNode | (ram, 0xda1338, 2) (ram, 0xda1338, 2), (const, 0x6e3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x465034 | 106 |
| expr_213 | ExprNode | (unique, 0x100006cb, 8) (const, 0x0, 8), (const, 0xda1784, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x46503c | 107 |
| expr_215 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x46503c | 108 |
| expr_217 | ExprNode | None (ram, 0x465184, 1), (unique, 0x31300, 1) | — | — |
| stmt_218 | StmtNode | call | 0x46504c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000060b, 8), (unique, 0... | — | — |
| stmt_220 | StmtNode | assignment | 0x46504c | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x6f2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x46504c | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x6f2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x46504c | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x6f2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x46504c | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffd4c, 4) (stack, 0xfffffffffffffd4c, 4), (const, 0x6f2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x46504c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6f2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x46504c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6f2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x46504c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x6f2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x46504c | 117 |
| expr_235 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x6f2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x46504c | 118 |
| expr_237 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x6f2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x46504c | 119 |
| expr_239 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6f2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x46504c | 120 |
| expr_241 | ExprNode | (ram, 0xda1338, 2) (ram, 0xda1338, 2), (const, 0x6f2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x46504c | 121 |
| expr_243 | ExprNode | (unique, 0x100005a3, 8) (const, 0x83b1e5, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x46504c | 122 |
| expr_245 | ExprNode | (unique, 0x1000060b, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_246 | StmtNode | call | 0x465058 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_248 | StmtNode | assignment | 0x465058 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x6f6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x465058 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x6f6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x465058 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x6f6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x465058 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffd4c, 4) (stack, 0xfffffffffffffd4c, 4), (const, 0x6f6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x465058 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6f6, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x465058 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6f6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x465058 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x6f6, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x465058 | 131 |
| expr_263 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x6f6, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x465058 | 132 |
| expr_265 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x6f6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x465058 | 133 |
| expr_267 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6f6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x465058 | 134 |
| expr_269 | ExprNode | (ram, 0xda1338, 2) (ram, 0xda1338, 2), (const, 0x6f6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x465058 | 135 |
| expr_271 | ExprNode | (unique, 0x100006d3, 8) (const, 0x0, 8), (const, 0xda1784, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x465060 | 136 |
| expr_273 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x465060 | 137 |
| expr_275 | ExprNode | None (ram, 0x465184, 1), (unique, 0x31300, 1) | — | — |
| stmt_276 | StmtNode | call | 0x465070 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000613, 8), (unique, 0... | — | — |
| stmt_278 | StmtNode | assignment | 0x465070 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x705, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x465070 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x705, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x465070 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x705, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x465070 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffd4c, 4) (stack, 0xfffffffffffffd4c, 4), (const, 0x705, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x465070 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x705, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x465070 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x705, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x465070 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x705, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x465070 | 146 |
| expr_293 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x705, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x465070 | 147 |
| expr_295 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x705, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x465070 | 148 |
| expr_297 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x705, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x465070 | 149 |
| expr_299 | ExprNode | (ram, 0xda1338, 2) (ram, 0xda1338, 2), (const, 0x705, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x465070 | 150 |
| expr_301 | ExprNode | (unique, 0x100005ab, 8) (const, 0x83b1ec, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x465070 | 151 |
| expr_303 | ExprNode | (unique, 0x10000613, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_304 | StmtNode | call | 0x46507c | 152 |
| expr_305 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_306 | StmtNode | assignment | 0x46507c | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x709, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x46507c | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x709, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x46507c | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x709, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x46507c | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffd4c, 4) (stack, 0xfffffffffffffd4c, 4), (const, 0x709, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x46507c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x709, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x46507c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x709, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x46507c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x709, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x46507c | 160 |
| expr_321 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x709, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x46507c | 161 |
| expr_323 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x709, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x46507c | 162 |
| expr_325 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x709, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x46507c | 163 |
| expr_327 | ExprNode | (ram, 0xda1338, 2) (ram, 0xda1338, 2), (const, 0x709, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x46507c | 164 |
| expr_329 | ExprNode | (unique, 0x100006db, 8) (const, 0x0, 8), (const, 0xda1784, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x465084 | 165 |
| expr_331 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x465084 | 166 |
| expr_333 | ExprNode | None (ram, 0x465184, 1), (unique, 0x31300, 1) | — | — |
| stmt_334 | StmtNode | call | 0x465094 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000061b, 8), (unique, 0... | — | — |
| stmt_336 | StmtNode | assignment | 0x465094 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x718, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x465094 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x718, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x465094 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x718, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x465094 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffd4c, 4) (stack, 0xfffffffffffffd4c, 4), (const, 0x718, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x465094 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x718, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x465094 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x718, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x465094 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x718, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x465094 | 175 |
| expr_351 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x718, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x465094 | 176 |
| expr_353 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x718, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x465094 | 177 |
| expr_355 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x718, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x465094 | 178 |
| expr_357 | ExprNode | (ram, 0xda1338, 2) (ram, 0xda1338, 2), (const, 0x718, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x465094 | 179 |
| expr_359 | ExprNode | (unique, 0x100005b3, 8) (const, 0x83b1f3, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x465094 | 180 |
| expr_361 | ExprNode | (unique, 0x1000061b, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_362 | StmtNode | call | 0x4650a0 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_364 | StmtNode | assignment | 0x4650a0 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x71c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4650a0 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x71c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4650a0 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x71c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4650a0 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffd4c, 4) (stack, 0xfffffffffffffd4c, 4), (const, 0x71c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4650a0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x71c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4650a0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x71c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4650a0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x71c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4650a0 | 189 |
| expr_379 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x71c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4650a0 | 190 |
| expr_381 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x71c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4650a0 | 191 |
| expr_383 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x71c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4650a0 | 192 |
| expr_385 | ExprNode | (ram, 0xda1338, 2) (ram, 0xda1338, 2), (const, 0x71c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4650a0 | 193 |
| expr_387 | ExprNode | (unique, 0x100006e3, 8) (const, 0x0, 8), (const, 0xda1784, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4650a8 | 194 |
| expr_389 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x4650a8 | 195 |
| expr_391 | ExprNode | None (ram, 0x465184, 1), (unique, 0x31300, 1) | — | — |
| stmt_392 | StmtNode | call | 0x4650b8 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000623, 8), (unique, 0... | — | — |
| stmt_394 | StmtNode | assignment | 0x4650b8 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x72b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4650b8 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x72b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4650b8 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffd48, 4) (stack, 0xfffffffffffffd48, 4), (const, 0x72b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4650b8 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffd4c, 4) (stack, 0xfffffffffffffd4c, 4), (const, 0x72b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4650b8 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x72b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4650b8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x72b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4650b8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x72b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4650b8 | 204 |
| expr_409 | ExprNode | (ram, 0xcd5e0c, 2) (ram, 0xcd5e0c, 2), (const, 0x72b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4650b8 | 205 |
| expr_411 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x72b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4650b8 | 206 |
| expr_413 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x72b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4650b8 | 207 |
| expr_415 | ExprNode | (ram, 0xda1338, 2) (ram, 0xda1338, 2), (const, 0x72b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4650b8 | 208 |
| expr_417 | ExprNode | (unique, 0x100005bb, 8) (const, 0x83b1fa, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4650b8 | 209 |
| expr_419 | ExprNode | (unique, 0x10000623, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_420 | StmtNode | call | 0x4650c4 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_422 | StmtNode | assignment | 0x4650c4 | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x72f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4650c4 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffd44, 4) (stack, 0xfffffffffffffd44, 4), (const, 0x72f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4650c4 | 213 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x464e58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 1 | 0x464e64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x464e64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 3 | 0x464e78 | (register, 0x4000, 4) = (ram, 0x3203e0, 8)((const, 0x1869f, 4), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x3203e0, 8), (const, 0x1869f, 4), (register, 0x4008, 1) | inferred |
| 4 | 0x464e78 | (register, 0x4008, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x464e78 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x48, 4) | inferred |
| 6 | 0x464e78 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x48, 4) | inferred |
| 7 | 0x464e78 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x48, 4) | inferred |
| 8 | 0x464e78 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x48, 4) | inferred |
| 9 | 0x464e78 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x48, 4) | inferred |
| 10 | 0x464e78 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x48, 4) | inferred |
| 11 | 0x464e78 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x48, 4) | inferred |
| 12 | 0x464e78 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x48, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x48, 4) | inferred |
| 13 | 0x464e78 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x48, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x48, 4) | inferred |
| 14 | 0x464e78 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x48, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x48, 4) | inferred |
| 15 | 0x464e78 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x48, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x48, 4) | inferred |
| 16 | 0x464e80 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 17 | 0x464e94 | (ram, 0x327980, 8)((unique, 0x1000086b, 8), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000086b, 8), (const, 0xf0, 1), (con... | inferred |
| 18 | 0x464e94 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x58, 4) | inferred |
| 19 | 0x464e94 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x58, 4) | inferred |
| 20 | 0x464e94 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x58, 4) | inferred |
| 21 | 0x464e94 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x58, 4) | inferred |
| 22 | 0x464e94 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x58, 4) | inferred |
| 23 | 0x464e94 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x58, 4) | inferred |
| 24 | 0x464e94 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x58, 4) | inferred |
| 25 | 0x464e94 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x58, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x58, 4) | inferred |
| 26 | 0x464e94 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x58, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x58, 4) | inferred |
| 27 | 0x464e94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x58, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x58, 4) | inferred |
| 28 | 0x464e94 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x58, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x58, 4) | inferred |
| 29 | 0x464e94 | (unique, 0x10000863, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000863, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x464e94 | (unique, 0x1000086b, 8) = cast((unique, 0x10000863, 8)) | (unique, 0x1000086b, 8) | (unique, 0x10000863, 8) | inferred |
| 31 | 0x464e98 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 32 | 0x464eac | (ram, 0x327980, 8)((unique, 0x1000087b, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000087b, 8), (const, 0xff, 1), (con... | inferred |
| 33 | 0x464eac | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x67, 4) | inferred |
| 34 | 0x464eac | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x67, 4) | inferred |
| 35 | 0x464eac | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x67, 4) | inferred |
| 36 | 0x464eac | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x67, 4) | inferred |
| 37 | 0x464eac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x67, 4) | inferred |
| 38 | 0x464eac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x67, 4) | inferred |
| 39 | 0x464eac | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x67, 4) | inferred |
| 40 | 0x464eac | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x67, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x67, 4) | inferred |
| 41 | 0x464eac | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x67, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x67, 4) | inferred |
| 42 | 0x464eac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x67, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x67, 4) | inferred |
| 43 | 0x464eac | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x67, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x67, 4) | inferred |
| 44 | 0x464eac | (unique, 0x10000873, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000873, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 45 | 0x464eac | (unique, 0x1000087b, 8) = cast((unique, 0x10000873, 8)) | (unique, 0x1000087b, 8) | (unique, 0x10000873, 8) | inferred |
| 46 | 0x464eb4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 47 | 0x464eb4 | if ((unique, 0x2400, 1)) goto (ram, 0x4655a8, 1) |  | (ram, 0x4655a8, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x464ed4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x464ed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 50 | 0x464f34 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x7, 4) | exact |
| 51 | 0x464f38 | (stack, 0xfffffffffffffd1c, 4) = copy((const, 0x437f0000, 4)) | (stack, 0xfffffffffffffd1c, 4) | (const, 0x437f0000, 4) | inferred |
| 52 | 0x464f40 | (register, 0x5060, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5060, 4) | (unique, 0x22f00, 4) | inferred |
| 53 | 0x464f80 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc1f00000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xc1f00000, 4) | inferred |
| 54 | 0x464f80 | if ((unique, 0x177b00, 1)) goto (ram, 0x464f84, 1) |  | (ram, 0x464f84, 1), (unique, 0x177b00, 1) | inferred |
| 55 | 0x464f80 | (register, 0x5000, 4) = copy((const, 0xc1f00000, 4)) | (register, 0x5000, 4) | (const, 0xc1f00000, 4) | inferred |
| 56 | 0x464f84 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x464f90 | (register, 0x5000, 4) = float_sub((const, 0x42480000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x42480000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x464f94 | (unique, 0x10000511, 1) = copy((const, 0x0, 1)) | (unique, 0x10000511, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x464f98 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x464fbc | (register, 0x51c0, 4) = float_mult((register, 0x5060, 4), (const, 0x42080000, 4)) | (register, 0x51c0, 4) | (register, 0x5060, 4), (const, 0x42080000, 4) | inferred |
| 61 | 0x464fc0 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0xc2080000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0xc2080000, 4) | inferred |
| 62 | 0x464fc4 | (stack, 0xfffffffffffffcfc, 4) = copy((const, 0x43b40000, 4)) | (stack, 0xfffffffffffffcfc, 4) | (const, 0x43b40000, 4) | inferred |
| 63 | 0x464fd0 | (stack, 0xfffffffffffffcf8, 4) = copy((const, 0x437a0000, 4)) | (stack, 0xfffffffffffffcf8, 4) | (const, 0x437a0000, 4) | inferred |
| 64 | 0x464ff4 | branch((ram, 0x465244, 1)) |  | (ram, 0x465244, 1) | inferred |
| 65 | 0x46500c | (register, 0x5000, 4) = (ram, 0x318f10, 8)((unique, 0x100006c3, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (unique, 0x100006c3, 8), (const, 0x1, 1), (cons... | inferred |
| 66 | 0x46500c | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x6bf, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x6bf, 4) | inferred |
| 67 | 0x46500c | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x6bf, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x6bf, 4) | inferred |
| 68 | 0x46500c | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x6bf, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x6bf, 4) | inferred |
| 69 | 0x46500c | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x6bf, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x6bf, 4) | inferred |
| 70 | 0x46500c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6bf, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6bf, 4) | inferred |
| 71 | 0x46500c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6bf, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6bf, 4) | inferred |
| 72 | 0x46500c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x6bf, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x6bf, 4) | inferred |
| 73 | 0x46500c | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x6bf, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x6bf, 4) | inferred |
| 74 | 0x46500c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x6bf, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x6bf, 4) | inferred |
| 75 | 0x46500c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6bf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6bf, 4) | inferred |
| 76 | 0x46500c | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x6bf, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x6bf, 4) | inferred |
| 77 | 0x46500c | (unique, 0x100006c3, 8) = ptrsub((const, 0x0, 8), (const, 0xda1784, 8)) | (unique, 0x100006c3, 8) | (const, 0x0, 8), (const, 0xda1784, 8) | inferred |
| 78 | 0x465018 | (unique, 0x2b00, 1) = float_less((const, 0x43480000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x43480000, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x465018 | if ((unique, 0x2b00, 1)) goto (ram, 0x4651c8, 1) |  | (ram, 0x4651c8, 1), (unique, 0x2b00, 1) | inferred |
| 80 | 0x465028 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000603, 8), (unique, 0x10000593, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000603, 8), (unique, 0x10000593, 8) | inferred |
| 81 | 0x465028 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x6df, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x6df, 4) | inferred |
| 82 | 0x465028 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x6df, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x6df, 4) | inferred |
| 83 | 0x465028 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x6df, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x6df, 4) | inferred |
| 84 | 0x465028 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x6df, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x6df, 4) | inferred |
| 85 | 0x465028 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6df, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6df, 4) | inferred |
| 86 | 0x465028 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6df, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6df, 4) | inferred |
| 87 | 0x465028 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x6df, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x6df, 4) | inferred |
| 88 | 0x465028 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x6df, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x6df, 4) | inferred |
| 89 | 0x465028 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x6df, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x6df, 4) | inferred |
| 90 | 0x465028 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6df, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6df, 4) | inferred |
| 91 | 0x465028 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x6df, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x6df, 4) | inferred |
| 92 | 0x465028 | (unique, 0x10000593, 8) = copy((const, 0x83b1de, 8)) | (unique, 0x10000593, 8) | (const, 0x83b1de, 8) | inferred |
| 93 | 0x465028 | (unique, 0x10000603, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000603, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 94 | 0x465034 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4000, 8), (unique, 0x100006cb, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006cb, 8),... | inferred |
| 95 | 0x465034 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x6e3, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x6e3, 4) | inferred |
| 96 | 0x465034 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x6e3, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x6e3, 4) | inferred |
| 97 | 0x465034 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x6e3, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x6e3, 4) | inferred |
| 98 | 0x465034 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x6e3, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x6e3, 4) | inferred |
| 99 | 0x465034 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6e3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6e3, 4) | inferred |
| 100 | 0x465034 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6e3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6e3, 4) | inferred |
| 101 | 0x465034 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x6e3, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x6e3, 4) | inferred |
| 102 | 0x465034 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x6e3, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x6e3, 4) | inferred |
| 103 | 0x465034 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x6e3, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x6e3, 4) | inferred |
| 104 | 0x465034 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6e3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6e3, 4) | inferred |
| 105 | 0x465034 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x6e3, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x6e3, 4) | inferred |
| 106 | 0x465034 | (unique, 0x100006cb, 8) = ptrsub((const, 0x0, 8), (const, 0xda1784, 8)) | (unique, 0x100006cb, 8) | (const, 0x0, 8), (const, 0xda1784, 8) | inferred |
| 107 | 0x46503c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 108 | 0x46503c | if ((unique, 0x31300, 1)) goto (ram, 0x465184, 1) |  | (ram, 0x465184, 1), (unique, 0x31300, 1) | inferred |
| 109 | 0x46504c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000060b, 8), (unique, 0x100005a3, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000060b, 8), (unique, 0x100005a3, 8) | inferred |
| 110 | 0x46504c | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x6f2, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x6f2, 4) | inferred |
| 111 | 0x46504c | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x6f2, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x6f2, 4) | inferred |
| 112 | 0x46504c | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x6f2, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x6f2, 4) | inferred |
| 113 | 0x46504c | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x6f2, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x6f2, 4) | inferred |
| 114 | 0x46504c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6f2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6f2, 4) | inferred |
| 115 | 0x46504c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6f2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6f2, 4) | inferred |
| 116 | 0x46504c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x6f2, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x6f2, 4) | inferred |
| 117 | 0x46504c | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x6f2, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x6f2, 4) | inferred |
| 118 | 0x46504c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x6f2, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x6f2, 4) | inferred |
| 119 | 0x46504c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6f2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6f2, 4) | inferred |
| 120 | 0x46504c | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x6f2, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x6f2, 4) | inferred |
| 121 | 0x46504c | (unique, 0x100005a3, 8) = copy((const, 0x83b1e5, 8)) | (unique, 0x100005a3, 8) | (const, 0x83b1e5, 8) | inferred |
| 122 | 0x46504c | (unique, 0x1000060b, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000060b, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 123 | 0x465058 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4000, 8), (unique, 0x100006d3, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006d3, 8),... | inferred |
| 124 | 0x465058 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x6f6, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x6f6, 4) | inferred |
| 125 | 0x465058 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x6f6, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x6f6, 4) | inferred |
| 126 | 0x465058 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x6f6, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x6f6, 4) | inferred |
| 127 | 0x465058 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x6f6, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x6f6, 4) | inferred |
| 128 | 0x465058 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6f6, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6f6, 4) | inferred |
| 129 | 0x465058 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6f6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6f6, 4) | inferred |
| 130 | 0x465058 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x6f6, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x6f6, 4) | inferred |
| 131 | 0x465058 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x6f6, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x6f6, 4) | inferred |
| 132 | 0x465058 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x6f6, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x6f6, 4) | inferred |
| 133 | 0x465058 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6f6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6f6, 4) | inferred |
| 134 | 0x465058 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x6f6, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x6f6, 4) | inferred |
| 135 | 0x465058 | (unique, 0x100006d3, 8) = ptrsub((const, 0x0, 8), (const, 0xda1784, 8)) | (unique, 0x100006d3, 8) | (const, 0x0, 8), (const, 0xda1784, 8) | inferred |
| 136 | 0x465060 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 137 | 0x465060 | if ((unique, 0x31300, 1)) goto (ram, 0x465184, 1) |  | (ram, 0x465184, 1), (unique, 0x31300, 1) | inferred |
| 138 | 0x465070 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000613, 8), (unique, 0x100005ab, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000613, 8), (unique, 0x100005ab, 8) | inferred |
| 139 | 0x465070 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x705, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x705, 4) | inferred |
| 140 | 0x465070 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x705, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x705, 4) | inferred |
| 141 | 0x465070 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x705, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x705, 4) | inferred |
| 142 | 0x465070 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x705, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x705, 4) | inferred |
| 143 | 0x465070 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x705, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x705, 4) | inferred |
| 144 | 0x465070 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x705, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x705, 4) | inferred |
| 145 | 0x465070 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x705, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x705, 4) | inferred |
| 146 | 0x465070 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x705, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x705, 4) | inferred |
| 147 | 0x465070 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x705, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x705, 4) | inferred |
| 148 | 0x465070 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x705, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x705, 4) | inferred |
| 149 | 0x465070 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x705, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x705, 4) | inferred |
| 150 | 0x465070 | (unique, 0x100005ab, 8) = copy((const, 0x83b1ec, 8)) | (unique, 0x100005ab, 8) | (const, 0x83b1ec, 8) | inferred |
| 151 | 0x465070 | (unique, 0x10000613, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000613, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 152 | 0x46507c | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4000, 8), (unique, 0x100006db, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006db, 8),... | inferred |
| 153 | 0x46507c | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x709, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x709, 4) | inferred |
| 154 | 0x46507c | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x709, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x709, 4) | inferred |
| 155 | 0x46507c | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x709, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x709, 4) | inferred |
| 156 | 0x46507c | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x709, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x709, 4) | inferred |
| 157 | 0x46507c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x709, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x709, 4) | inferred |
| 158 | 0x46507c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x709, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x709, 4) | inferred |
| 159 | 0x46507c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x709, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x709, 4) | inferred |
| 160 | 0x46507c | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x709, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x709, 4) | inferred |
| 161 | 0x46507c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x709, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x709, 4) | inferred |
| 162 | 0x46507c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x709, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x709, 4) | inferred |
| 163 | 0x46507c | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x709, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x709, 4) | inferred |
| 164 | 0x46507c | (unique, 0x100006db, 8) = ptrsub((const, 0x0, 8), (const, 0xda1784, 8)) | (unique, 0x100006db, 8) | (const, 0x0, 8), (const, 0xda1784, 8) | inferred |
| 165 | 0x465084 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 166 | 0x465084 | if ((unique, 0x31300, 1)) goto (ram, 0x465184, 1) |  | (ram, 0x465184, 1), (unique, 0x31300, 1) | inferred |
| 167 | 0x465094 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000061b, 8), (unique, 0x100005b3, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000061b, 8), (unique, 0x100005b3, 8) | inferred |
| 168 | 0x465094 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x718, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x718, 4) | inferred |
| 169 | 0x465094 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x718, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x718, 4) | inferred |
| 170 | 0x465094 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x718, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x718, 4) | inferred |
| 171 | 0x465094 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x718, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x718, 4) | inferred |
| 172 | 0x465094 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x718, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x718, 4) | inferred |
| 173 | 0x465094 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x718, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x718, 4) | inferred |
| 174 | 0x465094 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x718, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x718, 4) | inferred |
| 175 | 0x465094 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x718, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x718, 4) | inferred |
| 176 | 0x465094 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x718, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x718, 4) | inferred |
| 177 | 0x465094 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x718, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x718, 4) | inferred |
| 178 | 0x465094 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x718, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x718, 4) | inferred |
| 179 | 0x465094 | (unique, 0x100005b3, 8) = copy((const, 0x83b1f3, 8)) | (unique, 0x100005b3, 8) | (const, 0x83b1f3, 8) | inferred |
| 180 | 0x465094 | (unique, 0x1000061b, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000061b, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 181 | 0x4650a0 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4000, 8), (unique, 0x100006e3, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006e3, 8),... | inferred |
| 182 | 0x4650a0 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x71c, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x71c, 4) | inferred |
| 183 | 0x4650a0 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x71c, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x71c, 4) | inferred |
| 184 | 0x4650a0 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x71c, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x71c, 4) | inferred |
| 185 | 0x4650a0 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x71c, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x71c, 4) | inferred |
| 186 | 0x4650a0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x71c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x71c, 4) | inferred |
| 187 | 0x4650a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x71c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x71c, 4) | inferred |
| 188 | 0x4650a0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x71c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x71c, 4) | inferred |
| 189 | 0x4650a0 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x71c, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x71c, 4) | inferred |
| 190 | 0x4650a0 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x71c, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x71c, 4) | inferred |
| 191 | 0x4650a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x71c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x71c, 4) | inferred |
| 192 | 0x4650a0 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x71c, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x71c, 4) | inferred |
| 193 | 0x4650a0 | (unique, 0x100006e3, 8) = ptrsub((const, 0x0, 8), (const, 0xda1784, 8)) | (unique, 0x100006e3, 8) | (const, 0x0, 8), (const, 0xda1784, 8) | inferred |
| 194 | 0x4650a8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 195 | 0x4650a8 | if ((unique, 0x31300, 1)) goto (ram, 0x465184, 1) |  | (ram, 0x465184, 1), (unique, 0x31300, 1) | inferred |
| 196 | 0x4650b8 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000623, 8), (unique, 0x100005bb, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000623, 8), (unique, 0x100005bb, 8) | inferred |
| 197 | 0x4650b8 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x72b, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x72b, 4) | inferred |
| 198 | 0x4650b8 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x72b, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x72b, 4) | inferred |
| 199 | 0x4650b8 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x72b, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x72b, 4) | inferred |
| 200 | 0x4650b8 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x72b, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x72b, 4) | inferred |
| 201 | 0x4650b8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x72b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x72b, 4) | inferred |
| 202 | 0x4650b8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x72b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x72b, 4) | inferred |
| 203 | 0x4650b8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x72b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x72b, 4) | inferred |
| 204 | 0x4650b8 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x72b, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x72b, 4) | inferred |
| 205 | 0x4650b8 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x72b, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x72b, 4) | inferred |
| 206 | 0x4650b8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x72b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x72b, 4) | inferred |
| 207 | 0x4650b8 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x72b, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x72b, 4) | inferred |
| 208 | 0x4650b8 | (unique, 0x100005bb, 8) = copy((const, 0x83b1fa, 8)) | (unique, 0x100005bb, 8) | (const, 0x83b1fa, 8) | inferred |
| 209 | 0x4650b8 | (unique, 0x10000623, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000623, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 210 | 0x4650c4 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4000, 8), (unique, 0x100006eb, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006eb, 8),... | inferred |
| 211 | 0x4650c4 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x72f, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x72f, 4) | inferred |
| 212 | 0x4650c4 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x72f, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x72f, 4) | inferred |
| 213 | 0x4650c4 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x72f, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x72f, 4) | inferred |
| 214 | 0x4650c4 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x72f, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x72f, 4) | inferred |
| 215 | 0x4650c4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x72f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x72f, 4) | inferred |
| 216 | 0x4650c4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x72f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x72f, 4) | inferred |
| 217 | 0x4650c4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x72f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x72f, 4) | inferred |
| 218 | 0x4650c4 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x72f, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x72f, 4) | inferred |
| 219 | 0x4650c4 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x72f, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x72f, 4) | inferred |
| 220 | 0x4650c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x72f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x72f, 4) | inferred |
| 221 | 0x4650c4 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x72f, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x72f, 4) | inferred |
| 222 | 0x4650c4 | (unique, 0x100006eb, 8) = ptrsub((const, 0x0, 8), (const, 0xda1784, 8)) | (unique, 0x100006eb, 8) | (const, 0x0, 8), (const, 0xda1784, 8) | inferred |
| 223 | 0x4650cc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 224 | 0x4650cc | if ((unique, 0x31300, 1)) goto (ram, 0x465184, 1) |  | (ram, 0x465184, 1), (unique, 0x31300, 1) | inferred |
| 225 | 0x4650dc | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000062b, 8), (unique, 0x100005c3, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000062b, 8), (unique, 0x100005c3, 8) | inferred |
| 226 | 0x4650dc | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x73e, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x73e, 4) | inferred |
| 227 | 0x4650dc | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x73e, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x73e, 4) | inferred |
| 228 | 0x4650dc | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x73e, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x73e, 4) | inferred |
| 229 | 0x4650dc | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x73e, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x73e, 4) | inferred |
| 230 | 0x4650dc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x73e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x73e, 4) | inferred |
| 231 | 0x4650dc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x73e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x73e, 4) | inferred |
| 232 | 0x4650dc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x73e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x73e, 4) | inferred |
| 233 | 0x4650dc | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x73e, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x73e, 4) | inferred |
| 234 | 0x4650dc | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x73e, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x73e, 4) | inferred |
| 235 | 0x4650dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x73e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x73e, 4) | inferred |
| 236 | 0x4650dc | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x73e, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x73e, 4) | inferred |
| 237 | 0x4650dc | (unique, 0x100005c3, 8) = copy((const, 0x83b201, 8)) | (unique, 0x100005c3, 8) | (const, 0x83b201, 8) | inferred |
| 238 | 0x4650dc | (unique, 0x1000062b, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000062b, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 239 | 0x4650e8 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4000, 8), (unique, 0x100006f3, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006f3, 8),... | inferred |
| 240 | 0x4650e8 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x742, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x742, 4) | inferred |
| 241 | 0x4650e8 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x742, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x742, 4) | inferred |
| 242 | 0x4650e8 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x742, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x742, 4) | inferred |
| 243 | 0x4650e8 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x742, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x742, 4) | inferred |
| 244 | 0x4650e8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x742, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x742, 4) | inferred |
| 245 | 0x4650e8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x742, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x742, 4) | inferred |
| 246 | 0x4650e8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x742, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x742, 4) | inferred |
| 247 | 0x4650e8 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x742, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x742, 4) | inferred |
| 248 | 0x4650e8 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x742, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x742, 4) | inferred |
| 249 | 0x4650e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x742, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x742, 4) | inferred |
| 250 | 0x4650e8 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x742, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x742, 4) | inferred |
| 251 | 0x4650e8 | (unique, 0x100006f3, 8) = ptrsub((const, 0x0, 8), (const, 0xda1784, 8)) | (unique, 0x100006f3, 8) | (const, 0x0, 8), (const, 0xda1784, 8) | inferred |
| 252 | 0x4650f0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 253 | 0x4650f0 | if ((unique, 0x31300, 1)) goto (ram, 0x465184, 1) |  | (ram, 0x465184, 1), (unique, 0x31300, 1) | inferred |
| 254 | 0x465100 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000633, 8), (unique, 0x100005cb, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000633, 8), (unique, 0x100005cb, 8) | inferred |
| 255 | 0x465100 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x751, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x751, 4) | inferred |
| 256 | 0x465100 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x751, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x751, 4) | inferred |
| 257 | 0x465100 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x751, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x751, 4) | inferred |
| 258 | 0x465100 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x751, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x751, 4) | inferred |
| 259 | 0x465100 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x751, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x751, 4) | inferred |
| 260 | 0x465100 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x751, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x751, 4) | inferred |
| 261 | 0x465100 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x751, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x751, 4) | inferred |
| 262 | 0x465100 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x751, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x751, 4) | inferred |
| 263 | 0x465100 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x751, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x751, 4) | inferred |
| 264 | 0x465100 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x751, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x751, 4) | inferred |
| 265 | 0x465100 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x751, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x751, 4) | inferred |
| 266 | 0x465100 | (unique, 0x100005cb, 8) = copy((const, 0x83b208, 8)) | (unique, 0x100005cb, 8) | (const, 0x83b208, 8) | inferred |
| 267 | 0x465100 | (unique, 0x10000633, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000633, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 268 | 0x46510c | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4000, 8), (unique, 0x100006fb, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x100006fb, 8),... | inferred |
| 269 | 0x46510c | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x755, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x755, 4) | inferred |
| 270 | 0x46510c | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x755, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x755, 4) | inferred |
| 271 | 0x46510c | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x755, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x755, 4) | inferred |
| 272 | 0x46510c | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x755, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x755, 4) | inferred |
| 273 | 0x46510c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x755, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x755, 4) | inferred |
| 274 | 0x46510c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x755, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x755, 4) | inferred |
| 275 | 0x46510c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x755, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x755, 4) | inferred |
| 276 | 0x46510c | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x755, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x755, 4) | inferred |
| 277 | 0x46510c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x755, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x755, 4) | inferred |
| 278 | 0x46510c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x755, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x755, 4) | inferred |
| 279 | 0x46510c | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x755, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x755, 4) | inferred |
| 280 | 0x46510c | (unique, 0x100006fb, 8) = ptrsub((const, 0x0, 8), (const, 0xda1784, 8)) | (unique, 0x100006fb, 8) | (const, 0x0, 8), (const, 0xda1784, 8) | inferred |
| 281 | 0x465114 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 282 | 0x465114 | if ((unique, 0x31300, 1)) goto (ram, 0x465184, 1) |  | (ram, 0x465184, 1), (unique, 0x31300, 1) | inferred |
| 283 | 0x465124 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000063b, 8), (unique, 0x100005d3, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000063b, 8), (unique, 0x100005d3, 8) | inferred |
| 284 | 0x465124 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x764, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x764, 4) | inferred |
| 285 | 0x465124 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x764, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x764, 4) | inferred |
| 286 | 0x465124 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x764, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x764, 4) | inferred |
| 287 | 0x465124 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x764, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x764, 4) | inferred |
| 288 | 0x465124 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x764, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x764, 4) | inferred |
| 289 | 0x465124 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x764, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x764, 4) | inferred |
| 290 | 0x465124 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x764, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x764, 4) | inferred |
| 291 | 0x465124 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x764, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x764, 4) | inferred |
| 292 | 0x465124 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x764, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x764, 4) | inferred |
| 293 | 0x465124 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x764, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x764, 4) | inferred |
| 294 | 0x465124 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x764, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x764, 4) | inferred |
| 295 | 0x465124 | (unique, 0x100005d3, 8) = copy((const, 0x83b20f, 8)) | (unique, 0x100005d3, 8) | (const, 0x83b20f, 8) | inferred |
| 296 | 0x465124 | (unique, 0x1000063b, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000063b, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 297 | 0x465130 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4000, 8), (unique, 0x10000703, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x10000703, 8),... | inferred |
| 298 | 0x465130 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x768, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x768, 4) | inferred |
| 299 | 0x465130 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x768, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x768, 4) | inferred |
| 300 | 0x465130 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x768, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x768, 4) | inferred |
| 301 | 0x465130 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x768, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x768, 4) | inferred |
| 302 | 0x465130 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x768, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x768, 4) | inferred |
| 303 | 0x465130 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x768, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x768, 4) | inferred |
| 304 | 0x465130 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x768, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x768, 4) | inferred |
| 305 | 0x465130 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x768, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x768, 4) | inferred |
| 306 | 0x465130 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x768, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x768, 4) | inferred |
| 307 | 0x465130 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x768, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x768, 4) | inferred |
| 308 | 0x465130 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x768, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x768, 4) | inferred |
| 309 | 0x465130 | (unique, 0x10000703, 8) = ptrsub((const, 0x0, 8), (const, 0xda1784, 8)) | (unique, 0x10000703, 8) | (const, 0x0, 8), (const, 0xda1784, 8) | inferred |
| 310 | 0x465138 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 311 | 0x465138 | if ((unique, 0x31300, 1)) goto (ram, 0x465184, 1) |  | (ram, 0x465184, 1), (unique, 0x31300, 1) | inferred |
| 312 | 0x465148 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000643, 8), (unique, 0x100005db, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000643, 8), (unique, 0x100005db, 8) | inferred |
| 313 | 0x465148 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x777, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x777, 4) | inferred |
| 314 | 0x465148 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x777, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x777, 4) | inferred |
| 315 | 0x465148 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x777, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x777, 4) | inferred |
| 316 | 0x465148 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x777, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x777, 4) | inferred |
| 317 | 0x465148 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x777, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x777, 4) | inferred |
| 318 | 0x465148 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x777, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x777, 4) | inferred |
| 319 | 0x465148 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x777, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x777, 4) | inferred |
| 320 | 0x465148 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x777, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x777, 4) | inferred |
| 321 | 0x465148 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x777, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x777, 4) | inferred |
| 322 | 0x465148 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x777, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x777, 4) | inferred |
| 323 | 0x465148 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x777, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x777, 4) | inferred |
| 324 | 0x465148 | (unique, 0x100005db, 8) = copy((const, 0x83b216, 8)) | (unique, 0x100005db, 8) | (const, 0x83b216, 8) | inferred |
| 325 | 0x465148 | (unique, 0x10000643, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000643, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 326 | 0x465154 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4000, 8), (unique, 0x1000070b, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x1000070b, 8),... | inferred |
| 327 | 0x465154 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x77b, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x77b, 4) | inferred |
| 328 | 0x465154 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x77b, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x77b, 4) | inferred |
| 329 | 0x465154 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x77b, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x77b, 4) | inferred |
| 330 | 0x465154 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x77b, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x77b, 4) | inferred |
| 331 | 0x465154 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x77b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x77b, 4) | inferred |
| 332 | 0x465154 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x77b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x77b, 4) | inferred |
| 333 | 0x465154 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x77b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x77b, 4) | inferred |
| 334 | 0x465154 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x77b, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x77b, 4) | inferred |
| 335 | 0x465154 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x77b, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x77b, 4) | inferred |
| 336 | 0x465154 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x77b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x77b, 4) | inferred |
| 337 | 0x465154 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x77b, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x77b, 4) | inferred |
| 338 | 0x465154 | (unique, 0x1000070b, 8) = ptrsub((const, 0x0, 8), (const, 0xda1784, 8)) | (unique, 0x1000070b, 8) | (const, 0x0, 8), (const, 0xda1784, 8) | inferred |
| 339 | 0x46515c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 340 | 0x46515c | if ((unique, 0x31300, 1)) goto (ram, 0x465184, 1) |  | (ram, 0x465184, 1), (unique, 0x31300, 1) | inferred |
| 341 | 0x46516c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000064b, 8), (unique, 0x1000059b, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000064b, 8), (unique, 0x1000059b, 8) | inferred |
| 342 | 0x46516c | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x78a, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x78a, 4) | inferred |
| 343 | 0x46516c | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x78a, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x78a, 4) | inferred |
| 344 | 0x46516c | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x78a, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x78a, 4) | inferred |
| 345 | 0x46516c | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x78a, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x78a, 4) | inferred |
| 346 | 0x46516c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x78a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x78a, 4) | inferred |
| 347 | 0x46516c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x78a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x78a, 4) | inferred |
| 348 | 0x46516c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x78a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x78a, 4) | inferred |
| 349 | 0x46516c | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x78a, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x78a, 4) | inferred |
| 350 | 0x46516c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x78a, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x78a, 4) | inferred |
| 351 | 0x46516c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x78a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x78a, 4) | inferred |
| 352 | 0x46516c | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x78a, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x78a, 4) | inferred |
| 353 | 0x46516c | (unique, 0x1000059b, 8) = copy((const, 0x83b1de, 8)) | (unique, 0x1000059b, 8) | (const, 0x83b1de, 8) | inferred |
| 354 | 0x46516c | (unique, 0x1000064b, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000064b, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 355 | 0x465178 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((register, 0x4000, 8), (unique, 0x10000713, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (register, 0x4000, 8), (unique, 0x10000713, 8),... | inferred |
| 356 | 0x465178 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x78e, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x78e, 4) | inferred |
| 357 | 0x465178 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x78e, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x78e, 4) | inferred |
| 358 | 0x465178 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x78e, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x78e, 4) | inferred |
| 359 | 0x465178 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x78e, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x78e, 4) | inferred |
| 360 | 0x465178 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x78e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x78e, 4) | inferred |
| 361 | 0x465178 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x78e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x78e, 4) | inferred |
| 362 | 0x465178 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x78e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x78e, 4) | inferred |
| 363 | 0x465178 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x78e, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x78e, 4) | inferred |
| 364 | 0x465178 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x78e, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x78e, 4) | inferred |
| 365 | 0x465178 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x78e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x78e, 4) | inferred |
| 366 | 0x465178 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x78e, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x78e, 4) | inferred |
| 367 | 0x465178 | (unique, 0x10000713, 8) = ptrsub((const, 0x0, 8), (const, 0xda1784, 8)) | (unique, 0x10000713, 8) | (const, 0x0, 8), (const, 0xda1784, 8) | inferred |
| 368 | 0x465180 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 369 | 0x465180 | if ((unique, 0x31500, 1)) goto (ram, 0x4651c8, 1) |  | (ram, 0x4651c8, 1), (unique, 0x31500, 1) | inferred |
| 370 | 0x465184 | (stack, 0xfffffffffffffd40, 4) = phi((stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (st... | inferred |
| 371 | 0x465184 | (stack, 0xfffffffffffffd48, 4) = phi((stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4), (st... | inferred |
| 372 | 0x465184 | (stack, 0xfffffffffffffd4c, 4) = phi((stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4), (st... | inferred |
| 373 | 0x465184 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 374 | 0x465184 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 375 | 0x465184 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 376 | 0x465184 | (ram, 0xcd5e0c, 2) = phi((ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0... | inferred |
| 377 | 0x465184 | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0... | inferred |
| 378 | 0x465184 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 379 | 0x465184 | (ram, 0xda1338, 2) = phi((ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0... | inferred |
| 380 | 0x465190 | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (const, 0x41880000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (const, 0x41880000, 4) | inferred |
| 381 | 0x46519c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd44, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd44, 8) | inferred |
| 382 | 0x4651b8 | (stack, 0xfffffffffffffd44, 4) = copy((stack, 0xffffffffffffff58, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 383 | 0x4651bc | (ram, 0x32be50, 8)((unique, 0x1000089f, 8), (unique, 0x1000071b, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x4020, 4), (const, 0x1, 1), (VARIABLE, 0x10, 8), (const, 0x41880000438c0000, 8), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x32be50, 8), (unique, 0x1000089f, 8), (unique, 0x1000071b, 8... | inferred |
| 384 | 0x4651bc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 385 | 0x4651bc | (unique, 0x1000089b, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000089b, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 386 | 0x4651bc | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x7c1, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x7c1, 4) | inferred |
| 387 | 0x4651bc | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x7c1, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x7c1, 4) | inferred |
| 388 | 0x4651bc | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x7c1, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x7c1, 4) | inferred |
| 389 | 0x4651bc | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x7c1, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x7c1, 4) | inferred |
| 390 | 0x4651bc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x7c1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x7c1, 4) | inferred |
| 391 | 0x4651bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7c1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7c1, 4) | inferred |
| 392 | 0x4651bc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x7c1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x7c1, 4) | inferred |
| 393 | 0x4651bc | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x7c1, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x7c1, 4) | inferred |
| 394 | 0x4651bc | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x7c1, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x7c1, 4) | inferred |
| 395 | 0x4651bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7c1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7c1, 4) | inferred |
| 396 | 0x4651bc | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x7c1, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x7c1, 4) | inferred |
| 397 | 0x4651bc | (unique, 0x1000071b, 8) = ptrsub((const, 0x0, 8), (const, 0xda1784, 8)) | (unique, 0x1000071b, 8) | (const, 0x0, 8), (const, 0xda1784, 8) | inferred |
| 398 | 0x4651bc | (register, 0x5000, 4) = copy((const, 0x43a50000, 4)) | (register, 0x5000, 4) | (const, 0x43a50000, 4) | inferred |
| 399 | 0x4651bc | (register, 0x4020, 4) = cast((unique, 0x1000089b, 4)) | (register, 0x4020, 4) | (unique, 0x1000089b, 4) | inferred |
| 400 | 0x4651bc | (unique, 0x1000089f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000089f, 8) | (register, 0x4000, 8) | inferred |
| 401 | 0x4651c0 | (register, 0x5120, 4) = float_add((unique, 0x1000035b, 4), (const, 0x41880000, 4)) | (register, 0x5120, 4) | (unique, 0x1000035b, 4), (const, 0x41880000, 4) | inferred |
| 402 | 0x4651c4 | branch((ram, 0x46539c, 1)) |  | (ram, 0x46539c, 1) | inferred |
| 403 | 0x4651c8 | (stack, 0xfffffffffffffd40, 4) = phi((stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4) | inferred |
| 404 | 0x4651c8 | (stack, 0xfffffffffffffd44, 4) = phi((stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4) | inferred |
| 405 | 0x4651c8 | (stack, 0xfffffffffffffd48, 4) = phi((stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4) | inferred |
| 406 | 0x4651c8 | (stack, 0xfffffffffffffd4c, 4) = phi((stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4) | inferred |
| 407 | 0x4651c8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 408 | 0x4651c8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 409 | 0x4651c8 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 410 | 0x4651c8 | (ram, 0xcd5e0c, 2) = phi((ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2) | inferred |
| 411 | 0x4651c8 | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 412 | 0x4651c8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 413 | 0x4651c8 | (ram, 0xda1338, 2) = phi((ram, 0xda1338, 2), (ram, 0xda1338, 2)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (ram, 0xda1338, 2) | inferred |
| 414 | 0x4651cc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 415 | 0x4651d0 | if ((register, 0x108, 1)) goto (ram, 0x4651f8, 1) |  | (ram, 0x4651f8, 1), (register, 0x108, 1) | inferred |
| 416 | 0x4651d4 | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 417 | 0x4651d8 | if ((register, 0x108, 1)) goto (ram, 0x4651f8, 1) |  | (ram, 0x4651f8, 1), (register, 0x108, 1) | inferred |
| 418 | 0x4651dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 419 | 0x4651dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 420 | 0x4651e0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 421 | 0x4651ec | if ((unique, 0x10000507, 1)) goto (ram, 0x4651fc, 1) |  | (ram, 0x4651fc, 1), (unique, 0x10000507, 1) | inferred |
| 422 | 0x4651ec | (unique, 0x10000507, 1) = bool_or((unique, 0x10000508, 1), (register, 0x108, 1)) | (unique, 0x10000507, 1) | (unique, 0x10000508, 1), (register, 0x108, 1) | inferred |
| 423 | 0x4651f0 | (unique, 0x100008a7, 1) = int_and((unique, 0x10000508, 1), (register, 0x108, 1)) | (unique, 0x100008a7, 1) | (unique, 0x10000508, 1), (register, 0x108, 1) | inferred |
| 424 | 0x4651f0 | (unique, 0x1000050a, 1) = cast((unique, 0x100008a7, 1)) | (unique, 0x1000050a, 1) | (unique, 0x100008a7, 1) | inferred |
| 425 | 0x4651f4 | branch((ram, 0x465598, 1)) |  | (ram, 0x465598, 1) | inferred |
| 426 | 0x4651f8 | if ((unique, 0x10000514, 1)) goto (ram, 0x46523c, 1) |  | (ram, 0x46523c, 1), (unique, 0x10000514, 1) | inferred |
| 427 | 0x4651f8 | (unique, 0x10000514, 1) = bool_negate((unique, 0x10000508, 1)) | (unique, 0x10000514, 1) | (unique, 0x10000508, 1) | inferred |
| 428 | 0x46520c | (stack, 0xfffffffffffffd40, 4) = copy((stack, 0xffffffffffffff58, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 429 | 0x46521c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd40, 8) | inferred |
| 430 | 0x465238 | (ram, 0x32be50, 8)((unique, 0x100008ac, 8), (unique, 0x10000723, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x4020, 4), (const, 0x1, 1), (VARIABLE, 0x10, 8), (const, 0x4188000043160000, 8), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x32be50, 8), (unique, 0x100008ac, 8), (unique, 0x10000723, 8... | inferred |
| 431 | 0x465238 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 432 | 0x465238 | (unique, 0x100008a8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008a8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 433 | 0x465238 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x829, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x829, 4) | inferred |
| 434 | 0x465238 | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x829, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x829, 4) | inferred |
| 435 | 0x465238 | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x829, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x829, 4) | inferred |
| 436 | 0x465238 | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x829, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x829, 4) | inferred |
| 437 | 0x465238 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x829, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x829, 4) | inferred |
| 438 | 0x465238 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x829, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x829, 4) | inferred |
| 439 | 0x465238 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x829, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x829, 4) | inferred |
| 440 | 0x465238 | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x829, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x829, 4) | inferred |
| 441 | 0x465238 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x829, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x829, 4) | inferred |
| 442 | 0x465238 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x829, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x829, 4) | inferred |
| 443 | 0x465238 | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x829, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x829, 4) | inferred |
| 444 | 0x465238 | (unique, 0x10000723, 8) = ptrsub((const, 0x0, 8), (const, 0xda1784, 8)) | (unique, 0x10000723, 8) | (const, 0x0, 8), (const, 0xda1784, 8) | inferred |
| 445 | 0x465238 | (register, 0x5020, 4) = copy((register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4) | inferred |
| 446 | 0x465238 | (register, 0x5000, 4) = copy((const, 0x43e60000, 4)) | (register, 0x5000, 4) | (const, 0x43e60000, 4) | inferred |
| 447 | 0x465238 | (register, 0x4020, 4) = cast((unique, 0x100008a8, 4)) | (register, 0x4020, 4) | (unique, 0x100008a8, 4) | inferred |
| 448 | 0x465238 | (unique, 0x100008ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008ac, 8) | (register, 0x4000, 8) | inferred |
| 449 | 0x46523c | (stack, 0xfffffffffffffd40, 4) = phi((stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4) | inferred |
| 450 | 0x46523c | (stack, 0xfffffffffffffd44, 4) = phi((stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4) | inferred |
| 451 | 0x46523c | (stack, 0xfffffffffffffd48, 4) = phi((stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4) | inferred |
| 452 | 0x46523c | (stack, 0xfffffffffffffd4c, 4) = phi((stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4) | inferred |
| 453 | 0x46523c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 454 | 0x46523c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 455 | 0x46523c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 456 | 0x46523c | (unique, 0x1000050e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000050e, 1) | (const, 0x0, 1) | inferred |
| 457 | 0x46523c | (ram, 0xcd5e0c, 2) = phi((ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2) | inferred |
| 458 | 0x46523c | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 459 | 0x46523c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 460 | 0x46523c | (ram, 0xda1338, 2) = phi((ram, 0xda1338, 2), (ram, 0xda1338, 2)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (ram, 0xda1338, 2) | inferred |
| 461 | 0x465240 | branch((ram, 0x465598, 1)) |  | (ram, 0x465598, 1) | inferred |
| 462 | 0x465244 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 463 | 0x465244 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 464 | 0x465244 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 465 | 0x465244 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 466 | 0x465244 | (stack, 0xfffffffffffffd40, 4) = phi((stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4) | inferred |
| 467 | 0x465244 | (stack, 0xfffffffffffffd44, 4) = phi((stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd44, 4) | inferred |
| 468 | 0x465244 | (stack, 0xfffffffffffffd48, 4) = phi((stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd48, 4) | inferred |
| 469 | 0x465244 | (stack, 0xfffffffffffffd4c, 4) = phi((stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4c, 4) | inferred |
| 470 | 0x465244 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 471 | 0x465244 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 472 | 0x465244 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 473 | 0x465244 | (unique, 0x10000508, 1) = phi((unique, 0x10000511, 1), (unique, 0x10000510, 1)) | (unique, 0x10000508, 1) | (unique, 0x10000511, 1), (unique, 0x10000510, 1) | inferred |
| 474 | 0x465244 | (ram, 0xcd5e0c, 2) = phi((ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2) | inferred |
| 475 | 0x465244 | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 476 | 0x465244 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 477 | 0x465244 | (ram, 0xda1338, 2) = phi((ram, 0xda1338, 2), (ram, 0xda1338, 2)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (ram, 0xda1338, 2) | inferred |
| 478 | 0x465244 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 479 | 0x46524c | (ram, 0x3203e0, 8)((register, 0x40b0, 4), (register, 0x4008, 1)) |  | (ram, 0x3203e0, 8), (register, 0x40b0, 4), (register, 0x4008, 1) | inferred |
| 480 | 0x46524c | (register, 0x4008, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 481 | 0x46524c | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x17d, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x17d, 4) | inferred |
| 482 | 0x46524c | (stack, 0xfffffffffffffd44, 4) = indirect((stack, 0xfffffffffffffd44, 4), (const, 0x17d, 4)) | (stack, 0xfffffffffffffd44, 4) | (stack, 0xfffffffffffffd44, 4), (const, 0x17d, 4) | inferred |
| 483 | 0x46524c | (stack, 0xfffffffffffffd48, 4) = indirect((stack, 0xfffffffffffffd48, 4), (const, 0x17d, 4)) | (stack, 0xfffffffffffffd48, 4) | (stack, 0xfffffffffffffd48, 4), (const, 0x17d, 4) | inferred |
| 484 | 0x46524c | (stack, 0xfffffffffffffd4c, 4) = indirect((stack, 0xfffffffffffffd4c, 4), (const, 0x17d, 4)) | (stack, 0xfffffffffffffd4c, 4) | (stack, 0xfffffffffffffd4c, 4), (const, 0x17d, 4) | inferred |
| 485 | 0x46524c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x17d, 4) | inferred |
| 486 | 0x46524c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x17d, 4) | inferred |
| 487 | 0x46524c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x17d, 4) | inferred |
| 488 | 0x46524c | (ram, 0xcd5e0c, 2) = indirect((ram, 0xcd5e0c, 2), (const, 0x17d, 4)) | (ram, 0xcd5e0c, 2) | (ram, 0xcd5e0c, 2), (const, 0x17d, 4) | inferred |
| 489 | 0x46524c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x17d, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x17d, 4) | inferred |
| 490 | 0x46524c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x17d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x17d, 4) | inferred |
| 491 | 0x46524c | (ram, 0xda1338, 2) = indirect((ram, 0xda1338, 2), (const, 0x17d, 4)) | (ram, 0xda1338, 2) | (ram, 0xda1338, 2), (const, 0x17d, 4) | inferred |
| 492 | 0x465254 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (const, 0x42080000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x42080000, 4) | inferred |
| 493 | 0x465258 | (register, 0x108, 1) = int_notequal((ram, 0xda1338, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (ram, 0xda1338, 2), (const, 0x0, 2) | inferred |
| 494 | 0x46525c | if ((register, 0x108, 1)) goto (ram, 0x465260, 1) |  | (ram, 0x465260, 1), (register, 0x108, 1) | inferred |
| 495 | 0x46525c | (unique, 0x1000084f, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000084f, 4) | (register, 0x5120, 4) | inferred |
| 496 | 0x46525c | (unique, 0x10000853, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000853, 4) | (register, 0x5000, 4) | inferred |
| 497 | 0x46525c | (unique, 0x1000085b, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000085b, 4) | (register, 0x5120, 4) | inferred |
| 498 | 0x46525c | (unique, 0x1000085f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000085f, 4) | (register, 0x5000, 4) | inferred |
| 499 | 0x465260 | (unique, 0x10000551, 1) = float_less((unique, 0x1000054d, 4), (const, 0x42480000, 4)) | (unique, 0x10000551, 1) | (unique, 0x1000054d, 4), (const, 0x42480000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -792 | local_318 | undefined4 | local | 0 | 0 | 0 |
| -788 | local_314 | undefined4 | local | 0 | 0 | 0 |
| -784 | local_310 | undefined4 | local | 0 | 0 | 0 |
| -780 | local_30c | undefined4 | local | 0 | 0 | 0 |
| -776 | local_308 | undefined4 | local | 0 | 0 | 0 |
| -772 | local_304 | undefined4 | local | 0 | 0 | 0 |
| -768 | local_300 | undefined4 | local | 0 | 0 | 0 |
| -764 | local_2fc | undefined4 | local | 0 | 0 | 0 |
| -760 | local_2f8 | undefined4 | local | 0 | 0 | 0 |
| -756 | local_2f4 | undefined4 | local | 0 | 0 | 0 |
| -752 | local_2f0 | undefined4 | local | 0 | 0 | 0 |
| -748 | local_2ec | undefined4 | local | 0 | 0 | 0 |
| -744 | local_2e8 | undefined4 | local | 0 | 0 | 0 |
| -740 | local_2e4 | undefined4 | local | 0 | 0 | 0 |
| -736 | local_2e0 | undefined4 | local | 0 | 0 | 0 |
| -732 | local_2dc | undefined4 | local | 0 | 0 | 0 |
| -728 | local_2d8 | undefined4 | local | 0 | 0 | 0 |
| -724 | local_2d4 | undefined4 | local | 0 | 0 | 0 |
| -704 | local_2c0 | undefined4 | local | 0 | 0 | 0 |
| -700 | local_2bc | undefined4 | local | 0 | 0 | 0 |
| -696 | local_2b8 | undefined4 | local | 0 | 0 | 0 |
| -692 | local_2b4 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x464e30\n0x464eb4"]
    BB1["Block 1\n0x464eb8\n0x464f80"]
    BB2["Block 2\n0x464f80\n0x464f80"]
    BB3["Block 3\n0x464f84\n0x464ff4"]
    BB4["Block 4\n0x465244\n0x46525c"]
    BB5["Block 5\n0x46525c\n0x46525c"]
    BB6["Block 6\n0x465268\n0x465268"]
    BB7["Block 7\n0x46526c\n0x465270"]
    BB8["Block 8\n0x465278\n0x465284"]
    BB9["Block 9\n0x465288\n0x465288"]
    BB10["Block 10\n0x46528c\n0x465290"]
    BB11["Block 11\n0x465298\n0x46529c"]
    BB12["Block 12\n0x4652a0\n0x4652a8"]
    BB13["Block 13\n0x4652ac\n0x4652c4"]
    BB14["Block 14\n0x4652c4\n0x4652c4"]
    BB15["Block 15\n0x4652c4\n0x4652c4"]
    BB16["Block 16\n0x4652c8\n0x4652d8"]
    BB17["Block 17\n0x4652d8\n0x4652d8"]
    BB18["Block 18\n0x4652dc\n0x4652e8"]
    BB19["Block 19\n0x4652e8\n0x4652e8"]
    BB20["Block 20\n0x4652e8\n0x4652e8"]
    BB21["Block 21\n0x4652ec\n0x4652ec"]
    BB22["Block 22\n0x4652ec\n0x4652ec"]
    BB23["Block 23\n0x4652f0\n0x4652f8"]
    BB24["Block 24\n0x4652f8\n0x4652f8"]
    BB25["Block 25\n0x4652f8\n0x4652f8"]
    BB26["Block 26\n0x4652fc\n0x465300"]
    BB27["Block 27\n0x465300\n0x465300"]
    BB28["Block 28\n0x465304\n0x465358"]
    BB29["Block 29\n0x4653a4\n0x4653c4"]
    BB30["Block 30\n0x4653c8\n0x4653e8"]
    BB31["Block 31\n0x4653ec\n0x46540c"]
    BB32["Block 32\n0x465410\n0x465430"]
    BB33["Block 33\n0x464ff8\n0x465018"]
    BB34["Block 34\n0x46501c\n0x46503c"]
    BB35["Block 35\n0x465040\n0x465060"]
    BB36["Block 36\n0x465064\n0x465084"]
    BB37["Block 37\n0x465088\n0x4650a8"]
    BB38["Block 38\n0x4650ac\n0x4650cc"]
    BB39["Block 39\n0x4650d0\n0x4650f0"]
    BB40["Block 40\n0x4650f4\n0x465114"]
    BB41["Block 41\n0x465118\n0x465138"]
    BB42["Block 42\n0x46513c\n0x46515c"]
    BB43["Block 43\n0x465160\n0x465180"]
    BB44["Block 44\n0x465184\n0x4651c4"]
    BB45["Block 45\n0x4651c8\n0x4651d0"]
    BB46["Block 46\n0x4651d4\n0x4651d8"]
    BB47["Block 47\n0x4651f8\n0x4651f8"]
    BB48["Block 48\n0x4651dc\n0x4651ec"]
    BB49["Block 49\n0x4651f0\n0x4651f4"]
    BB50["Block 50\n0x4651fc\n0x465238"]
    BB51["Block 51\n0x46523c\n0x465240"]
    BB52["Block 52\n0x465434\n0x465464"]
    BB53["Block 53\n0x4654a8\n0x4654b8"]
    BB54["Block 54\n0x465468\n0x465480"]
    BB55["Block 55\n0x465484\n0x46548c"]
    BB56["Block 56\n0x4654cc\n0x4654d4"]
    BB57["Block 57\n0x465490\n0x465494"]
    BB58["Block 58\n0x4654bc\n0x4654c8"]
    BB59["Block 59\n0x465498\n0x4654a4"]
    BB60["Block 60\n0x4654d8\n0x4654e0"]
    BB61["Block 61\n0x4654e4\n0x465530"]
    BB62["Block 62\n0x46555c\n0x465580"]
    BB63["Block 63\n0x465534\n0x465558"]
    BB64["Block 64\n0x465584\n0x465594"]
    BB65["Block 65\n0x46535c\n0x465384"]
    BB66["Block 66\n0x465384\n0x465384"]
    BB67["Block 67\n0x465388\n0x465398"]
    BB68["Block 68\n0x46559c\n0x4655a4"]
    BB69["Block 69\n0x4655a8\n0x465650"]
    BB70["Block 70\n0x465654\n0x465684"]
    BB71["Block 71\n0x465688\n0x46577c"]
    BB0 -->|"branch false"| BB69
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB68
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB68
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB65
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB52
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB52
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB52
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB52
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB45
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB44
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB44
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB68
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB50
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB68
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB68
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB61
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB58
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB60
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB68
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB4
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464e30 | 0x464eb4 | 0 | 2 |
| 1 | 0x464eb8 | 0x464f80 | 1 | 2 |
| 2 | 0x464f80 | 0x464f80 | 1 | 1 |
| 3 | 0x464f84 | 0x464ff4 | 2 | 1 |
| 4 | 0x465244 | 0x46525c | 2 | 2 |
| 5 | 0x46525c | 0x46525c | 1 | 1 |
| 6 | 0x465268 | 0x465268 | 3 | 2 |
| 7 | 0x46526c | 0x465270 | 1 | 1 |
| 8 | 0x465278 | 0x465284 | 1 | 1 |
| 9 | 0x465288 | 0x465288 | 2 | 2 |
| 10 | 0x46528c | 0x465290 | 1 | 1 |
| 11 | 0x465298 | 0x46529c | 1 | 2 |
| 12 | 0x4652a0 | 0x4652a8 | 1 | 2 |
| 13 | 0x4652ac | 0x4652c4 | 1 | 2 |
| 14 | 0x4652c4 | 0x4652c4 | 1 | 2 |
| 15 | 0x4652c4 | 0x4652c4 | 1 | 1 |
| 16 | 0x4652c8 | 0x4652d8 | 3 | 2 |
| 17 | 0x4652d8 | 0x4652d8 | 1 | 1 |
| 18 | 0x4652dc | 0x4652e8 | 2 | 2 |
| 19 | 0x4652e8 | 0x4652e8 | 1 | 2 |
| 20 | 0x4652e8 | 0x4652e8 | 1 | 1 |
| 21 | 0x4652ec | 0x4652ec | 3 | 2 |
| 22 | 0x4652ec | 0x4652ec | 1 | 1 |
| 23 | 0x4652f0 | 0x4652f8 | 2 | 2 |
| 24 | 0x4652f8 | 0x4652f8 | 1 | 2 |
| 25 | 0x4652f8 | 0x4652f8 | 1 | 1 |
| 26 | 0x4652fc | 0x465300 | 3 | 2 |
| 27 | 0x465300 | 0x465300 | 1 | 1 |
| 28 | 0x465304 | 0x465358 | 2 | 2 |
| 29 | 0x4653a4 | 0x4653c4 | 1 | 2 |
| 30 | 0x4653c8 | 0x4653e8 | 1 | 2 |
| 31 | 0x4653ec | 0x46540c | 1 | 2 |
| 32 | 0x465410 | 0x465430 | 1 | 2 |
| 33 | 0x464ff8 | 0x465018 | 1 | 2 |
| 34 | 0x46501c | 0x46503c | 1 | 2 |
| 35 | 0x465040 | 0x465060 | 1 | 2 |
| 36 | 0x465064 | 0x465084 | 1 | 2 |
| 37 | 0x465088 | 0x4650a8 | 1 | 2 |
| 38 | 0x4650ac | 0x4650cc | 1 | 2 |
| 39 | 0x4650d0 | 0x4650f0 | 1 | 2 |
| 40 | 0x4650f4 | 0x465114 | 1 | 2 |
| 41 | 0x465118 | 0x465138 | 1 | 2 |
| 42 | 0x46513c | 0x46515c | 1 | 2 |
| 43 | 0x465160 | 0x465180 | 1 | 2 |
| 44 | 0x465184 | 0x4651c4 | 10 | 1 |
| 45 | 0x4651c8 | 0x4651d0 | 2 | 2 |
| 46 | 0x4651d4 | 0x4651d8 | 1 | 2 |
| 47 | 0x4651f8 | 0x4651f8 | 2 | 2 |
| 48 | 0x4651dc | 0x4651ec | 1 | 2 |
| 49 | 0x4651f0 | 0x4651f4 | 1 | 1 |
| 50 | 0x4651fc | 0x465238 | 2 | 1 |
| 51 | 0x46523c | 0x465240 | 2 | 1 |
| 52 | 0x465434 | 0x465464 | 4 | 2 |
| 53 | 0x4654a8 | 0x4654b8 | 1 | 1 |
| 54 | 0x465468 | 0x465480 | 1 | 2 |
| 55 | 0x465484 | 0x46548c | 1 | 2 |
| 56 | 0x4654cc | 0x4654d4 | 1 | 1 |
| 57 | 0x465490 | 0x465494 | 1 | 2 |
| 58 | 0x4654bc | 0x4654c8 | 2 | 1 |
| 59 | 0x465498 | 0x4654a4 | 1 | 1 |
| 60 | 0x4654d8 | 0x4654e0 | 3 | 1 |
| 61 | 0x4654e4 | 0x465530 | 2 | 2 |
| 62 | 0x46555c | 0x465580 | 1 | 1 |
| 63 | 0x465534 | 0x465558 | 1 | 1 |
| 64 | 0x465584 | 0x465594 | 2 | 1 |
| 65 | 0x46535c | 0x465384 | 1 | 2 |
| 66 | 0x465384 | 0x465384 | 1 | 1 |
| 67 | 0x465388 | 0x465398 | 2 | 1 |
| 68 | 0x46559c | 0x4655a4 | 7 | 2 |
| 69 | 0x4655a8 | 0x465650 | 2 | 2 |
| 70 | 0x465654 | 0x465684 | 1 | 1 |
| 71 | 0x465688 | 0x46577c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x464e30\n0x464eb7"]
    BB1["Block 1\n0x464eb8\n0x464ff7"]
    BB2["Block 2\n0x464ff8\n0x46501b"]
    BB3["Block 3\n0x46501c\n0x46503f"]
    BB4["Block 4\n0x465040\n0x465063"]
    BB5["Block 5\n0x465064\n0x465087"]
    BB6["Block 6\n0x465088\n0x4650ab"]
    BB7["Block 7\n0x4650ac\n0x4650cf"]
    BB8["Block 8\n0x4650d0\n0x4650f3"]
    BB9["Block 9\n0x4650f4\n0x465117"]
    BB10["Block 10\n0x465118\n0x46513b"]
    BB11["Block 11\n0x46513c\n0x46515f"]
    BB12["Block 12\n0x465160\n0x465183"]
    BB13["Block 13\n0x465184\n0x4651c7"]
    BB14["Block 14\n0x4651c8\n0x4651d3"]
    BB15["Block 15\n0x4651d4\n0x4651db"]
    BB16["Block 16\n0x4651dc\n0x4651ef"]
    BB17["Block 17\n0x4651f0\n0x4651f7"]
    BB18["Block 18\n0x4651f8\n0x4651fb"]
    BB19["Block 19\n0x4651fc\n0x46523b"]
    BB20["Block 20\n0x46523c\n0x465243"]
    BB21["Block 21\n0x465244\n0x46526b"]
    BB22["Block 22\n0x46526c\n0x465277"]
    BB23["Block 23\n0x465278\n0x46528b"]
    BB24["Block 24\n0x46528c\n0x465297"]
    BB25["Block 25\n0x465298\n0x46529f"]
    BB26["Block 26\n0x4652a0\n0x4652ab"]
    BB27["Block 27\n0x4652ac\n0x46535b"]
    BB28["Block 28\n0x46535c\n0x46539b"]
    BB29["Block 29\n0x46539c\n0x4653a3"]
    BB30["Block 30\n0x4653a4\n0x4653c7"]
    BB31["Block 31\n0x4653c8\n0x4653eb"]
    BB32["Block 32\n0x4653ec\n0x46540f"]
    BB33["Block 33\n0x465410\n0x465433"]
    BB34["Block 34\n0x465434\n0x465467"]
    BB35["Block 35\n0x465468\n0x465483"]
    BB36["Block 36\n0x465484\n0x46548f"]
    BB37["Block 37\n0x465490\n0x465497"]
    BB38["Block 38\n0x465498\n0x4654a7"]
    BB39["Block 39\n0x4654a8\n0x4654bb"]
    BB40["Block 40\n0x4654bc\n0x4654cb"]
    BB41["Block 41\n0x4654cc\n0x4654d7"]
    BB42["Block 42\n0x4654d8\n0x4654e3"]
    BB43["Block 43\n0x4654e4\n0x465533"]
    BB44["Block 44\n0x465534\n0x46555b"]
    BB45["Block 45\n0x46555c\n0x465583"]
    BB46["Block 46\n0x465584\n0x465597"]
    BB47["Block 47\n0x465598\n0x46559b"]
    BB48["Block 48\n0x46559c\n0x4655a7"]
    BB49["Block 49\n0x4655a8\n0x4655c3"]
    BB50["Block 50\n0x4655c4\n0x465653"]
    BB51["Block 51\n0x465654\n0x465687"]
    BB52["Block 52\n0x465688\n0x46577f"]
    BB0 -->|"CONDITIONAL JUMP"| BB49
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB21
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB29
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB47
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB47
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB48
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB48
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB47
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB2
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB42
    BB39 -->|"UNCONDITIONAL JUMP"| BB43
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB21
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x464e30 | 0x464eb7 | 34 |
| 1 | 0x464eb8 | 0x464ff7 | 80 |
| 2 | 0x464ff8 | 0x46501b | 9 |
| 3 | 0x46501c | 0x46503f | 9 |
| 4 | 0x465040 | 0x465063 | 9 |
| 5 | 0x465064 | 0x465087 | 9 |
| 6 | 0x465088 | 0x4650ab | 9 |
| 7 | 0x4650ac | 0x4650cf | 9 |
| 8 | 0x4650d0 | 0x4650f3 | 9 |
| 9 | 0x4650f4 | 0x465117 | 9 |
| 10 | 0x465118 | 0x46513b | 9 |
| 11 | 0x46513c | 0x46515f | 9 |
| 12 | 0x465160 | 0x465183 | 9 |
| 13 | 0x465184 | 0x4651c7 | 17 |
| 14 | 0x4651c8 | 0x4651d3 | 3 |
| 15 | 0x4651d4 | 0x4651db | 2 |
| 16 | 0x4651dc | 0x4651ef | 5 |
| 17 | 0x4651f0 | 0x4651f7 | 2 |
| 18 | 0x4651f8 | 0x4651fb | 1 |
| 19 | 0x4651fc | 0x46523b | 16 |
| 20 | 0x46523c | 0x465243 | 2 |
| 21 | 0x465244 | 0x46526b | 10 |
| 22 | 0x46526c | 0x465277 | 3 |
| 23 | 0x465278 | 0x46528b | 5 |
| 24 | 0x46528c | 0x465297 | 3 |
| 25 | 0x465298 | 0x46529f | 2 |
| 26 | 0x4652a0 | 0x4652ab | 3 |
| 27 | 0x4652ac | 0x46535b | 44 |
| 28 | 0x46535c | 0x46539b | 16 |
| 29 | 0x46539c | 0x4653a3 | 2 |
| 30 | 0x4653a4 | 0x4653c7 | 9 |
| 31 | 0x4653c8 | 0x4653eb | 9 |
| 32 | 0x4653ec | 0x46540f | 9 |
| 33 | 0x465410 | 0x465433 | 9 |
| 34 | 0x465434 | 0x465467 | 13 |
| 35 | 0x465468 | 0x465483 | 7 |
| 36 | 0x465484 | 0x46548f | 3 |
| 37 | 0x465490 | 0x465497 | 2 |
| 38 | 0x465498 | 0x4654a7 | 4 |
| 39 | 0x4654a8 | 0x4654bb | 5 |
| 40 | 0x4654bc | 0x4654cb | 4 |
| 41 | 0x4654cc | 0x4654d7 | 3 |
| 42 | 0x4654d8 | 0x4654e3 | 3 |
| 43 | 0x4654e4 | 0x465533 | 20 |
| 44 | 0x465534 | 0x46555b | 10 |
| 45 | 0x46555c | 0x465583 | 10 |
| 46 | 0x465584 | 0x465597 | 5 |
| 47 | 0x465598 | 0x46559b | 1 |
| 48 | 0x46559c | 0x4655a7 | 3 |
| 49 | 0x4655a8 | 0x4655c3 | 7 |
| 50 | 0x4655c4 | 0x465653 | 36 |
| 51 | 0x465654 | 0x465687 | 13 |
| 52 | 0x465688 | 0x46577f | 62 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 16 | 17 |
| 16 | 18 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 34 | 44 |
| 33 | 45 |
| 45 | 46 |
| 45 | 47 |
| 46 | 48 |
| 48 | 49 |
| 45 | 50 |
| 45 | 51 |
| 29 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 54 | 58 |
| 57 | 59 |
| 54 | 60 |
| 52 | 61 |
| 61 | 62 |
| 61 | 63 |
| 61 | 64 |
| 28 | 65 |
| 65 | 66 |
| 65 | 67 |
| 69 | 70 |
| 69 | 71 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stackPos | int |
| parameter | this | StatsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3203e0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x3203e0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    ConstructStatLine_callee["ConstructStatLine"]
    Render -->|"call"| ConstructStatLine_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    GetStringWidth_callee["GetStringWidth"]
    Render -->|"call"| GetStringWidth_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtStringCompare_callee["GxtStringCompare"]
    Render -->|"call"| GxtStringCompare_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtStringCompare_callee["GxtStringCompare"]
    Render -->|"call"| GxtStringCompare_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtStringCompare_callee["GxtStringCompare"]
    Render -->|"call"| GxtStringCompare_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtStringCompare_callee["GxtStringCompare"]
    Render -->|"call"| GxtStringCompare_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtStringCompare_callee["GxtStringCompare"]
    Render -->|"call"| GxtStringCompare_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtStringCompare_callee["GxtStringCompare"]
    Render -->|"call"| GxtStringCompare_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtStringCompare_callee["GxtStringCompare"]
    Render -->|"call"| GxtStringCompare_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtStringCompare_callee["GxtStringCompare"]
    Render -->|"call"| GxtStringCompare_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtStringCompare_callee["GxtStringCompare"]
    Render -->|"call"| GxtStringCompare_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtStringCompare_callee["GxtStringCompare"]
    Render -->|"call"| GxtStringCompare_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    ConstructStatLine_callee["ConstructStatLine"]
    Render -->|"call"| ConstructStatLine_callee
    None_callee[""]
    Render -->|"call"| None_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    GetStatValue_callee["GetStatValue"]
    Render -->|"call"| GetStatValue_callee
    None_callee[""]
    Render -->|"call"| None_callee
    DrawSlider_callee["DrawSlider"]
    Render -->|"call"| DrawSlider_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtStringCompare_callee["GxtStringCompare"]
    Render -->|"call"| GxtStringCompare_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtStringCompare_callee["GxtStringCompare"]
    Render -->|"call"| GxtStringCompare_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtStringCompare_callee["GxtStringCompare"]
    Render -->|"call"| GxtStringCompare_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtStringCompare_callee["GxtStringCompare"]
    Render -->|"call"| GxtStringCompare_callee
    ConstructStatLine_callee["ConstructStatLine"]
    Render -->|"call"| ConstructStatLine_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtStringCompare_callee["GxtStringCompare"]
    Render -->|"call"| GxtStringCompare_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Render -->|"call"| FindPlayerPed_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    Render -->|"call"| GetWeaponSkill_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    GxtCharStrcpy_callee["GxtCharStrcpy"]
    Render -->|"call"| GxtCharStrcpy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Render -->|"call"| AsciiToGxtChar_callee
    GxtCharStrcat_callee["GxtCharStrcat"]
    Render -->|"call"| GxtCharStrcat_callee
    ConstructStatLine_callee["ConstructStatLine"]
    Render -->|"call"| ConstructStatLine_callee
    GxtCharStrcat_callee["GxtCharStrcat"]
    Render -->|"call"| GxtCharStrcat_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    FindCriminalRatingNumber_callee["FindCriminalRatingNumber"]
    Render -->|"call"| FindCriminalRatingNumber_callee
    sprintf_callee["sprintf"]
    Render -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Render -->|"call"| AsciiToGxtChar_callee
    FindCriminalRatingString_callee["FindCriminalRatingString"]
    Render -->|"call"| FindCriminalRatingString_callee
    GxtCharStrcpy_callee["GxtCharStrcpy"]
    Render -->|"call"| GxtCharStrcpy_callee
    SetScale_callee["SetScale"]
    Render -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    Render -->|"call"| GetHeight_callee
    SetScale_callee["SetScale"]
    Render -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    Render -->|"call"| GetHeight_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConstructStatLine` | `CStats` | `0x3203e0` | `0x464e78` | No | Yes | ConstructStatLine |
| `CRGBA` | `CRGBA` | `0x327980` | `0x464e94` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x464eac` | No | Yes | CRGBA |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x46500c` | No | Yes | GetStringWidth |
| `Get` | `CText` | `0x319730` | `0x465028` | No | Yes | Get |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x465034` | No | Yes | GxtStringCompare |
| `Get` | `CText` | `0x319730` | `0x46504c` | No | Yes | Get |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x465058` | No | Yes | GxtStringCompare |
| `Get` | `CText` | `0x319730` | `0x465070` | No | Yes | Get |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x46507c` | No | Yes | GxtStringCompare |
| `Get` | `CText` | `0x319730` | `0x465094` | No | Yes | Get |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x4650a0` | No | Yes | GxtStringCompare |
| `Get` | `CText` | `0x319730` | `0x4650b8` | No | Yes | Get |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x4650c4` | No | Yes | GxtStringCompare |
| `Get` | `CText` | `0x319730` | `0x4650dc` | No | Yes | Get |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x4650e8` | No | Yes | GxtStringCompare |
| `Get` | `CText` | `0x319730` | `0x465100` | No | Yes | Get |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x46510c` | No | Yes | GxtStringCompare |
| `Get` | `CText` | `0x319730` | `0x465124` | No | Yes | Get |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x465130` | No | Yes | GxtStringCompare |
| `Get` | `CText` | `0x319730` | `0x465148` | No | Yes | Get |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x465154` | No | Yes | GxtStringCompare |
| `Get` | `CText` | `0x319730` | `0x46516c` | No | Yes | Get |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x465178` | No | Yes | GxtStringCompare |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x4651bc` | No | Yes | DrawTextDirect |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x465238` | No | Yes | DrawTextDirect |
| `ConstructStatLine` | `CStats` | `0x3203e0` | `0x46524c` | No | Yes | ConstructStatLine |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x465304` | No | No |  |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x465350` | No | Yes | DrawTextDirect |
| `GetStatValue` | `CStats` | `0x32a930` | `0x46535c` | No | Yes | GetStatValue |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x465378` | No | No |  |
| `DrawSlider` | `MenuScreen` | `0x32b840` | `0x465398` | No | Yes | DrawSlider |
| `Get` | `CText` | `0x319730` | `0x4653b0` | No | Yes | Get |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x4653bc` | No | Yes | GxtStringCompare |
| `Get` | `CText` | `0x319730` | `0x4653d4` | No | Yes | Get |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x4653e0` | No | Yes | GxtStringCompare |
| `Get` | `CText` | `0x319730` | `0x4653f8` | No | Yes | Get |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x465404` | No | Yes | GxtStringCompare |
| `Get` | `CText` | `0x319730` | `0x46541c` | No | Yes | Get |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x465428` | No | Yes | GxtStringCompare |
| `ConstructStatLine` | `CStats` | `0x3203e0` | `0x46543c` | No | Yes | ConstructStatLine |
| `Get` | `CText` | `0x319730` | `0x46544c` | No | Yes | Get |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x465458` | No | Yes | GxtStringCompare |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x46546c` | No | Yes | FindPlayerPed |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x465470` | No | Yes | GetWeaponSkill |
| `Get` | `CText` | `0x319730` | `0x4654d8` | No | Yes | Get |
| `GxtCharStrcpy` | `—` | `0x319dd0` | `0x4654e4` | No | Yes | GxtCharStrcpy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x4654f4` | No | Yes | AsciiToGxtChar |
| `GxtCharStrcat` | `—` | `0x31dd00` | `0x465500` | No | Yes | GxtCharStrcat |
| `ConstructStatLine` | `CStats` | `0x3203e0` | `0x46550c` | No | Yes | ConstructStatLine |
| `GxtCharStrcat` | `—` | `0x31dd00` | `0x465518` | No | Yes | GxtCharStrcat |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x465590` | No | Yes | DrawTextDirect |
| `FindCriminalRatingNumber` | `CStats` | `0x31ae90` | `0x4655a8` | No | Yes | FindCriminalRatingNumber |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4655c4` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x4655d0` | No | Yes | AsciiToGxtChar |
| `FindCriminalRatingString` | `CStats` | `0x31fdd0` | `0x4655d4` | No | Yes | FindCriminalRatingString |
| `GxtCharStrcpy` | `—` | `0x319dd0` | `0x4655e4` | No | Yes | GxtCharStrcpy |
| `SetScale` | `CFont` | `0x320440` | `0x465610` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x46562c` | No | Yes | GetHeight |
| `SetScale` | `CFont` | `0x320440` | `0x46565c` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x465670` | No | Yes | GetHeight |
| `CRGBA` | `CRGBA` | `0x327980` | `0x46569c` | No | Yes | CRGBA |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4656ac` | Yes | No |  |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x4656ec` | No | Yes | DrawTextDirect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x465708` | No | Yes | CRGBA |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x465740` | No | Yes | DrawTextDirect |
| `Render` | `SelectScreen` | `0x31d6d0` | `0x46574c` | No | Yes | Render |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86edb8` | — | — | INDIRECTION | No | Yes |
| `0x8a8b48` | — | — | DATA | No | Yes |
| `0x926338` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | StatsScreen::Render | StatsScreen | WRITE | Yes | Yes |

## Class Context: `StatsScreen`

```mermaid
classDiagram
    class StatsScreen {
        SelectScreen super_SelectScreen
        float scrollPos
        int currentCategory
        CVector2D lastCoords
        StatsScreen()
        StatsScreen()
        StatsCat()
        virtual ~StatsScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926310`
