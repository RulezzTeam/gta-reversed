_Part 1 of 2_ | [Next part](FlowScreen_Render_0x458794_2.md)

---

# Function: `Render`

> **Qualified Name:** `FlowScreen::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x458794` |
| **Signature** | `void Render(FlowScreen * this, int stackPos)` |
| **Return Type** | `void` |
| **Namespace** | `FlowScreen` |
| **Class** | `FlowScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1096 |
| **Body Range** | `0x458794` .. `0x4598b3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4343
DWARF DIE: 2d1823
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(FlowScreen * this, int stackPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x458794
 * Qualified namespace: FlowScreen
 * Class / struct (namespace): FlowScreen
 * Signature: void Render(FlowScreen * this, int stackPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_IsPlayingGame @ 0x325520 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawSprite @ 0x31a610 | MenuScreen
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: DrawSprite @ 0x324ae0 | MenuScreen
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: DrawTextDirect @ 0x32be50 | MenuScreen
 * CALLEE: GetHelpSprite @ 0x328ec0 | CHID
 * CALLEE: DrawSprite @ 0x31e5a0 | MenuScreen
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: DrawFeatheredQuad @ 0x330610 | FlowScreen
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[3] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[3
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: HIDInputType | HIDInputType
 * TYPE: GxtChar * | GxtChar
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: FlowScreen * | FlowScreen
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: RwTexture * | RwTexture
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
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4343
   DWARF DIE: 2d1823
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(FlowScreen * this, int stackPos) */

void __thiscall FlowScreen::Render(FlowScreen *this,int stackPos)

{
  int iVar1;
  RwInt32 RVar2;
  undefined1 uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  HIDInputType HVar7;
  GxtChar *pGVar8;
  CSprite2d *pCVar9;
  UInt8 red;
  UInt8 green;
  UInt8 blue;
  UInt8 alpha;
  RwTexture *pRVar10;
  long lVar11;
  char *Ident;
  float *pfVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar18;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  CVector2D lr;
  CVector2D lr_00;
  CVector2D lr_01;
  CVector2D CVar33;
  CVector2D ul;
  CVector2D ul_00;
  CVector2D position;
  CVector2D ul_01;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_174;
  CRGBA CStack_170;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_16c;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_168;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_164;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_160;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_15c;
  CRGBA CStack_158;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_154;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_150 [2];
  float local_148;
  uint local_144;
  float local_140;
  uint local_13c;
  float local_138;
  uint local_134;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_130 [3];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_124;
  float local_120;
  uint local_11c;
  float local_118;
  uint local_114;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_110;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aStack_10c;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aStack_108;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aStack_104;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_f4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_f0;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aStack_ec;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_e8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_e4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_e0;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aStack_dc;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_d8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_d4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_d0;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_cc;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aStack_c8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_c4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aStack_c0;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_bc;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aStack_b8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_b4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_b0;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aStack_ac;
  CRGBA aCStack_a8 [2];
  
                    /* Unresolved local var: CVector2D circleCenter@[???]
                       Unresolved local var: float circleInnerRadius@[???]
                       Unresolved local var: float circleOuterRadius@[???]
                       Unresolved local var: float itemAngle@[???]
                       Unresolved local var: float spacing@[???]
                       Unresolved local var: float thickness@[???] */
  bVar6 = Menu_IsPlayingGame(true);
  iVar1 = (int)&stack0xfffffffffffffff0;
  if ((!bVar6) || (gMobileMenu.InitializedForSignOut != false)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float[3][6] pieceAlphas@[DW_OP_fbreg: -224]
                       Unresolved local var: float fTop@[???]
                       Unresolved local var: float fHeight@[???]
                       Unresolved local var: float fPaddingX@[???]
                       Unresolved local var: float fPaddingY@[???]
                       Unresolved local var: float[6][4] pieceU@[???]
                       Unresolved local var: CVector2D startXY@[???]
                       Unresolved local var: CVector2D sizeXY@[???] */
    pRVar10 = this->presentsTex;
    CRGBA::CRGBA(aCStack_a8,0xff,0xff,0xff,0xff);
    MenuScreen::DrawSprite
              (&this->super_MenuScreen,pRVar10,(CRGBA)(iVar1 + -0x98),(CVector2D)0x40e0000043660000,
               (CVector2D)0x4198000043cd0000,0 < stackPos);
    fVar14 = this->charCountdown;
                    /* Begin: inline float Clamp(float a, float x, float y) */
    aStack_dc = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
    aVar19 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)NEON_fminnm(fVar14 + fVar14,0x3f800000);
    fVar16 = fVar14 + -0.125 + fVar14 + -0.125;
    fVar20 = fVar14 + -0.25 + fVar14 + -0.25;
    local_f0 = aStack_dc;
    if (0.0 <= fVar14 + fVar14) {
      local_f0 = aVar19;
    }
                    /* Begin: inline float Clamp(float a, float x, float y) */
    aVar19 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)NEON_fminnm(fVar16,0x3f800000);
    fVar17 = fVar14 + -0.375 + fVar14 + -0.375;
    aStack_ec = aStack_dc;
    if (0.0 <= fVar16) {
      aStack_ec = aVar19;
    }
                    /* Begin: inline float Clamp(float a, float x, float y) */
    aVar19 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)NEON_fminnm(fVar20,0x3f800000);
    fVar16 = fVar14 + -0.5 + fVar14 + -0.5;
    local_e8 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
    if (0.0 <= fVar20) {
      local_e8 = aVar19;
    }
                    /* Begin: inline float Clamp(float a, float x, float y) */
    aVar19 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)NEON_fminnm(fVar17,0x3f800000);
    fVar14 = fVar14 + -0.625 + fVar14 + -0.625;
    local_e4 = aStack_dc;
    if (0.0 <= fVar17) {
      local_e4 = aVar19;
    }
                    /* Begin: inline float Clamp(float a, float x, float y) */
    aVar19 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)NEON_fminnm(fVar16,0x3f800000);
    local_e0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
    if (0.0 <= fVar16) {
      local_e0 = aVar19;
    }
                    /* Begin: inline float Clamp(float a, float x, float y) */
    aVar19 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)NEON_fminnm(fVar14,0x3f800000);
    if (0.0 <= fVar14) {
      aStack_dc = aVar19;
    }
    local_d0 = local_e4;
    local_d8 = aStack_dc;
    local_d4 = local_e0;
    local_bc = local_e8;
    aStack_b8 = local_e0;
    local_b4 = local_e0;
    lVar11 = 0;
    pfVar12 = (float *)&DAT_0083b31c;
    local_cc = local_e8;
    aStack_c8 = aStack_ec;
    local_c4 = local_f0;
    aStack_c0 = local_f0;
    local_b0 = local_e8;
    aStack_ac = local_f0;
                    /* Begin: lexical_block_0_6 - Disjoint
                       Unresolved local var: int i@[???] */
    do {
                    /* Begin: lexical_block_0_6_0 - Disjoint
                       Unresolved local var: float curAlpha@[???]
                       Unresolved local var: float newAlpha@[???] */
      fVar16 = *(float *)((long)&local_f0 + lVar11 + (long)this->panelFlip * 0x18);
      fVar20 = fVar16 * 4.0 + -0.5;
      fVar17 = 1.0;
      fVar14 = fVar20;
      if (1.0 <= fVar20) {
        fVar14 = 1.0;
      }
      fVar23 = 0.0;
      if (0.0 < fVar14) {
        fVar23 = fVar17;
      }
      bVar6 = false;
      bVar4 = true;
      bVar5 = false;
      if (fVar20 < 1.0) {
        bVar6 = false;
        bVar4 = false;
        bVar5 = true;
        if (!NAN(fVar14)) {
          bVar6 = fVar14 < 0.0;
          bVar4 = fVar14 == 0.0;
          bVar5 = false;
        }
      }
      if (!bVar4 && bVar6 == bVar5) {
        fVar23 = fVar20;
      }
      if (0.25 < fVar16) {
        fVar17 = 1.0 - (fVar16 / 0.8 + -0.25);
      }
                    /* Begin: lexical_block_0_6_0_0 - Disjoint
                       Unresolved local var: int j@[???]
                       Begin: lexical_block_0_6_0_0_0 - Disjoint
                       Unresolved local var: CVector2D[4] coords@[DW_OP_breg31(sp): +192]
                       Unresolved local var: CVector2D[4] uvs@[DW_OP_breg31(sp): +160]
                       Unresolved local var: CRGBA color@[???]
                       Unresolved local var: CRGBA[4] colors@[???] */
      CRGBA::CRGBA((CRGBA *)&local_f4.field_0,0xff,0xff,0xff,(UInt8)(int)(fVar23 * 255.0));
      fVar23 = pfVar12[-2];
      fVar26 = pfVar12[-1];
      fVar27 = *pfVar12;
      fVar29 = pfVar12[1];
      aStack_108 = local_f4;
      aStack_104 = local_f4;
      local_110 = local_f4;
      aStack_10c = local_f4;
      fVar16 = fVar23 * 640.0 + 0.0;
      aVar19 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar26 * 640.0 + 0.0);
      fVar20 = fVar27 * 640.0 + 0.0;
      fVar14 = fVar29 * 640.0 + 0.0;
      local_150[1] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
      local_150[0] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)fVar23;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
      local_144 = 0;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
      local_13c = 0x3f800000;
      local_130[1] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
      local_130[0] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)fVar16;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
      local_124 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
      local_11c = 0x43b40000;
      local_114 = 0x43b40000;
      local_134 = 0x3f800000;
      local_148 = fVar26;
      local_140 = fVar27;
      local_138 = fVar29;
      local_130[2] = aVar19;
      local_120 = fVar20;
      local_118 = fVar14;
      if ((uint)local_f4 >> 0x18 != 0) {
        MenuScreen::DrawSprite
                  (&this->super_MenuScreen,this->curCharTex,(CVector2D *)&local_130[0].field_0,
                   (CVector2D *)&local_150[0].field_0,(CRGBA *)&local_110.field_0,0 < stackPos);
      }
      CRGBA::CRGBA((CRGBA *)&local_f4.field_0,0xff,0xff,0xff,(UInt8)(int)(fVar17 * 255.0));
      local_130[1] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
      local_124 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
      local_11c = 0x43b40000;
      local_114 = 0x43b40000;
      local_150[1] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
      local_144 = 0;
      local_13c = 0x3f800000;
      aStack_108 = local_f4;
      aStack_104 = local_f4;
      local_110 = local_f4;
      aStack_10c = local_f4;
      local_134 = 0x3f800000;
      local_148 = fVar26;
      local_140 = fVar27;
      local_138 = fVar29;
      local_130[2] = aVar19;
      local_120 = fVar20;
      local_118 = fVar14;
      if ((uint)local_f4 >> 0x18 != 0) {
        MenuScreen::DrawSprite
                  (&this->super_MenuScreen,this->newCharTex,(CVector2D *)&local_130[0].field_0,
                   (CVector2D *)&local_150[0].field_0,(CRGBA *)&local_110.field_0,0 < stackPos);
      }
      lVar11 = lVar11 + 4;
      pfVar12 = pfVar12 + 4;
    } while (lVar11 != 0x18);
  }
  bVar6 = Menu_IsPlayingGame(true);
  if ((((gMobileMenu.screenStack.numEntries == 1) && (!bVar6)) &&
      (bVar6 = CHID::Implements(HID_MAPPING_MENU_ACCEPT), bVar6)) &&
     (HVar7 = CHID::GetInputType(), HVar7 == HID_INPUT_TYPE_JOYPAD)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float virtualX@[???]
                       Unresolved local var: float atY@[???]
                       Unresolved local var: CVector2D lr@[???]
                       Unresolved local var: CVector2D vecUVlr@[???]
                       Unresolved local var: CVector2D vecUVul@[???] */
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
    fVar16 = (float)RsGlobal.screenWidth;
    fVar14 = fVar16 * 0.0;
    if (fVar14 <= 12.5) {
      fVar14 = 12.5;
    }
    fVar20 = (float)RsGlobal.screenHeight;
    CRGBA::CRGBA((CRGBA *)&local_154.field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
    pGVar8 = CText::Get(&TheText,"FEH_SEL");
    _local_f0 = (CVector2D)CONCAT44(aStack_ec,local_154);
    CVar33.y = 431.0;
    CVar33.x = (fVar16 * -240.0 + (fVar16 - fVar14) * 480.0) / fVar20 + 320.0 + -120.0;
    CVar33 = MenuScreen::DrawTextDirect
                       (&this->super_MenuScreen,pGVar8,TA_Right,0,(CRGBA)(iVar1 + -0xe0),true,CVar33
                        ,(CVector2D)0x41d8000042f00000,false,(int *)0x0);
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
                    /* Begin: lexical_block_2_3 - Disjoint
                       Unresolved local var: CSprite2d * pSprite@[???] */
    local_f0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
    aStack_ec = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
    local_130[0] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x3f800000;
    local_130[1] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x3f800000;
    pCVar9 = CHID::GetHelpSprite((char *)0x0,HID_MAPPING_MENU_ACCEPT,(CVector2D *)&local_f0.field_0,
                                 (CVector2D *)&local_130[0].field_0);
    if (pCVar9 != (CSprite2d *)0x0) {
      pRVar10 = pCVar9->mpTexture;
      CRGBA::CRGBA(&CStack_158,0xff,0xff,0xff,0xff);
      lr.x = CVar33.x + -5.0;
      ul.x = CVar33.x + -25.0;
      lr.y = 456.0;
      ul.y = 436.0;
      MenuScreen::DrawSprite
                (&this->super_MenuScreen,pRVar10,(RwRGBA)SUB84(&CStack_158,0),ul,lr,_local_f0,
                 (CVector2D)local_130._0_8_);
    }
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???] */
  if ((this->items).numEntries != 0) {
    lVar11 = 0;
    uVar13 = 0;
    do {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: float relOffset@[???]
                       Unresolved local var: float itemAsFloat@[???]
                       Unresolved local var: float leftAngle@[???]
                       Unresolved local var: float absOffsetL@[???]
                       Unresolved local var: float iconAbsAmt@[???]
                       Unresolved local var: float absOffsetR@[???]
                       Unresolved local var: float rightAngle@[???]
                       Unresolved local var: float rightAngleOuter@[???]
                       Unresolved local var: float leftAngleOuter@[???]
                       Unresolved local var: CRGBA iconColor@[???]
                       Unresolved local var: float angleSelectOffset@[???]
                       Unresolved local var: CVector2D ul@[???]
                       Unresolved local var: CVector2D ur@[???]
                       Unresolved local var: CVector2D ll@[???]
                       Unresolved local var: CVector2D lr@[???]
                       Unresolved local var: CRGBA curColorL@[???]
                       Unresolved local var: CRGBA curColorR@[???] */
      fVar14 = (float)(int)uVar13 - this->curItemOffset;
      fVar17 = fVar14 + fVar14 * 0.1;
                    /* Begin: inline float fabs(float __lcpp_x) */
      fVar23 = (fVar17 + -0.45) * 0.12;
      fVar16 = (float)NEON_fminnm(ABS(fVar14 + -0.4),0x40000000);
      fVar21 = (float)NEON_fminnm(ABS(fVar14),0x40000000);
      fVar20 = (float)NEON_fminnm(ABS(fVar14 + 0.4),0x40000000);
      fVar26 = (fVar17 + 0.45) * 0.12;
      CRGBA::CRGBA((CRGBA *)&local_150[0].field_0,0xff,0xff,0xff,
                   (UInt8)(int)(fVar21 * -127.0 + 254.0));
      fVar14 = (float)NEON_fminnm(ABS(fVar14),0x3f800000);
      fVar14 = 0.5 - (fVar14 * 0.8 + 0.025) * 0.1;
      fVar31 = (fVar17 + fVar14) * 0.12;
                    /* Begin: inline float sin(float __lcpp_x) */
      fVar29 = (fVar17 - fVar14) * 0.12;
      fVar14 = sinf(fVar23);
                    /* Begin: inline float cos(float __lcpp_x) */
      fVar17 = cosf(fVar23);
                    /* Begin: inline float sin(float __lcpp_x) */
      fVar23 = sinf(fVar26);
                    /* Begin: inline float cos(float __lcpp_x) */
      fVar26 = cosf(fVar26);
                    /* Begin: inline float sin(float __lcpp_x) */
      fVar27 = sinf(fVar29);
                    /* Begin: inline float cos(float __lcpp_x) */
      fVar29 = cosf(fVar29);
                    /* Begin: inline float sin(float __lcpp_x) */
      fVar15 = sinf(fVar31);
                    /* Begin: inline float cos(float __lcpp_x) */
      fVar31 = cosf(fVar31);
      if (uVar13 == (uint)this->selectedItem) {
        CRGBA::CRGBA((CRGBA *)&local_110.field_0,0xf0,0xf0,0xf0,0xff);
      }
      else {
        CRGBA::CRGBA((CRGBA *)&local_110.field_0,0xb4,0xb4,0xb4,
                     (UInt8)(int)(fVar16 * -127.0 + 254.0));
      }
      fVar24 = fVar14 * 1050.0 + 320.0;
      fVar17 = fVar17 * 1050.0 + -700.0 + fVar16 * 5.0;
      fVar16 = fVar23 * 1050.0 + 320.0;
      fVar14 = fVar26 * 1050.0 + -700.0 + fVar20 * 5.0;
      if (uVar13 == (uint)this->selectedItem) {
        red = 0xf0;
        green = 0xf0;
        blue = 0xf0;
        alpha = 0xff;
      }
      else {
        red = 0xb4;
        green = 0xb4;
        alpha = (UInt8)(int)(fVar20 * -127.0 + 254.0);
        blue = 0xb4;
      }
      CRGBA::CRGBA((CRGBA *)&local_f4.field_0,red,green,blue,alpha);
                    /* Begin: lexical_block_3_1_11 - Disjoint
                       Unresolved local var: CRGBA[4] color@[DW_OP_breg31(sp): +192]
                       Unresolved local var: CVector2D[4] coords@[DW_OP_fbreg: -224] */
      fVar27 = fVar27 * 1130.0 + 320.0;
      fVar29 = fVar29 * 1130.0 + -700.0;
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
      fVar32 = fVar24 + -1.7;
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
      aVar18 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar16 + 1.7);
      local_e4 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar14 + -1.7);
      _local_f0 = (CVector2D)CONCAT44(fVar17 + -1.7,fVar32);
      fVar30 = fVar17 + 1.7;
      aVar19 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar14 + 1.7);
      local_130[1] = local_f4;
      local_130[0] = local_110;
      local_130[2] = local_110;
      local_124 = local_f4;
      local_e8 = aVar18;
      local_e0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)fVar32;
      aStack_dc = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)fVar30;
      local_d8 = aVar18;
      local_d4 = aVar19;
      DrawFeatheredQuad(this,(CVector2D *)&local_f0.field_0,(CRGBA *)&local_130[0].field_0);
      local_130[1] = local_110;
      local_130[0] = local_110;
                    /* Begin: lexical_block_3_1_12 - Disjoint
                       Unresolved local var: CRGBA[4] color@[DW_OP_breg31(sp): +192]
                       Unresolved local var: CVector2D[4] coords@[DW_OP_fbreg: -224]
                       Unresolved local var: CVector2D upperDir@[???] */
      CRGBA::CRGBA((CRGBA *)&local_130[2].field_0,'\0','\0','\0','\0');
      CRGBA::CRGBA((CRGBA *)&local_124.field_0,'\0','\0','\0','\0');
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
      fVar26 = fVar16 - fVar24;
      fVar25 = fVar14 - fVar17;
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
      fVar22 = fVar25 * fVar25 + fVar26 * fVar26;
      fVar23 = 1.0;
      fVar20 = fVar25;
      if (0.0 < fVar22) {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
        fVar23 = fVar26 * (1.0 / SQRT(fVar22));
        fVar20 = fVar25 * (1.0 / SQRT(fVar22));
      }
                    /* Begin: inline CVector2D operator*(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(float f, CVector2D * v) */
      _local_f0 = (CVector2D)CONCAT44(fVar30,fVar32);
      fVar28 = fVar15 * 1130.0 + 320.0;
      fVar15 = fVar31 * 1130.0 + -700.0;
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
      local_e8 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar32 + fVar23 * 1.7 * 2.0);
      local_e4 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar30 + fVar20 * 1.7 * 2.0);
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
      local_e0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar27 + -1.7);
      aStack_dc = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar29 + 1.7);
      local_d8 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar27 + 1.7);
      local_d4 = aStack_dc;
      DrawFeatheredQuad(this,(CVector2D *)&local_f0.field_0,(CRGBA *)&local_130[0].field_0);
      local_130[1] = local_f4;
      local_130[0] = local_f4;
                    /* Begin: lexical_block_3_1_13
                       Unresolved local var: CRGBA[4] color@[DW_OP_breg31(sp): +192]
                       Unresolved local var: CVector2D[4] coords@[DW_OP_fbreg: -224]
                       Unresolved local var: CVector2D upperDir@[???] */
      CRGBA::CRGBA((CRGBA *)&local_130[2].field_0,'\0','\0','\0','\0');
      CRGBA::CRGBA((CRGBA *)&local_124.field_0,'\0','\0','\0','\0');
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???] */
      if (fVar22 <= 0.0) {
        fVar26 = 1.0;
      }
      else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
        fVar25 = fVar25 * (1.0 / SQRT(fVar22));
        fVar26 = fVar26 * (1.0 / SQRT(fVar22));
      }
                    /* Begin: inline CVector2D operator*(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(float f, CVector2D * v) */
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
      local_e0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar28 + -1.7);
      aStack_dc = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar15 + 1.7);
      local_d8 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar28 + 1.7);
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
      aStack_ec = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)((float)aVar19 - fVar25 * 1.7 * 2.0);
      local_f0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)((float)aVar18 - fVar26 * 1.7 * 2.0);
      local_e8 = aVar18;
      local_e4 = aVar19;
      local_d4 = aStack_dc;
      DrawFeatheredQuad(this,(CVector2D *)&local_f0.field_0,(CRGBA *)&local_130[0].field_0);
                    /* Begin: lexical_block_3_1_14
                       Unresolved local var: CVector2D iconCenter@[???]
                       Unresolved local var: CVector2D iconSize@[???]
                       Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline CVector2D operator*(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(float f, CVector2D * v) */
      fVar16 = (fVar24 + fVar16 + fVar27 + fVar28) * 0.25;
      fVar20 = (fVar17 + fVar14 + fVar29 + fVar15) * 0.25;
      fVar14 = 21.0;
      if (uVar13 != (uint)this->selectedItem) {
        fVar14 = 18.0;
      }
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
      ul_00.x = fVar16 - fVar14;
      ul_00.y = fVar20 - fVar14;
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
      lr_00.x = fVar16 + fVar14;
      lr_00.y = fVar20 + fVar14;
      local_15c = local_150[0];
      MenuScreen::DrawSprite
                (&this->super_MenuScreen,
                 *(RwTexture **)((long)&((this->items).dataPtr)->itemTex + lVar11),
                 (RwRGBA)SUB84(&local_15c,0),ul_00,lr_00,false);
      if (fVar21 < 0.5) {
                    /* Begin: lexical_block_3_1_15
                       Unresolved local var: float fadeAmt@[???]
                       Unresolved local var: float fY@[???] */
        fVar14 = fVar21 * -2.0 + 1.0;
                    /* Begin: inline float GetTitleSafeFontTop(void)
                       Unresolved local var: float ySize@[???] */
        CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight * 1.35) / 480.0
                                                      )));
        fVar16 = (float)RsGlobal.screenHeight;
        fVar20 = CFont::GetHeight(false);
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
        fVar17 = 438.0;
        if ((((fVar16 + fVar16 * -0.0) - fVar20) * 480.0) / (float)RsGlobal.screenHeight < 438.0) {
                    /* Begin: inline float GetTitleSafeFontTop(void)
                       Unresolved local var: float ySize@[???] */
          CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight * 1.35) /
                                                        480.0)));
          fVar16 = (float)RsGlobal.screenHeight;
          fVar20 = CFont::GetHeight(false);
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
          fVar17 = (((fVar16 + fVar16 * -0.0) - fVar20) * 480.0) / (float)RsGlobal.screenHeight;
        }
        Ident = *(char **)((long)&((this->items).dataPtr)->text + lVar11);
        CRGBA::CRGBA((CRGBA *)&local_160.field_0,0xf0,0xf0,0xf0,
                     (UInt8)(int)(fVar14 * fVar14 * 255.0));
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
        pGVar8 = CText::Get(&TheText,Ident);
        local_f0 = local_160;
        MenuScreen::DrawTextDirect
                  (&this->super_MenuScreen,pGVar8,TA_Center,0,(CRGBA)(iVar1 + -0xe0),false,
                   (CVector2D)((ulong)(uint)fVar17 << 0x20),(CVector2D)0x41d8000044200000,false,
                   (int *)0x0);
      }
      uVar13 = uVar13 + 1;
      lVar11 = lVar11 + 0x18;
    } while (uVar13 < (this->items).numEntries);
  }
  bVar6 = Menu_IsPlayingGame(true);
  if ((gMobileMenu.InitializedForSignOut == false) && (!bVar6)) goto LAB_00459660;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CRGBA[4] cols@[DW_OP_fbreg: -224]
                       Unresolved local var: float tempOpacity@[???] */
  fVar14 = (this->super_MenuScreen).opacity;
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
  (this->super_MenuScreen).opacity = 1.0 - mapModeOpacity;
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
  fVar16 = (float)RsGlobal.screenWidth;
  fVar17 = fVar16 * 240.0;
  fVar20 = (float)RsGlobal.screenHeight;
  this->statsStart = (0.0 - fVar17) / fVar20 + 320.0;
  this->briefsEnd = (fVar16 * 480.0 - fVar17) / fVar20 + 320.0;
  CRGBA::CRGBA((CRGBA *)&local_f0.field_0,'\0','\0','\0',0x80);
  CRGBA::CRGBA((CRGBA *)((ulong)&local_f0 | 4),'\0','\0','\0',0x80);
  CRGBA::CRGBA((CRGBA *)&local_e8.field_0,'\0','\0','\0','\0');
  CRGBA::CRGBA((CRGBA *)&local_e4.field_0,'\0','\0','\0','\0');
                    /* Begin: inline void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr,
                       CRGBA * col)
                       Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  fVar20 = (this->super_MenuScreen).opacity;
  fVar16 = (float)NEON_ucvtf((uint)local_f0.field_0.alpha);
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  uVar3 = aStack_ec._3_1_;
  local_f0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
             CONCAT13((char)(int)(fVar20 * fVar16),local_f0._0_3_);
  fVar23 = (float)RsGlobal.screenHeight;
  fVar16 = (float)NEON_ucvtf((uint)(byte)uVar3);
  aStack_ec.field_0.alpha = (char)(int)(fVar20 * fVar16);
  fVar17 = (float)NEON_ucvtf((uint)local_e8 >> 0x18);
  fVar26 = (float)RsGlobal.screenWidth * 0.5 + ((this->statsStart + -320.0) * fVar23) / 480.0;
  fVar16 = (float)NEON_ucvtf((uint)local_e4 >> 0x18);
  local_e8.field_0.alpha = (char)(int)(fVar20 * fVar17);
                    /* Begin: inline void DrawQuad(CVector2D ul, CVector2D lr, CRGBA * col) */
  fVar17 = (float)RsGlobal.screenWidth * 0.5 + ((this->briefsEnd + -320.0) * fVar23) / 480.0;
  fVar27 = (fVar23 * 0.0) / 480.0;
  local_e4.field_0.alpha = (char)(int)(fVar20 * fVar16);
  fVar16 = (fVar23 * 50.0) / 480.0;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[1].s = 1.0;
  maVertices[1].t = 0.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[2].s = 0.0;
  maVertices[2].t = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[0].z = 1.0;
  maVertices[0].rhw = 1.0;
  maVertices[1].z = 1.0;
  maVertices[1].rhw = 1.0;
  maVertices[2].z = 1.0;
  maVertices[2].rhw = 1.0;
  maVertices[3].z = 1.0;
  maVertices[3].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[3].s = 1.0;
  maVertices[3].t = 1.0;
  maVertices[0].r = local_f0.field_0.red;
  maVertices[0].g = local_f0.field_0.green;
  maVertices[0].b = local_f0.field_0.blue;
  maVertices[0].a = local_f0.field_0.alpha;
  maVertices[1].r = aStack_ec._0_1_;
  maVertices[1].g = aStack_ec._1_1_;
  maVertices[1].b = aStack_ec._2_1_;
  maVertices[1].a = aStack_ec._3_1_;
  maVertices[2].r = local_e8.field_0.red;
  maVertices[2].g = local_e8.field_0.green;
  maVertices[2].b = local_e8.field_0.blue;
  maVertices[2].a = local_e8.field_0.alpha;
  maVertices[3].r = local_e4.field_0.red;
  maVertices[3].g = local_e4.field_0.green;
  maVertices[0].s = 0.0;
  maVertices[0].t = 0.0;
  maVertices[3].b = local_e4.field_0.blue;
  maVertices[3].a = local_e4.field_0.alpha;
  maVertices[0].x = fVar26;
  maVertices[0].y = fVar27;
  maVertices[1].x = fVar17;
  maVertices[1].y = fVar27;
  maVertices[2].x = fVar26;
  maVertices[2].y = fVar16;
  maVertices[3].x = fVar17;
  maVertices[3].y = fVar16;
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
  bVar6 = Menu_IsPlayingGame(true);
  if ((!bVar6) || (gMobileMenu.InitializedForSignOut != false)) goto LAB_0045965c;
  HVar7 = CHID::GetInputType();
  if (HVar7 == HID_INPUT_TYPE_TOUCH) {
    CRGBA::CRGBA((CRGBA *)&local_164.field_0,0xe0,0xe0,0xe0,0xff);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
    fVar16 = (float)RsGlobal.screenHeight * 0.0;
    if ((float)RsGlobal.screenHeight * 0.0 <= 15.0) {
      fVar16 = 15.0;
    }
    pGVar8 = CText::Get(&TheText,"MOB_VWM");
    local_168 = local_164;
LAB_00459620:
                    /* Begin: lexical_block_4_4 - Disjoint
                       Unresolved local var: float virtualX@[???]
                       Unresolved local var: float fY@[???]
                       Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
    local_130[0] = local_168;
    MenuScreen::DrawTextDirect
              (&this->super_MenuScreen,pGVar8,TA_Center,2,(RwRGBA)SUB84(local_130,0),true,
               (CVector2D)((ulong)(uint)fVar16 << 0x20),(CVector2D)0x41a8000044200000,false,
               (int *)0x0);
  }
  else {
    HVar7 = CHID::GetInputType();
    if (HVar7 == HID_INPUT_TYPE_KEYBOARD) {
      CRGBA::CRGBA((CRGBA *)&local_168.field_0,0xe0,0xe0,0xe0,0xff);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
      fVar16 = (float)RsGlobal.screenHeight * 0.0;
      if ((float)RsGlobal.screenHeight * 0.0 <= 15.0) {
        fVar16 = 15.0;
      }
      pGVar8 = CText::Get(&TheText,"MOB_VW2");
      goto LAB_00459620;
    }
    HVar7 = CHID::GetInputType();
    RVar2 = RsGlobal.screenWidth;
    if (HVar7 == HID_INPUT_TYPE_JOYPAD) {
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
                    /* Begin: inline float GetTitleSafeFontTop(void)
                       Unresolved local var: float ySize@[???] */
      fVar23 = (float)RsGlobal.screenHeight;
      CFont::SetScale((float)(float16)ZEXT416((uint)((fVar23 * 1.35) / 480.0)));
      fVar16 = (float)RsGlobal.screenHeight;
      fVar20 = CFont::GetHeight(false);
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
      fVar17 = 438.0;
      if ((((fVar16 - fVar16 * 0.0) - fVar20) * 480.0) / (float)RsGlobal.screenHeight < 438.0) {
                    /* Begin: inline float GetTitleSafeFontTop(void)
                       Unresolved local var: float ySize@[???] */
        CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight * 1.35) / 480.0
                                                      )));
        fVar16 = (float)RsGlobal.screenHeight;
        fVar20 = CFont::GetHeight(false);
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
        fVar17 = (((fVar16 + fVar16 * -0.0) - fVar20) * 480.0) / (float)RsGlobal.screenHeight;
      }
      bVar6 = CHID::Implements(HID_MAPPING_MENU_MAP);
      if (!bVar6) {
        CRGBA::CRGBA((CRGBA *)&local_174.field_0,0xe0,0xe0,0xe0,0xff);
        fVar16 = (float)RsGlobal.screenHeight * 0.0;
        if ((float)RsGlobal.screenHeight * 0.0 <= 15.0) {
          fVar16 = 15.0;
        }
        pGVar8 = CText::Get(&TheText,"MOB_VWM");
        local_168 = local_174;
        goto LAB_00459620;
      }
      fVar16 = (float)RVar2 * 0.0;
      if (fVar16 <= 20.0) {
        fVar16 = 20.0;
      }
                    /* Begin: lexical_block_4_4_1 - Disjoint
                       Unresolved local var: CVector2D vecText@[???]
                       Unresolved local var: CVector2D vecUVlr@[???]
                       Unresolved local var: CVector2D vecUVul@[???] */
      CRGBA::CRGBA((CRGBA *)&local_16c.field_0,0xf0,0xf0,0xf0,0xff);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
      pGVar8 = CText::Get(&TheText,"FEH_MAP");
      local_130[0] = local_16c;
      position.y = fVar17;
      position.x = ((float)RVar2 * -240.0 + fVar16 * 480.0) / fVar23 + 320.0;
      CVar33 = MenuScreen::DrawTextDirect
                         (&this->super_MenuScreen,pGVar8,TA_Left,0,(RwRGBA)SUB84(local_130,0),true,
                          position,(CVector2D)0x41d8000042f00000,false,(int *)0x0);
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
                    /* Begin: lexical_block_4_4_1_2 - Disjoint
                       Unresolved local var: CSprite2d * pSprite@[???] */
      local_130[0] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
      local_130[1] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
      local_150[0] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x3f800000;
      local_150[1] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x3f800000;
      pCVar9 = CHID::GetHelpSprite((char *)0x0,HID_MAPPING_MENU_MAP,
                                   (CVector2D *)&local_130[0].field_0,
                                   (CVector2D *)&local_150[0].field_0);
      if (pCVar9 != (CSprite2d *)0x0) {
        pRVar10 = pCVar9->mpTexture;
        CRGBA::CRGBA(&CStack_170,0xff,0xff,0xff,0xff);
        ul_01.x = CVar33.y + 5.0;
        ul_01.y = fVar17 + 5.0;
        lr_01.x = CVar33.y + 25.0;
        lr_01.y = 463.0;
        MenuScreen::DrawSprite
                  (&this->super_MenuScreen,pRVar10,(RwRGBA)SUB84(&CStack_170,0),ul_01,lr_01,
                   (CVector2D)local_130._0_8_,(CVector2D)local_150);
      }
    }
  }
LAB_0045965c:
  (this->super_MenuScreen).opacity = fVar14;
LAB_00459660:
                    /* Begin: inline void Render(MenuScreen * this, int stackPos) */
  if ((this->super_MenuScreen).hasBack != false) {
    (*(this->super_MenuScreen)._vptr_MenuScreen[10])(this,1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4587c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4587d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 2 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4587d0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4587d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4587d0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4587d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4587d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4587dc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 83 | `0x4587dc` | **CBRANCH** | `` | `(ram, 0x4587e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4587dc` | **SUBPIECE** | `(unique, 0x100002c5, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x4587e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x4587e4` | **CBRANCH** | `` | `(ram, 0x458afc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4587e8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x4587e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4587ec` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x458800` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 91 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x458800` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x458800` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x458800` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x458800` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x458800` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x458800` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x458800` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x458800` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x458800` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x458800` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x458800` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x458800` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x458800` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x458800` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x458800` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x458800` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x458800` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x458800` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x458800` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x458800` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x458800` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x458800` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x458800` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x458800` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x458800` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x458800` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x458800` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x458800` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x458800` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x458800` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x458800` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x458800` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x458800` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x458800` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x458800` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x458800` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x458800` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x458800` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x458800` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x458818` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 155 | `0x458824` | **INT_ADD** | `(register, 0x4010, 4)` | `(unique, 0x100002c5, 4), (const, 0xffffff68, 4)` | Integer addition |
| 156 | `0x458830` | **CALL** | `` | `(ram, 0x31a610, 8), (unique, 0x10000c29, 8), (register, 0x40a8, 8), (...` | Direct function call |
| 157 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x458830` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x458830` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x458830` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x458830` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x458830` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x458830` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x458830` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x458830` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x458830` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x458830` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x458830` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x458830` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x458830` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x458830` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x458830` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x458830` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x458830` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x458830` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x458830` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x458830` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x458830` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x458830` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x458830` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x458830` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x458830` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x458830` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x458830` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x458830` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x458830` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x458830` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x458830` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x458830` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x458830` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x458830` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x458830` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x458830` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x458830` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x458830` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x458830` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x458830` | **PTRSUB** | `(unique, 0x10000c29, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x458830` | **CAST** | `(unique, 0x10000c31, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 222 | `0x458834` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x458834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x458844` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 225 | `0x458848` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xbe000000, 4)` | Floating-point addition |
| 226 | `0x45884c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 227 | `0x45884c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 228 | `0x458854` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 229 | `0x458858` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 230 | `0x45885c` | **CALLOTHER** | `(unique, 0x10000c35, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 231 | `0x45885c` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000c35, 4)` | Type cast without changing bit representation |
| 232 | `0x458860` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 233 | `0x45886c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xbec00000, 4)` | Floating-point addition |
| 234 | `0x458870` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 235 | `0x458874` | **CBRANCH** | `` | `(ram, 0x458878, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 236 | `0x458874` | **COPY** | `(unique, 0x10000b1d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 237 | `0x458874` | **COPY** | `(unique, 0x10000b21, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 238 | `0x458878` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000b1d, 4), (unique, 0x10000b21, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x458878` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 240 | `0x45887c` | **CALLOTHER** | `(unique, 0x10000c39, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 241 | `0x45887c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000c39, 4)` | Type cast without changing bit representation |
| 242 | `0x458880` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0xbf200000, 4)` | Floating-point addition |
| 243 | `0x458884` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 244 | `0x458888` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 245 | `0x45888c` | **CBRANCH** | `` | `(ram, 0x458890, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 246 | `0x45888c` | **COPY** | `(unique, 0x10000b25, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 247 | `0x45888c` | **COPY** | `(unique, 0x10000b29, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 248 | `0x458890` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000b25, 4), (unique, 0x10000b29, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x458890` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 250 | `0x458894` | **CALLOTHER** | `(unique, 0x10000c3d, 4)` | `(const, 0xa9, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 251 | `0x458894` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10000c3d, 4)` | Type cast without changing bit representation |
| 252 | `0x458898` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 253 | `0x45889c` | **CBRANCH** | `` | `(ram, 0x4588a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 254 | `0x45889c` | **COPY** | `(unique, 0x10000b15, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 255 | `0x45889c` | **COPY** | `(unique, 0x10000b19, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 256 | `0x4588a0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000b15, 4), (unique, 0x10000b19, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4588a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 258 | `0x4588a4` | **CALLOTHER** | `(unique, 0x10000c41, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 259 | `0x4588a4` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000c41, 4)` | Type cast without changing bit representation |
| 260 | `0x4588a8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 261 | `0x4588ac` | **CBRANCH** | `` | `(ram, 0x4588b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 262 | `0x4588ac` | **COPY** | `(unique, 0x10000b2d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 263 | `0x4588ac` | **COPY** | `(unique, 0x10000b31, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 264 | `0x4588b0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000b2d, 4), (unique, 0x10000b31, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4588b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 266 | `0x4588b4` | **CALLOTHER** | `(unique, 0x10000c45, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 267 | `0x4588b4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c45, 4)` | Type cast without changing bit representation |
| 268 | `0x4588b8` | **CBRANCH** | `` | `(ram, 0x4588bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 269 | `0x4588b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 270 | `0x4588b8` | **COPY** | `(unique, 0x10000b7d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 271 | `0x4588b8` | **COPY** | `(unique, 0x10000b81, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 272 | `0x4588bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 273 | `0x4588bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b7d, 4), (unique, 0x10000b81, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x4588c0` | **CALLOTHER** | `(unique, 0x10000c49, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 275 | `0x4588c0` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000c49, 4)` | Type cast without changing bit representation |
| 276 | `0x4588c8` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 277 | `0x4588c8` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 278 | `0x4588cc` | **CBRANCH** | `` | `(ram, 0x4588d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 279 | `0x4588cc` | **COPY** | `(unique, 0x10000b35, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 280 | `0x4588cc` | **COPY** | `(unique, 0x10000b39, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 281 | `0x4588d0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000b35, 4), (unique, 0x10000b39, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4588d4` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 283 | `0x4588e0` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 284 | `0x4588e0` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 285 | `0x4588e4` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 286 | `0x4588e4` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 287 | `0x4588ec` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 288 | `0x4588ec` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 289 | `0x4588f0` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 290 | `0x458900` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 291 | `0x458910` | **PTRSUB** | `(unique, 0x10000c4d, 8)` | `(const, 0x0, 8), (const, 0x83b31c, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x458910` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c4d, 8)` | Type cast without changing bit representation |
| 293 | `0x458918` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 294 | `0x458918` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 295 | `0x458918` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 296 | `0x458920` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 297 | `0x458920` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 298 | `0x458924` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 299 | `0x458924` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 300 | `0x45892c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 301 | `0x45892c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 302 | `0x458934` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 303 | `0x458934` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 304 | `0x458934` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x458934` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x458934` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 307 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x458934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x458934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x458934` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x458934` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x458934` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x458934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x458940` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer multiplication |
| 389 | `0x458944` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 390 | `0x458944` | **INT_ADD** | `(unique, 0x100007f0, 8)` | `(register, 0x40a8, 8), (unique, 0x51700, 8)` | Integer addition |
| 391 | `0x458944` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x458944` | **INT_ADD** | `(unique, 0x10000c5d, 8)` | `(unique, 0x10000c55, 8), (unique, 0x100007f0, 8)` | Integer addition |
| 393 | `0x458944` | **CAST** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000800, 8)` | Type cast without changing bit representation |
| 394 | `0x458944` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000c5d, 8)` | Type cast without changing bit representation |
| 395 | `0x458948` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 396 | `0x458948` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 397 | `0x45894c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 398 | `0x458954` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 399 | `0x458958` | **CBRANCH** | `` | `(ram, 0x45895c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 400 | `0x458958` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 401 | `0x458958` | **COPY** | `(unique, 0x10000b3d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 402 | `0x45895c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000b3d, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x458960` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 404 | `0x458960` | **CBRANCH** | `` | `(ram, 0x458964, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 405 | `0x458960` | **COPY** | `(unique, 0x10000b41, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 406 | `0x458960` | **COPY** | `(unique, 0x10000b45, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 407 | `0x458964` | **MULTIEQUAL** | `(unique, 0x10000308, 4)` | `(unique, 0x10000b41, 4), (unique, 0x10000b45, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x458964` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 409 | `0x458968` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 410 | `0x458968` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 411 | `0x458968` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 412 | `0x458968` | **CBRANCH** | `` | `(ram, 0x45896c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 413 | `0x458968` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 414 | `0x458968` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 415 | `0x458968` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 416 | `0x458968` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 417 | `0x458968` | **CBRANCH** | `` | `(ram, 0x45896c, 1), (unique, 0x1000070a, 1)` | Conditional branch based on boolean condition |
| 418 | `0x458968` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 419 | `0x458968` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 420 | `0x458968` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 421 | `0x458968` | **BOOL_NEGATE** | `(unique, 0x1000070a, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 422 | `0x45896c` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x45896c` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x45896c` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x458970` | **INT_EQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 426 | `0x458970` | **CBRANCH** | `` | `(ram, 0x458974, 1), (unique, 0x1000070b, 1)` | Conditional branch based on boolean condition |
| 427 | `0x458970` | **BOOL_AND** | `(unique, 0x1000070b, 1)` | `(unique, 0x1000070c, 1), (unique, 0x4200, 1)` | Boolean AND |
| 428 | `0x458970` | **BOOL_NEGATE** | `(unique, 0x1000070c, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 429 | `0x458970` | **COPY** | `(unique, 0x10000b49, 4)` | `(unique, 0x10000308, 4)` | Direct copy/assignment of a value |
| 430 | `0x458970` | **COPY** | `(unique, 0x10000b4d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 431 | `0x458974` | **MULTIEQUAL** | `(unique, 0x1000030f, 4)` | `(unique, 0x10000b49, 4), (unique, 0x10000b4d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x458978` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 433 | `0x458978` | **CBRANCH** | `` | `(ram, 0x458994, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 434 | `0x458980` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point division |
| 435 | `0x458988` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 436 | `0x458990` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 437 | `0x458994` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000030f, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 438 | `0x458994` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x458998` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 440 | `0x45899c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x4589b0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000c6d, 8), (const, 0xff, 1), (const...` | Direct function call |
| 442 | `0x4589b0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 443 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4589b0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4589b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4589b0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4589b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4589b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4589b0` | **PTRSUB** | `(unique, 0x10000c65, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 524 | `0x4589b0` | **CAST** | `(unique, 0x10000c6d, 8)` | `(unique, 0x10000c65, 8)` | Type cast without changing bit representation |
| 525 | `0x4589b8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 526 | `0x4589b8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 527 | `0x4589b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x4589b8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x4589bc` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 530 | `0x4589bc` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 531 | `0x4589bc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x4589c8` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 533 | `0x4589c8` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 534 | `0x4589c8` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 535 | `0x4589c8` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 536 | `0x4589d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| 537 | `0x4589d0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 538 | `0x4589d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| 539 | `0x4589d4` | **FLOAT_ADD** | `(unique, 0x10000c75, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 540 | `0x4589d4` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x10000c75, 4)` | Type cast without changing bit representation |
| 541 | `0x4589d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| 542 | `0x4589d8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 543 | `0x4589dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| 544 | `0x4589dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 545 | `0x4589e0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c79, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 546 | `0x4589e0` | **CAST** | `(unique, 0x10000c79, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Type cast without changing bit representation |
| 547 | `0x4589e8` | **PIECE** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb0, 4)` | Concatenate two values into a larger one |
| 548 | `0x4589e8` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 549 | `0x4589e8` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x10000c7d, 4)` | Direct copy/assignment of a value |
| 550 | `0x4589e8` | **CAST** | `(unique, 0x10000c7d, 4)` | `(register, 0x5160, 4)` | Type cast without changing bit representation |
| 551 | `0x4589f0` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 552 | `0x4589f8` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 553 | `0x458a04` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 554 | `0x458a04` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 555 | `0x458a04` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000c81, 4)` | Direct copy/assignment of a value |
| 556 | `0x458a04` | **CAST** | `(unique, 0x10000c81, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 557 | `0x458a0c` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 558 | `0x458a14` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x43b40000, 4)` | Direct copy/assignment of a value |
| 559 | `0x458a20` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x43b40000, 4)` | Direct copy/assignment of a value |
| 560 | `0x458a24` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 561 | `0x458a28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 562 | `0x458a28` | **CBRANCH** | `` | `(ram, 0x458a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 563 | `0x458a28` | **COPY** | `(unique, 0x10000b91, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 564 | `0x458a28` | **COPY** | `(unique, 0x10000ba1, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 565 | `0x458a28` | **COPY** | `(unique, 0x10000bb1, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 566 | `0x458a28` | **COPY** | `(unique, 0x10000bc1, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 567 | `0x458a28` | **COPY** | `(unique, 0x10000bd1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 568 | `0x458a28` | **COPY** | `(unique, 0x10000be1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 569 | `0x458a2c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 570 | `0x458a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x458a34` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 572 | `0x458a38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x458a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x458a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x458a48` | **CALL** | `` | `(ram, 0x324ae0, 8), (unique, 0x10000c85, 8), (register, 0x4008, 8), (...` | Direct function call |
| 576 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000b91, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10000ba1, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000bb1, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10000bc1, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000bd1, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000be1, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x458a48` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x458a48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x458a48` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x458a48` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x458a48` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x458a48` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x458a48` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x458a48` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x458a48` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x458a48` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x458a48` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x458a48` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x458a48` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x458a48` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x458a48` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x458a48` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x458a48` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x458a48` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x458a48` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x458a48` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x458a48` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x458a48` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x458a48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x458a48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x458a48` | **PTRSUB** | `(unique, 0x10000c85, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 657 | `0x458a48` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 658 | `0x458a48` | **CAST** | `(unique, 0x10000c95, 8)` | `(unique, 0x10000c8d, 8)` | Type cast without changing bit representation |
| 659 | `0x458a48` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 660 | `0x458a48` | **CAST** | `(unique, 0x10000ca5, 8)` | `(unique, 0x10000c9d, 8)` | Type cast without changing bit representation |
| 661 | `0x458a48` | **PTRSUB** | `(unique, 0x10000cad, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 662 | `0x458a48` | **CAST** | `(unique, 0x10000cb5, 8)` | `(unique, 0x10000cad, 8)` | Type cast without changing bit representation |
| 663 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000b91, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10000ba1, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000bb1, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10000bc1, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000bd1, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000be1, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x458a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x458a4c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x458a50` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x458a5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 745 | `0x458a60` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 746 | `0x458a68` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000cc5, 8), (const, 0xff, 1), (const...` | Direct function call |
| 747 | `0x458a68` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 748 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x458a68` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x458a68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x458a68` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x458a68` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x458a68` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x458a68` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x458a68` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x458a68` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x458a68` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x458a68` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x458a68` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x458a68` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x458a68` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x458a68` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x458a68` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x458a68` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x458a68` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x458a68` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x458a68` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x458a68` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x458a68` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x458a68` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x458a68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x458a68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x458a68` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 829 | `0x458a68` | **CAST** | `(unique, 0x10000cc5, 8)` | `(unique, 0x10000cbd, 8)` | Type cast without changing bit representation |
| 830 | `0x458a78` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 831 | `0x458a78` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 832 | `0x458a78` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 833 | `0x458a88` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000ccd, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 834 | `0x458a88` | **CAST** | `(unique, 0x10000ccd, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Type cast without changing bit representation |
| 835 | `0x458a8c` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 836 | `0x458a94` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x43b40000, 4)` | Direct copy/assignment of a value |
| 837 | `0x458a98` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x43b40000, 4)` | Direct copy/assignment of a value |
| 838 | `0x458aa0` | **PIECE** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb0, 4)` | Concatenate two values into a larger one |
| 839 | `0x458aa0` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 840 | `0x458aa0` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 841 | `0x458aa8` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 842 | `0x458ab0` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 843 | `0x458ab8` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 844 | `0x458ab8` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 845 | `0x458ab8` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 846 | `0x458ab8` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 847 | `0x458abc` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 848 | `0x458ac0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 849 | `0x458ac0` | **CBRANCH** | `` | `(ram, 0x458ae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 850 | `0x458ac0` | **COPY** | `(unique, 0x10000b8d, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 851 | `0x458ac0` | **COPY** | `(unique, 0x10000b9d, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 852 | `0x458ac0` | **COPY** | `(unique, 0x10000bad, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 853 | `0x458ac0` | **COPY** | `(unique, 0x10000bbd, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 854 | `0x458ac0` | **COPY** | `(unique, 0x10000bcd, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 855 | `0x458ac0` | **COPY** | `(unique, 0x10000bdd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 856 | `0x458ac4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 857 | `0x458ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x458acc` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 859 | `0x458ad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x458ad4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x458ad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x458ae0` | **CALL** | `` | `(ram, 0x324ae0, 8), (unique, 0x10000cd1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 863 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000b89, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10000b99, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000ba9, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10000bb9, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000bc9, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000bd9, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x458ae0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x458ae0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x458ae0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x458ae0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x458ae0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x458ae0` | **COPY** | `(unique, 0x10000b89, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 944 | `0x458ae0` | **COPY** | `(unique, 0x10000b99, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 945 | `0x458ae0` | **COPY** | `(unique, 0x10000ba9, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 946 | `0x458ae0` | **COPY** | `(unique, 0x10000bb9, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 947 | `0x458ae0` | **COPY** | `(unique, 0x10000bc9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 948 | `0x458ae0` | **COPY** | `(unique, 0x10000bd9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 949 | `0x458ae0` | **PTRSUB** | `(unique, 0x10000cd1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 950 | `0x458ae0` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 951 | `0x458ae0` | **CAST** | `(unique, 0x10000ce1, 8)` | `(unique, 0x10000cd9, 8)` | Type cast without changing bit representation |
| 952 | `0x458ae0` | **PTRSUB** | `(unique, 0x10000ce9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 953 | `0x458ae0` | **CAST** | `(unique, 0x10000cf1, 8)` | `(unique, 0x10000ce9, 8)` | Type cast without changing bit representation |
| 954 | `0x458ae0` | **PTRSUB** | `(unique, 0x10000cf9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 955 | `0x458ae0` | **CAST** | `(unique, 0x10000d01, 8)` | `(unique, 0x10000cf9, 8)` | Type cast without changing bit representation |
| 956 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000b8d, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10000b9d, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000bad, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10000bbd, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000bcd, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000bdd, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x458ae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x458ae4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x458ae8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer addition |
| 1037 | `0x458aec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x18, 8)` | Integer inequality comparison (!=) |
| 1038 | `0x458af0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1039 | `0x458af8` | **CBRANCH** | `` | `(ram, 0x458934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1040 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x458afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x458afc` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x458afc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x458afc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x458b00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 1121 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x458b00` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x458b00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x458b00` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x458b00` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x458b00` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x458b00` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x458b00` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x458b00` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x458b00` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x458b00` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x458b00` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x458b00` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x458b00` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x458b00` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x458b00` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x458b00` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x458b00` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x458b00` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x458b00` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x458b00` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x458b00` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x458b00` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x458b00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x458b00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x458b08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1202 | `0x458b0c` | **CBRANCH** | `` | `(ram, 0x458c74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1203 | `0x458b10` | **CBRANCH** | `` | `(ram, 0x458c74, 1), (unique, 0x10000723, 1)` | Conditional branch based on boolean condition |
| 1204 | `0x458b10` | **BOOL_NEGATE** | `(unique, 0x10000723, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1205 | `0x458b18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x40, 4)` | Direct function call |
| 1206 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x458b18` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x458b18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x458b18` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x458b18` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x458b18` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x458b18` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x458b18` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x458b18` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x458b18` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x458b18` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x458b18` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x458b18` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x458b18` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x458b18` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x458b18` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x458b18` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x458b18` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x458b18` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x458b18` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x458b18` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x458b18` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x458b18` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x458b18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x458b18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x458b1c` | **CBRANCH** | `` | `(ram, 0x458c74, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1287 | `0x458b20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1288 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x458b20` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x458b20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x458b20` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x458b20` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x458b20` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x458b20` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x458b20` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x458b20` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x458b20` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x458b20` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x458b20` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x458b20` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x458b20` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x458b20` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x458b20` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x458b20` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x458b20` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x458b20` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x458b20` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x458b20` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x458b20` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x458b20` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x458b20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x458b20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x458b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1369 | `0x458b28` | **CBRANCH** | `` | `(ram, 0x458c74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1370 | `0x458b50` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1371 | `0x458b54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 1372 | `0x458b58` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x41480000, 4)` | Floating-point less-than-or-equal |
| 1373 | `0x458b58` | **CBRANCH** | `` | `(ram, 0x458b5c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1374 | `0x458b58` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41480000, 4)` | Direct copy/assignment of a value |
| 1375 | `0x458b5c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x458b60` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0xc3700000, 4)` | Floating-point multiplication |
| 1377 | `0x458b64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1378 | `0x458b6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 1379 | `0x458b6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1380 | `0x458b70` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1381 | `0x458b74` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1382 | `0x458b78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeac, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x458b8c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 1384 | `0x458b90` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000d11, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1385 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x458b90` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x458b90` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x458b90` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x458b90` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x458b90` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x458b90` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x458b90` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x458b90` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x458b90` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x458b90` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x458b90` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x458b90` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x458b90` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x458b90` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x458b90` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x458b90` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x458b90` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x458b90` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x458b90` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x458b90` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x458b90` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x458b90` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x458b90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x458b90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x458b90` | **PTRSUB** | `(unique, 0x10000d09, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1466 | `0x458b90` | **CAST** | `(unique, 0x10000d11, 8)` | `(unique, 0x10000d09, 8)` | Type cast without changing bit representation |
| 1467 | `0x458bac` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0xc2f00000, 4)` | Floating-point addition |
| 1468 | `0x458bb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000790, 8), (unique, 0x10000760, 8)` | Direct function call |
| 1469 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x458bb0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x458bb0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x458bb0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x458bb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x458bb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x458bb0` | **COPY** | `(unique, 0x10000760, 8)` | `(const, 0x83ae3a, 8)` | Direct copy/assignment of a value |
| 1550 | `0x458bb0` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x458bc4` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1552 | `0x458bc4` | **PIECE** | `(unique, 0x10000d19, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xfffffffffffffeac, 4)` | Concatenate two values into a larger one |
| 1553 | `0x458bc4` | **CAST** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10000d19, 8)` | Type cast without changing bit representation |
| 1554 | `0x458bd8` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x100002c5, 4), (const, 0xffffff20, 4)` | Integer addition |
| 1555 | `0x458bf4` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x32be50, 8), (unique, 0x10000d21, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1556 | `0x458bf4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1557 | `0x458bf4` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1558 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x458bf4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x458bf4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x458bf4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x458bf4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x458bf4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x458bf4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43d78000, 4)` | Direct copy/assignment of a value |
| 1638 | `0x458bf4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1639 | `0x458bf4` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1640 | `0x458bf4` | **CAST** | `(unique, 0x10000d29, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 1641 | `0x458c00` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x458c04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x458c10` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 1644 | `0x458c10` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1645 | `0x458c10` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1646 | `0x458c14` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 1647 | `0x458c14` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1648 | `0x458c14` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1649 | `0x458c18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328ec0, 8), (const, 0x0, 8), (const, 0x40, 4), (unique, 0x100...` | Direct function call |
| 1650 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x458c18` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x458c18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x458c18` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x458c18` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x458c18` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x458c18` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x458c18` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x458c18` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x458c18` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x458c18` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x458c18` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x458c18` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x458c18` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x458c18` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x458c18` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x458c18` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x458c18` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x458c18` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x458c18` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x458c18` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x458c18` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x458c18` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x458c18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x458c18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x458c18` | **PTRSUB** | `(unique, 0x10000d2d, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1730 | `0x458c18` | **CAST** | `(unique, 0x10000d35, 8)` | `(unique, 0x10000d2d, 8)` | Type cast without changing bit representation |
| 1731 | `0x458c18` | **PTRSUB** | `(unique, 0x10000d3d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1732 | `0x458c18` | **CAST** | `(unique, 0x10000d45, 8)` | `(unique, 0x10000d3d, 8)` | Type cast without changing bit representation |
| 1733 | `0x458c1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1734 | `0x458c1c` | **CBRANCH** | `` | `(ram, 0x458c74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1735 | `0x458c20` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000898, 8)` | Load value from memory address |
| 1736 | `0x458c20` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1737 | `0x458c24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x458c38` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 1739 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x458c38` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x458c38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x458c38` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x458c38` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x458c38` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x458c38` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x458c38` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x458c38` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x458c38` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x458c38` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x458c38` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x458c38` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x458c38` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x458c38` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x458c38` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x458c38` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x458c38` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x458c38` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x458c38` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x458c38` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x458c38` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x458c38` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x458c38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x458c38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x458c50` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 1819 | `0x458c60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1c80000, 4)` | Floating-point addition |
| 1820 | `0x458c64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 1821 | `0x458c70` | **CALL** | `` | `(ram, 0x31e5a0, 8), (unique, 0x10000d51, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 1822 | `0x458c70` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 1823 | `0x458c70` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1824 | `0x458c70` | **SUBPIECE** | `(unique, 0x10000d4d, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1825 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x458c70` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x458c70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x458c70` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x458c70` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x458c70` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x458c70` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x458c70` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x458c70` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x458c70` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x458c70` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x458c70` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x458c70` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x458c70` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x458c70` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x458c70` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x458c70` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x458c70` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x458c70` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x458c70` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x458c70` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x458c70` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x458c70` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x458c70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x458c70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x458c70` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x43e40000, 4)` | Direct copy/assignment of a value |
| 1905 | `0x458c70` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43da0000, 4)` | Direct copy/assignment of a value |
| 1906 | `0x458c70` | **CAST** | `(register, 0x4010, 4)` | `(unique, 0x10000d4d, 4)` | Type cast without changing bit representation |
| 1907 | `0x458c70` | **PTRSUB** | `(unique, 0x10000d51, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1908 | `0x458c70` | **CAST** | `(unique, 0x10000d59, 8)` | `(stack, 0xfffffffffffffed0, 8)` | Type cast without changing bit representation |
| 1909 | `0x458c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1910 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1920 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x458c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4), (ram, 0x9be868, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4), (ram, 0x9be86c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8), (ram, 0x9be870, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1), (ram, 0x9be878, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1), (ram, 0x9be879, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1), (ram, 0x9be87a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1), (ram, 0x9be87b, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8), (ram, 0x9be87c, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4), (ram, 0x9be884, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4), (ram, 0x9be888, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8), (ram, 0x9be88c, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1), (ram, 0x9be894, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1), (ram, 0x9be895, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1), (ram, 0x9be896, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1), (ram, 0x9be897, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8), (ram, 0x9be898, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x458c74` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x458c74` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x458c74` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x458c74` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1990 | `0x458c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x458c78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1992 | `0x458c78` | **CBRANCH** | `` | `(ram, 0x4592f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1993 | `0x458d24` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1994 | `0x458d28` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1995 | `0x458d38` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1996 | `0x458d38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000aa8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1997 | `0x458d3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffedc, 8)` | Pointer subtraction or struct field offset access |
| 1998 | `0x458d64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1999 | `0x458d64` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x458d64` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2003 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x458d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x458d64` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x458d64` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x458d64` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x458d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 2081 | `0x458d68` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40d0, 4)` | P-code operation |
| 2082 | `0x458d68` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2083 | `0x458d74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2084 | `0x458d7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 2085 | `0x458d7c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2086 | `0x458d80` | **FLOAT_ABS** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2087 | `0x458d88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xbecccccd, 4)` | Floating-point addition |
| 2088 | `0x458d8c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 2089 | `0x458d9c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 2090 | `0x458da0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xbee66666, 4)` | Floating-point addition |
| 2091 | `0x458da8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 2092 | `0x458dac` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3df5c28f, 4)` | Floating-point multiplication |
| 2093 | `0x458db0` | **CALLOTHER** | `(unique, 0x10000d61, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x40000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2094 | `0x458db0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000d61, 4)` | Type cast without changing bit representation |
| 2095 | `0x458db4` | **CALLOTHER** | `(unique, 0x10000d65, 4)` | `(const, 0xa9, 4), (register, 0x5180, 4), (const, 0x40000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2096 | `0x458db4` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x10000d65, 4)` | Type cast without changing bit representation |
| 2097 | `0x458dbc` | **CALLOTHER** | `(unique, 0x10000d69, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x40000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2098 | `0x458dbc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000d69, 4)` | Type cast without changing bit representation |
| 2099 | `0x458dc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0xc2fe0000, 4)` | Floating-point multiplication |
| 2100 | `0x458dc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x437e0000, 4)` | Floating-point addition |
| 2101 | `0x458dc8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0x3ee66666, 4)` | Floating-point addition |
| 2102 | `0x458dcc` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2103 | `0x458dd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 2104 | `0x458de0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (const, 0x3df5c28f, 4)` | Floating-point multiplication |
| 2105 | `0x458de8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000d75, 8), (const, 0xff, 1), (const...` | Direct function call |
| 2106 | `0x458de8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2107 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x458de8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x458de8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x458de8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x458de8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x458de8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x458de8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x458de8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x458de8` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x458de8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x458de8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x458de8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x458de8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x458de8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x458de8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x458de8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x458de8` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x458de8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x458de8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x458de8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x458de8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x458de8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x458de8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x458de8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x458de8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x458de8` | **PTRSUB** | `(unique, 0x10000d6d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2187 | `0x458de8` | **CAST** | `(unique, 0x10000d75, 8)` | `(unique, 0x10000d6d, 8)` | Type cast without changing bit representation |
| 2188 | `0x458df4` | **CALLOTHER** | `(unique, 0x10000d7d, 4)` | `(const, 0xa9, 4), (register, 0x5180, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2189 | `0x458df4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000d7d, 4)` | Type cast without changing bit representation |
| 2190 | `0x458df8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 2191 | `0x458df8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3ccccccd, 4)` | Floating-point addition |
| 2192 | `0x458dfc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 2193 | `0x458dfc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2194 | `0x458e00` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2195 | `0x458e04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2196 | `0x458e08` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x3df5c28f, 4)` | Floating-point multiplication |
| 2197 | `0x458e10` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (const, 0x3df5c28f, 4)` | Floating-point multiplication |
| 2198 | `0x458e14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 2199 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x458e14` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x458e14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x458e14` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x458e14` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x458e14` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x458e14` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x458e14` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x458e14` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x458e14` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x458e14` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x458e14` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x458e14` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x458e14` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x458e14` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x458e14` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x458e14` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x458e14` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x458e14` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x458e14` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x458e14` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x458e14` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x458e14` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x458e14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x458e14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x458e20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 2279 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x458e20` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x458e20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x458e20` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x458e20` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x458e20` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x458e20` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x458e20` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x458e20` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x458e20` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x458e20` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x458e20` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x458e20` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x458e20` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x458e20` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x458e20` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x458e20` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x458e20` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x458e20` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x458e20` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x458e20` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x458e20` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x458e20` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x458e20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x458e20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x458e2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x44834000, 4)` | Floating-point multiplication |
| 2359 | `0x458e2c` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x176400, 4), (const, 0xc42f0000, 4)` | Floating-point addition |
| 2360 | `0x458e34` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 2361 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x458e34` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x458e34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x458e34` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x458e34` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x458e34` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x458e34` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x458e34` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x458e34` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x458e34` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x458e34` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x458e34` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x458e34` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x458e34` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x458e34` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x458e34` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x458e34` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x458e34` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x458e34` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x458e34` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x458e34` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x458e34` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x458e34` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x458e34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x458e34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x458e40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 2441 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x458e40` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x458e40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x458e40` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x458e40` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x458e40` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x458e40` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x458e40` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x458e40` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x458e40` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x458e40` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x458e40` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x458e40` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x458e40` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x458e40` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x458e40` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x458e40` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x458e40` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x458e40` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x458e40` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x458e40` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x458e40` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x458e40` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x458e40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x458e40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x458e44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x44834000, 4)` | Floating-point multiplication |
| 2521 | `0x458e44` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0xc42f0000, 4)` | Floating-point addition |
| 2522 | `0x458e4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5180, 4)` | Direct function call |
| 2523 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x458e4c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x458e4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x458e4c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x458e4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x458e4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x458e58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5180, 4)` | Direct function call |
| 2603 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x458e58` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x458e58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x458e58` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x458e58` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x458e58` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x458e58` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x458e58` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x458e58` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x458e58` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x458e58` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x458e58` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x458e58` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x458e58` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x458e58` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x458e58` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x458e58` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x458e58` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x458e58` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x458e58` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x458e58` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x458e58` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x458e58` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x458e58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x458e58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x458e64` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x51e0, 4)` | Direct function call |
| 2683 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x458e64` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x458e64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x458e64` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x458e64` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x458e64` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x458e64` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x458e64` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x458e64` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x458e64` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x458e64` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x458e64` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x458e64` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x458e64` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x458e64` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x458e64` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x458e64` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x458e64` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x458e64` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x458e64` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x458e64` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x458e64` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x458e64` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x458e64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x458e64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x458e70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x51e0, 4)` | Direct function call |
| 2763 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x458e70` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x458e70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x458e70` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x458e70` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x458e70` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x458e70` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x458e70` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x458e70` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x458e70` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x458e70` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x458e70` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x458e70` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x458e70` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x458e70` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x458e70` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x458e70` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x458e70` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x458e70` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x458e70` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x458e70` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x458e70` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x458e70` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x458e70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x458e70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x458e74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2843 | `0x458e74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000d81, 4)` | Zero-extend integer to a larger bit-width |
| 2844 | `0x458e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2845 | `0x458e74` | **CAST** | `(unique, 0x10000d81, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2846 | `0x458e7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 2847 | `0x458e80` | **CBRANCH** | `` | `(ram, 0x458ea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2848 | `0x458e84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 2849 | `0x458e98` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000d9d, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 2850 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x458e98` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x458e98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x458e98` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x458e98` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x458e98` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x458e98` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x458e98` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x458e98` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x458e98` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x458e98` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x458e98` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x458e98` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x458e98` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x458e98` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x458e98` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x458e98` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x458e98` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x458e98` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x458e98` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x458e98` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x458e98` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x458e98` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x458e98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x458e98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x458e98` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2930 | `0x458e98` | **CAST** | `(unique, 0x10000d9d, 8)` | `(unique, 0x10000d95, 8)` | Type cast without changing bit representation |
| 2931 | `0x458ea0` | **BRANCH** | `` | `(ram, 0x458ed0, 1)` | Unconditional jump to target address |
| 2932 | `0x458eac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 2933 | `0x458eb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc2fe0000, 4)` | Floating-point multiplication |
| 2934 | `0x458eb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x437e0000, 4)` | Floating-point addition |
| 2935 | `0x458ebc` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2936 | `0x458ec4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000d8d, 8), (const, 0xb4, 1), (const...` | Direct function call |
| 2937 | `0x458ec4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2938 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x458ec4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x458ec4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x458ec4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x458ec4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x458ec4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x458ec4` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3018 | `0x458ec4` | **CAST** | `(unique, 0x10000d8d, 8)` | `(unique, 0x10000d85, 8)` | Type cast without changing bit representation |
| 3019 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3045 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3052 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3053 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3054 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3055 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3056 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3057 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3058 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3059 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3060 | `0x458ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3061 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3066 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3072 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3086 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3087 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3088 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3089 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3090 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3091 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3092 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3093 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3094 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3095 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3096 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3097 | `0x458ed0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3098 | `0x458ed8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3099 | `0x458ed8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000da5, 4)` | Zero-extend integer to a larger bit-width |
| 3100 | `0x458ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3101 | `0x458ed8` | **CAST** | `(unique, 0x10000da5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3102 | `0x458ee0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x44834000, 4)` | Floating-point multiplication |
| 3103 | `0x458ee0` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x176400, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 3104 | `0x458ee8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 3105 | `0x458ee8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3106 | `0x458eec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x44834000, 4)` | Floating-point multiplication |
| 3107 | `0x458eec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 3108 | `0x458ef0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 3109 | `0x458ef4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 3110 | `0x458ef4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3111 | `0x458f00` | **CBRANCH** | `` | `(ram, 0x458f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3112 | `0x458f04` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 3113 | `0x458f08` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xf0, 1)` | Direct copy/assignment of a value |
| 3114 | `0x458f0c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xf0, 1)` | Direct copy/assignment of a value |
| 3115 | `0x458f10` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xf0, 1)` | Direct copy/assignment of a value |
| 3116 | `0x458f14` | **COPY** | `(register, 0x4020, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 3117 | `0x458f18` | **BRANCH** | `` | `(ram, 0x458f38, 1)` | Unconditional jump to target address |
| 3118 | `0x458f24` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xb4, 1)` | Direct copy/assignment of a value |
| 3119 | `0x458f28` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xb4, 1)` | Direct copy/assignment of a value |
| 3120 | `0x458f2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc2fe0000, 4)` | Floating-point multiplication |
| 3121 | `0x458f2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x437e0000, 4)` | Floating-point addition |
| 3122 | `0x458f30` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3123 | `0x458f30` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3124 | `0x458f34` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xb4, 1)` | Direct copy/assignment of a value |
| 3125 | `0x458f38` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000db1, 8), (register, 0x4008, 1), (...` | Direct function call |
| 3126 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x458f38` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x458f38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x458f38` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3169 | `0x458f38` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3170 | `0x458f38` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3171 | `0x458f38` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(register, 0x4020, 1), (register, 0x4020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3172 | `0x458f38` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x458f38` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x458f38` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x458f38` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x458f38` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x458f38` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x458f38` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x458f38` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x458f38` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x458f38` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x458f38` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x458f38` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x458f38` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x458f38` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x458f38` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x458f38` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x458f38` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x458f38` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x458f38` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x458f38` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x458f38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x458f38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x458f38` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3210 | `0x458f38` | **CAST** | `(unique, 0x10000db1, 8)` | `(unique, 0x10000da9, 8)` | Type cast without changing bit representation |
| 3211 | `0x458f4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x448d4000, 4)` | Floating-point multiplication |
| 3212 | `0x458f4c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 3213 | `0x458f58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x448d4000, 4)` | Floating-point multiplication |
| 3214 | `0x458f58` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xc42f0000, 4)` | Floating-point addition |
| 3215 | `0x458f60` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5160, 4), (const, 0xbfd9999a, 4)` | Floating-point addition |
| 3216 | `0x458f64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xbfd9999a, 4)` | Floating-point addition |
| 3217 | `0x458f6c` | **FLOAT_ADD** | `(unique, 0x10000db9, 4)` | `(register, 0x5020, 4), (const, 0x3fd9999a, 4)` | Floating-point addition |
| 3218 | `0x458f6c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000db9, 4)` | Type cast without changing bit representation |
| 3219 | `0x458f70` | **FLOAT_ADD** | `(unique, 0x10000dbd, 4)` | `(register, 0x5000, 4), (const, 0xbfd9999a, 4)` | Floating-point addition |
| 3220 | `0x458f70` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000dbd, 4)` | Type cast without changing bit representation |
| 3221 | `0x458f74` | **PIECE** | `(unique, 0x10000dc1, 8)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Concatenate two values into a larger one |
| 3222 | `0x458f74` | **CAST** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10000dc1, 8)` | Type cast without changing bit representation |
| 3223 | `0x458f78` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (const, 0x3fd9999a, 4)` | Floating-point addition |
| 3224 | `0x458f7c` | **FLOAT_ADD** | `(unique, 0x10000dc9, 4)` | `(register, 0x5000, 4), (const, 0x3fd9999a, 4)` | Floating-point addition |
| 3225 | `0x458f7c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000dc9, 4)` | Type cast without changing bit representation |
| 3226 | `0x458f80` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 3227 | `0x458f84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 3228 | `0x458f9c` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 3229 | `0x458f9c` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 3230 | `0x458f9c` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 3231 | `0x458fa0` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 3232 | `0x458fa0` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 3233 | `0x458fac` | **CALL** | `` | `(ram, 0x330610, 8), (register, 0x4000, 8), (unique, 0x10000ddd, 8), (...` | Direct function call |
| 3234 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x458fac` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000be5, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5020, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000bf1, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000bf5, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000bf9, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000bfd, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x458fac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x458fac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x458fac` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x458fac` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x458fac` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x458fac` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x458fac` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x458fac` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x458fac` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x458fac` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x458fac` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x458fac` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x458fac` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x458fac` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x458fac` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x458fac` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x458fac` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x458fac` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x458fac` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x458fac` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x458fac` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x458fac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x458fac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x458fac` | **COPY** | `(unique, 0x10000be5, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3314 | `0x458fac` | **COPY** | `(unique, 0x10000bf1, 4)` | `(unique, 0x10000dcd, 4)` | Direct copy/assignment of a value |
| 3315 | `0x458fac` | **COPY** | `(unique, 0x10000bf5, 4)` | `(unique, 0x10000dd1, 4)` | Direct copy/assignment of a value |
| 3316 | `0x458fac` | **COPY** | `(unique, 0x10000bf9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3317 | `0x458fac` | **COPY** | `(unique, 0x10000bfd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3318 | `0x458fac` | **CAST** | `(unique, 0x10000dcd, 4)` | `(register, 0x51e0, 4)` | Type cast without changing bit representation |
| 3319 | `0x458fac` | **CAST** | `(unique, 0x10000dd1, 4)` | `(register, 0x51c0, 4)` | Type cast without changing bit representation |
| 3320 | `0x458fac` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3321 | `0x458fac` | **CAST** | `(unique, 0x10000ddd, 8)` | `(unique, 0x10000dd5, 8)` | Type cast without changing bit representation |
| 3322 | `0x458fac` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3323 | `0x458fac` | **CAST** | `(unique, 0x10000ded, 8)` | `(unique, 0x10000de5, 8)` | Type cast without changing bit representation |
| 3324 | `0x458fc8` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 3325 | `0x458fc8` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 3326 | `0x458fc8` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 3327 | `0x458fcc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000dfd, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 3328 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x458fcc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x458fcc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x458fcc` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x458fcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x458fcc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x458fcc` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3408 | `0x458fcc` | **CAST** | `(unique, 0x10000dfd, 8)` | `(unique, 0x10000df5, 8)` | Type cast without changing bit representation |
| 3409 | `0x458fe4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000e0d, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 3410 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x458fe4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x458fe4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x458fe4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x458fe4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x458fe4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x458fe4` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3490 | `0x458fe4` | **CAST** | `(unique, 0x10000e0d, 8)` | `(unique, 0x10000e05, 8)` | Type cast without changing bit representation |
| 3491 | `0x458fec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 3492 | `0x458ff0` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3493 | `0x458ff4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 3494 | `0x458ff8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3495 | `0x458ff8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3496 | `0x459000` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3497 | `0x459008` | **CBRANCH** | `` | `(ram, 0x459020, 1), (unique, 0x100006d2, 1)` | Conditional branch based on boolean condition |
| 3498 | `0x459008` | **FLOAT_LESS** | `(unique, 0x100006d2, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 3499 | `0x459008` | **COPY** | `(unique, 0x10000b51, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3500 | `0x45900c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Floating-point square root |
| 3501 | `0x459014` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 3502 | `0x459018` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3503 | `0x45901c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3504 | `0x459020` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000b51, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3505 | `0x459020` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3506 | `0x459030` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fd9999a, 4)` | Floating-point multiplication |
| 3507 | `0x459034` | **PIECE** | `(unique, 0x10000e15, 8)` | `(register, 0x51c0, 4), (register, 0x51e0, 4)` | Concatenate two values into a larger one |
| 3508 | `0x459034` | **CAST** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10000e15, 8)` | Type cast without changing bit representation |
| 3509 | `0x459038` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3fd9999a, 4)` | Floating-point multiplication |
| 3510 | `0x45903c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x448d4000, 4)` | Floating-point multiplication |
| 3511 | `0x45903c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x176400, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 3512 | `0x459048` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 3513 | `0x45904c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 3514 | `0x459054` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x448d4000, 4)` | Floating-point multiplication |
| 3515 | `0x459054` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xc42f0000, 4)` | Floating-point addition |
| 3516 | `0x459060` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 3517 | `0x459060` | **FLOAT_ADD** | `(unique, 0x10000e1d, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3518 | `0x459060` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000e1d, 4)` | Type cast without changing bit representation |
| 3519 | `0x45906c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 3520 | `0x45906c` | **FLOAT_ADD** | `(unique, 0x10000e21, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3521 | `0x45906c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000e21, 4)` | Type cast without changing bit representation |
| 3522 | `0x459074` | **FLOAT_ADD** | `(unique, 0x10000e25, 4)` | `(register, 0x5040, 4), (const, 0xbfd9999a, 4)` | Floating-point addition |
| 3523 | `0x459074` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000e25, 4)` | Type cast without changing bit representation |
| 3524 | `0x459078` | **FLOAT_ADD** | `(unique, 0x10000e29, 4)` | `(register, 0x5040, 4), (const, 0x3fd9999a, 4)` | Floating-point addition |
| 3525 | `0x459078` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000e29, 4)` | Type cast without changing bit representation |
| 3526 | `0x45907c` | **FLOAT_ADD** | `(unique, 0x10000e2d, 4)` | `(register, 0x5040, 4), (const, 0x3fd9999a, 4)` | Floating-point addition |
| 3527 | `0x45907c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000e2d, 4)` | Type cast without changing bit representation |
| 3528 | `0x459088` | **CALL** | `` | `(ram, 0x330610, 8), (register, 0x4000, 8), (unique, 0x10000e39, 8), (...` | Direct function call |
| 3529 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x459088` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5020, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5040, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5060, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000c01, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x459088` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x459088` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x459088` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x459088` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x459088` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x459088` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x459088` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x459088` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x459088` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x459088` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x459088` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x459088` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x459088` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x459088` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x459088` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x459088` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x459088` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x459088` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x459088` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x459088` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x459088` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x459088` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x459088` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x459088` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x459088` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x459088` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x459088` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x459088` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x459088` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x459088` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x459088` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x459088` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x459088` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x459088` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x459088` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x459088` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x459088` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x459088` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x459088` | **COPY** | `(unique, 0x10000c01, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 3609 | `0x459088` | **PTRSUB** | `(unique, 0x10000e31, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3610 | `0x459088` | **CAST** | `(unique, 0x10000e39, 8)` | `(unique, 0x10000e31, 8)` | Type cast without changing bit representation |
| 3611 | `0x459088` | **PTRSUB** | `(unique, 0x10000e41, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3612 | `0x459088` | **CAST** | `(unique, 0x10000e49, 8)` | `(unique, 0x10000e41, 8)` | Type cast without changing bit representation |
| 3613 | `0x4590a4` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 3614 | `0x4590a4` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 3615 | `0x4590a4` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 3616 | `0x4590a8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000e59, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 3617 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x4590a8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x4590a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x4590a8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x4590a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x4590a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x4590a8` | **PTRSUB** | `(unique, 0x10000e51, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3697 | `0x4590a8` | **CAST** | `(unique, 0x10000e59, 8)` | `(unique, 0x10000e51, 8)` | Type cast without changing bit representation |
| 3698 | `0x4590c0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000e69, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 3699 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x4590c0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x4590c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x4590c0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x4590c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x4590c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x4590c0` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3779 | `0x4590c0` | **CAST** | `(unique, 0x10000e69, 8)` | `(unique, 0x10000e61, 8)` | Type cast without changing bit representation |
| 3780 | `0x4590c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 3781 | `0x4590c8` | **CBRANCH** | `` | `(ram, 0x4590e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3782 | `0x4590cc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Floating-point square root |
| 3783 | `0x4590d4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 3784 | `0x4590dc` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3785 | `0x4590e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3786 | `0x4590e4` | **BRANCH** | `` | `(ram, 0x4590ec, 1)` | Unconditional jump to target address |
| 3787 | `0x4590e8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3788 | `0x4590ec` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3789 | `0x4590ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3790 | `0x4590f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (const, 0x3fd9999a, 4)` | Floating-point multiplication |
| 3791 | `0x4590fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fd9999a, 4)` | Floating-point multiplication |
| 3792 | `0x459104` | **FLOAT_ADD** | `(unique, 0x10000e71, 4)` | `(register, 0x51a0, 4), (const, 0xbfd9999a, 4)` | Floating-point addition |
| 3793 | `0x459104` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000e71, 4)` | Type cast without changing bit representation |
| 3794 | `0x459108` | **FLOAT_ADD** | `(unique, 0x10000e75, 4)` | `(register, 0x5040, 4), (const, 0x3fd9999a, 4)` | Floating-point addition |
| 3795 | `0x459108` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000e75, 4)` | Type cast without changing bit representation |
| 3796 | `0x45910c` | **FLOAT_ADD** | `(unique, 0x10000e79, 4)` | `(register, 0x51a0, 4), (const, 0x3fd9999a, 4)` | Floating-point addition |
| 3797 | `0x45910c` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000e79, 4)` | Type cast without changing bit representation |
| 3798 | `0x459110` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 3799 | `0x459110` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000e7d, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3800 | `0x459110` | **CAST** | `(unique, 0x10000e7d, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3801 | `0x459114` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 3802 | `0x459114` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000e81, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3803 | `0x459114` | **CAST** | `(unique, 0x10000e81, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 3804 | `0x459118` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 3805 | `0x45911c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 3806 | `0x459128` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 3807 | `0x459128` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000e85, 4)` | Direct copy/assignment of a value |
| 3808 | `0x459128` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000e89, 4)` | Direct copy/assignment of a value |
| 3809 | `0x459128` | **CAST** | `(unique, 0x10000e85, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 3810 | `0x459128` | **CAST** | `(unique, 0x10000e89, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 3811 | `0x459138` | **CALL** | `` | `(ram, 0x330610, 8), (register, 0x4000, 8), (unique, 0x10000e95, 8), (...` | Direct function call |
| 3812 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x459138` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000be9, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000bed, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5040, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5060, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5080, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000c05, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x459138` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x459138` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x459138` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x459138` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x459138` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x459138` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x459138` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x459138` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x459138` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x459138` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x459138` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x459138` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x459138` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x459138` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x459138` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x459138` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x459138` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x459138` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x459138` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x459138` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x459138` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x459138` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x459138` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x459138` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x459138` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x459138` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x459138` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x459138` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x459138` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x459138` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x459138` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x459138` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x459138` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x459138` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x459138` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x459138` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x459138` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x459138` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x459138` | **COPY** | `(unique, 0x10000be9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3892 | `0x459138` | **COPY** | `(unique, 0x10000bed, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3893 | `0x459138` | **COPY** | `(unique, 0x10000c05, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 3894 | `0x459138` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3895 | `0x459138` | **CAST** | `(unique, 0x10000e95, 8)` | `(unique, 0x10000e8d, 8)` | Type cast without changing bit representation |
| 3896 | `0x459138` | **PTRSUB** | `(unique, 0x10000e9d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3897 | `0x459138` | **CAST** | `(unique, 0x10000ea5, 8)` | `(unique, 0x10000e9d, 8)` | Type cast without changing bit representation |
| 3898 | `0x459144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3899 | `0x459144` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000ead, 4)` | Zero-extend integer to a larger bit-width |
| 3900 | `0x459144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3901 | `0x459144` | **CAST** | `(unique, 0x10000ead, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3902 | `0x459148` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3903 | `0x459148` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 3904 | `0x459148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000940, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3905 | `0x45914c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 3906 | `0x459150` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 3907 | `0x459158` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 3908 | `0x45915c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 3909 | `0x459160` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3910 | `0x459164` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 3911 | `0x459168` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 3912 | `0x459170` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 3913 | `0x459174` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 3914 | `0x45917c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3915 | `0x45917c` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3916 | `0x45917c` | **INT_ADD** | `(unique, 0x10000eb9, 8)` | `(unique, 0x10000eb1, 8), (register, 0x40c8, 8)` | Integer addition |
| 3917 | `0x45917c` | **CAST** | `(unique, 0x10000eb1, 8)` | `(unique, 0x10000958, 8)` | Type cast without changing bit representation |
| 3918 | `0x45917c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000eb9, 8)` | Type cast without changing bit representation |
| 3919 | `0x459180` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 3920 | `0x459184` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 3921 | `0x45918c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41a80000, 4)` | Direct copy/assignment of a value |
| 3922 | `0x459190` | **CBRANCH** | `` | `(ram, 0x459194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3923 | `0x459190` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41900000, 4)` | Direct copy/assignment of a value |
| 3924 | `0x459190` | **COPY** | `(unique, 0x10000b55, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3925 | `0x459190` | **COPY** | `(unique, 0x10000b59, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3926 | `0x459194` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3927 | `0x459194` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000b55, 4), (unique, 0x10000b59, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3928 | `0x459198` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3929 | `0x45919c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 3930 | `0x4591a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 3931 | `0x4591ac` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | Direct copy/assignment of a value |
| 3932 | `0x4591b0` | **CALL** | `` | `(ram, 0x31a610, 8), (unique, 0x10000ec5, 8), (register, 0x4008, 8), (...` | Direct function call |
| 3933 | `0x4591b0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 3934 | `0x4591b0` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3935 | `0x4591b0` | **SUBPIECE** | `(unique, 0x10000ec1, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3936 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x4591b0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x4591b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x4591b0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x4591b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x4591b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x4591b0` | **CAST** | `(register, 0x4010, 4)` | `(unique, 0x10000ec1, 4)` | Type cast without changing bit representation |
| 4016 | `0x4591b0` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4017 | `0x4591b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 4018 | `0x4591b8` | **CBRANCH** | `` | `(ram, 0x4592d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4019 | `0x4591c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 4020 | `0x4591c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 4021 | `0x4591dc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4022 | `0x4591e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4023 | `0x4591e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3faccccd, 4)` | Floating-point multiplication |
| 4024 | `0x4591e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 4025 | `0x4591e8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000ecd, 4)` | Zero-extend integer to a larger bit-width |
| 4026 | `0x4591e8` | **CAST** | `(unique, 0x10000ecd, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 4027 | `0x4591ec` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 4028 | `0x4591ec` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x10000ed1, 16)` | P-code operation |
| 4029 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x4591ec` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x4591ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x4591ec` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x4591ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x4591ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x4591ec` | **CAST** | `(unique, 0x10000ed1, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 4109 | `0x459200` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4110 | `0x459204` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x80000000, 4)` | Floating-point multiplication |
| 4111 | `0x459204` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4112 | `0x459208` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 4113 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x459208` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x459208` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x459208` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x459208` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x459208` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x459208` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x459208` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x459208` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x459208` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x459208` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x459208` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x459208` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x459208` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x459208` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x459208` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x459208` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x459208` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x459208` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x459208` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x459208` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x459208` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x459208` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x459208` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x459208` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x459208` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x459208` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x459208` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x459208` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x459208` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x459208` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x459208` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x459208` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x459208` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x459208` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x459208` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x459208` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x459208` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x459208` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x459208` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x459214` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4193 | `0x459218` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x43db0000, 4)` | Direct copy/assignment of a value |
| 4194 | `0x45921c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4195 | `0x459220` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 4196 | `0x459224` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 4197 | `0x459228` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x43db0000, 4)` | Floating-point less-than |
| 4198 | `0x45922c` | **CBRANCH** | `` | `(ram, 0x459264, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4199 | `0x459230` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3faccccd, 4)` | Floating-point multiplication |
| 4200 | `0x459234` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 4201 | `0x459234` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000ee1, 4)` | Zero-extend integer to a larger bit-width |
| 4202 | `0x459234` | **CAST** | `(unique, 0x10000ee1, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 4203 | `0x459238` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x20, 4)` | Direct function call |
| 4204 | `0x459238` | **FLOAT2FLOAT** | `(VARIABLE, 0x20, 4)` | `(unique, 0x10000ee5, 16)` | P-code operation |
| 4205 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x459238` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x459238` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x459238` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x459238` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x459238` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x459238` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x459238` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x459238` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x459238` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x459238` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x459238` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x459238` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x459238` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x459238` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x459238` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x459238` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x459238` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x459238` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x459238` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x459238` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x459238` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x459238` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x459238` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x459238` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x459238` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x459238` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x459238` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x459238` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x459238` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x459238` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x459238` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x459238` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x459238` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x459238` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x459238` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x459238` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x459238` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x459238` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x459238` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x459238` | **CAST** | `(unique, 0x10000ee5, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 4285 | `0x459244` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4286 | `0x459248` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x80000000, 4)` | Floating-point multiplication |
| 4287 | `0x459248` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4288 | `0x45924c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 4289 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x45924c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x45924c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x45924c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x45924c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x45924c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x45924c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x45924c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x45924c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x45924c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x45924c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x45924c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x45924c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x45924c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x45924c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x45924c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x45924c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x45924c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x45924c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x45924c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x45924c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x45924c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x45924c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x45924c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x45924c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x459254` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4369 | `0x459258` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 4370 | `0x45925c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4371 | `0x459260` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 4372 | `0x459264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4373 | `0x459264` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4374 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4376 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4377 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4378 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4379 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4380 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4381 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4382 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4383 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4384 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4385 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4386 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4387 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4388 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4389 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4390 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4391 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4392 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4393 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4394 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4395 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4396 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4397 | `0x459264` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4398 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4399 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4400 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4401 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4402 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4403 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4404 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4405 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4406 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4407 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4408 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4409 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4410 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4411 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4412 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4413 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4414 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4415 | `0x459264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4416 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4417 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4418 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4419 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4420 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4421 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4422 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4423 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4424 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4425 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4426 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4427 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4428 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4429 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4430 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4431 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4432 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4433 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4434 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4435 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4436 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4437 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4438 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4439 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4440 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4441 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4442 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4443 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4444 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4445 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4446 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4447 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4448 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4449 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4450 | `0x459264` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4451 | `0x459264` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4452 | `0x459264` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4453 | `0x459264` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4454 | `0x459264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000968, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4455 | `0x45926c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 4456 | `0x459278` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4457 | `0x459278` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4458 | `0x459278` | **INT_ADD** | `(unique, 0x10000efd, 8)` | `(unique, 0x10000ef5, 8), (register, 0x40c8, 8)` | Integer addition |
| 4459 | `0x459278` | **CAST** | `(unique, 0x10000ef5, 8)` | `(unique, 0x10000990, 8)` | Type cast without changing bit representation |
| 4460 | `0x459278` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000efd, 8)` | Type cast without changing bit representation |
| 4461 | `0x45927c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 4462 | `0x459280` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4463 | `0x45928c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000f0d, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 4464 | `0x45928c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4465 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x45928c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x45928c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x45928c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x45928c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x45928c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x45928c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x45928c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x45928c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x45928c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x45928c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x45928c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x45928c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x45928c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x45928c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x45928c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x45928c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x45928c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x45928c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x45928c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x45928c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x45928c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x45928c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x45928c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x45928c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x45928c` | **PTRSUB** | `(unique, 0x10000f05, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4545 | `0x45928c` | **CAST** | `(unique, 0x10000f0d, 8)` | `(unique, 0x10000f05, 8)` | Type cast without changing bit representation |
| 4546 | `0x459298` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000798, 8), (register, 0x40b8, 8)` | Direct function call |
| 4547 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x459298` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x459298` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x459298` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x459298` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x459298` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x459298` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x459298` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x459298` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x459298` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x459298` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x459298` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x459298` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x459298` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x459298` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x459298` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x459298` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x459298` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x459298` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x459298` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x459298` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x459298` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x459298` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x459298` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x459298` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x459298` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x459298` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x459298` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x459298` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x459298` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x459298` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x459298` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x459298` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x459298` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x459298` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x459298` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x459298` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x459298` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x459298` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x459298` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x459298` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 4627 | `0x4592ac` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x100002c5, 4), (const, 0xffffff20, 4)` | Integer addition |
| 4628 | `0x4592d0` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4629 | `0x4592d0` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 4630 | `0x4592d0` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| 4631 | `0x4592d4` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x10000f19, 8), (register, 0x4000, 8), (...` | Direct function call |
| 4632 | `0x4592d4` | **INT_LEFT** | `(VARIABLE, 0x0, 8)` | `(unique, 0x100006c2, 8), (const, 0x20, 4)` | Left bit shift |
| 4633 | `0x4592d4` | **INT_ZEXT** | `(unique, 0x100006c2, 8)` | `(unique, 0x10000f15, 4)` | Zero-extend integer to a larger bit-width |
| 4634 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x4592d4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x4592d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x4592d4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x4592d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x4592d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x4592d4` | **CAST** | `(unique, 0x10000f15, 4)` | `(register, 0x5120, 4)` | Type cast without changing bit representation |
| 4714 | `0x4592d4` | **PTRSUB** | `(unique, 0x10000f19, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4715 | `0x4592d4` | **CAST** | `(unique, 0x10000f21, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 4716 | `0x4592d4` | **CAST** | `(unique, 0x10000f25, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| 4717 | `0x4592d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4718 | `0x4592d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4719 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4720 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4721 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4722 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4723 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4724 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4725 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4726 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4727 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4728 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4729 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4730 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4731 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4732 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4733 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4734 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4735 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4736 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4737 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4738 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4739 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4740 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4741 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4742 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4743 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4744 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4745 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4746 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4747 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4748 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4749 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4750 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4751 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4752 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4753 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4754 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4755 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4756 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4757 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4758 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4759 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4760 | `0x4592d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4761 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4762 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4763 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4764 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4765 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4766 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4767 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4768 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4769 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4770 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4771 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4772 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4773 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4774 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4775 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4776 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4777 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4778 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4779 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4780 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4781 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4782 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4783 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4784 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4785 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4786 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4787 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4788 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4789 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4790 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4791 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4792 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4793 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4794 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4795 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4796 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4797 | `0x4592d8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4798 | `0x4592d8` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4799 | `0x4592d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4800 | `0x4592e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 4801 | `0x4592e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Integer addition |
| 4802 | `0x4592e8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 4803 | `0x4592ec` | **CBRANCH** | `` | `(ram, 0x458d64, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4804 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4805 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4806 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4807 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4808 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4809 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4810 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4811 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4812 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4813 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4814 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4815 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4816 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4817 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4818 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4819 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4820 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4821 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4822 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4823 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4824 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4825 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4826 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4827 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4828 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4829 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4830 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4831 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4832 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4833 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4834 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4835 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4836 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4837 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4838 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4839 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4840 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4841 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4842 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4843 | `0x4592f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4844 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4845 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4846 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4847 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4848 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4849 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4850 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4851 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4852 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4853 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4854 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4855 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4856 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4857 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4858 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4859 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4860 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4861 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4862 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4863 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4864 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4865 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4866 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4867 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4868 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4869 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4870 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4871 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4872 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4873 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4874 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4875 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4876 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4877 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4878 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4879 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4880 | `0x4592f0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4881 | `0x4592f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 4882 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x4592f4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4905 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4918 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4919 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4921 | `0x4592f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4932 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4936 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4940 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4948 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4950 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4952 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4954 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4956 | `0x4592f4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x4592f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4958 | `0x4592f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4959 | `0x459304` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7f5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4960 | `0x459304` | **CBRANCH** | `` | `(ram, 0x45930c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4961 | `0x459308` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4962 | `0x459308` | **CBRANCH** | `` | `(ram, 0x459660, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4963 | `0x459310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4964 | `0x459310` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4965 | `0x459310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4966 | `0x459334` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (ram, 0x9be854, 4)` | Floating-point subtraction |
| 4967 | `0x459338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4968 | `0x459338` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4969 | `0x459338` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4970 | `0x459338` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4971 | `0x459338` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4972 | `0x459338` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4973 | `0x459338` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4974 | `0x459338` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4975 | `0x459338` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4976 | `0x459338` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4977 | `0x459338` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4978 | `0x459338` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4979 | `0x459338` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4980 | `0x459338` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4981 | `0x459338` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4982 | `0x459338` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4983 | `0x459338` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4984 | `0x459338` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4985 | `0x459338` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4986 | `0x459338` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4987 | `0x459338` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4988 | `0x459338` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4989 | `0x459338` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4990 | `0x459338` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4991 | `0x459338` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4992 | `0x459338` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4993 | `0x459338` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4994 | `0x459338` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4995 | `0x459338` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4996 | `0x459338` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4997 | `0x459338` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4998 | `0x459338` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4999 | `0x459338` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5000 | `0x459338` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5001 | `0x459338` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5002 | `0x459338` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5003 | `0x459338` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5004 | `0x459338` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x459338` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5006 | `0x459338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5007 | `0x45934c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 5008 | `0x459354` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x43700000, 4)` | Floating-point multiplication |
| 5009 | `0x459358` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 5010 | `0x45935c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 5011 | `0x45935c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 5012 | `0x459360` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 5013 | `0x459364` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 5014 | `0x459368` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 5015 | `0x45936c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 5016 | `0x459370` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 5017 | `0x459374` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 5018 | `0x459388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 5019 | `0x459388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5020 | `0x459388` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5021 | `0x459388` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5022 | `0x459388` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5023 | `0x459388` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5024 | `0x459388` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5025 | `0x459388` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5026 | `0x459388` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5027 | `0x459388` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5028 | `0x459388` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5029 | `0x459388` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5030 | `0x459388` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5031 | `0x459388` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5032 | `0x459388` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5033 | `0x459388` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5034 | `0x459388` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5035 | `0x459388` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5036 | `0x459388` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5037 | `0x459388` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5038 | `0x459388` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5039 | `0x459388` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5040 | `0x459388` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5041 | `0x459388` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5042 | `0x459388` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5043 | `0x459388` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5044 | `0x459388` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5045 | `0x459388` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5046 | `0x459388` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5047 | `0x459388` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5048 | `0x459388` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5049 | `0x459388` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5050 | `0x459388` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5051 | `0x459388` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5052 | `0x459388` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5053 | `0x459388` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5054 | `0x459388` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5055 | `0x459388` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5056 | `0x459388` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5057 | `0x459388` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5058 | `0x459388` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5059 | `0x459388` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5060 | `0x459388` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5061 | `0x459388` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5062 | `0x459388` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5063 | `0x459388` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5064 | `0x459388` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5065 | `0x459388` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5066 | `0x459388` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5067 | `0x459388` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5068 | `0x459388` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5069 | `0x459388` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5070 | `0x459388` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5071 | `0x459388` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5072 | `0x459388` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5073 | `0x459388` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5074 | `0x459388` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5075 | `0x459388` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5076 | `0x459388` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5077 | `0x459388` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5078 | `0x459388` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5079 | `0x459388` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5080 | `0x459388` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5081 | `0x459388` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5082 | `0x459388` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5083 | `0x459388` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5084 | `0x459388` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5085 | `0x459388` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5086 | `0x459388` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5087 | `0x459388` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5088 | `0x459388` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5089 | `0x459388` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5090 | `0x459388` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5091 | `0x459388` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5092 | `0x459388` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5093 | `0x459388` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5094 | `0x459388` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5095 | `0x459388` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 5096 | `0x45938c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 5097 | `0x459390` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000f35, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 5098 | `0x459390` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5099 | `0x459390` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5100 | `0x459390` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5101 | `0x459390` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5102 | `0x459390` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](FlowScreen_Render_0x458794_2.md)