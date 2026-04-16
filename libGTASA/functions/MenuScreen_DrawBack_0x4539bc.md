# Function: `DrawBack`

> **Qualified Name:** `MenuScreen::DrawBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4539bc` |
| **Signature** | `void DrawBack(MenuScreen * this, bool showAcceptButton)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 496 |
| **Body Range** | `0x4539bc` .. `0x45417b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1003
DWARF DIE: 2cad00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawBack(MenuScreen * this, bool showAcceptButton)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4539bc
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void DrawBack(MenuScreen * this, bool showAcceptButton)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: DrawTextDirect @ 0x4552f8 | MenuScreen
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: DrawSprite @ 0x454390 | MenuScreen
 * CALLEE: GetHelpSprite @ 0x328ec0 | CHID
 * CALLEE: DrawSprite @ 0x45422c | MenuScreen
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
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
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: long | long
 * TYPE: RwTexture * | RwTexture
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: HIDInputType | HIDInputType
 * TYPE: GxtChar * | GxtChar
 */

/* MobileMenu.cpp:1003
   DWARF DIE: 2cad00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawBack(MenuScreen * this, bool showAcceptButton) */

void __thiscall MenuScreen::DrawBack(MenuScreen *this,bool showAcceptButton)

{
  char *Ident;
  bool bVar1;
  HIDInputType HVar2;
  GxtChar *pGVar3;
  CSprite2d *pCVar4;
  UInt8 UVar5;
  UInt8 UVar6;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 col;
  UInt8 UVar7;
  long lVar8;
  RwTexture *pRVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CVector2D lr;
  CVector2D lr_00;
  CVector2D lr_01;
  CVector2D lr_02;
  CVector2D CVar15;
  CVector2D position;
  CVector2D ul;
  CVector2D position_00;
  CVector2D ul_00;
  CVector2D position_01;
  CVector2D ul_01;
  CVector2D ul_02;
  CVector2D uv1;
  CVector2D uv2;
  CRGBA aCStack_e0 [2];
  CRGBA CStack_d8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_d4;
  CRGBA CStack_d0;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_cc;
  CRGBA CStack_c8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_c4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_c0 [2];
  CRGBA CStack_b8;
  CRGBA CStack_b4;
  CVector2D local_b0;
  undefined8 uStack_a8;
  undefined1[16] local_a0;
  undefined8 uStack_98;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_88;
  float fStack_84;
  float local_80;
  float local_7c;
  float fStack_78;
  float local_74;
  float fStack_70;
  float local_6c;
  CRGBA aCStack_68 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_58;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_54;
  
                    /* Unresolved local var: bool down@[???]
                       Unresolved local var: float virtualX@[???]
                       Unresolved local var: float atY@[???]
                       Unresolved local var: CVector2D lr@[???] */
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
  fVar12 = (float)RsGlobal.screenWidth;
                    /* Begin: inline float GetTitleSafeFontTop(void)
                       Unresolved local var: float ySize@[???] */
  fVar13 = (float)RsGlobal.screenHeight;
  CFont::SetScale((float)(float16)ZEXT416((uint)((fVar13 * 1.35) / 480.0)));
  fVar10 = (float)RsGlobal.screenHeight;
  fVar11 = CFont::GetHeight(false);
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
  fVar14 = 440.5;
  if ((((fVar10 - fVar10 * 0.0) - fVar11) * 480.0) / (float)RsGlobal.screenHeight < 440.5) {
                    /* Begin: inline float GetTitleSafeFontTop(void)
                       Unresolved local var: float ySize@[???] */
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight * 1.35) / 480.0)));
    fVar10 = (float)RsGlobal.screenHeight;
    fVar11 = CFont::GetHeight(false);
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
    fVar14 = (((fVar10 + fVar10 * -0.0) - fVar11) * 480.0) / (float)RsGlobal.screenHeight;
  }
  fVar10 = (fVar12 * -240.0 + (fVar12 - fVar12 * 0.0) * 480.0) / fVar13 + 320.0;
  bVar1 = false;
  if (gMobileMenu.pointerMode != false) {
    lVar8 = (long)lastDevice;
    bVar1 = false;
    fVar11 = gMobileMenu.pointerCoords[lVar8].y;
                    /* Begin: inline bool VectorInBox(CVector2D toCheck, CVector2D ul, CVector2D lr)
                        */
    if ((((fVar11 <= fVar14 + 27.0) && (fVar14 <= fVar11)) &&
        (fVar11 = gMobileMenu.pointerCoords[lVar8].x, fVar10 + -120.0 <= fVar11)) &&
       (fVar11 <= fVar10)) {
      bVar1 = gMobileMenu.pointerState[lVar8] == OSPS_ButtonDown;
    }
  }
  if (IsDownloadBack == false) {
    if (bVar1) {
      UVar5 = 0xf0;
      UVar6 = 0xf0;
      UVar7 = 0xf0;
    }
    else {
      UVar5 = 0xff;
      UVar6 = 0xff;
      UVar7 = 0xff;
    }
    CRGBA::CRGBA((CRGBA *)&local_58.field_0,UVar5,UVar6,UVar7,0xff);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
    pGVar3 = CText::Get(&TheText,"FEDS_TB");
    local_54 = local_58;
  }
  else {
    if (bVar1) {
      UVar5 = 0xf0;
      UVar6 = 0xf0;
      UVar7 = 0xf0;
    }
    else {
      UVar5 = 0xff;
      UVar6 = 0xff;
      UVar7 = 0xff;
    }
    CRGBA::CRGBA((CRGBA *)&local_54.field_0,UVar5,UVar6,UVar7,0xff);
    pGVar3 = CText::Get(&TheText,"EXIT");
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
  }
  _local_88 = (CVector2D)CONCAT44(fStack_84,local_54);
  CVar15.y = fVar14;
  CVar15.x = fVar10 + -120.0;
  CVar15 = DrawTextDirect(this,pGVar3,TA_Right,0,(RwRGBA)SUB84(&local_88,0),true,CVar15,
                          (CVector2D)0x41d8000042f00000,false,(int *)0x0);
  fVar11 = CVar15.x;
  bVar1 = CHID::Implements(HID_MAPPING_MENU_BACK);
  if ((bVar1) && (HVar2 = CHID::GetInputType(), HVar2 != HID_INPUT_TYPE_KEYBOARD)) {
                    /* Begin: lexical_block_7
                       Unresolved local var: CVector2D vecUVlr@[???]
                       Unresolved local var: CVector2D vecUVul@[???]
                       Begin: inline void CVector2D(CVector2D * this, float x, float y) */
                    /* Begin: lexical_block_7_1 - Disjoint
                       Unresolved local var: CSprite2d * pSprite@[???] */
    local_88 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
    fStack_84 = 0.0;
    local_b0.x = 1.0;
    local_b0.y = 1.0;
    pCVar4 = CHID::GetHelpSprite((char *)0x0,HID_MAPPING_MENU_BACK,(CVector2D *)&local_88.field_0,
                                 &local_b0);
    if (pCVar4 != (CSprite2d *)0x0) {
      pRVar9 = pCVar4->mpTexture;
      CRGBA::CRGBA(aCStack_68,0xff,0xff,0xff,0xff);
      ul.x = fVar11 + -25.0;
      ul.y = fVar14 + 5.0;
      lr.x = fVar11 + -5.0;
      lr.y = fVar14 + 25.0;
      DrawSprite(this,pRVar9,(CRGBA)((int)&stack0xfffffffffffffff0 + -0x58),ul,lr,_local_88,local_b0
                );
    }
  }
  else {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector2D[4] coords@[DW_OP_breg31(sp): +88]
                       Unresolved local var: CVector2D[4] stdUVs@[DW_OP_breg31(sp): +48]
                       Unresolved local var: CRGBA[4] cols@[DW_OP_breg31(sp): +32]
                       Unresolved local var: CVector2D arrowUL@[???]
                       Unresolved local var: CVector2D arrowLR@[???] */
    local_74 = fVar14 + 4.0;
    local_80 = fVar11 + -4.0;
    fStack_84 = local_74;
    local_88 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)local_80;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
    fStack_78 = fVar11 + -32.0;
    uStack_a8 = 0x3f800000;
    local_b0.x = 0.0;
    local_b0.y = 0.0;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
    local_7c = fVar14 + 23.0;
    uStack_98 = 0x3f8000003f800000;
    local_a0 = 0x3f80000000000000;
    fStack_70 = fStack_78;
    local_6c = local_7c;
    CRGBA::CRGBA((CRGBA *)&local_c0[0].field_0,0xff,0xff,0xff,0xff);
    CRGBA::CRGBA((CRGBA *)((ulong)local_c0 | 4),0xff,0xff,0xff,0xff);
    CRGBA::CRGBA(&CStack_b8,0xff,0xff,0xff,0xff);
    CRGBA::CRGBA(&CStack_b4,0xff,0xff,0xff,0xff);
    DrawSprite(this,this->arrowTex,(CVector2D *)&local_88.field_0,&local_b0,
               (CRGBA *)&local_c0[0].field_0,false);
  }
  bVar1 = CHID::Implements(HID_MAPPING_MENU_ACCEPT);
  if (((!bVar1) || (HVar2 = CHID::GetInputType(), HVar2 != HID_INPUT_TYPE_JOYPAD)) ||
     (!showAcceptButton)) goto LAB_00453fbc;
  local_88 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
  fStack_84 = 0.0;
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: CVector2D vecUVlr@[???]
                       Unresolved local var: CVector2D vecUVul@[???] */
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
  local_b0.x = 1.0;
  local_b0.y = 1.0;
  if (gMobileMenu.isMapMode == false) {
    CRGBA::CRGBA((CRGBA *)&local_cc.field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
    pGVar3 = CText::Get(&TheText,"FEH_SEL");
    local_c0[0] = local_cc;
    position_00.y = fVar14 + -25.0;
    position_00.x = fVar10 + -120.0;
    CVar15 = DrawTextDirect(this,pGVar3,TA_Right,0,(RwRGBA)SUB84(local_c0,0),true,position_00,
                            (CVector2D)0x41d8000042f00000,false,(int *)0x0);
    fVar11 = CVar15.x;
                    /* Begin: lexical_block_8_3 - Disjoint
                       Unresolved local var: CSprite2d * pSprite@[???] */
    pCVar4 = CHID::GetHelpSprite((char *)0x0,HID_MAPPING_MENU_ACCEPT,(CVector2D *)&local_88.field_0,
                                 &local_b0);
    if (pCVar4 == (CSprite2d *)0x0) goto LAB_00453fbc;
    pRVar9 = pCVar4->mpTexture;
    CRGBA::CRGBA(&CStack_d0,0xff,0xff,0xff,0xff);
    col = SUB84(&CStack_d0,0);
  }
  else {
    if (CTheScripts::bPlayerIsOffTheMap != '\0' || CTheScripts::HideAllFrontEndMapBlips != '\0')
    goto LAB_00453fbc;
    Ident = "FEH_REM";
    if (gMobileMenu.waypoint_blip == 0) {
      Ident = "FEH_WAY";
    }
    CRGBA::CRGBA((CRGBA *)&local_c4.field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
    pGVar3 = CText::Get(&TheText,Ident);
    local_c0[0] = local_c4;
    position.y = fVar14 + -25.0;
    position.x = fVar10 + -90.0;
    CVar15 = DrawTextDirect(this,pGVar3,TA_Right,0,(RwRGBA)SUB84(local_c0,0),true,position,
                            (CVector2D)0x41d8000042b40000,false,(int *)0x0);
    fVar11 = CVar15.x;
                    /* Begin: lexical_block_8_1 - Disjoint
                       Unresolved local var: CSprite2d * pSprite@[???] */
    pCVar4 = CHID::GetHelpSprite((char *)0x0,HID_MAPPING_MENU_ACCEPT,(CVector2D *)&local_88.field_0,
                                 &local_b0);
    if (pCVar4 == (CSprite2d *)0x0) goto LAB_00453fbc;
    pRVar9 = pCVar4->mpTexture;
    CRGBA::CRGBA(&CStack_c8,0xff,0xff,0xff,0xff);
    col = SUB84(&CStack_c8,0);
  }
  ul_00.x = fVar11 + -25.0;
  ul_00.y = fVar14 + -20.0;
  lr_00.x = fVar11 + -5.0;
  lr_00.y = fVar14;
  uv1.y = fStack_84;
  uv1.x = (float)local_88;
  uv2.y = local_b0.y;
  uv2.x = local_b0.x;
  DrawSprite(this,pRVar9,(CRGBA)col,ul_00,lr_00,uv1,uv2);
LAB_00453fbc:
  if ((((gMobileMenu.isMapMode != false) && (mapModeOpacity == 1.0)) &&
      (HVar2 = CHID::GetInputType(), HVar2 == HID_INPUT_TYPE_JOYPAD)) &&
     ((bVar1 = CHID::Implements(HID_MAPPING_MAP_ZOOM_IN), bVar1 &&
      (bVar1 = CHID::Implements(HID_MAPPING_MAP_ZOOM_OUT), bVar1)))) {
                    /* Begin: lexical_block_9
                       Unresolved local var: CVector2D vecUVlr@[???]
                       Unresolved local var: CVector2D vecUVul@[???] */
    CRGBA::CRGBA((CRGBA *)&local_d4.field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
    pGVar3 = CText::Get(&TheText,"FEI_ZOO");
    _local_88 = (CVector2D)CONCAT44(fStack_84,local_d4);
    position_01.y = 20.0;
    position_01.x = fVar10 + -120.0;
    CVar15 = DrawTextDirect(this,pGVar3,TA_Right,0,(RwRGBA)SUB84(&local_88,0),true,position_01,
                            (CVector2D)0x41d8000042f00000,false,(int *)0x0);
    fVar10 = CVar15.x;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
                    /* Begin: lexical_block_9_2 - Disjoint
                       Unresolved local var: CSprite2d * pSprite@[???] */
    local_88 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
    fStack_84 = 0.0;
    local_b0.x = 1.0;
    local_b0.y = 1.0;
    pCVar4 = CHID::GetHelpSprite((char *)0x0,HID_MAPPING_MAP_ZOOM_OUT,(CVector2D *)&local_88.field_0
                                 ,&local_b0);
    if (pCVar4 != (CSprite2d *)0x0) {
      pRVar9 = pCVar4->mpTexture;
      CRGBA::CRGBA(&CStack_d8,0xff,0xff,0xff,0xff);
      ul_01.x = fVar10 + -25.0;
      lr_01.x = fVar10 + -5.0;
      lr_01.y = 45.0;
      ul_01.y = 25.0;
      DrawSprite(this,pRVar9,(RwRGBA)SUB84(&CStack_d8,0),ul_01,lr_01,_local_88,local_b0);
    }
                    /* Begin: lexical_block_9_4 - Disjoint
                       Unresolved local var: CSprite2d * pSprite@[???] */
    pCVar4 = CHID::GetHelpSprite((char *)0x0,HID_MAPPING_MAP_ZOOM_IN,(CVector2D *)&local_88.field_0,
                                 &local_b0);
    if (pCVar4 != (CSprite2d *)0x0) {
      pRVar9 = pCVar4->mpTexture;
      CRGBA::CRGBA(aCStack_e0,0xff,0xff,0xff,0xff);
      ul_02.x = fVar10 + -45.0;
      lr_02.x = fVar10 + -25.0;
      lr_02.y = 45.0;
      ul_02.y = 25.0;
      DrawSprite(this,pRVar9,(RwRGBA)SUB84(aCStack_e0,0),ul_02,lr_02,_local_88,local_b0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4539bc` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4539bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4539bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4539d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x453a00` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 5 | `0x453a08` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 6 | `0x453a14` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc3700000, 4)` | Floating-point multiplication |
| 7 | `0x453a18` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 8 | `0x453a20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 9 | `0x453a20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 10 | `0x453a28` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 11 | `0x453a2c` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 12 | `0x453a30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3faccccd, 4)` | Floating-point multiplication |
| 13 | `0x453a34` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 14 | `0x453a34` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100005b2, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x453a34` | **CAST** | `(unique, 0x100005b2, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 16 | `0x453a40` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x40, 4)` | Direct function call |
| 17 | `0x453a40` | **FLOAT2FLOAT** | `(VARIABLE, 0x40, 4)` | `(unique, 0x100005b6, 16)` | P-code operation |
| 18 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x453a40` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x453a40` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x453a40` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x453a40` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x453a40` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x453a40` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x453a40` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x453a40` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x453a40` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x453a40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x453a40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x453a40` | **CAST** | `(unique, 0x100005b6, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 45 | `0x453a4c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 46 | `0x453a50` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 47 | `0x453a50` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 48 | `0x453a54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 49 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x453a54` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x453a54` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x453a54` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x453a54` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x453a54` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x453a54` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x453a54` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x453a54` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x453a54` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x453a54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x453a54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x453a60` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 76 | `0x453a64` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x43dc4000, 4)` | Direct copy/assignment of a value |
| 77 | `0x453a68` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 78 | `0x453a6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 79 | `0x453a70` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 80 | `0x453a74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x43dc4000, 4)` | Floating-point less-than |
| 81 | `0x453a78` | **CBRANCH** | `` | `(ram, 0x453ab8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 82 | `0x453a7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3faccccd, 4)` | Floating-point multiplication |
| 83 | `0x453a80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 84 | `0x453a80` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100005c6, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x453a80` | **CAST** | `(unique, 0x100005c6, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 86 | `0x453a84` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x40, 4)` | Direct function call |
| 87 | `0x453a84` | **FLOAT2FLOAT** | `(VARIABLE, 0x40, 4)` | `(unique, 0x100005ca, 16)` | P-code operation |
| 88 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x453a84` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x453a84` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x453a84` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x453a84` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x453a84` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x453a84` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x453a84` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x453a84` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x453a84` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x453a84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x453a84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x453a84` | **CAST** | `(unique, 0x100005ca, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 115 | `0x453a98` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 116 | `0x453a9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x80000000, 4)` | Floating-point multiplication |
| 117 | `0x453a9c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x453aa0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 119 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x453aa0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x453aa0` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x453aa0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x453aa0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x453aa0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x453aa0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x453aa0` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x453aa0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x453aa0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x453aa0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x453aa0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x453aa8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 146 | `0x453aac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 147 | `0x453ab0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 148 | `0x453ab4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 149 | `0x453ab8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x453ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x453ab8` | **MULTIEQUAL** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x453ab8` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x453ab8` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x453ab8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x453ab8` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x453ab8` | **MULTIEQUAL** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (ram, 0x9be85c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x453ab8` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x453ab8` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x453ab8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x453ab8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x453ac0` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 177 | `0x453ac8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 178 | `0x453ac8` | **CBRANCH** | `` | `(ram, 0x453b2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 179 | `0x453ac8` | **COPY** | `(unique, 0x10000345, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 180 | `0x453ad8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x41d80000, 4)` | Floating-point addition |
| 181 | `0x453adc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 182 | `0x453ae0` | **COPY** | `(unique, 0x10000344, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 183 | `0x453ae8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x453ae8` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x453ae8` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x10000376, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x453ae8` | **PTRADD** | `(unique, 0x1000056e, 8)` | `(unique, 0x1000052e, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x453ae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x453af0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 189 | `0x453af0` | **CBRANCH** | `` | `(ram, 0x453b2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 190 | `0x453af4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 191 | `0x453af8` | **CBRANCH** | `` | `(ram, 0x453b2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 192 | `0x453b04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058e, 8)` | Load value from memory address |
| 193 | `0x453b04` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x453b04` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x10000366, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x453b04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000546, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x453b04` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x453b08` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (const, 0xc2f00000, 4)` | Floating-point addition |
| 198 | `0x453b0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 199 | `0x453b10` | **CBRANCH** | `` | `(ram, 0x453b2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 200 | `0x453b18` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 201 | `0x453b18` | **CBRANCH** | `` | `(ram, 0x453b2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 202 | `0x453b20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x453b20` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x453b20` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x10000386, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x453b20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000055e, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x453b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 207 | `0x453b2c` | **MULTIEQUAL** | `(unique, 0x10000341, 1)` | `(unique, 0x10000345, 1), (unique, 0x10000344, 1), (unique, 0x10000344...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x453b38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be85c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 209 | `0x453b38` | **CBRANCH** | `` | `(ram, 0x453b54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 210 | `0x453b3c` | **CBRANCH** | `` | `(ram, 0x453b6c, 1), (unique, 0x10000341, 1)` | Conditional branch based on boolean condition |
| 211 | `0x453b40` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x453b44` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xf0, 1)` | Direct copy/assignment of a value |
| 213 | `0x453b48` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xf0, 1)` | Direct copy/assignment of a value |
| 214 | `0x453b4c` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xf0, 1)` | Direct copy/assignment of a value |
| 215 | `0x453b50` | **BRANCH** | `` | `(ram, 0x453b7c, 1)` | Unconditional jump to target address |
| 216 | `0x453b54` | **CBRANCH** | `` | `(ram, 0x453bac, 1), (unique, 0x10000341, 1)` | Conditional branch based on boolean condition |
| 217 | `0x453b58` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x453b5c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xf0, 1)` | Direct copy/assignment of a value |
| 219 | `0x453b60` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xf0, 1)` | Direct copy/assignment of a value |
| 220 | `0x453b64` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xf0, 1)` | Direct copy/assignment of a value |
| 221 | `0x453b68` | **BRANCH** | `` | `(ram, 0x453bbc, 1)` | Unconditional jump to target address |
| 222 | `0x453b70` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 223 | `0x453b74` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 224 | `0x453b78` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 225 | `0x453b7c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x453b7c` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x453b7c` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x453b80` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100005f2, 8), (register, 0x4008, 1), (...` | Direct function call |
| 229 | `0x453b80` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x453b80` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x453b80` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x453b80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x453b80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x453b80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x453b80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x453b80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x453b80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x453b80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x453b80` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x453b80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x453b80` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x453b80` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x453b80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x453b80` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x453b80` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x453b80` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x453b80` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x453b80` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x453b80` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x453b80` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x453b80` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x453b80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x453b80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x453b80` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 255 | `0x453b80` | **CAST** | `(unique, 0x100005f2, 8)` | `(unique, 0x100005ea, 8)` | Type cast without changing bit representation |
| 256 | `0x453b9c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5160, 4), (const, 0xc2f00000, 4)` | Floating-point addition |
| 257 | `0x453ba0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000396, 8), (unique, 0x1000035e, 8)` | Direct function call |
| 258 | `0x453ba0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x453ba0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x453ba0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x453ba0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x453ba0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x453ba0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x453ba0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x453ba0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x453ba0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x453ba0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x453ba0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x453ba0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x453ba0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x453ba0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x453ba0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x453ba0` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x453ba0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x453ba0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x453ba0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x453ba0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x453ba0` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x453ba0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x453ba0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x453ba0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x453ba0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x453ba0` | **COPY** | `(unique, 0x1000035e, 8)` | `(const, 0x83c92d, 8)` | Direct copy/assignment of a value |
| 284 | `0x453ba0` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x453ba8` | **BRANCH** | `` | `(ram, 0x453be8, 1)` | Unconditional jump to target address |
| 286 | `0x453bb0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 287 | `0x453bb4` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 288 | `0x453bb8` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 289 | `0x453bbc` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x453bbc` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x453bbc` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x453bc0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100005e2, 8), (register, 0x4008, 1), (...` | Direct function call |
| 293 | `0x453bc0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x453bc0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x453bc0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x453bc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x453bc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x453bc0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x453bc0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x453bc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x453bc0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x453bc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x453bc0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x453bc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x453bc0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x453bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x453bc0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x453bc0` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x453bc0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x453bc0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x453bc0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x453bc0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x453bc0` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x453bc0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x453bc0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x453bc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x453bc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x453bc0` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x453bc0` | **CAST** | `(unique, 0x100005e2, 8)` | `(unique, 0x100005da, 8)` | Type cast without changing bit representation |
| 320 | `0x453be0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000039e, 8), (unique, 0x10000346, 8)` | Direct function call |
| 321 | `0x453be0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x453be0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x453be0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x453be0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x453be0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x453be0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x453be0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x453be0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x453be0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x453be0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x453be0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x453be0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x453be0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x453be0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x453be0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x453be0` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x453be0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x453be0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x453be0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x453be0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x453be0` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x453be0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x453be0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x453be0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x453be0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x453be0` | **COPY** | `(unique, 0x10000346, 8)` | `(const, 0x83ae22, 8)` | Direct copy/assignment of a value |
| 347 | `0x453be0` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x453be4` | **COPY** | `(unique, 0x100005a6, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 349 | `0x453be8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x453be8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x100005a6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x453be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x453be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x453be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x453be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x453be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x453be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x453be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x453be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x453be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x453be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x453be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x453be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x453be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x453be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x453be8` | **MULTIEQUAL** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x453be8` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x453be8` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x453be8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x453be8` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x453be8` | **MULTIEQUAL** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (ram, 0x9be85c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x453be8` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x453be8` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x453be8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x453be8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x453bec` | **PIECE** | `(unique, 0x100005fa, 8)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 376 | `0x453bec` | **CAST** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100005fa, 8)` | Type cast without changing bit representation |
| 377 | `0x453c00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x453c20` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x4552f8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 379 | `0x453c20` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 380 | `0x453c20` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 381 | `0x453c20` | **SUBPIECE** | `(unique, 0x10000602, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x453c20` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x453c20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x453c20` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x453c20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x453c20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x453c20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x453c20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x453c20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x453c20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x453c20` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x453c20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x453c20` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x453c20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x453c20` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x453c20` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x453c20` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x453c20` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x453c20` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x453c20` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x453c20` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x453c20` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x453c20` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x453c20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x453c20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x453c20` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 407 | `0x453c20` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 408 | `0x453c20` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x10000602, 4)` | Type cast without changing bit representation |
| 409 | `0x453c2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x41, 4)` | Direct function call |
| 410 | `0x453c2c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x453c2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x453c2c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x453c2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x453c2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x453c2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x453c2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x453c2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x453c2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x453c2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x453c2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x453c2c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x453c2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x453c2c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x453c2c` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x453c2c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x453c2c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x453c2c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x453c2c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x453c2c` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x453c2c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x453c2c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x453c2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x453c2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x453c30` | **CBRANCH** | `` | `(ram, 0x453c40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 435 | `0x453c34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 436 | `0x453c34` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x453c34` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x453c34` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x453c34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x453c34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x453c34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x453c34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x453c34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x453c34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x453c34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x453c34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x453c34` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x453c34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x453c34` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x453c34` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x453c34` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x453c34` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x453c34` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x453c34` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x453c34` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x453c34` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x453c34` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x453c34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x453c34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x453c38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 461 | `0x453c3c` | **CBRANCH** | `` | `(ram, 0x453e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 462 | `0x453c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x453c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x453c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x453c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x453c40` | **MULTIEQUAL** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x453c40` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x453c40` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x453c40` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x453c40` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x453c40` | **MULTIEQUAL** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (ram, 0x9be85c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x453c40` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x453c40` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x453c40` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x453c40` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x453c54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 477 | `0x453c58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 478 | `0x453c5c` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 479 | `0x453c5c` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 480 | `0x453c5c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000606, 4)` | Direct copy/assignment of a value |
| 481 | `0x453c5c` | **CAST** | `(unique, 0x10000606, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 482 | `0x453c70` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc2000000, 4)` | Floating-point addition |
| 483 | `0x453c74` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 484 | `0x453c74` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 485 | `0x453c74` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 486 | `0x453c74` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 487 | `0x453c7c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0x41b80000, 4)` | Floating-point addition |
| 488 | `0x453c80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x453ca0` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x3f8000003f800000, 8)` | Direct copy/assignment of a value |
| 490 | `0x453ca0` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 491 | `0x453ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x453ca8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000612, 8), (const, 0xff, 1), (const...` | Direct function call |
| 493 | `0x453ca8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x453ca8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x453ca8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x453ca8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x453ca8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x453ca8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x453ca8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x453ca8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x453ca8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x453ca8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5020, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x453ca8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5060, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x453ca8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x453ca8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5000, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x453ca8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100005aa, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x453ca8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100005ae, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x453ca8` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x453ca8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x453ca8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x453ca8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x453ca8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x453ca8` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x453ca8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x453ca8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x453ca8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x453ca8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x453ca8` | **COPY** | `(unique, 0x100005aa, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 519 | `0x453ca8` | **COPY** | `(unique, 0x100005ae, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 520 | `0x453ca8` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 521 | `0x453ca8` | **CAST** | `(unique, 0x10000612, 8)` | `(unique, 0x1000060a, 8)` | Type cast without changing bit representation |
| 522 | `0x453cac` | **INT_OR** | `(unique, 0x10000622, 8)` | `(unique, 0x1000061a, 8), (const, 0x4, 8)` | Bitwise OR |
| 523 | `0x453cac` | **CAST** | `(unique, 0x1000061a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 524 | `0x453cac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000622, 8)` | Type cast without changing bit representation |
| 525 | `0x453cc0` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 526 | `0x453cc0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x453cc0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x453cc0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x453cc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x453cc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x453cc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x453cc0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x453cc0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x453cc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x453cc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x453cc0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x453cc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x453cc0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x453cc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x453cc0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x453cc0` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x453cc0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x453cc0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x453cc0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x453cc0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x453cc0` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x453cc0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x453cc0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x453cc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x453cc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x453cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x453cd8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 553 | `0x453cd8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x453cd8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x453cd8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x453cd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x453cd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x453cd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x453cd8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x453cd8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x453cd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x453cd8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x453cd8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x453cd8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x453cd8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x453cd8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x453cd8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x453cd8` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x453cd8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x453cd8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x453cd8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x453cd8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x453cd8` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x453cd8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x453cd8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x453cd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x453cd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x453cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x453cf0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 580 | `0x453cf0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x453cf0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x453cf0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x453cf0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x453cf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x453cf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x453cf0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x453cf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x453cf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x453cf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x453cf0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x453cf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x453cf0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x453cf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x453cf0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x453cf0` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x453cf0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x453cf0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x453cf0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x453cf0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x453cf0` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x453cf0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x453cf0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x453cf0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x453cf0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x453cf4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 606 | `0x453cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x453cf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x453cfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x453d00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x453d0c` | **CALL** | `` | `(ram, 0x454390, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 611 | `0x453d0c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x453d0c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x453d0c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x453d0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x453d0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x453d0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x453d0c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x453d0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x453d0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x453d0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x453d0c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x453d0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x453d0c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x453d0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x453d0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x453d0c` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x453d0c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x453d0c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x453d0c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x453d0c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x453d0c` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x453d0c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x453d0c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x453d0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x453d0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x453d0c` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 637 | `0x453d0c` | **CAST** | `(unique, 0x10000632, 8)` | `(unique, 0x1000062a, 8)` | Type cast without changing bit representation |
| 638 | `0x453d0c` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 639 | `0x453d0c` | **CAST** | `(unique, 0x10000642, 8)` | `(unique, 0x1000063a, 8)` | Type cast without changing bit representation |
| 640 | `0x453d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x453d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x453d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x453d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x453d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x453d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x453d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x453d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x453d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x453d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x453d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x453d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x453d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x453d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x453d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x453d10` | **MULTIEQUAL** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x453d10` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x453d10` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x453d10` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x453d10` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x453d10` | **MULTIEQUAL** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (ram, 0x9be85c, 1), (ram, 0x9be85c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x453d10` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x453d10` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x453d10` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x453d10` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x453d14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x40, 4)` | Direct function call |
| 666 | `0x453d14` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x453d14` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x453d14` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x453d14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x453d14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x453d14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x453d14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x453d14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x453d14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x453d14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x453d14` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x453d14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x453d14` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x453d14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x453d14` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x453d14` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x453d14` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x453d14` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x453d14` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x453d14` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x453d14` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x453d14` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x453d14` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x453d14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x453d14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x453d18` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 692 | `0x453d18` | **CBRANCH** | `` | `(ram, 0x453fbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 693 | `0x453d1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 694 | `0x453d1c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x453d1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x453d1c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x453d1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x453d1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x453d1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x453d1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x453d1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x453d1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x453d1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x453d1c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x453d1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x453d1c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x453d1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x453d1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x453d1c` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x453d1c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x453d1c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x453d1c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x453d1c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x453d1c` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x453d1c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x453d1c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x453d1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x453d1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x453d20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 720 | `0x453d24` | **CBRANCH** | `` | `(ram, 0x453fbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 721 | `0x453d28` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 722 | `0x453d28` | **CBRANCH** | `` | `(ram, 0x453fbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 723 | `0x453d34` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 724 | `0x453d34` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 725 | `0x453d34` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 726 | `0x453d38` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 727 | `0x453d38` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 728 | `0x453d38` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 729 | `0x453d3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 730 | `0x453d3c` | **CBRANCH** | `` | `(ram, 0x453ed4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 731 | `0x453d60` | **BOOL_OR** | `(unique, 0x31300, 1)` | `(unique, 0x1000031a, 1), (unique, 0x1000031b, 1)` | Boolean OR |
| 732 | `0x453d60` | **CBRANCH** | `` | `(ram, 0x453fbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 733 | `0x453d60` | **INT_NOTEQUAL** | `(unique, 0x1000031a, 1)` | `(ram, 0xaff3a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 734 | `0x453d60` | **INT_NOTEQUAL** | `(unique, 0x1000031b, 1)` | `(ram, 0xaff3a7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 735 | `0x453d70` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ae32, 8)` | Direct copy/assignment of a value |
| 736 | `0x453d74` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ae2a, 8)` | Direct copy/assignment of a value |
| 737 | `0x453d78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be7e8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 738 | `0x453d7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x453d90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 740 | `0x453d90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000596, 8), (unique, 0x1000059e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x453d90` | **COPY** | `(unique, 0x10000596, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 742 | `0x453d90` | **COPY** | `(unique, 0x1000059e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 743 | `0x453d94` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000068a, 8), (const, 0xff, 1), (const...` | Direct function call |
| 744 | `0x453d94` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x453d94` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x453d94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x453d94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x453d94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x453d94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x453d94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x453d94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x453d94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x453d94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x453d94` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x453d94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x453d94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x453d94` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x453d94` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x453d94` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x453d94` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x453d94` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x453d94` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x453d94` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x453d94` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x453d94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x453d94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x453d94` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 768 | `0x453d94` | **CAST** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000682, 8)` | Type cast without changing bit representation |
| 769 | `0x453db0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5160, 4), (const, 0xc2b40000, 4)` | Floating-point addition |
| 770 | `0x453db4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5100, 4), (const, 0xc1c80000, 4)` | Floating-point addition |
| 771 | `0x453db8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003a6, 8), (unique, 0x3b500, 8)` | Direct function call |
| 772 | `0x453db8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x453db8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x453db8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x453db8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x453db8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x453db8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x453db8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x453db8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x453db8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x453db8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x453db8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x453db8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x453db8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x453db8` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x453db8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x453db8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x453db8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x453db8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x453db8` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x453db8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x453db8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x453db8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x453db8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x453db8` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x453dcc` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Direct copy/assignment of a value |
| 797 | `0x453dd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x453df8` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x4552f8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 799 | `0x453df8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 800 | `0x453df8` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 801 | `0x453df8` | **SUBPIECE** | `(unique, 0x10000692, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 802 | `0x453df8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x453df8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x453df8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x453df8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x453df8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x453df8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x453df8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x453df8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x453df8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x453df8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x453df8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x453df8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x453df8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x453df8` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x453df8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x453df8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x453df8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x453df8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x453df8` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x453df8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x453df8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x453df8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x453df8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x453df8` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 826 | `0x453df8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 827 | `0x453df8` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x10000692, 4)` | Type cast without changing bit representation |
| 828 | `0x453e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x453e04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x453e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328ec0, 8), (const, 0x0, 8), (const, 0x40, 4), (unique, 0x100...` | Direct function call |
| 831 | `0x453e10` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x453e10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x453e10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x453e10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x453e10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x453e10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x453e10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x453e10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x453e10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x453e10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x453e10` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x453e10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x453e10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x453e10` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x453e10` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x453e10` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x453e10` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x453e10` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x453e10` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x453e10` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x453e10` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x453e10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x453e10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x453e10` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 855 | `0x453e10` | **CAST** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000696, 8)` | Type cast without changing bit representation |
| 856 | `0x453e14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 857 | `0x453e14` | **CBRANCH** | `` | `(ram, 0x453fbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 858 | `0x453e18` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000466, 8)` | Load value from memory address |
| 859 | `0x453e18` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x453e1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x453e30` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 862 | `0x453e30` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x453e30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x453e30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x453e30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x453e30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x453e30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x453e30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x453e30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x453e30` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x453e30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x453e30` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x453e30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x453e30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x453e30` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x453e30` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x453e30` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x453e30` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x453e30` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x453e30` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x453e30` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x453e30` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x453e30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x453e30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x453e34` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 886 | `0x453e34` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 887 | `0x453e38` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 888 | `0x453e38` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 889 | `0x453e44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1c80000, 4)` | Floating-point addition |
| 890 | `0x453e48` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 891 | `0x453e4c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 892 | `0x453e50` | **SUBPIECE** | `(unique, 0x23700, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 893 | `0x453e50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x453e54` | **BRANCH** | `` | `(ram, 0x453fac, 1)` | Unconditional jump to target address |
| 895 | `0x453e60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x453e64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x453e6c` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 898 | `0x453e6c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 899 | `0x453e6c` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 900 | `0x453e70` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 901 | `0x453e70` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 902 | `0x453e70` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 903 | `0x453e74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328ec0, 8), (const, 0x0, 8), (const, 0x41, 4), (unique, 0x100...` | Direct function call |
| 904 | `0x453e74` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x453e74` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x453e74` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x453e74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x453e74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x453e74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x453e74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x453e74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x453e74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x453e74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x453e74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x453e74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x453e74` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x453e74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x453e74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x453e74` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x453e74` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x453e74` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x453e74` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x453e74` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x453e74` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x453e74` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x453e74` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x453e74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x453e74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x453e74` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 930 | `0x453e74` | **CAST** | `(unique, 0x10000652, 8)` | `(unique, 0x1000064a, 8)` | Type cast without changing bit representation |
| 931 | `0x453e78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 932 | `0x453e78` | **CBRANCH** | `` | `(ram, 0x453d10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 933 | `0x453e7c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8)` | Load value from memory address |
| 934 | `0x453e7c` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x453e80` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x453e94` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 937 | `0x453e94` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x453e94` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x453e94` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x453e94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x453e94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x453e94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x453e94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x453e94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x453e94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x453e94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x453e94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x453e94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x453e94` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x453e94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x453e94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x453e94` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x453e94` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x453e94` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x453e94` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x453e94` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x453e94` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x453e94` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x453e94` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x453e94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x453e94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x453eb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1c80000, 4)` | Floating-point addition |
| 963 | `0x453eb4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 964 | `0x453eb8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 965 | `0x453ebc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0x41c80000, 4)` | Floating-point addition |
| 966 | `0x453ec0` | **INT_ADD** | `(register, 0x4010, 4)` | `(unique, 0x100002c1, 4), (const, 0xffffffa8, 4)` | Integer addition |
| 967 | `0x453ecc` | **CALL** | `` | `(ram, 0x45422c, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 968 | `0x453ecc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 969 | `0x453ecc` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 970 | `0x453ecc` | **SUBPIECE** | `(unique, 0x100002c1, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 971 | `0x453ecc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x453ecc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x453ecc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x453ecc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x453ecc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x453ecc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x453ecc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x453ecc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x453ecc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x453ecc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x453ecc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x453ecc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x453ecc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x453ecc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x453ecc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x453ecc` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x453ecc` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x453ecc` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x453ecc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x453ecc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x453ecc` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x453ecc` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x453ecc` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x453ecc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x453ecc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x453ecc` | **CAST** | `(unique, 0x1000065a, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 997 | `0x453ed0` | **BRANCH** | `` | `(ram, 0x453d10, 1)` | Unconditional jump to target address |
| 998 | `0x453ed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x453ee8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000666, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1000 | `0x453ee8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x453ee8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x453ee8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x453ee8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x453ee8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x453ee8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x453ee8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x453ee8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x453ee8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x453ee8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x453ee8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x453ee8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x453ee8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x453ee8` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x453ee8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x453ee8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x453ee8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x453ee8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x453ee8` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x453ee8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x453ee8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x453ee8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x453ee8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x453ee8` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1024 | `0x453ee8` | **CAST** | `(unique, 0x10000666, 8)` | `(unique, 0x1000065e, 8)` | Type cast without changing bit representation |
| 1025 | `0x453f08` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5160, 4), (const, 0xc2f00000, 4)` | Floating-point addition |
| 1026 | `0x453f0c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5100, 4), (const, 0xc1c80000, 4)` | Floating-point addition |
| 1027 | `0x453f10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003ae, 8), (unique, 0x1000034e, 8)` | Direct function call |
| 1028 | `0x453f10` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x453f10` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x453f10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x453f10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x453f10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x453f10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x453f10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x453f10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x453f10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x453f10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x453f10` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x453f10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x453f10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x453f10` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x453f10` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x453f10` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x453f10` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x453f10` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x453f10` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x453f10` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x453f10` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x453f10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x453f10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x453f10` | **COPY** | `(unique, 0x1000034e, 8)` | `(const, 0x83ae3a, 8)` | Direct copy/assignment of a value |
| 1052 | `0x453f10` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x453f24` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 1054 | `0x453f30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x453f50` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x4552f8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 1056 | `0x453f50` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1057 | `0x453f50` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1058 | `0x453f50` | **SUBPIECE** | `(unique, 0x1000066e, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1059 | `0x453f50` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x453f50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x453f50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x453f50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x453f50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x453f50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x453f50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x453f50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x453f50` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x453f50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x453f50` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x453f50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x453f50` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x453f50` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x453f50` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x453f50` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x453f50` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x453f50` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x453f50` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x453f50` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x453f50` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x453f50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x453f50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x453f50` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1083 | `0x453f50` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1084 | `0x453f50` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x1000066e, 4)` | Type cast without changing bit representation |
| 1085 | `0x453f58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x453f5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x453f68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328ec0, 8), (const, 0x0, 8), (const, 0x40, 4), (unique, 0x100...` | Direct function call |
| 1088 | `0x453f68` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x453f68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x453f68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x453f68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x453f68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x453f68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x453f68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x453f68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x453f68` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x453f68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x453f68` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x453f68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x453f68` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x453f68` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x453f68` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x453f68` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x453f68` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x453f68` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x453f68` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x453f68` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x453f68` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x453f68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x453f68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x453f68` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1112 | `0x453f68` | **CAST** | `(unique, 0x1000067a, 8)` | `(unique, 0x10000672, 8)` | Type cast without changing bit representation |
| 1113 | `0x453f6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1114 | `0x453f6c` | **CBRANCH** | `` | `(ram, 0x453fbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1115 | `0x453f70` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100004be, 8)` | Load value from memory address |
| 1116 | `0x453f70` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x453f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x453f88` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 1119 | `0x453f88` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x453f88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x453f88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x453f88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x453f88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x453f88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x453f88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x453f88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x453f88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x453f88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x453f88` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x453f88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x453f88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x453f88` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x453f88` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x453f88` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x453f88` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x453f88` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x453f88` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x453f88` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x453f88` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x453f88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x453f88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x453f8c` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1143 | `0x453f8c` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1144 | `0x453f90` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1145 | `0x453f90` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1146 | `0x453fa8` | **SUBPIECE** | `(register, 0x4010, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1147 | `0x453fa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x453fac` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x453fac` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x453fac` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x453fac` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x453fac` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x453fac` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x23700, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x453fac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x453fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x453fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x453fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x453fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x453fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x453fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x453fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x453fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x453fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x453fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x453fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x453fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x453fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x453fac` | **MULTIEQUAL** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x453fac` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x453fac` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x453fac` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x453fac` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x453fac` | **MULTIEQUAL** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (ram, 0x9be85c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x453fac` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x453fac` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x453fac` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x453fac` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x453fb8` | **CALL** | `` | `(ram, 0x45422c, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (un...` | Direct function call |
| 1179 | `0x453fb8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 1180 | `0x453fb8` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1181 | `0x453fb8` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 1182 | `0x453fb8` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 1183 | `0x453fb8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x453fb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x453fb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x453fb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x453fb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x453fb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x453fb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x453fb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x453fb8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x453fb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x453fb8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x453fb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x453fb8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x453fb8` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x453fb8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x453fb8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x453fb8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x453fb8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x453fb8` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x453fb8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x453fb8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x453fb8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x453fb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x453fb8` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1207 | `0x453fb8` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1208 | `0x453fb8` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x100006a6, 4)` | Direct copy/assignment of a value |
| 1209 | `0x453fb8` | **COPY** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 1210 | `0x453fb8` | **COPY** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 1211 | `0x453fb8` | **CAST** | `(unique, 0x100006a6, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 1212 | `0x453fb8` | **CAST** | `(unique, 0x100006aa, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 1213 | `0x453fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x453fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x453fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x453fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x453fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x453fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x453fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x453fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x453fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x453fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x453fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x453fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x453fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x453fbc` | **MULTIEQUAL** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x453fbc` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x453fbc` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x453fbc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x453fbc` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x453fbc` | **MULTIEQUAL** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (ram, 0x9be85c, 1), (ram, 0x9be85c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x453fbc` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x453fbc` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x453fbc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x453fbc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x453fc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1237 | `0x453fc0` | **CBRANCH** | `` | `(ram, 0x45415c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1238 | `0x453fd4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x9be854, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1239 | `0x453fd8` | **CBRANCH** | `` | `(ram, 0x45415c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1240 | `0x453fdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1241 | `0x453fdc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x453fdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x453fdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x453fdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x453fdc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x453fdc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x453fdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x453fdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x453fdc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x453fdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x453fdc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x453fdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x453fdc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x453fdc` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x453fdc` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x453fdc` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x453fdc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x453fdc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x453fdc` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x453fdc` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x453fdc` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x453fdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x453fdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x453fe0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1265 | `0x453fe4` | **CBRANCH** | `` | `(ram, 0x45415c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1266 | `0x453fec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x60, 4)` | Direct function call |
| 1267 | `0x453fec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x453fec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x453fec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x453fec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x453fec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x453fec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x453fec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x453fec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x453fec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x453fec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x453fec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x453fec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x453fec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x453fec` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x453fec` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x453fec` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x453fec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x453fec` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x453fec` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x453fec` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x453fec` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x453fec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x453fec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x453ff0` | **CBRANCH** | `` | `(ram, 0x45415c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1291 | `0x453ff8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x61, 4)` | Direct function call |
| 1292 | `0x453ff8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x453ff8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x453ff8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x453ff8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x453ff8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x453ff8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x453ff8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x453ff8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x453ff8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x453ff8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x453ff8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x453ff8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x453ff8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x453ff8` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x453ff8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x453ff8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x453ff8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x453ff8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x453ff8` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x453ff8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x453ff8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x453ff8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x453ff8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x453ffc` | **CBRANCH** | `` | `(ram, 0x45415c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1316 | `0x454000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff2c, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x454014` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100006b6, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1318 | `0x454014` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x454014` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x454014` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x454014` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x454014` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x454014` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x454014` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x454014` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x454014` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x454014` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x454014` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x454014` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x454014` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x454014` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x454014` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x454014` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x454014` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x454014` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x454014` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x454014` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x454014` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x454014` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x454014` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x454014` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1342 | `0x454014` | **CAST** | `(unique, 0x100006b6, 8)` | `(unique, 0x100006ae, 8)` | Type cast without changing bit representation |
| 1343 | `0x454030` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (const, 0xc2f00000, 4)` | Floating-point addition |
| 1344 | `0x454034` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003b6, 8), (unique, 0x10000356, 8)` | Direct function call |
| 1345 | `0x454034` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x454034` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x454034` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x454034` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x454034` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x454034` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x454034` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x454034` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x454034` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x454034` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x454034` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x454034` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x454034` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x454034` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x454034` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x454034` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x454034` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x454034` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x454034` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x454034` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x454034` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x454034` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x454034` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x454034` | **COPY** | `(unique, 0x10000356, 8)` | `(const, 0x83ae42, 8)` | Direct copy/assignment of a value |
| 1369 | `0x454034` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x454048` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1371 | `0x454048` | **PIECE** | `(unique, 0x100006be, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff2c, 4)` | Concatenate two values into a larger one |
| 1372 | `0x454048` | **CAST** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100006be, 8)` | Type cast without changing bit representation |
| 1373 | `0x454058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x454074` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x4552f8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 1375 | `0x454074` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1376 | `0x454074` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1377 | `0x454074` | **SUBPIECE** | `(unique, 0x100006c6, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1378 | `0x454074` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x454074` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x454074` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x454074` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x454074` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x454074` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x454074` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x454074` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x454074` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x454074` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x454074` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x454074` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x454074` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x454074` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x454074` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x454074` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x454074` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x454074` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x454074` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x454074` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x454074` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x454074` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x454074` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 1401 | `0x454074` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1402 | `0x454074` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x100006c6, 4)` | Type cast without changing bit representation |
| 1403 | `0x454080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x454084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x454090` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 1406 | `0x454090` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1407 | `0x454090` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1408 | `0x454094` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1409 | `0x454094` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1410 | `0x454094` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1411 | `0x454098` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328ec0, 8), (const, 0x0, 8), (const, 0x61, 4), (unique, 0x100...` | Direct function call |
| 1412 | `0x454098` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x454098` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x454098` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x454098` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x454098` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x454098` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x454098` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x454098` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x454098` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x454098` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x454098` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x454098` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x454098` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x454098` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x454098` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x454098` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x454098` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x454098` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x454098` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x454098` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x454098` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x454098` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x454098` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1435 | `0x454098` | **CAST** | `(unique, 0x100006d2, 8)` | `(unique, 0x100006ca, 8)` | Type cast without changing bit representation |
| 1436 | `0x45409c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1437 | `0x45409c` | **CBRANCH** | `` | `(ram, 0x4540f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1438 | `0x4540a0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f6, 8)` | Load value from memory address |
| 1439 | `0x4540a0` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x4540a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x4540b8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 1442 | `0x4540b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x4540b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x4540b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x4540b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x4540b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x4540b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4540b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4540b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x4540b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x4540b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x4540b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x4540b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4540b8` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x4540b8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x4540b8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x4540b8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x4540b8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x4540b8` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x4540b8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4540b8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x4540b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x4540b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x4540d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1c80000, 4)` | Floating-point addition |
| 1465 | `0x4540d8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 1466 | `0x4540e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x4540ec` | **CALL** | `` | `(ram, 0x45422c, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 1468 | `0x4540ec` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 1469 | `0x4540ec` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1470 | `0x4540ec` | **SUBPIECE** | `(unique, 0x100006da, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1471 | `0x4540ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x4540ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x4540ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x4540ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x4540ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x4540ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x4540ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x4540ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x4540ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x4540ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x4540ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x4540ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x4540ec` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x4540ec` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x4540ec` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4540ec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x4540ec` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4540ec` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4540ec` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4540ec` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4540ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4540ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4540ec` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| 1494 | `0x4540ec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| 1495 | `0x4540ec` | **CAST** | `(register, 0x4010, 4)` | `(unique, 0x100006da, 4)` | Type cast without changing bit representation |
| 1496 | `0x4540f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x4540f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x4540f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x4540f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x4540f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x4540f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x4540f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x4540f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x4540f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x4540f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x4540f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x4540f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x4540f0` | **MULTIEQUAL** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x4540f0` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x4540f0` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x4540f0` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x4540f0` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x4540f0` | **MULTIEQUAL** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (ram, 0x9be85c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x4540f0` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x4540f0` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x4540f0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x4540f0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x4540f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x4540f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x454100` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328ec0, 8), (const, 0x0, 8), (const, 0x60, 4), (unique, 0x100...` | Direct function call |
| 1521 | `0x454100` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x454100` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x454100` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x454100` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x454100` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x454100` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x454100` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x454100` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x454100` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x454100` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x454100` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x454100` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x454100` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x454100` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x454100` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x454100` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x454100` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x454100` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x454100` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x454100` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x454100` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x454100` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x454100` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1544 | `0x454100` | **CAST** | `(unique, 0x100006e6, 8)` | `(unique, 0x100006de, 8)` | Type cast without changing bit representation |
| 1545 | `0x454104` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1546 | `0x454104` | **CBRANCH** | `` | `(ram, 0x45415c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1547 | `0x454108` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000051e, 8)` | Load value from memory address |
| 1548 | `0x454108` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x454120` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0xff, 1), (const, 0xf...` | Direct function call |
| 1550 | `0x454120` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x454120` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x454120` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x454120` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x454120` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x454120` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x454120` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x454120` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x454120` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x454120` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x454120` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x454120` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x454120` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x454120` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x454120` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x454120` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x454120` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x454120` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x454120` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x454120` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x454120` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x454120` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x454140` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2340000, 4)` | Floating-point addition |
| 1573 | `0x454144` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc1c80000, 4)` | Floating-point addition |
| 1574 | `0x454158` | **CALL** | `` | `(ram, 0x45422c, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 1575 | `0x454158` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 1576 | `0x454158` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1577 | `0x454158` | **SUBPIECE** | `(unique, 0x100006ee, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1578 | `0x454158` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x454158` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x454158` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x454158` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x454158` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x454158` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x454158` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x454158` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x454158` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x454158` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x454158` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x454158` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x454158` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x454158` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x454158` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x454158` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x454158` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x454158` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x454158` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x454158` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x454158` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x454158` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x454158` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| 1601 | `0x454158` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| 1602 | `0x454158` | **CAST** | `(register, 0x4010, 4)` | `(unique, 0x100006ee, 4)` | Type cast without changing bit representation |
| 1603 | `0x45415c` | **MULTIEQUAL** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x45415c` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x45415c` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x45415c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x45415c` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x45415c` | **MULTIEQUAL** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (ram, 0x9be85c, 1), (ram, 0x9be85c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x45415c` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x45415c` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x45415c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x45415c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x454178` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1614 | `0x454178` | **COPY** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4)` | Direct copy/assignment of a value |
| 1615 | `0x454178` | **COPY** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1)` | Direct copy/assignment of a value |
| 1616 | `0x454178` | **COPY** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1)` | Direct copy/assignment of a value |
| 1617 | `0x454178` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 1618 | `0x454178` | **COPY** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |
| 1619 | `0x454178` | **COPY** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1)` | Direct copy/assignment of a value |
| 1620 | `0x454178` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 1621 | `0x454178` | **COPY** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1)` | Direct copy/assignment of a value |
| 1622 | `0x454178` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1623 | `0x454178` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| INT_ADD | Integer addition |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_78 | (register, 0x5040, 4) | ? | — | 581 | 9496 | 8915 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7882 | 7882 | 0 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7882 | 7883 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7883 | 7933 | 50 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7884 | 7885 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7885 | 7933 | 48 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7886 | 7933 | 47 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7888 | 7889 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7889 | 7932 | 43 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7886 | 7887 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7887 | 7932 | 45 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7890 | 7932 | 42 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7890 | 7891 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7891 | 7892 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7892 | 7893 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7896 | 7897 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7897 | 7898 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7898 | 7899 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7899 | 7900 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7900 | 7930 | 30 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7901 | 7930 | 29 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7901 | 7929 | 28 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7902 | 7929 | 27 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7908 | 7909 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7909 | 7910 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7910 | 7911 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7911 | 7929 | 18 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7912 | 7928 | 16 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7893 | 7930 | 37 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7894 | 7895 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7895 | 7930 | 35 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7903 | 7904 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7904 | 7905 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7905 | 7906 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7906 | 7929 | 23 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7907 | 7928 | 21 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7913 | 7928 | 15 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7913 | 7929 | 16 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7914 | 7929 | 15 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7914 | 7915 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7915 | 7916 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7916 | 7917 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7917 | 7918 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7918 | 7919 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7919 | 7920 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7920 | 7927 | 7 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7921 | 7922 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7922 | 7927 | 5 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7923 | 7927 | 4 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7923 | 7924 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7924 | 7925 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 7925 | 7925 | 0 |
| fStack_84 | (register, 0x50a0, 4) | ? | — | 5238 | 9477 | 4239 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8837 | 8838 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8836 | 8838 | 2 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8831 | 8836 | 5 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8833 | 8834 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8831 | 8833 | 2 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8827 | 8831 | 4 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8823 | 8827 | 4 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8809 | 8823 | 14 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8825 | 8828 | 3 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 8809 | 8825 | 16 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 7719 | 8809 | 1090 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 7725 | 9455 | 1730 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9460 | 9462 | 2 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5238 | 7716 | 2478 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9468 | 9470 | 2 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5238 | 7717 | 2479 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 7722 | 7723 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9483 | 9485 | 2 |
| fStack_70 | (unique, 0x100005aa, 4) | ? | — | 8000 | 9496 | 1496 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7986 | 7986 | 0 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7986 | 7987 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7987 | 8037 | 50 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7988 | 7989 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7989 | 8037 | 48 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7990 | 8037 | 47 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7992 | 7993 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7993 | 8036 | 43 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7990 | 7991 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7991 | 8036 | 45 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7994 | 8036 | 42 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7994 | 7995 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7995 | 7996 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7996 | 7997 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8000 | 8001 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8001 | 8002 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8002 | 8003 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8003 | 8004 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8004 | 8034 | 30 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8005 | 8034 | 29 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8005 | 8033 | 28 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8006 | 8033 | 27 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8012 | 8013 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8013 | 8014 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8014 | 8015 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8015 | 8033 | 18 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8016 | 8032 | 16 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7997 | 8034 | 37 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7998 | 7999 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 7999 | 8034 | 35 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8007 | 8008 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8008 | 8009 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8009 | 8010 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8010 | 8033 | 23 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8011 | 8032 | 21 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8017 | 8032 | 15 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8017 | 8033 | 16 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8018 | 8033 | 15 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8018 | 8019 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8019 | 8020 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8020 | 8021 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8021 | 8022 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8022 | 8023 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8023 | 8024 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8024 | 8031 | 7 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8025 | 8026 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8026 | 8031 | 5 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8027 | 8031 | 4 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8027 | 8028 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8028 | 8029 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 8029 | 8029 | 0 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7662 | 7662 | 0 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7662 | 7663 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7663 | 7713 | 50 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7664 | 7665 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7665 | 7713 | 48 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7666 | 7713 | 47 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7668 | 7669 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7669 | 7712 | 43 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7666 | 7667 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7667 | 7712 | 45 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7670 | 7712 | 42 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7670 | 7671 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7671 | 7672 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7672 | 7673 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2031 | 7676 | 5645 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7676 | 7677 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7677 | 7678 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7678 | 7679 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7679 | 7680 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7680 | 7710 | 30 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7681 | 7710 | 29 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7681 | 7709 | 28 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7682 | 7709 | 27 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7688 | 7689 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7689 | 7690 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7690 | 7691 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7691 | 7709 | 18 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7692 | 7708 | 16 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7673 | 7710 | 37 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7674 | 7675 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7675 | 7710 | 35 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7683 | 7684 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7684 | 7685 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7685 | 7686 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7686 | 7709 | 23 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7687 | 7708 | 21 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7693 | 7708 | 15 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7693 | 7709 | 16 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7694 | 7709 | 15 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7694 | 7695 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7695 | 7696 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7696 | 7697 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7697 | 7698 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7698 | 7699 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7699 | 7700 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7700 | 7707 | 7 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7701 | 7702 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7702 | 7707 | 5 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7703 | 7707 | 4 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7703 | 7704 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7704 | 7705 | 1 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7705 | 7705 | 0 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7558 | 7558 | 0 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7558 | 7559 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7559 | 7609 | 50 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7560 | 7561 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7561 | 7609 | 48 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7562 | 7609 | 47 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7564 | 7565 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7565 | 7608 | 43 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7562 | 7563 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7563 | 7608 | 45 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7566 | 7608 | 42 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7566 | 7567 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7567 | 7568 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7568 | 7569 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2028 | 7572 | 5544 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7572 | 7573 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7573 | 7574 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7574 | 7575 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7575 | 7576 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7576 | 7606 | 30 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7577 | 7606 | 29 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7577 | 7605 | 28 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7578 | 7605 | 27 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7584 | 7585 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7585 | 7586 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7586 | 7587 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7587 | 7605 | 18 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7588 | 7604 | 16 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7569 | 7606 | 37 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7570 | 7571 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7571 | 7606 | 35 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7579 | 7580 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7580 | 7581 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7581 | 7582 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7582 | 7605 | 23 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7583 | 7604 | 21 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7589 | 7604 | 15 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7589 | 7605 | 16 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7590 | 7605 | 15 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7590 | 7591 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7591 | 7592 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7592 | 7593 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7593 | 7594 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7594 | 7595 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7595 | 7596 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7596 | 7603 | 7 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7597 | 7598 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7598 | 7603 | 5 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7599 | 7603 | 4 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7599 | 7600 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7600 | 7601 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 7601 | 7601 | 0 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7294 | 7294 | 0 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7294 | 7295 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7295 | 7345 | 50 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7296 | 7297 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7297 | 7345 | 48 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7298 | 7345 | 47 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7300 | 7301 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7301 | 7344 | 43 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7298 | 7299 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7299 | 7344 | 45 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7302 | 7344 | 42 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7302 | 7303 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7303 | 7343 | 40 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7304 | 7343 | 39 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7308 | 7343 | 35 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7308 | 7309 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7309 | 7310 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7310 | 7311 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7311 | 7312 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7312 | 7342 | 30 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7313 | 7342 | 29 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7313 | 7341 | 28 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7314 | 7341 | 27 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7320 | 7321 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7321 | 7322 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7322 | 7323 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7323 | 7341 | 18 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7324 | 7340 | 16 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7305 | 7342 | 37 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7306 | 7307 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7307 | 7342 | 35 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7315 | 7316 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7316 | 7317 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7317 | 7318 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7318 | 7341 | 23 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7319 | 7340 | 21 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7325 | 7340 | 15 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7325 | 7341 | 16 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7326 | 7341 | 15 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7326 | 7327 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7327 | 7328 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7328 | 7329 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7329 | 7330 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 7330 | 7723 | 393 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7450 | 7450 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7450 | 7451 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7451 | 7501 | 50 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7452 | 7453 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7453 | 7501 | 48 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7454 | 7501 | 47 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7456 | 7457 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7457 | 7500 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7454 | 7455 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7455 | 7500 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7458 | 7500 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7458 | 7459 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7459 | 7499 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7460 | 7499 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7464 | 7499 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7464 | 7465 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7465 | 7466 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7466 | 7467 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7467 | 7468 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7468 | 7498 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7469 | 7498 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7469 | 7497 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7470 | 7497 | 27 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 873 | 7478 | 6605 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7478 | 7479 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7479 | 7497 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7480 | 7496 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7461 | 7498 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7462 | 7463 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7463 | 7498 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1508 | 7473 | 5965 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7473 | 7474 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7474 | 7497 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7475 | 7496 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7481 | 7496 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7481 | 7497 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7482 | 7497 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7482 | 7483 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7483 | 7484 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7484 | 7485 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7485 | 7486 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7486 | 7487 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7487 | 7488 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7488 | 7495 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7489 | 7490 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7490 | 7495 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7491 | 7495 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7491 | 7492 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7492 | 7493 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7493 | 7493 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7520 | 9457 | 1937 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7520 | 7521 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7521 | 7522 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7522 | 7523 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7523 | 7524 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7524 | 7554 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7525 | 7554 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7525 | 7553 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7526 | 7553 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7527 | 9463 | 1936 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7532 | 7533 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7533 | 7534 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7534 | 7535 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7535 | 7553 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7502 | 7552 | 50 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7517 | 9471 | 1954 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7517 | 7554 | 37 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1752 | 7519 | 5767 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7519 | 7554 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7527 | 7528 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7528 | 7529 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7529 | 7530 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7530 | 7553 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7503 | 7552 | 49 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7537 | 7552 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7537 | 7553 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7538 | 7553 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7538 | 7539 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7539 | 7540 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7540 | 7541 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7541 | 7542 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7542 | 7543 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7543 | 7543 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7544 | 9486 | 1942 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7544 | 7551 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1286 | 7546 | 6260 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7546 | 7551 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7547 | 7551 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7547 | 7548 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1388 | 7549 | 6161 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7549 | 7549 | 0 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7346 | 7346 | 0 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7346 | 7347 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7347 | 7397 | 50 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7348 | 7349 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7349 | 7397 | 48 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7350 | 7397 | 47 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7352 | 7353 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7353 | 7396 | 43 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7350 | 7351 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7351 | 7396 | 45 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7354 | 7396 | 42 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7354 | 7355 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7355 | 7395 | 40 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7356 | 7395 | 39 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7360 | 7395 | 35 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7360 | 7361 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7361 | 7362 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7362 | 7363 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7363 | 7364 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7364 | 7394 | 30 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7365 | 7394 | 29 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7365 | 7366 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7366 | 7367 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7357 | 7394 | 37 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7358 | 7359 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7359 | 7394 | 35 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 7367 | 7368 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 1508 | 7368 | 5860 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7398 | 7398 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7398 | 7399 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7399 | 7449 | 50 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7400 | 7401 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7401 | 7449 | 48 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7402 | 7449 | 47 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7404 | 7405 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7405 | 7448 | 43 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7402 | 7403 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7403 | 7448 | 45 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7406 | 7448 | 42 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7406 | 7407 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7407 | 7447 | 40 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7408 | 7447 | 39 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7412 | 7447 | 35 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7412 | 7413 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7413 | 7414 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7414 | 7415 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7415 | 7416 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7416 | 7446 | 30 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7417 | 7446 | 29 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7417 | 7418 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7418 | 7424 | 6 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7424 | 7425 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 873 | 7425 | 6552 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7409 | 7446 | 37 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7410 | 7411 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7411 | 7446 | 35 |
| local_80 | (register, 0x5020, 4) | ? | — | 560 | 9508 | 8948 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7778 | 7778 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7778 | 7779 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7779 | 7829 | 50 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7780 | 7781 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7781 | 7829 | 48 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7782 | 7829 | 47 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7784 | 7785 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7785 | 7828 | 43 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7782 | 7783 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7783 | 7828 | 45 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7786 | 7828 | 42 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7786 | 7787 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7787 | 7788 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7788 | 7789 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7792 | 7793 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7793 | 7794 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7794 | 7795 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7795 | 7796 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7796 | 7826 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7797 | 7826 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7797 | 7825 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7798 | 7825 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7804 | 7805 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7805 | 7806 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7806 | 7807 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7807 | 7825 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7808 | 7824 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7789 | 7826 | 37 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7790 | 7791 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7791 | 7826 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7799 | 7800 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7800 | 7801 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7801 | 7802 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7802 | 7825 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7803 | 7824 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7809 | 7824 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7809 | 7825 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7810 | 7825 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7810 | 7811 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7811 | 7812 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7812 | 7813 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7813 | 7814 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7814 | 7815 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7815 | 7816 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7816 | 7823 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7817 | 7818 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7818 | 7823 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7819 | 7823 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7819 | 7820 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7820 | 7821 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 7821 | 7821 | 0 |
| local_7c | (register, 0x5060, 4) | ? | — | 592 | 9497 | 8905 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7830 | 7830 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7830 | 7831 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7831 | 7881 | 50 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7832 | 7833 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7833 | 7881 | 48 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7834 | 7881 | 47 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7836 | 7837 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7837 | 7880 | 43 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7834 | 7835 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7835 | 7880 | 45 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7838 | 7880 | 42 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7838 | 7839 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7839 | 7840 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7840 | 7841 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7844 | 7845 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7845 | 7846 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7846 | 7847 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7847 | 7848 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7848 | 7878 | 30 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7849 | 7878 | 29 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7849 | 7877 | 28 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7850 | 7877 | 27 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7856 | 7857 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7857 | 7858 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7858 | 7859 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7859 | 7877 | 18 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7860 | 7876 | 16 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7841 | 7878 | 37 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 7842 | 7843 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| showAcceptButton | bool | 1 |
| this | MenuScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | 0x453ab8 | INDIRECT@0x453bc0, INDIRECT@0x453b80 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | 0x453be8 | INDIRECT@0x453c20 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | 0x453d10 | INDIRECT@0x453d14 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | 0x453fac | INDIRECT@0x453fb8 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | 0x453fbc | INDIRECT@0x453fdc |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | 0x4540f0 | INDIRECT@0x454100 |
| fStack_84 | (register, 0x50a0, 4) | 0x453fac | COPY@0x453fb8 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x453ab8 | INDIRECT@0x453bc0, INDIRECT@0x453b80 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x453be8 | PIECE@0x453bec |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | 0x453ab8 | INDIRECT@0x453bc0, INDIRECT@0x453b80 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | 0x453be8 | INDIRECT@0x453c20 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | 0x453d10 | INDIRECT@0x453d14 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | 0x453fac | INDIRECT@0x453fb8 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | 0x453fbc | INDIRECT@0x453fdc |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | 0x4540f0 | INDIRECT@0x454100 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x453ab8 | INDIRECT@0x453bc0, INDIRECT@0x453b80 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x453be8 | INDIRECT@0x453c20 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x453d10 | INDIRECT@0x453d14 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x453fac | INDIRECT@0x453fb8 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x453fbc | INDIRECT@0x453fdc |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x4540f0 | INDIRECT@0x454100 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x453ab8 | INDIRECT@0x453bc0, INDIRECT@0x453b80 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x453be8 | INDIRECT@0x453c20 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x453d10 | INDIRECT@0x453d14 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x453fac | INDIRECT@0x453fb8 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x453fbc | INDIRECT@0x453fdc |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x4540f0 | INDIRECT@0x454100 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x453ab8 | INDIRECT@0x453bc0, INDIRECT@0x453b80 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x453be8 | INDIRECT@0x453c20 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x453c40 | INDIRECT@0x453ca8 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x453d10 | INDIRECT@0x453d14 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x453fac | INDIRECT@0x453fb8 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x453fbc | INDIRECT@0x453fdc |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x453ab8 | INDIRECT@0x453bc0, INDIRECT@0x453b80 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x453be8 | INDIRECT@0x453c20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x453c40 | INDIRECT@0x453ca8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x453d10 | INDIRECT@0x453d14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x453fac | INDIRECT@0x453fb8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x453fbc | INDIRECT@0x453fdc |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4540f0 | INDIRECT@0x454100 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x453d10 | INDIRECT@0x453d14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x453fac | INDIRECT@0x453fb8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x453fbc | INDIRECT@0x453fdc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x4540f0 | INDIRECT@0x454100 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x453ab8 | INDIRECT@0x453bc0, INDIRECT@0x453b80 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x453be8 | INDIRECT@0x453c20 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x453c40 | INDIRECT@0x453ca8 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x453d10 | INDIRECT@0x453d14 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x453ab8 | INDIRECT@0x453bc0, INDIRECT@0x453b80 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x453be8 | INDIRECT@0x453c20 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x453c40 | INDIRECT@0x453ca8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x453d10 | INDIRECT@0x453d14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x453ab8 | INDIRECT@0x453bc0, INDIRECT@0x453b80 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x453be8 | INDIRECT@0x453c20 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x453d10 | INDIRECT@0x453d14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x453fac | INDIRECT@0x453fb8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x453fbc | INDIRECT@0x453fdc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4540f0 | INDIRECT@0x454100 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x453ab8 | INDIRECT@0x453bc0, INDIRECT@0x453b80 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x453be8 | INDIRECT@0x453c20 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x453d10 | INDIRECT@0x453d14 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x453fac | INDIRECT@0x453fb8 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x453fbc | INDIRECT@0x453fdc |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x4540f0 | INDIRECT@0x454100 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x453ab8 | INDIRECT@0x453bc0, INDIRECT@0x453b80 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x453be8 | INDIRECT@0x453c20 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x453d10 | INDIRECT@0x453d14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x453fac | INDIRECT@0x453fb8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x453fbc | INDIRECT@0x453fdc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x4540f0 | INDIRECT@0x454100 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x453d10 | INDIRECT@0x453d14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x453fac | INDIRECT@0x453fb8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x453fbc | INDIRECT@0x453fdc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x4540f0 | INDIRECT@0x454100 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x453ab8 | INDIRECT@0x453bc0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x453ab8 | INDIRECT@0x453bc0, INDIRECT@0x453b80 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x453be8 | INDIRECT@0x453c20 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x453d10 | INDIRECT@0x453d14 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x453fac | INDIRECT@0x453fb8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x453fbc | INDIRECT@0x453fdc |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x4540f0 | INDIRECT@0x454100 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x453ab8 | INDIRECT@0x453bc0, INDIRECT@0x453b80 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x453be8 | INDIRECT@0x453c20 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x453d10 | INDIRECT@0x453d14 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x453fac | INDIRECT@0x453fb8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x453fbc | INDIRECT@0x453fdc |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x4540f0 | INDIRECT@0x454100 |
| local_54 | (register, 0x4040, 4) | 0x453be8 | PIECE@0x453bec |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x453ab8 | INDIRECT@0x453b80 |
| fVar14 | (register, 0x5100, 4) | 0x453ab8 | FLOAT_ADD@0x453ad8, FLOAT_LESSEQUAL@0x453af4, COPY@0x453c20, FLOAT_ADD@0x453c54, FLOAT_... |
| UVar7 | (register, 0x4018, 1) | 0x453bbc | CALL@0x453bc0 |
| UVar7 | (register, 0x4018, 1) | 0x453b7c | CALL@0x453b80 |
| UVar6 | (register, 0x4010, 1) | 0x453bbc | CALL@0x453bc0 |
| UVar6 | (register, 0x4010, 1) | 0x453b7c | CALL@0x453b80 |
| col | (register, 0x4010, 4) | 0x453fac | CAST@0x453fb8 |
| fVar11 | (register, 0x5000, 4) | 0x453fac | FLOAT_ADD@0x453e44, FLOAT_ADD@0x453e4c |
| pRVar9 | (register, 0x40a0, 8) | 0x453fac | CALL@0x453fb8 |
| Ident | (unique, 0x3b500, 8) | 0x453d90 | CALL@0x453db8 |
| bVar1 | (unique, 0x10000341, 1) | 0x453b2c | CBRANCH@0x453b54, CBRANCH@0x453b3c |
| UVar5 | (register, 0x4008, 1) | 0x453bbc | CALL@0x453bc0 |
| UVar5 | (register, 0x4008, 1) | 0x453b7c | CALL@0x453b80 |
| pGVar3 | (register, 0x4000, 8) | 0x453be8 | CALL@0x453c20 |

### SSA Def-Use Graph

Nodes: 833 | Edges: 1852

## Decompiler AST

Nodes: 3293 | Edges: 3292

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4539bc | — |
| block_1 | BlockNode | B1 | 0x453a7c | — |
| block_2 | BlockNode | B2 | 0x453ab8 | — |
| block_3 | BlockNode | B3 | 0x453acc | — |
| block_4 | BlockNode | B4 | 0x453af4 | — |
| block_5 | BlockNode | B5 | 0x453afc | — |
| block_6 | BlockNode | B6 | 0x453b14 | — |
| block_7 | BlockNode | B7 | 0x453b1c | — |
| block_8 | BlockNode | B8 | 0x453b2c | — |
| block_9 | BlockNode | B9 | 0x453b54 | — |
| block_10 | BlockNode | B10 | 0x453bac | — |
| block_11 | BlockNode | B11 | 0x453b58 | — |
| block_12 | BlockNode | B12 | 0x453bbc | — |
| block_13 | BlockNode | B13 | 0x453b3c | — |
| block_14 | BlockNode | B14 | 0x453b6c | — |
| block_15 | BlockNode | B15 | 0x453b40 | — |
| block_16 | BlockNode | B16 | 0x453b7c | — |
| block_17 | BlockNode | B17 | 0x453be8 | — |
| block_18 | BlockNode | B18 | 0x453c34 | — |
| block_19 | BlockNode | B19 | 0x453c40 | — |
| block_20 | BlockNode | B20 | 0x453e58 | — |
| block_21 | BlockNode | B21 | 0x453e7c | — |
| block_22 | BlockNode | B22 | 0x453d10 | — |
| block_23 | BlockNode | B23 | 0x453d1c | — |
| block_24 | BlockNode | B24 | 0x453d28 | — |
| block_25 | BlockNode | B25 | 0x453d2c | — |
| block_26 | BlockNode | B26 | 0x453ed4 | — |
| block_27 | BlockNode | B27 | 0x453f70 | — |
| block_28 | BlockNode | B28 | 0x453d40 | — |
| block_29 | BlockNode | B29 | 0x453d64 | — |
| block_30 | BlockNode | B30 | 0x453d90 | — |
| block_31 | BlockNode | B31 | 0x453d90 | — |
| block_32 | BlockNode | B32 | 0x453e18 | — |
| block_33 | BlockNode | B33 | 0x453fac | — |
| block_34 | BlockNode | B34 | 0x453fbc | — |
| block_35 | BlockNode | B35 | 0x453fc4 | — |
| block_36 | BlockNode | B36 | 0x453fdc | — |
| block_37 | BlockNode | B37 | 0x453fe8 | — |
| block_38 | BlockNode | B38 | 0x453ff4 | — |
| block_39 | BlockNode | B39 | 0x454000 | — |
| block_40 | BlockNode | B40 | 0x4540a0 | — |
| block_41 | BlockNode | B41 | 0x4540f0 | — |
| block_42 | BlockNode | B42 | 0x454108 | — |
| block_43 | BlockNode | B43 | 0x45415c | — |
| stmt_0 | StmtNode | assignment | 0x4539bc | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff78, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4539bc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4539bc | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4539d8 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x453a00 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x453a08 | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x453a14 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0xc3700000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x453a18 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x453a20 | 8 |
| expr_17 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x453a20 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x453a28 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x453a2c | 11 |
| expr_23 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x453a30 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3faccccd, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x453a34 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x453a34 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 16) (unique, 0x100005b2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x453a34 | 15 |
| expr_31 | ExprNode | (unique, 0x100005b2, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | call | 0x453a40 | 16 |
| expr_33 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x453a40 | 17 |
| expr_35 | ExprNode | (VARIABLE, 0x40, 4) (unique, 0x100005b6, 16) | — | — |
| stmt_36 | StmtNode | assignment | 0x453a40 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x93, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x453a40 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x93, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x453a40 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x93, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x453a40 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x93, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x453a40 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x93, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x453a40 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x93, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x453a40 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x93, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x453a40 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x93, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x453a40 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x93, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x453a40 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x93, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x453a40 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x93, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x453a40 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x93, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x453a40 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x93, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x453a40 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x93, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x453a40 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x93, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x453a40 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x93, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x453a40 | 34 |
| expr_69 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x93, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x453a40 | 35 |
| expr_71 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x93, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x453a40 | 36 |
| expr_73 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x93, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x453a40 | 37 |
| expr_75 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x93, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x453a40 | 38 |
| expr_77 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0x93, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x453a40 | 39 |
| expr_79 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0x93, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x453a40 | 40 |
| expr_81 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x93, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x453a40 | 41 |
| expr_83 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0x93, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x453a40 | 42 |
| expr_85 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x93, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x453a40 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x93, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x453a40 | 44 |
| expr_89 | ExprNode | (unique, 0x100005b6, 16) (register, 0x5000, 16) | — | — |
| stmt_90 | StmtNode | assignment | 0x453a4c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x453a50 | 46 |
| expr_93 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x453a50 | 47 |
| expr_95 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_96 | StmtNode | call | 0x453a54 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x453a54 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xa4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x453a54 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xa4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x453a54 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xa4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x453a54 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xa4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x453a54 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xa4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x453a54 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xa4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x453a54 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xa4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x453a54 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xa4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x453a54 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xa4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x453a54 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x453a54 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xa4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x453a54 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x453a54 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x453a54 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x453a54 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x453a54 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xa4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x453a54 | 65 |
| expr_131 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0xa4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x453a54 | 66 |
| expr_133 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xa4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x453a54 | 67 |
| expr_135 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xa4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x453a54 | 68 |
| expr_137 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xa4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x453a54 | 69 |
| expr_139 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0xa4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x453a54 | 70 |
| expr_141 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0xa4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x453a54 | 71 |
| expr_143 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0xa4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x453a54 | 72 |
| expr_145 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0xa4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x453a54 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x453a54 | 74 |
| expr_149 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x453a60 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x453a64 | 76 |
| expr_153 | ExprNode | (register, 0x5100, 4) (const, 0x43dc4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x453a68 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x453a6c | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x43f00000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x453a70 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x453a74 | 80 |
| expr_161 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x43dc4000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x453a78 | 81 |
| expr_163 | ExprNode | None (ram, 0x453ab8, 1), (register, 0x100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x453a7c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3faccccd, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x453a80 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x453a80 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 16) (unique, 0x100005c6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x453a80 | 85 |
| expr_171 | ExprNode | (unique, 0x100005c6, 4) (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | call | 0x453a84 | 86 |
| expr_173 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x40, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x453a84 | 87 |
| expr_175 | ExprNode | (VARIABLE, 0x40, 4) (unique, 0x100005ca, 16) | — | — |
| stmt_176 | StmtNode | assignment | 0x453a84 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xdf, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x453a84 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xdf, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x453a84 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xdf, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x453a84 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xdf, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x453a84 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xdf, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x453a84 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xdf, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x453a84 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xdf, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x453a84 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xdf, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x453a84 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xdf, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x453a84 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xdf, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x453a84 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xdf, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x453a84 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x453a84 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xdf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x453a84 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x453a84 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xdf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x453a84 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xdf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x453a84 | 104 |
| expr_209 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0xdf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x453a84 | 105 |
| expr_211 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xdf, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x453a84 | 106 |
| expr_213 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xdf, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x453a84 | 107 |
| expr_215 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xdf, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x453a84 | 108 |
| expr_217 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0xdf, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x453a84 | 109 |
| expr_219 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0xdf, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x453a84 | 110 |
| expr_221 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0xdf, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x453a84 | 111 |
| expr_223 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0xdf, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x453a84 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdf, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x453a84 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xdf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x453a84 | 114 |
| expr_229 | ExprNode | (unique, 0x100005ca, 16) (register, 0x5000, 16) | — | — |
| stmt_230 | StmtNode | assignment | 0x453a98 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x453a9c | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x80000000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x453a9c | 117 |
| expr_235 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | call | 0x453aa0 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x453aa0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xf7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x453aa0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xf7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x453aa0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xf7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x453aa0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xf7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x453aa0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xf7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x453aa0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xf7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x453aa0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xf7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x453aa0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xf7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x453aa0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xf7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x453aa0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x453aa0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xf7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x453aa0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xf7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x453aa0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xf7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x453aa0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x453aa0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xf7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x453aa0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xf7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x453aa0 | 135 |
| expr_271 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0xf7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x453aa0 | 136 |
| expr_273 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xf7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x453aa0 | 137 |
| expr_275 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xf7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x453aa0 | 138 |
| expr_277 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xf7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x453aa0 | 139 |
| expr_279 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0xf7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x453aa0 | 140 |
| expr_281 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0xf7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x453aa0 | 141 |
| expr_283 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0xf7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x453aa0 | 142 |
| expr_285 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0xf7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x453aa0 | 143 |
| expr_287 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x453aa0 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x453aa8 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x453aac | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x453ab0 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x453ab4 | 148 |
| expr_297 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x453ab8 | 149 |
| expr_299 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x453ab8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x453ab8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x453ab8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x453ab8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x453ab8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x453ab8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x453ab8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x453ab8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x453ab8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x453ab8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x453ab8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x453ab8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x453ab8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x453ab8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x453ab8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x453ab8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x453ab8 | 166 |
| expr_333 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x453ab8 | 167 |
| expr_335 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x453ab8 | 168 |
| expr_337 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x453ab8 | 169 |
| expr_339 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x453ab8 | 170 |
| expr_341 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (ram, 0x9be854, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x453ab8 | 171 |
| expr_343 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (ram, 0x9be85c, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x453ab8 | 172 |
| expr_345 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x453ab8 | 173 |
| expr_347 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x453ab8 | 174 |
| expr_349 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x453ab8 | 175 |
| expr_351 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x453ac0 | 176 |
| expr_353 | ExprNode | (register, 0x5160, 4) (register, 0x5140, 4), (const, 0x43a00000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x453ac8 | 177 |
| expr_355 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be80e, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x453ac8 | 178 |
| expr_357 | ExprNode | None (ram, 0x453b2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x453ac8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000345, 1) (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x453ad8 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (const, 0x41d80000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x453adc | 181 |
| expr_363 | ExprNode | (register, 0x4048, 8) (ram, 0x9be850, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x453ae0 | 182 |
| expr_365 | ExprNode | (unique, 0x10000344, 1) (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | load | 0x453ae8 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x453ae8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000376, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x453ae8 | 185 |
| expr_371 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x10000376, 8), (const, 0x90, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x453ae8 | 186 |
| expr_373 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x1000052e, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_374 | StmtNode | assignment | 0x453ae8 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000056e, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x453af0 | 188 |
| expr_377 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x453af0 | 189 |
| expr_379 | ExprNode | None (ram, 0x453b2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x453af4 | 190 |
| expr_381 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x453af8 | 191 |
| expr_383 | ExprNode | None (ram, 0x453b2c, 1), (register, 0x100, 1) | — | — |
| stmt_384 | StmtNode | load | 0x453b04 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000058e, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x453b04 | 193 |
| expr_387 | ExprNode | (unique, 0x10000366, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x453b04 | 194 |
| expr_389 | ExprNode | (unique, 0x10000546, 8) (unique, 0x10000366, 8), (const, 0x90, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x453b04 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000546, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_392 | StmtNode | assignment | 0x453b04 | 196 |
| expr_393 | ExprNode | (unique, 0x1000058e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x453b08 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (const, 0xc2f00000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x453b0c | 198 |
| expr_397 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x453b10 | 199 |
| expr_399 | ExprNode | None (ram, 0x453b2c, 1), (register, 0x100, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x453b18 | 200 |
| expr_401 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x453b18 | 201 |
| expr_403 | ExprNode | None (ram, 0x453b2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_404 | StmtNode | load | 0x453b20 | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x453b20 | 203 |
| expr_407 | ExprNode | (unique, 0x10000386, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x453b20 | 204 |
| expr_409 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x10000386, 8), (const, 0xb0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x453b20 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000055e, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_412 | StmtNode | assignment | 0x453b24 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x453b2c | 207 |
| expr_415 | ExprNode | (unique, 0x10000341, 1) (unique, 0x10000345, 1), (unique, 0x10000344, 1), (un... | — | — |
| stmt_416 | StmtNode | assignment | 0x453b38 | 208 |
| expr_417 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be85c, 1), (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | branch | 0x453b38 | 209 |
| expr_419 | ExprNode | None (ram, 0x453b54, 1), (unique, 0x31500, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x453b3c | 210 |
| expr_421 | ExprNode | None (ram, 0x453b6c, 1), (unique, 0x10000341, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x453b40 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x453b44 | 212 |
| expr_425 | ExprNode | (register, 0x4008, 1) (const, 0xf0, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x453b48 | 213 |
| expr_427 | ExprNode | (register, 0x4010, 1) (const, 0xf0, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x453b4c | 214 |
| expr_429 | ExprNode | (register, 0x4018, 1) (const, 0xf0, 1) | — | — |
| stmt_430 | StmtNode | branch | 0x453b50 | 215 |
| expr_431 | ExprNode | None (ram, 0x453b7c, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x453b54 | 216 |
| expr_433 | ExprNode | None (ram, 0x453bac, 1), (unique, 0x10000341, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x453b58 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x453b5c | 218 |
| expr_437 | ExprNode | (register, 0x4008, 1) (const, 0xf0, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x453b60 | 219 |
| expr_439 | ExprNode | (register, 0x4010, 1) (const, 0xf0, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x453b64 | 220 |
| expr_441 | ExprNode | (register, 0x4018, 1) (const, 0xf0, 1) | — | — |
| stmt_442 | StmtNode | branch | 0x453b68 | 221 |
| expr_443 | ExprNode | None (ram, 0x453bbc, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x453b70 | 222 |
| expr_445 | ExprNode | (register, 0x4008, 1) (const, 0xff, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x453b74 | 223 |
| expr_447 | ExprNode | (register, 0x4010, 1) (const, 0xff, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x453b78 | 224 |
| expr_449 | ExprNode | (register, 0x4018, 1) (const, 0xff, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x453b7c | 225 |
| expr_451 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x453b7c | 226 |
| expr_453 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (register, 0x4010, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x453b7c | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4539bc | (stack, 0xffffffffffffff7c, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 4) | inferred |
| 1 | 0x4539bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 2 | 0x4539bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 3 | 0x4539d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 4 | 0x453a00 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 5 | 0x453a08 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 6 | 0x453a14 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0xc3700000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xc3700000, 4) | inferred |
| 7 | 0x453a18 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 8 | 0x453a20 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 9 | 0x453a20 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 10 | 0x453a28 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 11 | 0x453a2c | (register, 0x5140, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 12 | 0x453a30 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3faccccd, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3faccccd, 4) | inferred |
| 13 | 0x453a34 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 14 | 0x453a34 | (register, 0x5000, 16) = int_zext((unique, 0x100005b2, 4)) | (register, 0x5000, 16) | (unique, 0x100005b2, 4) | inferred |
| 15 | 0x453a34 | (unique, 0x100005b2, 4) = cast((register, 0x5000, 4)) | (unique, 0x100005b2, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x453a40 | (ram, 0x320440, 8)((VARIABLE, 0x40, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x40, 4) | inferred |
| 17 | 0x453a40 | (VARIABLE, 0x40, 4) = float2float((unique, 0x100005b6, 16)) | (VARIABLE, 0x40, 4) | (unique, 0x100005b6, 16) | inferred |
| 18 | 0x453a40 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x93, 4) | inferred |
| 19 | 0x453a40 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x93, 4) | inferred |
| 20 | 0x453a40 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x93, 4) | inferred |
| 21 | 0x453a40 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x93, 4) | inferred |
| 22 | 0x453a40 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x93, 4) | inferred |
| 23 | 0x453a40 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x93, 4) | inferred |
| 24 | 0x453a40 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x93, 4) | inferred |
| 25 | 0x453a40 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x93, 4) | inferred |
| 26 | 0x453a40 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x93, 4) | inferred |
| 27 | 0x453a40 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x93, 4) | inferred |
| 28 | 0x453a40 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x93, 4) | inferred |
| 29 | 0x453a40 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x93, 4) | inferred |
| 30 | 0x453a40 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x93, 4) | inferred |
| 31 | 0x453a40 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x93, 4) | inferred |
| 32 | 0x453a40 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x93, 4) | inferred |
| 33 | 0x453a40 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x93, 4) | inferred |
| 34 | 0x453a40 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x93, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x93, 4) | inferred |
| 35 | 0x453a40 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x93, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x93, 4) | inferred |
| 36 | 0x453a40 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x93, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x93, 4) | inferred |
| 37 | 0x453a40 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x93, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x93, 4) | inferred |
| 38 | 0x453a40 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x93, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x93, 4) | inferred |
| 39 | 0x453a40 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x93, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x93, 4) | inferred |
| 40 | 0x453a40 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x93, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x93, 4) | inferred |
| 41 | 0x453a40 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x93, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x93, 4) | inferred |
| 42 | 0x453a40 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x93, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x93, 4) | inferred |
| 43 | 0x453a40 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x93, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x93, 4) | inferred |
| 44 | 0x453a40 | (unique, 0x100005b6, 16) = cast((register, 0x5000, 16)) | (unique, 0x100005b6, 16) | (register, 0x5000, 16) | inferred |
| 45 | 0x453a4c | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 46 | 0x453a50 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x453a50 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 48 | 0x453a54 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 49 | 0x453a54 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xa4, 4) | inferred |
| 50 | 0x453a54 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xa4, 4) | inferred |
| 51 | 0x453a54 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xa4, 4) | inferred |
| 52 | 0x453a54 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xa4, 4) | inferred |
| 53 | 0x453a54 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xa4, 4) | inferred |
| 54 | 0x453a54 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xa4, 4) | inferred |
| 55 | 0x453a54 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xa4, 4) | inferred |
| 56 | 0x453a54 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xa4, 4) | inferred |
| 57 | 0x453a54 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xa4, 4) | inferred |
| 58 | 0x453a54 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa4, 4) | inferred |
| 59 | 0x453a54 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xa4, 4) | inferred |
| 60 | 0x453a54 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa4, 4) | inferred |
| 61 | 0x453a54 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa4, 4) | inferred |
| 62 | 0x453a54 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa4, 4) | inferred |
| 63 | 0x453a54 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa4, 4) | inferred |
| 64 | 0x453a54 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xa4, 4) | inferred |
| 65 | 0x453a54 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0xa4, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0xa4, 4) | inferred |
| 66 | 0x453a54 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xa4, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xa4, 4) | inferred |
| 67 | 0x453a54 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xa4, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xa4, 4) | inferred |
| 68 | 0x453a54 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xa4, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xa4, 4) | inferred |
| 69 | 0x453a54 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0xa4, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0xa4, 4) | inferred |
| 70 | 0x453a54 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0xa4, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0xa4, 4) | inferred |
| 71 | 0x453a54 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0xa4, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0xa4, 4) | inferred |
| 72 | 0x453a54 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0xa4, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0xa4, 4) | inferred |
| 73 | 0x453a54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa4, 4) | inferred |
| 74 | 0x453a54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa4, 4) | inferred |
| 75 | 0x453a60 | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x453a64 | (register, 0x5100, 4) = copy((const, 0x43dc4000, 4)) | (register, 0x5100, 4) | (const, 0x43dc4000, 4) | inferred |
| 77 | 0x453a68 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 78 | 0x453a6c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x43f00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x43f00000, 4) | inferred |
| 79 | 0x453a70 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x453a74 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x43dc4000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x43dc4000, 4) | inferred |
| 81 | 0x453a78 | if ((register, 0x100, 1)) goto (ram, 0x453ab8, 1) |  | (ram, 0x453ab8, 1), (register, 0x100, 1) | inferred |
| 82 | 0x453a7c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3faccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3faccccd, 4) | inferred |
| 83 | 0x453a80 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 84 | 0x453a80 | (register, 0x5000, 16) = int_zext((unique, 0x100005c6, 4)) | (register, 0x5000, 16) | (unique, 0x100005c6, 4) | inferred |
| 85 | 0x453a80 | (unique, 0x100005c6, 4) = cast((register, 0x5000, 4)) | (unique, 0x100005c6, 4) | (register, 0x5000, 4) | inferred |
| 86 | 0x453a84 | (ram, 0x320440, 8)((VARIABLE, 0x40, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x40, 4) | inferred |
| 87 | 0x453a84 | (VARIABLE, 0x40, 4) = float2float((unique, 0x100005ca, 16)) | (VARIABLE, 0x40, 4) | (unique, 0x100005ca, 16) | inferred |
| 88 | 0x453a84 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xdf, 4) | inferred |
| 89 | 0x453a84 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xdf, 4) | inferred |
| 90 | 0x453a84 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xdf, 4) | inferred |
| 91 | 0x453a84 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xdf, 4) | inferred |
| 92 | 0x453a84 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xdf, 4) | inferred |
| 93 | 0x453a84 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xdf, 4) | inferred |
| 94 | 0x453a84 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xdf, 4) | inferred |
| 95 | 0x453a84 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xdf, 4) | inferred |
| 96 | 0x453a84 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xdf, 4) | inferred |
| 97 | 0x453a84 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdf, 4) | inferred |
| 98 | 0x453a84 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xdf, 4) | inferred |
| 99 | 0x453a84 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdf, 4) | inferred |
| 100 | 0x453a84 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xdf, 4) | inferred |
| 101 | 0x453a84 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4) | inferred |
| 102 | 0x453a84 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xdf, 4) | inferred |
| 103 | 0x453a84 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xdf, 4) | inferred |
| 104 | 0x453a84 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0xdf, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0xdf, 4) | inferred |
| 105 | 0x453a84 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xdf, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xdf, 4) | inferred |
| 106 | 0x453a84 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xdf, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xdf, 4) | inferred |
| 107 | 0x453a84 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xdf, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xdf, 4) | inferred |
| 108 | 0x453a84 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0xdf, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0xdf, 4) | inferred |
| 109 | 0x453a84 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0xdf, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0xdf, 4) | inferred |
| 110 | 0x453a84 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0xdf, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0xdf, 4) | inferred |
| 111 | 0x453a84 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0xdf, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0xdf, 4) | inferred |
| 112 | 0x453a84 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdf, 4) | inferred |
| 113 | 0x453a84 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdf, 4) | inferred |
| 114 | 0x453a84 | (unique, 0x100005ca, 16) = cast((register, 0x5000, 16)) | (unique, 0x100005ca, 16) | (register, 0x5000, 16) | inferred |
| 115 | 0x453a98 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 116 | 0x453a9c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x80000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x80000000, 4) | inferred |
| 117 | 0x453a9c | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x453aa0 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 119 | 0x453aa0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xf7, 4) | inferred |
| 120 | 0x453aa0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xf7, 4) | inferred |
| 121 | 0x453aa0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xf7, 4) | inferred |
| 122 | 0x453aa0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xf7, 4) | inferred |
| 123 | 0x453aa0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xf7, 4) | inferred |
| 124 | 0x453aa0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xf7, 4) | inferred |
| 125 | 0x453aa0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xf7, 4) | inferred |
| 126 | 0x453aa0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf7, 4) | inferred |
| 127 | 0x453aa0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf7, 4) | inferred |
| 128 | 0x453aa0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf7, 4) | inferred |
| 129 | 0x453aa0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xf7, 4) | inferred |
| 130 | 0x453aa0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf7, 4) | inferred |
| 131 | 0x453aa0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf7, 4) | inferred |
| 132 | 0x453aa0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf7, 4) | inferred |
| 133 | 0x453aa0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xf7, 4) | inferred |
| 134 | 0x453aa0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xf7, 4) | inferred |
| 135 | 0x453aa0 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0xf7, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0xf7, 4) | inferred |
| 136 | 0x453aa0 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xf7, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xf7, 4) | inferred |
| 137 | 0x453aa0 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xf7, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xf7, 4) | inferred |
| 138 | 0x453aa0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xf7, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xf7, 4) | inferred |
| 139 | 0x453aa0 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0xf7, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0xf7, 4) | inferred |
| 140 | 0x453aa0 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0xf7, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0xf7, 4) | inferred |
| 141 | 0x453aa0 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0xf7, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0xf7, 4) | inferred |
| 142 | 0x453aa0 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0xf7, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0xf7, 4) | inferred |
| 143 | 0x453aa0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf7, 4) | inferred |
| 144 | 0x453aa0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf7, 4) | inferred |
| 145 | 0x453aa8 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x453aac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 147 | 0x453ab0 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 148 | 0x453ab4 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 149 | 0x453ab8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 150 | 0x453ab8 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 151 | 0x453ab8 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 152 | 0x453ab8 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 153 | 0x453ab8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 154 | 0x453ab8 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 155 | 0x453ab8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 156 | 0x453ab8 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 157 | 0x453ab8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 158 | 0x453ab8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 159 | 0x453ab8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 160 | 0x453ab8 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 161 | 0x453ab8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 162 | 0x453ab8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 163 | 0x453ab8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 164 | 0x453ab8 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 165 | 0x453ab8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 166 | 0x453ab8 | (ram, 0x9be7e8, 4) = phi((ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4) | inferred |
| 167 | 0x453ab8 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 168 | 0x453ab8 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 169 | 0x453ab8 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 170 | 0x453ab8 | (ram, 0x9be854, 4) = phi((ram, 0x9be854, 4), (ram, 0x9be854, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (ram, 0x9be854, 4) | inferred |
| 171 | 0x453ab8 | (ram, 0x9be85c, 1) = phi((ram, 0x9be85c, 1), (ram, 0x9be85c, 1)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (ram, 0x9be85c, 1) | inferred |
| 172 | 0x453ab8 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 173 | 0x453ab8 | (ram, 0xaff3a7, 1) = phi((ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1) | inferred |
| 174 | 0x453ab8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 175 | 0x453ab8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 176 | 0x453ac0 | (register, 0x5160, 4) = float_add((register, 0x5140, 4), (const, 0x43a00000, 4)) | (register, 0x5160, 4) | (register, 0x5140, 4), (const, 0x43a00000, 4) | inferred |
| 177 | 0x453ac8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be80e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be80e, 1), (const, 0x0, 1) | inferred |
| 178 | 0x453ac8 | if ((unique, 0x31500, 1)) goto (ram, 0x453b2c, 1) |  | (ram, 0x453b2c, 1), (unique, 0x31500, 1) | inferred |
| 179 | 0x453ac8 | (unique, 0x10000345, 1) = copy((const, 0x0, 1)) | (unique, 0x10000345, 1) | (const, 0x0, 1) | inferred |
| 180 | 0x453ad8 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (const, 0x41d80000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (const, 0x41d80000, 4) | inferred |
| 181 | 0x453adc | (register, 0x4048, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4048, 8) | (ram, 0x9be850, 4) | inferred |
| 182 | 0x453ae0 | (unique, 0x10000344, 1) = copy((const, 0x0, 1)) | (unique, 0x10000344, 1) | (const, 0x0, 1) | inferred |
| 183 | 0x453ae8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x453ae8 | (unique, 0x10000376, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000376, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 185 | 0x453ae8 | (unique, 0x1000052e, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x90, 8)) | (unique, 0x1000052e, 8) | (unique, 0x10000376, 8), (const, 0x90, 8) | inferred |
| 186 | 0x453ae8 | (unique, 0x1000056e, 8) = ptradd((unique, 0x1000052e, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x1000056e, 8) | (unique, 0x1000052e, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 187 | 0x453ae8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056e, 8), (const, 0x4, 8) | inferred |
| 188 | 0x453af0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 189 | 0x453af0 | if ((unique, 0x2800, 1)) goto (ram, 0x453b2c, 1) |  | (ram, 0x453b2c, 1), (unique, 0x2800, 1) | inferred |
| 190 | 0x453af4 | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x453af8 | if ((register, 0x100, 1)) goto (ram, 0x453b2c, 1) |  | (ram, 0x453b2c, 1), (register, 0x100, 1) | inferred |
| 192 | 0x453b04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000058e, 8) | exact |
| 193 | 0x453b04 | (unique, 0x10000366, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000366, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 194 | 0x453b04 | (unique, 0x10000546, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x90, 8)) | (unique, 0x10000546, 8) | (unique, 0x10000366, 8), (const, 0x90, 8) | inferred |
| 195 | 0x453b04 | (unique, 0xc000, 8) = ptradd((unique, 0x10000546, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000546, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 196 | 0x453b04 | (unique, 0x1000058e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x453b08 | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (const, 0xc2f00000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (const, 0xc2f00000, 4) | inferred |
| 198 | 0x453b0c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 199 | 0x453b10 | if ((register, 0x100, 1)) goto (ram, 0x453b2c, 1) |  | (ram, 0x453b2c, 1), (register, 0x100, 1) | inferred |
| 200 | 0x453b18 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 201 | 0x453b18 | if ((unique, 0x2800, 1)) goto (ram, 0x453b2c, 1) |  | (ram, 0x453b2c, 1), (unique, 0x2800, 1) | inferred |
| 202 | 0x453b20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x453b20 | (unique, 0x10000386, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000386, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 204 | 0x453b20 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x10000386, 8), (const, 0xb0, 8)) | (unique, 0x1000055e, 8) | (unique, 0x10000386, 8), (const, 0xb0, 8) | inferred |
| 205 | 0x453b20 | (unique, 0xc000, 8) = ptradd((unique, 0x1000055e, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055e, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 206 | 0x453b24 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 207 | 0x453b2c | (unique, 0x10000341, 1) = phi((unique, 0x10000345, 1), (unique, 0x10000344, 1), (unique, 0x10000344, 1), (unique, 0x10000344, 1), (unique, 0x10000344, 1), (register, 0x108, 1)) | (unique, 0x10000341, 1) | (unique, 0x10000345, 1), (unique, 0x10000344, 1), (unique, 0x100003... | inferred |
| 208 | 0x453b38 | (unique, 0x31500, 1) = int_equal((ram, 0x9be85c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be85c, 1), (const, 0x0, 1) | inferred |
| 209 | 0x453b38 | if ((unique, 0x31500, 1)) goto (ram, 0x453b54, 1) |  | (ram, 0x453b54, 1), (unique, 0x31500, 1) | inferred |
| 210 | 0x453b3c | if ((unique, 0x10000341, 1)) goto (ram, 0x453b6c, 1) |  | (ram, 0x453b6c, 1), (unique, 0x10000341, 1) | inferred |
| 211 | 0x453b40 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 212 | 0x453b44 | (register, 0x4008, 1) = copy((const, 0xf0, 1)) | (register, 0x4008, 1) | (const, 0xf0, 1) | inferred |
| 213 | 0x453b48 | (register, 0x4010, 1) = copy((const, 0xf0, 1)) | (register, 0x4010, 1) | (const, 0xf0, 1) | inferred |
| 214 | 0x453b4c | (register, 0x4018, 1) = copy((const, 0xf0, 1)) | (register, 0x4018, 1) | (const, 0xf0, 1) | inferred |
| 215 | 0x453b50 | branch((ram, 0x453b7c, 1)) |  | (ram, 0x453b7c, 1) | inferred |
| 216 | 0x453b54 | if ((unique, 0x10000341, 1)) goto (ram, 0x453bac, 1) |  | (ram, 0x453bac, 1), (unique, 0x10000341, 1) | inferred |
| 217 | 0x453b58 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 218 | 0x453b5c | (register, 0x4008, 1) = copy((const, 0xf0, 1)) | (register, 0x4008, 1) | (const, 0xf0, 1) | inferred |
| 219 | 0x453b60 | (register, 0x4010, 1) = copy((const, 0xf0, 1)) | (register, 0x4010, 1) | (const, 0xf0, 1) | inferred |
| 220 | 0x453b64 | (register, 0x4018, 1) = copy((const, 0xf0, 1)) | (register, 0x4018, 1) | (const, 0xf0, 1) | inferred |
| 221 | 0x453b68 | branch((ram, 0x453bbc, 1)) |  | (ram, 0x453bbc, 1) | inferred |
| 222 | 0x453b70 | (register, 0x4008, 1) = copy((const, 0xff, 1)) | (register, 0x4008, 1) | (const, 0xff, 1) | inferred |
| 223 | 0x453b74 | (register, 0x4010, 1) = copy((const, 0xff, 1)) | (register, 0x4010, 1) | (const, 0xff, 1) | inferred |
| 224 | 0x453b78 | (register, 0x4018, 1) = copy((const, 0xff, 1)) | (register, 0x4018, 1) | (const, 0xff, 1) | inferred |
| 225 | 0x453b7c | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 226 | 0x453b7c | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 227 | 0x453b7c | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 228 | 0x453b80 | (ram, 0x327980, 8)((unique, 0x100005f2, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100005f2, 8), (register, 0x4008, 1),... | inferred |
| 229 | 0x453b80 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1bc, 4) | inferred |
| 230 | 0x453b80 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1bc, 4) | inferred |
| 231 | 0x453b80 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1bc, 4) | inferred |
| 232 | 0x453b80 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1bc, 4) | inferred |
| 233 | 0x453b80 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1bc, 4) | inferred |
| 234 | 0x453b80 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1bc, 4) | inferred |
| 235 | 0x453b80 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1bc, 4) | inferred |
| 236 | 0x453b80 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1bc, 4) | inferred |
| 237 | 0x453b80 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1bc, 4) | inferred |
| 238 | 0x453b80 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1bc, 4) | inferred |
| 239 | 0x453b80 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1bc, 4) | inferred |
| 240 | 0x453b80 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1bc, 4) | inferred |
| 241 | 0x453b80 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1bc, 4) | inferred |
| 242 | 0x453b80 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1bc, 4) | inferred |
| 243 | 0x453b80 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1bc, 4) | inferred |
| 244 | 0x453b80 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x1bc, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x1bc, 4) | inferred |
| 245 | 0x453b80 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x1bc, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x1bc, 4) | inferred |
| 246 | 0x453b80 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x1bc, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x1bc, 4) | inferred |
| 247 | 0x453b80 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1bc, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1bc, 4) | inferred |
| 248 | 0x453b80 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x1bc, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x1bc, 4) | inferred |
| 249 | 0x453b80 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x1bc, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x1bc, 4) | inferred |
| 250 | 0x453b80 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x1bc, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x1bc, 4) | inferred |
| 251 | 0x453b80 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x1bc, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x1bc, 4) | inferred |
| 252 | 0x453b80 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1bc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1bc, 4) | inferred |
| 253 | 0x453b80 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1bc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1bc, 4) | inferred |
| 254 | 0x453b80 | (unique, 0x100005ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ea, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 255 | 0x453b80 | (unique, 0x100005f2, 8) = cast((unique, 0x100005ea, 8)) | (unique, 0x100005f2, 8) | (unique, 0x100005ea, 8) | inferred |
| 256 | 0x453b9c | (register, 0x5120, 4) = float_add((register, 0x5160, 4), (const, 0xc2f00000, 4)) | (register, 0x5120, 4) | (register, 0x5160, 4), (const, 0xc2f00000, 4) | inferred |
| 257 | 0x453ba0 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000396, 8), (unique, 0x1000035e, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000396, 8), (unique, 0x1000035e, 8) | inferred |
| 258 | 0x453ba0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1d5, 4) | inferred |
| 259 | 0x453ba0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1d5, 4) | inferred |
| 260 | 0x453ba0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1d5, 4) | inferred |
| 261 | 0x453ba0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1d5, 4) | inferred |
| 262 | 0x453ba0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1d5, 4) | inferred |
| 263 | 0x453ba0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1d5, 4) | inferred |
| 264 | 0x453ba0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1d5, 4) | inferred |
| 265 | 0x453ba0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1d5, 4) | inferred |
| 266 | 0x453ba0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1d5, 4) | inferred |
| 267 | 0x453ba0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1d5, 4) | inferred |
| 268 | 0x453ba0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1d5, 4) | inferred |
| 269 | 0x453ba0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1d5, 4) | inferred |
| 270 | 0x453ba0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1d5, 4) | inferred |
| 271 | 0x453ba0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1d5, 4) | inferred |
| 272 | 0x453ba0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1d5, 4) | inferred |
| 273 | 0x453ba0 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x1d5, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x1d5, 4) | inferred |
| 274 | 0x453ba0 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x1d5, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x1d5, 4) | inferred |
| 275 | 0x453ba0 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x1d5, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x1d5, 4) | inferred |
| 276 | 0x453ba0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1d5, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1d5, 4) | inferred |
| 277 | 0x453ba0 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x1d5, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x1d5, 4) | inferred |
| 278 | 0x453ba0 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x1d5, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x1d5, 4) | inferred |
| 279 | 0x453ba0 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x1d5, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x1d5, 4) | inferred |
| 280 | 0x453ba0 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x1d5, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x1d5, 4) | inferred |
| 281 | 0x453ba0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1d5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1d5, 4) | inferred |
| 282 | 0x453ba0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1d5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1d5, 4) | inferred |
| 283 | 0x453ba0 | (unique, 0x1000035e, 8) = copy((const, 0x83c92d, 8)) | (unique, 0x1000035e, 8) | (const, 0x83c92d, 8) | inferred |
| 284 | 0x453ba0 | (unique, 0x10000396, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000396, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 285 | 0x453ba8 | branch((ram, 0x453be8, 1)) |  | (ram, 0x453be8, 1) | inferred |
| 286 | 0x453bb0 | (register, 0x4008, 1) = copy((const, 0xff, 1)) | (register, 0x4008, 1) | (const, 0xff, 1) | inferred |
| 287 | 0x453bb4 | (register, 0x4010, 1) = copy((const, 0xff, 1)) | (register, 0x4010, 1) | (const, 0xff, 1) | inferred |
| 288 | 0x453bb8 | (register, 0x4018, 1) = copy((const, 0xff, 1)) | (register, 0x4018, 1) | (const, 0xff, 1) | inferred |
| 289 | 0x453bbc | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 290 | 0x453bbc | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 291 | 0x453bbc | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 292 | 0x453bc0 | (ram, 0x327980, 8)((unique, 0x100005e2, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100005e2, 8), (register, 0x4008, 1),... | inferred |
| 293 | 0x453bc0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x6f5, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x6f5, 4) | inferred |
| 294 | 0x453bc0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x6f5, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x6f5, 4) | inferred |
| 295 | 0x453bc0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x6f5, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x6f5, 4) | inferred |
| 296 | 0x453bc0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x6f5, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x6f5, 4) | inferred |
| 297 | 0x453bc0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x6f5, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x6f5, 4) | inferred |
| 298 | 0x453bc0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x6f5, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x6f5, 4) | inferred |
| 299 | 0x453bc0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x6f5, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x6f5, 4) | inferred |
| 300 | 0x453bc0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x6f5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x6f5, 4) | inferred |
| 301 | 0x453bc0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x6f5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x6f5, 4) | inferred |
| 302 | 0x453bc0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6f5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6f5, 4) | inferred |
| 303 | 0x453bc0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x6f5, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x6f5, 4) | inferred |
| 304 | 0x453bc0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x6f5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x6f5, 4) | inferred |
| 305 | 0x453bc0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x6f5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x6f5, 4) | inferred |
| 306 | 0x453bc0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6f5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6f5, 4) | inferred |
| 307 | 0x453bc0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x6f5, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x6f5, 4) | inferred |
| 308 | 0x453bc0 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x6f5, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x6f5, 4) | inferred |
| 309 | 0x453bc0 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x6f5, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x6f5, 4) | inferred |
| 310 | 0x453bc0 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x6f5, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x6f5, 4) | inferred |
| 311 | 0x453bc0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x6f5, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x6f5, 4) | inferred |
| 312 | 0x453bc0 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x6f5, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x6f5, 4) | inferred |
| 313 | 0x453bc0 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x6f5, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x6f5, 4) | inferred |
| 314 | 0x453bc0 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x6f5, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x6f5, 4) | inferred |
| 315 | 0x453bc0 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x6f5, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x6f5, 4) | inferred |
| 316 | 0x453bc0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6f5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6f5, 4) | inferred |
| 317 | 0x453bc0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6f5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6f5, 4) | inferred |
| 318 | 0x453bc0 | (unique, 0x100005da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005da, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 319 | 0x453bc0 | (unique, 0x100005e2, 8) = cast((unique, 0x100005da, 8)) | (unique, 0x100005e2, 8) | (unique, 0x100005da, 8) | inferred |
| 320 | 0x453be0 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000039e, 8), (unique, 0x10000346, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000039e, 8), (unique, 0x10000346, 8) | inferred |
| 321 | 0x453be0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x70e, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x70e, 4) | inferred |
| 322 | 0x453be0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x70e, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x70e, 4) | inferred |
| 323 | 0x453be0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x70e, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x70e, 4) | inferred |
| 324 | 0x453be0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x70e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x70e, 4) | inferred |
| 325 | 0x453be0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x70e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x70e, 4) | inferred |
| 326 | 0x453be0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x70e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x70e, 4) | inferred |
| 327 | 0x453be0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x70e, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x70e, 4) | inferred |
| 328 | 0x453be0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x70e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x70e, 4) | inferred |
| 329 | 0x453be0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x70e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x70e, 4) | inferred |
| 330 | 0x453be0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x70e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x70e, 4) | inferred |
| 331 | 0x453be0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x70e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x70e, 4) | inferred |
| 332 | 0x453be0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x70e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x70e, 4) | inferred |
| 333 | 0x453be0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x70e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x70e, 4) | inferred |
| 334 | 0x453be0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x70e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x70e, 4) | inferred |
| 335 | 0x453be0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x70e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x70e, 4) | inferred |
| 336 | 0x453be0 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x70e, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x70e, 4) | inferred |
| 337 | 0x453be0 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x70e, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x70e, 4) | inferred |
| 338 | 0x453be0 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x70e, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x70e, 4) | inferred |
| 339 | 0x453be0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x70e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x70e, 4) | inferred |
| 340 | 0x453be0 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x70e, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x70e, 4) | inferred |
| 341 | 0x453be0 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x70e, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x70e, 4) | inferred |
| 342 | 0x453be0 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x70e, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x70e, 4) | inferred |
| 343 | 0x453be0 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x70e, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x70e, 4) | inferred |
| 344 | 0x453be0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x70e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x70e, 4) | inferred |
| 345 | 0x453be0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x70e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x70e, 4) | inferred |
| 346 | 0x453be0 | (unique, 0x10000346, 8) = copy((const, 0x83ae22, 8)) | (unique, 0x10000346, 8) | (const, 0x83ae22, 8) | inferred |
| 347 | 0x453be0 | (unique, 0x1000039e, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000039e, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 348 | 0x453be4 | (unique, 0x100005a6, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x100005a6, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 349 | 0x453be8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 350 | 0x453be8 | (register, 0x4040, 4) = phi((stack, 0xffffffffffffffac, 4), (unique, 0x100005a6, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffac, 4), (unique, 0x100005a6, 4) | inferred |
| 351 | 0x453be8 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 352 | 0x453be8 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 353 | 0x453be8 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 354 | 0x453be8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 355 | 0x453be8 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 356 | 0x453be8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 357 | 0x453be8 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 358 | 0x453be8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 359 | 0x453be8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 360 | 0x453be8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 361 | 0x453be8 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 362 | 0x453be8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 363 | 0x453be8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 364 | 0x453be8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 365 | 0x453be8 | (ram, 0x9be7e8, 4) = phi((ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4) | inferred |
| 366 | 0x453be8 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 367 | 0x453be8 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 368 | 0x453be8 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 369 | 0x453be8 | (ram, 0x9be854, 4) = phi((ram, 0x9be854, 4), (ram, 0x9be854, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (ram, 0x9be854, 4) | inferred |
| 370 | 0x453be8 | (ram, 0x9be85c, 1) = phi((ram, 0x9be85c, 1), (ram, 0x9be85c, 1)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (ram, 0x9be85c, 1) | inferred |
| 371 | 0x453be8 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 372 | 0x453be8 | (ram, 0xaff3a7, 1) = phi((ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1) | inferred |
| 373 | 0x453be8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 374 | 0x453be8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 375 | 0x453bec | (unique, 0x100005fa, 8) = piece((stack, 0xffffffffffffff7c, 4), (register, 0x4040, 4)) | (unique, 0x100005fa, 8) | (stack, 0xffffffffffffff7c, 4), (register, 0x4040, 4) | inferred |
| 376 | 0x453bec | (stack, 0xffffffffffffff78, 8) = cast((unique, 0x100005fa, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x100005fa, 8) | inferred |
| 377 | 0x453c00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 378 | 0x453c20 | (VARIABLE, 0x0, 8) = (ram, 0x4552f8, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x0, 4), (register, 0x4020, 4), (const, 0x1, 1), (VARIABLE, 0x0, 8), (const, 0x41d8000042f00000, 8), (const, 0x0, 1), (const, 0x0, 8)) | (VARIABLE, 0x0, 8) | (ram, 0x4552f8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 379 | 0x453c20 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 380 | 0x453c20 | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 381 | 0x453c20 | (unique, 0x10000602, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000602, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 382 | 0x453c20 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1ff, 4) | inferred |
| 383 | 0x453c20 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1ff, 4) | inferred |
| 384 | 0x453c20 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1ff, 4) | inferred |
| 385 | 0x453c20 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1ff, 4) | inferred |
| 386 | 0x453c20 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1ff, 4) | inferred |
| 387 | 0x453c20 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1ff, 4) | inferred |
| 388 | 0x453c20 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1ff, 4) | inferred |
| 389 | 0x453c20 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1ff, 4) | inferred |
| 390 | 0x453c20 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ff, 4) | inferred |
| 391 | 0x453c20 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1ff, 4) | inferred |
| 392 | 0x453c20 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ff, 4) | inferred |
| 393 | 0x453c20 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1ff, 4) | inferred |
| 394 | 0x453c20 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1ff, 4) | inferred |
| 395 | 0x453c20 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ff, 4) | inferred |
| 396 | 0x453c20 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x1ff, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x1ff, 4) | inferred |
| 397 | 0x453c20 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x1ff, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x1ff, 4) | inferred |
| 398 | 0x453c20 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x1ff, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x1ff, 4) | inferred |
| 399 | 0x453c20 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1ff, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1ff, 4) | inferred |
| 400 | 0x453c20 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x1ff, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x1ff, 4) | inferred |
| 401 | 0x453c20 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x1ff, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x1ff, 4) | inferred |
| 402 | 0x453c20 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x1ff, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x1ff, 4) | inferred |
| 403 | 0x453c20 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x1ff, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x1ff, 4) | inferred |
| 404 | 0x453c20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ff, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ff, 4) | inferred |
| 405 | 0x453c20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ff, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ff, 4) | inferred |
| 406 | 0x453c20 | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 407 | 0x453c20 | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 408 | 0x453c20 | (register, 0x4020, 4) = cast((unique, 0x10000602, 4)) | (register, 0x4020, 4) | (unique, 0x10000602, 4) | inferred |
| 409 | 0x453c2c | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x41, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x41, 4) | inferred |
| 410 | 0x453c2c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x205, 4) | inferred |
| 411 | 0x453c2c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x205, 4) | inferred |
| 412 | 0x453c2c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x205, 4) | inferred |
| 413 | 0x453c2c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x205, 4) | inferred |
| 414 | 0x453c2c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x205, 4) | inferred |
| 415 | 0x453c2c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x205, 4) | inferred |
| 416 | 0x453c2c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x205, 4) | inferred |
| 417 | 0x453c2c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x205, 4) | inferred |
| 418 | 0x453c2c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x205, 4) | inferred |
| 419 | 0x453c2c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x205, 4) | inferred |
| 420 | 0x453c2c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x205, 4) | inferred |
| 421 | 0x453c2c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x205, 4) | inferred |
| 422 | 0x453c2c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x205, 4) | inferred |
| 423 | 0x453c2c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x205, 4) | inferred |
| 424 | 0x453c2c | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x205, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x205, 4) | inferred |
| 425 | 0x453c2c | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x205, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x205, 4) | inferred |
| 426 | 0x453c2c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x205, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x205, 4) | inferred |
| 427 | 0x453c2c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x205, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x205, 4) | inferred |
| 428 | 0x453c2c | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x205, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x205, 4) | inferred |
| 429 | 0x453c2c | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x205, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x205, 4) | inferred |
| 430 | 0x453c2c | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x205, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x205, 4) | inferred |
| 431 | 0x453c2c | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x205, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x205, 4) | inferred |
| 432 | 0x453c2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x205, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x205, 4) | inferred |
| 433 | 0x453c2c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x205, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x205, 4) | inferred |
| 434 | 0x453c30 | if ((register, 0x4000, 1)) goto (ram, 0x453c40, 1) |  | (ram, 0x453c40, 1), (register, 0x4000, 1) | inferred |
| 435 | 0x453c34 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 436 | 0x453c34 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x20c, 4) | inferred |
| 437 | 0x453c34 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x20c, 4) | inferred |
| 438 | 0x453c34 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x20c, 4) | inferred |
| 439 | 0x453c34 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x20c, 4) | inferred |
| 440 | 0x453c34 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x20c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x20c, 4) | inferred |
| 441 | 0x453c34 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x20c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x20c, 4) | inferred |
| 442 | 0x453c34 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x20c, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x20c, 4) | inferred |
| 443 | 0x453c34 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x20c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x20c, 4) | inferred |
| 444 | 0x453c34 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x20c, 4) | inferred |
| 445 | 0x453c34 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x20c, 4) | inferred |
| 446 | 0x453c34 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x20c, 4) | inferred |
| 447 | 0x453c34 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x20c, 4) | inferred |
| 448 | 0x453c34 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x20c, 4) | inferred |
| 449 | 0x453c34 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x20c, 4) | inferred |
| 450 | 0x453c34 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x20c, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x20c, 4) | inferred |
| 451 | 0x453c34 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x20c, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x20c, 4) | inferred |
| 452 | 0x453c34 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x20c, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x20c, 4) | inferred |
| 453 | 0x453c34 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x20c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x20c, 4) | inferred |
| 454 | 0x453c34 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x20c, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x20c, 4) | inferred |
| 455 | 0x453c34 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x20c, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x20c, 4) | inferred |
| 456 | 0x453c34 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x20c, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x20c, 4) | inferred |
| 457 | 0x453c34 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x20c, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x20c, 4) | inferred |
| 458 | 0x453c34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x20c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x20c, 4) | inferred |
| 459 | 0x453c34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x20c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x20c, 4) | inferred |
| 460 | 0x453c38 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 461 | 0x453c3c | if ((register, 0x108, 1)) goto (ram, 0x453e58, 1) |  | (ram, 0x453e58, 1), (register, 0x108, 1) | inferred |
| 462 | 0x453c40 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 463 | 0x453c40 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 464 | 0x453c40 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 465 | 0x453c40 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 466 | 0x453c40 | (ram, 0x9be7e8, 4) = phi((ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4) | inferred |
| 467 | 0x453c40 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 468 | 0x453c40 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 469 | 0x453c40 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 470 | 0x453c40 | (ram, 0x9be854, 4) = phi((ram, 0x9be854, 4), (ram, 0x9be854, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (ram, 0x9be854, 4) | inferred |
| 471 | 0x453c40 | (ram, 0x9be85c, 1) = phi((ram, 0x9be85c, 1), (ram, 0x9be85c, 1)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (ram, 0x9be85c, 1) | inferred |
| 472 | 0x453c40 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 473 | 0x453c40 | (ram, 0xaff3a7, 1) = phi((ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1) | inferred |
| 474 | 0x453c40 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 475 | 0x453c40 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 476 | 0x453c54 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x40800000, 4) | inferred |
| 477 | 0x453c58 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xc0800000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc0800000, 4) | inferred |
| 478 | 0x453c5c | (stack, 0xffffffffffffff78, 8) = piece((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 479 | 0x453c5c | (stack, 0xffffffffffffff7c, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5000, 4) | inferred |
| 480 | 0x453c5c | (stack, 0xffffffffffffff78, 4) = copy((unique, 0x10000606, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000606, 4) | inferred |
| 481 | 0x453c5c | (unique, 0x10000606, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000606, 4) | (register, 0x5020, 4) | inferred |
| 482 | 0x453c70 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0xc2000000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xc2000000, 4) | inferred |
| 483 | 0x453c74 | (stack, 0xffffffffffffff58, 8) = copy((const, 0x3f800000, 8)) | (stack, 0xffffffffffffff58, 8) | (const, 0x3f800000, 8) | inferred |
| 484 | 0x453c74 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 485 | 0x453c74 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 486 | 0x453c74 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 487 | 0x453c7c | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (const, 0x41b80000, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (const, 0x41b80000, 4) | inferred |
| 488 | 0x453c80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 489 | 0x453ca0 | (stack, 0xffffffffffffff68, 8) = copy((const, 0x3f8000003f800000, 8)) | (stack, 0xffffffffffffff68, 8) | (const, 0x3f8000003f800000, 8) | inferred |
| 490 | 0x453ca0 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x3f80000000000000, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 491 | 0x453ca4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 492 | 0x453ca8 | (ram, 0x327980, 8)((unique, 0x10000612, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000612, 8), (const, 0xff, 1), (con... | inferred |
| 493 | 0x453ca8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x27c, 4) | inferred |
| 494 | 0x453ca8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x27c, 4) | inferred |
| 495 | 0x453ca8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x27c, 4) | inferred |
| 496 | 0x453ca8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x27c, 4) | inferred |
| 497 | 0x453ca8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x27c, 4) | inferred |
| 498 | 0x453ca8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x27c, 4) | inferred |
| 499 | 0x453ca8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x27c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x4539bc\n0x453a78"]
    BB1["Block 1\n0x453a7c\n0x453ab4"]
    BB2["Block 2\n0x453ab8\n0x453ac8"]
    BB3["Block 3\n0x453acc\n0x453af0"]
    BB4["Block 4\n0x453af4\n0x453af8"]
    BB5["Block 5\n0x453afc\n0x453b10"]
    BB6["Block 6\n0x453b14\n0x453b18"]
    BB7["Block 7\n0x453b1c\n0x453b28"]
    BB8["Block 8\n0x453b2c\n0x453b38"]
    BB9["Block 9\n0x453b54\n0x453b54"]
    BB10["Block 10\n0x453bac\n0x453bb8"]
    BB11["Block 11\n0x453b58\n0x453b68"]
    BB12["Block 12\n0x453bbc\n0x453be4"]
    BB13["Block 13\n0x453b3c\n0x453b3c"]
    BB14["Block 14\n0x453b6c\n0x453b78"]
    BB15["Block 15\n0x453b40\n0x453b50"]
    BB16["Block 16\n0x453b7c\n0x453ba8"]
    BB17["Block 17\n0x453be8\n0x453c30"]
    BB18["Block 18\n0x453c34\n0x453c3c"]
    BB19["Block 19\n0x453c40\n0x453d0c"]
    BB20["Block 20\n0x453e58\n0x453e78"]
    BB21["Block 21\n0x453e7c\n0x453ed0"]
    BB22["Block 22\n0x453d10\n0x453d18"]
    BB23["Block 23\n0x453d1c\n0x453d24"]
    BB24["Block 24\n0x453d28\n0x453d28"]
    BB25["Block 25\n0x453d2c\n0x453d3c"]
    BB26["Block 26\n0x453ed4\n0x453f6c"]
    BB27["Block 27\n0x453f70\n0x453fa8"]
    BB28["Block 28\n0x453d40\n0x453d60"]
    BB29["Block 29\n0x453d64\n0x453d90"]
    BB30["Block 30\n0x453d90\n0x453d90"]
    BB31["Block 31\n0x453d90\n0x453e14"]
    BB32["Block 32\n0x453e18\n0x453e54"]
    BB33["Block 33\n0x453fac\n0x453fb8"]
    BB34["Block 34\n0x453fbc\n0x453fc0"]
    BB35["Block 35\n0x453fc4\n0x453fd8"]
    BB36["Block 36\n0x453fdc\n0x453fe4"]
    BB37["Block 37\n0x453fe8\n0x453ff0"]
    BB38["Block 38\n0x453ff4\n0x453ffc"]
    BB39["Block 39\n0x454000\n0x45409c"]
    BB40["Block 40\n0x4540a0\n0x4540ec"]
    BB41["Block 41\n0x4540f0\n0x454104"]
    BB42["Block 42\n0x454108\n0x454158"]
    BB43["Block 43\n0x45415c\n0x454178"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB34
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB34
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB34
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB34
    BB27 -->|"fallthrough"| BB33
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB34
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4539bc | 0x453a78 | 0 | 2 |
| 1 | 0x453a7c | 0x453ab4 | 1 | 1 |
| 2 | 0x453ab8 | 0x453ac8 | 2 | 2 |
| 3 | 0x453acc | 0x453af0 | 1 | 2 |
| 4 | 0x453af4 | 0x453af8 | 1 | 2 |
| 5 | 0x453afc | 0x453b10 | 1 | 2 |
| 6 | 0x453b14 | 0x453b18 | 1 | 2 |
| 7 | 0x453b1c | 0x453b28 | 1 | 1 |
| 8 | 0x453b2c | 0x453b38 | 6 | 2 |
| 9 | 0x453b54 | 0x453b54 | 1 | 2 |
| 10 | 0x453bac | 0x453bb8 | 1 | 1 |
| 11 | 0x453b58 | 0x453b68 | 1 | 1 |
| 12 | 0x453bbc | 0x453be4 | 2 | 1 |
| 13 | 0x453b3c | 0x453b3c | 1 | 2 |
| 14 | 0x453b6c | 0x453b78 | 1 | 1 |
| 15 | 0x453b40 | 0x453b50 | 1 | 1 |
| 16 | 0x453b7c | 0x453ba8 | 2 | 1 |
| 17 | 0x453be8 | 0x453c30 | 2 | 2 |
| 18 | 0x453c34 | 0x453c3c | 1 | 2 |
| 19 | 0x453c40 | 0x453d0c | 2 | 1 |
| 20 | 0x453e58 | 0x453e78 | 1 | 2 |
| 21 | 0x453e7c | 0x453ed0 | 1 | 1 |
| 22 | 0x453d10 | 0x453d18 | 3 | 2 |
| 23 | 0x453d1c | 0x453d24 | 1 | 2 |
| 24 | 0x453d28 | 0x453d28 | 1 | 2 |
| 25 | 0x453d2c | 0x453d3c | 1 | 2 |
| 26 | 0x453ed4 | 0x453f6c | 1 | 2 |
| 27 | 0x453f70 | 0x453fa8 | 1 | 1 |
| 28 | 0x453d40 | 0x453d60 | 1 | 2 |
| 29 | 0x453d64 | 0x453d90 | 1 | 2 |
| 30 | 0x453d90 | 0x453d90 | 1 | 1 |
| 31 | 0x453d90 | 0x453e14 | 2 | 2 |
| 32 | 0x453e18 | 0x453e54 | 1 | 1 |
| 33 | 0x453fac | 0x453fb8 | 2 | 1 |
| 34 | 0x453fbc | 0x453fc0 | 7 | 2 |
| 35 | 0x453fc4 | 0x453fd8 | 1 | 2 |
| 36 | 0x453fdc | 0x453fe4 | 1 | 2 |
| 37 | 0x453fe8 | 0x453ff0 | 1 | 2 |
| 38 | 0x453ff4 | 0x453ffc | 1 | 2 |
| 39 | 0x454000 | 0x45409c | 1 | 2 |
| 40 | 0x4540a0 | 0x4540ec | 1 | 1 |
| 41 | 0x4540f0 | 0x454104 | 2 | 2 |
| 42 | 0x454108 | 0x454158 | 1 | 1 |
| 43 | 0x45415c | 0x454178 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x4539bc\n0x453a7b"]
    BB1["Block 1\n0x453a7c\n0x453ab7"]
    BB2["Block 2\n0x453ab8\n0x453acb"]
    BB3["Block 3\n0x453acc\n0x453af3"]
    BB4["Block 4\n0x453af4\n0x453afb"]
    BB5["Block 5\n0x453afc\n0x453b13"]
    BB6["Block 6\n0x453b14\n0x453b1b"]
    BB7["Block 7\n0x453b1c\n0x453b2b"]
    BB8["Block 8\n0x453b2c\n0x453b3b"]
    BB9["Block 9\n0x453b3c\n0x453b3f"]
    BB10["Block 10\n0x453b40\n0x453b53"]
    BB11["Block 11\n0x453b54\n0x453b57"]
    BB12["Block 12\n0x453b58\n0x453b6b"]
    BB13["Block 13\n0x453b6c\n0x453b7b"]
    BB14["Block 14\n0x453b7c\n0x453bab"]
    BB15["Block 15\n0x453bac\n0x453bbb"]
    BB16["Block 16\n0x453bbc\n0x453be7"]
    BB17["Block 17\n0x453be8\n0x453c33"]
    BB18["Block 18\n0x453c34\n0x453c3f"]
    BB19["Block 19\n0x453c40\n0x453d0f"]
    BB20["Block 20\n0x453d10\n0x453d1b"]
    BB21["Block 21\n0x453d1c\n0x453d27"]
    BB22["Block 22\n0x453d28\n0x453d2b"]
    BB23["Block 23\n0x453d2c\n0x453d3f"]
    BB24["Block 24\n0x453d40\n0x453d63"]
    BB25["Block 25\n0x453d64\n0x453e17"]
    BB26["Block 26\n0x453e18\n0x453e57"]
    BB27["Block 27\n0x453e58\n0x453e7b"]
    BB28["Block 28\n0x453e7c\n0x453ed3"]
    BB29["Block 29\n0x453ed4\n0x453f6f"]
    BB30["Block 30\n0x453f70\n0x453fab"]
    BB31["Block 31\n0x453fac\n0x453fbb"]
    BB32["Block 32\n0x453fbc\n0x453fc3"]
    BB33["Block 33\n0x453fc4\n0x453fdb"]
    BB34["Block 34\n0x453fdc\n0x453fe7"]
    BB35["Block 35\n0x453fe8\n0x453ff3"]
    BB36["Block 36\n0x453ff4\n0x453fff"]
    BB37["Block 37\n0x454000\n0x45409f"]
    BB38["Block 38\n0x4540a0\n0x4540ef"]
    BB39["Block 39\n0x4540f0\n0x454107"]
    BB40["Block 40\n0x454108\n0x45415b"]
    BB41["Block 41\n0x45415c\n0x45417b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB32
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"CONDITIONAL JUMP"| BB20
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB20
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB41
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB41
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4539bc | 0x453a7b | 48 |
| 1 | 0x453a7c | 0x453ab7 | 15 |
| 2 | 0x453ab8 | 0x453acb | 5 |
| 3 | 0x453acc | 0x453af3 | 10 |
| 4 | 0x453af4 | 0x453afb | 2 |
| 5 | 0x453afc | 0x453b13 | 6 |
| 6 | 0x453b14 | 0x453b1b | 2 |
| 7 | 0x453b1c | 0x453b2b | 4 |
| 8 | 0x453b2c | 0x453b3b | 4 |
| 9 | 0x453b3c | 0x453b3f | 1 |
| 10 | 0x453b40 | 0x453b53 | 5 |
| 11 | 0x453b54 | 0x453b57 | 1 |
| 12 | 0x453b58 | 0x453b6b | 5 |
| 13 | 0x453b6c | 0x453b7b | 4 |
| 14 | 0x453b7c | 0x453bab | 12 |
| 15 | 0x453bac | 0x453bbb | 4 |
| 16 | 0x453bbc | 0x453be7 | 11 |
| 17 | 0x453be8 | 0x453c33 | 19 |
| 18 | 0x453c34 | 0x453c3f | 3 |
| 19 | 0x453c40 | 0x453d0f | 52 |
| 20 | 0x453d10 | 0x453d1b | 3 |
| 21 | 0x453d1c | 0x453d27 | 3 |
| 22 | 0x453d28 | 0x453d2b | 1 |
| 23 | 0x453d2c | 0x453d3f | 5 |
| 24 | 0x453d40 | 0x453d63 | 9 |
| 25 | 0x453d64 | 0x453e17 | 45 |
| 26 | 0x453e18 | 0x453e57 | 16 |
| 27 | 0x453e58 | 0x453e7b | 9 |
| 28 | 0x453e7c | 0x453ed3 | 22 |
| 29 | 0x453ed4 | 0x453f6f | 39 |
| 30 | 0x453f70 | 0x453fab | 15 |
| 31 | 0x453fac | 0x453fbb | 4 |
| 32 | 0x453fbc | 0x453fc3 | 2 |
| 33 | 0x453fc4 | 0x453fdb | 6 |
| 34 | 0x453fdc | 0x453fe7 | 3 |
| 35 | 0x453fe8 | 0x453ff3 | 3 |
| 36 | 0x453ff4 | 0x453fff | 3 |
| 37 | 0x454000 | 0x45409f | 40 |
| 38 | 0x4540a0 | 0x4540ef | 20 |
| 39 | 0x4540f0 | 0x454107 | 6 |
| 40 | 0x454108 | 0x45415b | 21 |
| 41 | 0x45415c | 0x45417b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 8 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 8 | 17 |
| 17 | 18 |
| 17 | 19 |
| 18 | 20 |
| 20 | 21 |
| 17 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 31 | 32 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 34 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | showAcceptButton | bool |
| parameter | this | MenuScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x4552f8, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x454390, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x4552f8, 8) |
| call_arg | callee: (ram, 0x328ec0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x328ec0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x45422c, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x4552f8, 8) |
| call_arg | callee: (ram, 0x328ec0, 8) |

## Call Graph

```mermaid
flowchart LR
    DrawBack["DrawBack"]
    DrawBack_caller["DrawBack"]
    DrawBack_caller --> DrawBack
    SetScale_callee["SetScale"]
    DrawBack -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    DrawBack -->|"call"| GetHeight_callee
    SetScale_callee["SetScale"]
    DrawBack -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    DrawBack -->|"call"| GetHeight_callee
    CRGBA_callee["CRGBA"]
    DrawBack -->|"call"| CRGBA_callee
    Get_callee["Get"]
    DrawBack -->|"call"| Get_callee
    CRGBA_callee["CRGBA"]
    DrawBack -->|"call"| CRGBA_callee
    Get_callee["Get"]
    DrawBack -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    DrawBack -->|"call"| DrawTextDirect_callee
    Implements_callee["Implements"]
    DrawBack -->|"call"| Implements_callee
    GetInputType_callee["GetInputType"]
    DrawBack -->|"call"| GetInputType_callee
    CRGBA_callee["CRGBA"]
    DrawBack -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DrawBack -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DrawBack -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DrawBack -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    DrawBack -->|"call"| DrawSprite_callee
    Implements_callee["Implements"]
    DrawBack -->|"call"| Implements_callee
    GetInputType_callee["GetInputType"]
    DrawBack -->|"call"| GetInputType_callee
    CRGBA_callee["CRGBA"]
    DrawBack -->|"call"| CRGBA_callee
    Get_callee["Get"]
    DrawBack -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    DrawBack -->|"call"| DrawTextDirect_callee
    GetHelpSprite_callee["GetHelpSprite"]
    DrawBack -->|"call"| GetHelpSprite_callee
    CRGBA_callee["CRGBA"]
    DrawBack -->|"call"| CRGBA_callee
    GetHelpSprite_callee["GetHelpSprite"]
    DrawBack -->|"call"| GetHelpSprite_callee
    CRGBA_callee["CRGBA"]
    DrawBack -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    DrawBack -->|"call"| DrawSprite_callee
    CRGBA_callee["CRGBA"]
    DrawBack -->|"call"| CRGBA_callee
    Get_callee["Get"]
    DrawBack -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    DrawBack -->|"call"| DrawTextDirect_callee
    GetHelpSprite_callee["GetHelpSprite"]
    DrawBack -->|"call"| GetHelpSprite_callee
    CRGBA_callee["CRGBA"]
    DrawBack -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    DrawBack -->|"call"| DrawSprite_callee
    GetInputType_callee["GetInputType"]
    DrawBack -->|"call"| GetInputType_callee
    Implements_callee["Implements"]
    DrawBack -->|"call"| Implements_callee
    Implements_callee["Implements"]
    DrawBack -->|"call"| Implements_callee
    CRGBA_callee["CRGBA"]
    DrawBack -->|"call"| CRGBA_callee
    Get_callee["Get"]
    DrawBack -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    DrawBack -->|"call"| DrawTextDirect_callee
    GetHelpSprite_callee["GetHelpSprite"]
    DrawBack -->|"call"| GetHelpSprite_callee
    CRGBA_callee["CRGBA"]
    DrawBack -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    DrawBack -->|"call"| DrawSprite_callee
    GetHelpSprite_callee["GetHelpSprite"]
    DrawBack -->|"call"| GetHelpSprite_callee
    CRGBA_callee["CRGBA"]
    DrawBack -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    DrawBack -->|"call"| DrawSprite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawBack` | `MenuScreen` | `0x32c5c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetScale` | `CFont` | `0x320440` | `0x453a40` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x453a54` | No | Yes | GetHeight |
| `SetScale` | `CFont` | `0x320440` | `0x453a84` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x453aa0` | No | Yes | GetHeight |
| `CRGBA` | `CRGBA` | `0x327980` | `0x453b80` | No | Yes | CRGBA |
| `Get` | `CText` | `0x319730` | `0x453ba0` | No | Yes | Get |
| `CRGBA` | `CRGBA` | `0x327980` | `0x453bc0` | No | Yes | CRGBA |
| `Get` | `CText` | `0x319730` | `0x453be0` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` | `0x453c20` | No | No |  |
| `Implements` | `CHID` | `0x321cd0` | `0x453c2c` | No | Yes | Implements |
| `GetInputType` | `CHID` | `0x319b50` | `0x453c34` | No | Yes | GetInputType |
| `CRGBA` | `CRGBA` | `0x327980` | `0x453ca8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x453cc0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x453cd8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x453cf0` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x454390` | `0x453d0c` | No | No |  |
| `Implements` | `CHID` | `0x321cd0` | `0x453d14` | No | Yes | Implements |
| `GetInputType` | `CHID` | `0x319b50` | `0x453d1c` | No | Yes | GetInputType |
| `CRGBA` | `CRGBA` | `0x327980` | `0x453d94` | No | Yes | CRGBA |
| `Get` | `CText` | `0x319730` | `0x453db8` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` | `0x453df8` | No | No |  |
| `GetHelpSprite` | `CHID` | `0x328ec0` | `0x453e10` | No | Yes | GetHelpSprite |
| `CRGBA` | `CRGBA` | `0x327980` | `0x453e30` | No | Yes | CRGBA |
| `GetHelpSprite` | `CHID` | `0x328ec0` | `0x453e74` | No | Yes | GetHelpSprite |
| `CRGBA` | `CRGBA` | `0x327980` | `0x453e94` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x45422c` | `0x453ecc` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x453ee8` | No | Yes | CRGBA |
| `Get` | `CText` | `0x319730` | `0x453f10` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` | `0x453f50` | No | No |  |
| `GetHelpSprite` | `CHID` | `0x328ec0` | `0x453f68` | No | Yes | GetHelpSprite |
| `CRGBA` | `CRGBA` | `0x327980` | `0x453f88` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x45422c` | `0x453fb8` | No | No |  |
| `GetInputType` | `CHID` | `0x319b50` | `0x453fdc` | No | Yes | GetInputType |
| `Implements` | `CHID` | `0x321cd0` | `0x453fec` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x453ff8` | No | Yes | Implements |
| `CRGBA` | `CRGBA` | `0x327980` | `0x454014` | No | Yes | CRGBA |
| `Get` | `CText` | `0x319730` | `0x454034` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` | `0x454074` | No | No |  |
| `GetHelpSprite` | `CHID` | `0x328ec0` | `0x454098` | No | Yes | GetHelpSprite |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4540b8` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x45422c` | `0x4540ec` | No | No |  |
| `GetHelpSprite` | `CHID` | `0x328ec0` | `0x454100` | No | Yes | GetHelpSprite |
| `CRGBA` | `CRGBA` | `0x327980` | `0x454120` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x45422c` | `0x454158` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947390` | — | — | DATA | No | Yes |
| `0x32c5cc` | MenuScreen::DrawBack | MenuScreen | COMPUTED_CALL | Yes | Yes |
| `0x86e800` | — | — | INDIRECTION | No | Yes |
| `0x8a7270` | — | — | DATA | No | Yes |
| `0x925b00` | — | — | DATA | No | Yes |
| `0x925a90` | — | — | DATA | No | Yes |
| `0x926608` | — | — | DATA | No | Yes |
| `0x9268e0` | — | — | DATA | No | Yes |
| `0x926828` | — | — | DATA | No | Yes |
| `0x925b70` | — | — | DATA | No | Yes |
| `0x9264e0` | — | — | DATA | No | Yes |
| `0x925be0` | — | — | DATA | No | Yes |
| `0x925c50` | — | — | DATA | No | Yes |
| `0x925d08` | — | — | DATA | No | Yes |
| `0x925e78` | — | — | DATA | No | Yes |
| `0x926038` | — | — | DATA | No | Yes |
| `0x9260f0` | — | — | DATA | No | Yes |
| `0x9261a8` | — | — | DATA | No | Yes |
| `0x9262b8` | — | — | DATA | No | Yes |
| `0x926370` | — | — | DATA | No | Yes |
| `0x926718` | — | — | DATA | No | Yes |
| `0x926550` | — | — | DATA | No | Yes |
| `0x926aa8` | — | — | DATA | No | Yes |
| `0x926b60` | — | — | DATA | No | Yes |
| `0x925dc0` | — | — | DATA | No | Yes |
| `0x9269f0` | — | — | DATA | No | Yes |

## Class Context: `MenuScreen`

```mermaid
classDiagram
    class MenuScreen {
        _func_int * * _vptr$MenuScreen
        RwTexture * arrowTex
        float opacity
        bool hasBack
        DrawSprite()
        DrawSprite()
        DrawSprite()
        PushScreen()
        DrawQuad()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925a30`
