# Function: `Draw`

> **Qualified Name:** `CWidgetRegionSteeringSelection::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x484b04` |
| **Signature** | `void Draw(CWidgetRegionSteeringSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSteeringSelection` |
| **Class** | `CWidgetRegionSteeringSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 664 |
| **Body Range** | `0x484b04` .. `0x485563` |

## Function Metadata

**Comment:**

WidgetRegionSteeringSelection.cpp:39
DWARF DIE: 40de71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetRegionSteeringSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x484b04
 * Qualified namespace: CWidgetRegionSteeringSelection
 * Class / struct (namespace): CWidgetRegionSteeringSelection
 * Signature: void Draw(CWidgetRegionSteeringSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRectXLU @ 0x32b130 | CSprite2d
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: GetNumberLines @ 0x32eb70 | CFont
 * CALLEE: DrawButtons @ 0x485564 | CWidgetRegionSteeringSelection
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CWidgetRegionSteeringSelection * | CWidgetRegionSteeringSelection
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: GxtChar * | GxtChar
 * TYPE: CRect * | CRect
 * TYPE: byte | byte
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetRegionSteeringSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionSteeringSelection.cpp:39
   DWARF DIE: 40de71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetRegionSteeringSelection * this) */

void __thiscall CWidgetRegionSteeringSelection::Draw(CWidgetRegionSteeringSelection *this)

{
  int iVar1;
  byte bVar2;
  Int16 IVar3;
  GxtChar *pGVar4;
  CRect *Rectangle;
  UInt8 alpha;
  UInt8 alpha_00;
  float fVar5;
  undefined1[16] auVar6 [16];
  undefined1[16] auVar7 [16];
  undefined1[16] auVar8 [16];
  undefined1[16] auVar9 [16];
  float fVar10;
  float fVar11;
  ulong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CRGBA aCStack_c0 [2];
  CRGBA aCStack_b8 [2];
  CRGBA aCStack_b0 [2];
  CRGBA aCStack_a8 [2];
  CRGBA aCStack_a0 [2];
  CRGBA aCStack_98 [2];
  CRGBA aCStack_48 [2];
  
  bVar2 = (this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
          field_0.alpha;
  if (bVar2 != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fEdge@[???]
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fTextScale@[???]
                       Unresolved local var: float fWidthLimit@[???]
                       Unresolved local var: float fWidth@[???]
                       Unresolved local var: char *[3] pszTitles@[???]
                       Begin: inline float Width(CRect * this) */
    fVar15 = ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.right -
                 (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left) * 0.035;
    fVar14 = (float)bVar2 / 255.0;
    alpha = (UInt8)(int)(fVar14 * 150.0);
    CRGBA::CRGBA(aCStack_48,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_98,'\0','\0','\0',alpha);
    alpha_00 = (UInt8)(int)(fVar14 * 255.0);
    CRGBA::CRGBA(aCStack_a0,'\0','\0','\0',alpha_00);
    CRGBA::CRGBA(aCStack_a8,'\0','\0','\0',alpha_00);
    CSprite2d::DrawRectXLU(&this->mTitle,aCStack_48,aCStack_98,aCStack_a0,aCStack_a8);
    CRGBA::CRGBA(aCStack_48,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_98,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_a0,'\0','\0','\0',alpha_00);
    CRGBA::CRGBA(aCStack_a8,'\0','\0','\0',alpha_00);
    CSprite2d::DrawRectXLU(&this->mInfo,aCStack_48,aCStack_98,aCStack_a0,aCStack_a8);
    Rectangle = &this->mAnalogSelection;
    CRGBA::CRGBA(aCStack_48,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_98,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_a0,'\0','\0','\0',alpha_00);
    CRGBA::CRGBA(aCStack_a8,'\0','\0','\0',alpha_00);
    CSprite2d::DrawRectXLU(Rectangle,aCStack_48,aCStack_98,aCStack_a0,aCStack_a8);
    CRGBA::CRGBA(aCStack_48,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_98,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_a0,'\0','\0','\0',alpha_00);
    CRGBA::CRGBA(aCStack_a8,'\0','\0','\0',alpha_00);
    CSprite2d::DrawRectXLU(&this->mDigitalSelection,aCStack_48,aCStack_98,aCStack_a0,aCStack_a8);
    CRGBA::CRGBA(aCStack_48,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_98,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_a0,'\0','\0','\0',alpha_00);
    CRGBA::CRGBA(aCStack_a8,'\0','\0','\0',alpha_00);
    CSprite2d::DrawRectXLU(&this->mFlickSelection,aCStack_48,aCStack_98,aCStack_a0,aCStack_a8);
    CFont::SetBackground('\0','\0');
    CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
    CFont::SetCentreSize
              ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 640.0)));
    CFont::SetProportional('\x01');
    CRGBA::CRGBA(aCStack_b0,0xff,0xff,0xff,alpha_00);
    CFont::SetColor((RwRGBA)SUB84(aCStack_b0,0));
    CRGBA::CRGBA(aCStack_b8,'\0','\0','\0',alpha_00);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_b8,0));
    CFont::SetEdge('\x01');
    CFont::SetOrientation('\x01');
    CFont::SetFontStyle('\0');
                    /* Begin: inline float Height(CRect * this) */
    fVar11 = ABS((this->mTitle).top - (this->mTitle).bottom) * 0.0265;
    CFont::SetScale((float)(float16)ZEXT416((uint)fVar11));
                    /* Begin: inline float Width(CRect * this) */
    fVar13 = ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.right -
                 (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left) - (fVar15 + fVar15);
    pGVar4 = CText::Get(&TheText,"STR_HEA");
    fVar5 = CFont::GetStringWidth(pGVar4,'\x01','\0');
    if (fVar13 < fVar5) {
      CFont::SetScale((float)(float16)ZEXT416((uint)(fVar11 * (fVar13 / fVar5))));
    }
    fVar5 = (this->mTitle).left;
    fVar13 = (this->mTitle).top;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
    fVar10 = (this->mTitle).bottom;
    fVar11 = CFont::GetHeight(false);
    pGVar4 = CText::Get(&TheText,"STR_HEA");
    CFont::PrintString(fVar15 + fVar5,fVar11 * -0.5 + (fVar13 + fVar10) * 0.5,pGVar4);
    CFont::RenderFontBuffer();
    CFont::SetFontStyle('\x01');
                    /* Begin: inline float Height(CRect * this) */
    fVar11 = ABS((this->mTitle).top - (this->mTitle).bottom) * 0.015;
    CFont::SetScale((float)(float16)ZEXT416((uint)fVar11));
                    /* Begin: inline float Width(CRect * this) */
    fVar13 = ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.right -
                 (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left) - (fVar15 + fVar15);
    pGVar4 = CText::Get(&TheText,"STR_TXT");
    fVar5 = CFont::GetStringWidth(pGVar4,'\x01','\0');
    if (fVar13 < fVar5) {
      CFont::SetScale((float)(float16)ZEXT416((uint)(fVar11 * (fVar13 / fVar5))));
    }
    fVar5 = (this->mInfo).left;
    fVar13 = (this->mInfo).top;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
    fVar10 = (this->mInfo).bottom;
    fVar11 = CFont::GetHeight(false);
    pGVar4 = CText::Get(&TheText,"STR_TXT");
    CFont::PrintString(fVar15 + fVar5,fVar11 * -0.5 + (fVar13 + fVar10) * 0.5,pGVar4);
    CFont::RenderFontBuffer();
    CFont::SetFontStyle('\x02');
                    /* Begin: inline float Height(CRect * this) */
    fVar11 = ABS((this->mTitle).top - (this->mTitle).bottom) * 0.0165;
    CFont::SetScale((float)(float16)ZEXT416((uint)fVar11));
                    /* Begin: inline float Width(CRect * this) */
    fVar13 = ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.right -
                 (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left) * 0.62;
    pGVar4 = CText::Get(&TheText,"STR_A");
    fVar5 = CFont::GetStringWidth(pGVar4,'\x01','\0');
    if (fVar13 < fVar5) {
      fVar11 = fVar11 * (fVar13 / fVar5);
      CFont::SetScale((float)(float16)ZEXT416((uint)fVar11));
    }
    pGVar4 = CText::Get(&TheText,"STR_B");
    fVar5 = CFont::GetStringWidth(pGVar4,'\x01','\0');
    if (fVar13 < fVar5) {
      fVar11 = fVar11 * (fVar13 / fVar5);
      CFont::SetScale((float)(float16)ZEXT416((uint)fVar11));
    }
    pGVar4 = CText::Get(&TheText,"STR_F");
    fVar5 = CFont::GetStringWidth(pGVar4,'\x01','\0');
    if (fVar13 < fVar5) {
      CFont::SetScale((float)(float16)ZEXT416((uint)(fVar11 * (fVar13 / fVar5))));
    }
    fVar5 = (this->mAnalogSelection).bottom;
    fVar11 = (this->mAnalogSelection).left;
    fVar13 = (this->mAnalogSelection).top;
                    /* Begin: inline float Height(CRect * this) */
    pGVar4 = CText::Get(&TheText,"STR_A");
    CFont::PrintString(fVar15 + fVar11,fVar5 + ABS(fVar13 - fVar5) * 0.1,pGVar4);
    CFont::RenderFontBuffer();
    fVar5 = (this->mDigitalSelection).bottom;
    fVar11 = (this->mDigitalSelection).left;
    fVar13 = (this->mDigitalSelection).top;
                    /* Begin: inline float Height(CRect * this) */
    pGVar4 = CText::Get(&TheText,"STR_B");
    CFont::PrintString(fVar15 + fVar11,fVar5 + ABS(fVar13 - fVar5) * 0.1,pGVar4);
    CFont::RenderFontBuffer();
    fVar5 = (this->mFlickSelection).left;
    fVar11 = (this->mFlickSelection).bottom;
                    /* Begin: inline float Height(CRect * this) */
    fVar13 = (this->mFlickSelection).top;
    pGVar4 = CText::Get(&TheText,"STR_F");
    CFont::PrintString(fVar15 + fVar5,fVar11 + ABS(fVar13 - fVar11) * 0.1,pGVar4);
    CFont::RenderFontBuffer();
    CFont::SetFontStyle('\x01');
                    /* Begin: inline float Height(CRect * this) */
    uVar12 = CONCAT44(0,ABS((this->mDigitalSelection).top - (this->mDigitalSelection).bottom) * 0.05
                        * 0.65 * 0.25);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar12;
    CFont::SetScale((float)(float16)auVar6);
    fVar5 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left;
                    /* Begin: inline float Width(CRect * this) */
    CFont::SetWrapx((float)(float16)ZEXT416((uint)(fVar5 + ABS((this->super_CWidgetRegion).
                                                               super_CWidget.m_RectScreen.right -
                                                               fVar5) * 0.65)));
    while( true ) {
      fVar5 = (this->mDigitalSelection).bottom;
      fVar11 = (this->mDigitalSelection).left;
      fVar13 = (this->mDigitalSelection).top;
                    /* Begin: inline float Height(CRect * this) */
      pGVar4 = CText::Get(&TheText,"STR_ANA");
      IVar3 = CFont::GetNumberLines(fVar15 + fVar11,fVar5 + ABS(fVar13 - fVar5) * 0.35,pGVar4);
      fVar5 = CFont::GetHeight(false);
                    /* Begin: inline float Height(CRect * this) */
      fVar13 = (this->mDigitalSelection).top;
      fVar11 = (this->mDigitalSelection).bottom;
      if (fVar5 * (float)(int)IVar3 < ABS(fVar13 - fVar11) * 0.575) break;
                    /* Begin: lexical_block_0_14
                       Unresolved local var: int ndx@[???]
                       Begin: lexical_block_0_14_0
                       Unresolved local var: int nLines@[???] */
      uVar12 = CONCAT44(0,(float)uVar12 * 0.98);
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar12;
      CFont::SetScale((float)(float16)auVar7);
    }
    while( true ) {
      fVar5 = (this->mDigitalSelection).left;
      pGVar4 = CText::Get(&TheText,"STR_BUT");
      IVar3 = CFont::GetNumberLines(fVar15 + fVar5,fVar11 + ABS(fVar13 - fVar11) * 0.35,pGVar4);
      fVar5 = CFont::GetHeight(false);
      fVar13 = (this->mDigitalSelection).top;
      fVar11 = (this->mDigitalSelection).bottom;
      if (fVar5 * (float)(int)IVar3 < ABS(fVar13 - fVar11) * 0.575) break;
      uVar12 = CONCAT44(0,(float)uVar12 * 0.98);
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar12;
      CFont::SetScale((float)(float16)auVar8);
      fVar11 = (this->mDigitalSelection).bottom;
      fVar13 = (this->mDigitalSelection).top;
    }
    while( true ) {
      fVar5 = (this->mDigitalSelection).left;
      pGVar4 = CText::Get(&TheText,"STR_FLI");
      IVar3 = CFont::GetNumberLines(fVar15 + fVar5,fVar11 + ABS(fVar13 - fVar11) * 0.35,pGVar4);
      fVar5 = CFont::GetHeight(false);
      if (fVar5 * (float)(int)IVar3 <
          ABS((this->mDigitalSelection).top - (this->mDigitalSelection).bottom) * 0.575) break;
      uVar12 = CONCAT44(0,(float)uVar12 * 0.98);
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar12;
      CFont::SetScale((float)(float16)auVar9);
      fVar11 = (this->mDigitalSelection).bottom;
      fVar13 = (this->mDigitalSelection).top;
    }
    CRGBA::CRGBA(aCStack_c0,0x80,0x80,0x80,alpha_00);
    CFont::SetColor((RwRGBA)SUB84(aCStack_c0,0));
    fVar5 = (this->mAnalogSelection).bottom;
    fVar11 = (this->mAnalogSelection).left;
    fVar13 = (this->mAnalogSelection).top;
                    /* Begin: inline float Height(CRect * this) */
    pGVar4 = CText::Get(&TheText,"STR_ANA");
    CFont::PrintString(fVar15 + fVar11,fVar5 + ABS(fVar13 - fVar5) * 0.395,pGVar4);
    CFont::RenderFontBuffer();
    fVar5 = (this->mDigitalSelection).bottom;
    fVar11 = (this->mDigitalSelection).left;
    fVar13 = (this->mDigitalSelection).top;
                    /* Begin: inline float Height(CRect * this) */
    pGVar4 = CText::Get(&TheText,"STR_BUT");
    CFont::PrintString(fVar15 + fVar11,fVar5 + ABS(fVar13 - fVar5) * 0.395,pGVar4);
    CFont::RenderFontBuffer();
    fVar5 = (this->mFlickSelection).left;
    fVar11 = (this->mFlickSelection).bottom;
                    /* Begin: inline float Height(CRect * this) */
    fVar13 = (this->mFlickSelection).top;
    pGVar4 = CText::Get(&TheText,"STR_FLI");
    CFont::PrintString(fVar15 + fVar5,fVar11 + ABS(fVar13 - fVar11) * 0.395,pGVar4);
    CFont::RenderFontBuffer();
    DrawButtons(this);
    iVar1 = *(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4;
    if (iVar1 == 0) {
      CRGBA::CRGBA(aCStack_48,0xff,0xff,0xff,(UInt8)(int)(fVar14 * 75.0));
    }
    else if (iVar1 == 1) {
      CRGBA::CRGBA(aCStack_48,0xff,0xff,0xff,(UInt8)(int)(fVar14 * 75.0));
      Rectangle = &this->mDigitalSelection;
    }
    else {
      if (iVar1 != 2) {
        return;
      }
      CRGBA::CRGBA(aCStack_48,0xff,0xff,0xff,(UInt8)(int)(fVar14 * 75.0));
      Rectangle = &this->mFlickSelection;
    }
    CSprite2d::Draw(&this->mSpriteOverlay,Rectangle,aCStack_48);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x484b04` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x484b04` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x484b34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x484b34` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x484b34` | **PTRSUB** | `(unique, 0x10000c00, 8)` | `(unique, 0x10000678, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x484b34` | **PTRSUB** | `(unique, 0x10000de0, 8)` | `(unique, 0x10000c00, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x484b34` | **PTRSUB** | `(unique, 0x10000e70, 8)` | `(unique, 0x10000de0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x484b34` | **PTRSUB** | `(unique, 0x10000ea8, 8)` | `(unique, 0x10000e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x484b34` | **PTRSUB** | `(unique, 0x10000eb8, 8)` | `(unique, 0x10000ea8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x484b34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ee0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x484b34` | **PTRSUB** | `(unique, 0x10000ee0, 8)` | `(unique, 0x10000eb8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x484b38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x484b38` | **CBRANCH** | `` | `(ram, 0x485538, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x484b40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x484b40` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x484b40` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x484b40` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(unique, 0x10000c10, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x484b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000df0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x484b44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a8, 8)` | Load value from memory address |
| 19 | `0x484b44` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x484b44` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x484b44` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x484b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c20, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x484b58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 24 | `0x484b60` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 25 | `0x484b64` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3d0f5c29, 4)` | Floating-point multiplication |
| 26 | `0x484b68` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000544, 4)` | P-code operation |
| 27 | `0x484b68` | **INT_ZEXT** | `(unique, 0x10000544, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x484b6c` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 29 | `0x484b70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x43160000, 4)` | Floating-point multiplication |
| 30 | `0x484b74` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 31 | `0x484b78` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x484b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x484b90` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 34 | `0x484b90` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x484b90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x484b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x484ba8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 38 | `0x484ba8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x484bac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 40 | `0x484bb0` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 41 | `0x484bb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x484bc8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 43 | `0x484bc8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x484bc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x484bcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x484be0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 47 | `0x484be0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x484be4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x484be8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x484bec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x484bf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x484bf8` | **CALL** | `` | `(ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 53 | `0x484bf8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x484bfc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x484c10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x484c14` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 57 | `0x484c14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x484c18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x484c2c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 60 | `0x484c2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x484c30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x484c44` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 63 | `0x484c44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x484c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x484c5c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 66 | `0x484c5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x484c60` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x484c64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x484c68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x484c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x484c74` | **CALL** | `` | `(ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 72 | `0x484c74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x484c78` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x484c8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x484c90` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 76 | `0x484c90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x484c94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x484ca8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 79 | `0x484ca8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x484cac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x484cc0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 82 | `0x484cc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x484cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x484cd8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 85 | `0x484cd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x484cdc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x484ce0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x484ce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x484ce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x484cf0` | **CALL** | `` | `(ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 91 | `0x484cf0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x484cf4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x484d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x484d0c` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 95 | `0x484d0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x484d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x484d24` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 98 | `0x484d24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x484d28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x484d3c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 101 | `0x484d3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x484d40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x484d54` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 104 | `0x484d54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x484d58` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x484d5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x484d60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x484d64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x484d6c` | **CALL** | `` | `(ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 110 | `0x484d6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x484d70` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x484d84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x484d88` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 114 | `0x484d88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x484d8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x484da0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 117 | `0x484da0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x484da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x484db8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 120 | `0x484db8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x484dbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x484dd0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 123 | `0x484dd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x484dd4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x484dd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x484ddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x484de0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x484de8` | **CALL** | `` | `(ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 129 | `0x484de8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x484df4` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 131 | `0x484df4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x484e04` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 133 | `0x484e04` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000ee8, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x484e04` | **CAST** | `(unique, 0x10000ee8, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 135 | `0x484e08` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 136 | `0x484e08` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000eec, 16)` | P-code operation |
| 137 | `0x484e08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x484e08` | **CAST** | `(unique, 0x10000eec, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 139 | `0x484e18` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 140 | `0x484e1c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 141 | `0x484e20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| 142 | `0x484e20` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000efc, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x484e20` | **CAST** | `(unique, 0x10000efc, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 144 | `0x484e24` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 145 | `0x484e24` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000f00, 16)` | P-code operation |
| 146 | `0x484e24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x484e24` | **CAST** | `(unique, 0x10000f00, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 148 | `0x484e2c` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 149 | `0x484e2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x484e30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x484e44` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 152 | `0x484e44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x484e48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x484e4c` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 155 | `0x484e4c` | **SUBPIECE** | `(unique, 0x10000f10, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x484e4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x484e4c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000f10, 4)` | Type cast without changing bit representation |
| 158 | `0x484e50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x484e64` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 160 | `0x484e64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x484e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x484e6c` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 163 | `0x484e6c` | **SUBPIECE** | `(unique, 0x10000f14, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x484e6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x484e6c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000f14, 4)` | Type cast without changing bit representation |
| 166 | `0x484e74` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 167 | `0x484e74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x484e7c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 169 | `0x484e7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x484e84` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x0, 1)` | Direct function call |
| 171 | `0x484e84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x484e88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x484e88` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x484e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000838, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x484e8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x484e8c` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x484e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000848, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x484e98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 179 | `0x484e9c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 180 | `0x484ea0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3cd91687, 4)` | Floating-point multiplication |
| 181 | `0x484ea4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000f18, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x484ea4` | **CAST** | `(unique, 0x10000f18, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 183 | `0x484ea8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 184 | `0x484ea8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000f1c, 16)` | P-code operation |
| 185 | `0x484ea8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x484ea8` | **CAST** | `(unique, 0x10000f1c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 187 | `0x484eac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x484eac` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x484eac` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(unique, 0x10000858, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x484eac` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(unique, 0x10000c40, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x484eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e08, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x484eb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000878, 8)` | Load value from memory address |
| 193 | `0x484eb0` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x484eb0` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x484eb0` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(unique, 0x10000868, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x484eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c50, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x484ec0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 198 | `0x484ec4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 199 | `0x484ec8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point addition |
| 200 | `0x484ed0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 201 | `0x484ed4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100005e8, 8), (unique, 0x10000568, 8)` | Direct function call |
| 202 | `0x484ed4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x484ed4` | **COPY** | `(unique, 0x10000568, 8)` | `(const, 0x83e520, 8)` | Direct copy/assignment of a value |
| 204 | `0x484ed4` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x484ee0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 206 | `0x484ee0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x484ee8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 208 | `0x484ee8` | **CBRANCH** | `` | `(ram, 0x484ef8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 209 | `0x484eec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 210 | `0x484ef0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 211 | `0x484ef0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000f2c, 4)` | Zero-extend integer to a larger bit-width |
| 212 | `0x484ef0` | **CAST** | `(unique, 0x10000f2c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 213 | `0x484ef4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 214 | `0x484ef4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000f30, 16)` | P-code operation |
| 215 | `0x484ef4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x484ef4` | **CAST** | `(unique, 0x10000f30, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 217 | `0x484ef8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000888, 8)` | Load value from memory address |
| 218 | `0x484ef8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 219 | `0x484ef8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x484ef8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x484ef8` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x484ef8` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x484ef8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000890, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x484efc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x484efc` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x484efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x484f04` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 228 | `0x484f08` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 229 | `0x484f0c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 230 | `0x484f0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x484f20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 232 | `0x484f30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 233 | `0x484f30` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 234 | `0x484f34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100005f0, 8), (unique, 0x10000570, 8)` | Direct function call |
| 235 | `0x484f34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x484f34` | **COPY** | `(unique, 0x10000570, 8)` | `(const, 0x83e520, 8)` | Direct copy/assignment of a value |
| 237 | `0x484f34` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x484f40` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 239 | `0x484f40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x484f44` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 241 | `0x484f44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x484f4c` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 243 | `0x484f4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x484f50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x484f50` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x484f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x484f54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x484f54` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x484f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x484f60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 251 | `0x484f64` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 252 | `0x484f68` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| 253 | `0x484f6c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000f40, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x484f6c` | **CAST** | `(unique, 0x10000f40, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 255 | `0x484f70` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 256 | `0x484f70` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000f44, 16)` | P-code operation |
| 257 | `0x484f70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x484f70` | **CAST** | `(unique, 0x10000f44, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 259 | `0x484f74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x484f74` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x484f74` | **PTRSUB** | `(unique, 0x10000c80, 8)` | `(unique, 0x100008d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x484f74` | **PTRSUB** | `(unique, 0x10000e20, 8)` | `(unique, 0x10000c80, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x484f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e20, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x484f78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f0, 8)` | Load value from memory address |
| 265 | `0x484f78` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x484f78` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x484f78` | **PTRSUB** | `(unique, 0x10000c90, 8)` | `(unique, 0x100008e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x484f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c90, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x484f88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 270 | `0x484f8c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 271 | `0x484f90` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 272 | `0x484f94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100005f8, 8), (unique, 0x10000578, 8)` | Direct function call |
| 273 | `0x484f94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x484f94` | **COPY** | `(unique, 0x10000578, 8)` | `(const, 0x83e528, 8)` | Direct copy/assignment of a value |
| 275 | `0x484f94` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x484fa0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 277 | `0x484fa0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x484fa8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 279 | `0x484fa8` | **CBRANCH** | `` | `(ram, 0x484fb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 280 | `0x484fac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 281 | `0x484fb0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 282 | `0x484fb0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000f54, 4)` | Zero-extend integer to a larger bit-width |
| 283 | `0x484fb0` | **CAST** | `(unique, 0x10000f54, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 284 | `0x484fb4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 285 | `0x484fb4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000f58, 16)` | P-code operation |
| 286 | `0x484fb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x484fb4` | **CAST** | `(unique, 0x10000f58, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 288 | `0x484fb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000900, 8)` | Load value from memory address |
| 289 | `0x484fb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 290 | `0x484fb8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x484fb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x484fb8` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x484fb8` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x484fb8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000908, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x484fbc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 296 | `0x484fbc` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x484fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000918, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x484fc4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 299 | `0x484fc8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 300 | `0x484fcc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 301 | `0x484fcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x484fdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 303 | `0x484fe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 304 | `0x484fe8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 305 | `0x484fec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000600, 8), (unique, 0x10000580, 8)` | Direct function call |
| 306 | `0x484fec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x484fec` | **COPY** | `(unique, 0x10000580, 8)` | `(const, 0x83e528, 8)` | Direct copy/assignment of a value |
| 308 | `0x484fec` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x484ff8` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 310 | `0x484ff8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x484ffc` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 312 | `0x484ffc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x485004` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 314 | `0x485004` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x485008` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 316 | `0x485008` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x485008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000928, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x48500c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x48500c` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x48500c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000938, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x485018` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 322 | `0x48501c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 323 | `0x485020` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c872b02, 4)` | Floating-point multiplication |
| 324 | `0x485024` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000f68, 4)` | Zero-extend integer to a larger bit-width |
| 325 | `0x485024` | **CAST** | `(unique, 0x10000f68, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 326 | `0x485028` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 327 | `0x485028` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000f6c, 16)` | P-code operation |
| 328 | `0x485028` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x485028` | **CAST** | `(unique, 0x10000f6c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 330 | `0x48502c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 331 | `0x48502c` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x48502c` | **PTRSUB** | `(unique, 0x10000cc0, 8)` | `(unique, 0x10000948, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x48502c` | **PTRSUB** | `(unique, 0x10000e38, 8)` | `(unique, 0x10000cc0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x48502c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e38, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x485030` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000968, 8)` | Load value from memory address |
| 336 | `0x485030` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x485030` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x485030` | **PTRSUB** | `(unique, 0x10000cd0, 8)` | `(unique, 0x10000958, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x485030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cd0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x485040` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 341 | `0x485044` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 342 | `0x485050` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3f1eb852, 4)` | Floating-point multiplication |
| 343 | `0x485054` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000608, 8), (unique, 0x10000588, 8)` | Direct function call |
| 344 | `0x485054` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x485054` | **COPY** | `(unique, 0x10000588, 8)` | `(const, 0x83e530, 8)` | Direct copy/assignment of a value |
| 346 | `0x485054` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x485060` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 348 | `0x485060` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x485068` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 350 | `0x485068` | **CBRANCH** | `` | `(ram, 0x48507c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 351 | `0x48506c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 352 | `0x485070` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 353 | `0x485074` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000f7c, 4)` | Zero-extend integer to a larger bit-width |
| 354 | `0x485074` | **CAST** | `(unique, 0x10000f7c, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 355 | `0x485078` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 356 | `0x485078` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000f80, 16)` | P-code operation |
| 357 | `0x485078` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x485078` | **CAST** | `(unique, 0x10000f80, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 359 | `0x48507c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x48507c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x48508c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000610, 8), (unique, 0x10000598, 8)` | Direct function call |
| 362 | `0x48508c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x48508c` | **COPY** | `(unique, 0x10000598, 8)` | `(const, 0x83e536, 8)` | Direct copy/assignment of a value |
| 364 | `0x48508c` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x485098` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 366 | `0x485098` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4850a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 368 | `0x4850a0` | **CBRANCH** | `` | `(ram, 0x4850b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 369 | `0x4850a4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 370 | `0x4850a8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 371 | `0x4850ac` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000f90, 4)` | Zero-extend integer to a larger bit-width |
| 372 | `0x4850ac` | **CAST** | `(unique, 0x10000f90, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 373 | `0x4850b0` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 374 | `0x4850b0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000f94, 16)` | P-code operation |
| 375 | `0x4850b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4850b0` | **CAST** | `(unique, 0x10000f94, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 377 | `0x4850b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x4850b4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x4850c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000618, 8), (unique, 0x100005a8, 8)` | Direct function call |
| 380 | `0x4850c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4850c4` | **COPY** | `(unique, 0x100005a8, 8)` | `(const, 0x83e53c, 8)` | Direct copy/assignment of a value |
| 382 | `0x4850c4` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4850d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 384 | `0x4850d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4850d8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 386 | `0x4850d8` | **CBRANCH** | `` | `(ram, 0x4850e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 387 | `0x4850dc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 388 | `0x4850e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 389 | `0x4850e0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000fa4, 4)` | Zero-extend integer to a larger bit-width |
| 390 | `0x4850e0` | **CAST** | `(unique, 0x10000fa4, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 391 | `0x4850e4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 392 | `0x4850e4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000fa8, 16)` | P-code operation |
| 393 | `0x4850e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4850e4` | **CAST** | `(unique, 0x10000fa8, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 395 | `0x4850e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 396 | `0x4850e8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4850e8` | **PTRSUB** | `(unique, 0x10000970, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4850e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000970, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4850ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000988, 8)` | Load value from memory address |
| 400 | `0x4850ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 401 | `0x4850ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4850ec` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4850ec` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4850ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000990, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x485100` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point addition |
| 406 | `0x485104` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 407 | `0x48510c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 408 | `0x485118` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 409 | `0x485118` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 410 | `0x48511c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000620, 8), (unique, 0x10000590, 8)` | Direct function call |
| 411 | `0x48511c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x48511c` | **COPY** | `(unique, 0x10000590, 8)` | `(const, 0x83e530, 8)` | Direct copy/assignment of a value |
| 413 | `0x48511c` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x485128` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 415 | `0x485128` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x48512c` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 417 | `0x48512c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x485130` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 419 | `0x485130` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x485130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x485134` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b8, 8)` | Load value from memory address |
| 422 | `0x485134` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 423 | `0x485134` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x485134` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x485134` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x485134` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x485144` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point addition |
| 428 | `0x485148` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 429 | `0x48514c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 430 | `0x485150` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 431 | `0x485150` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 432 | `0x485154` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000628, 8), (unique, 0x100005a0, 8)` | Direct function call |
| 433 | `0x485154` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x485154` | **COPY** | `(unique, 0x100005a0, 8)` | `(const, 0x83e536, 8)` | Direct copy/assignment of a value |
| 435 | `0x485154` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x485160` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 437 | `0x485160` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x485164` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 439 | `0x485164` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x485168` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d8, 8)` | Load value from memory address |
| 441 | `0x485168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x485168` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x48516c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 444 | `0x48516c` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x48516c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009e0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x485170` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 447 | `0x485170` | **PTRSUB** | `(unique, 0x100009f0, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x485170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x485178` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 450 | `0x485180` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 451 | `0x485184` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 452 | `0x48518c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 453 | `0x48518c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 454 | `0x485190` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000630, 8), (unique, 0x100005b0, 8)` | Direct function call |
| 455 | `0x485190` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x485190` | **COPY** | `(unique, 0x100005b0, 8)` | `(const, 0x83e53c, 8)` | Direct copy/assignment of a value |
| 457 | `0x485190` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x48519c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 459 | `0x48519c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4851a0` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 461 | `0x4851a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4851a8` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 463 | `0x4851a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4851ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 465 | `0x4851ac` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4851ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4851b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 468 | `0x4851b0` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x4851b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a10, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x4851c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 471 | `0x4851c8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 472 | `0x4851cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 473 | `0x4851d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 474 | `0x4851d8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 475 | `0x4851d8` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 476 | `0x4851dc` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 477 | `0x4851dc` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 478 | `0x4851dc` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 479 | `0x4851e0` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 480 | `0x4851e0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000fb8, 16)` | P-code operation |
| 481 | `0x4851e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4851e0` | **CAST** | `(unique, 0x10000fb8, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 483 | `0x4851e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a30, 8)` | Load value from memory address |
| 484 | `0x4851e4` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x4851e4` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x4851e4` | **PTRSUB** | `(unique, 0x10000d20, 8)` | `(unique, 0x10000a20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4851e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d20, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4851e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 489 | `0x4851e8` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x4851e8` | **PTRSUB** | `(unique, 0x10000d30, 8)` | `(unique, 0x10000a38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x4851e8` | **PTRSUB** | `(unique, 0x10000e58, 8)` | `(unique, 0x10000d30, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x4851e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e58, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4851ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 494 | `0x4851f0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 495 | `0x4851f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 496 | `0x4851f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 497 | `0x4851f4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000fc8, 4)` | Zero-extend integer to a larger bit-width |
| 498 | `0x4851f4` | **CAST** | `(unique, 0x10000fc8, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 499 | `0x4851f8` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 500 | `0x4851f8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000fcc, 16)` | P-code operation |
| 501 | `0x4851f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4851f8` | **CAST** | `(unique, 0x10000fcc, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 503 | `0x48521c` | **BRANCH** | `` | `(ram, 0x48522c, 1)` | Unconditional jump to target address |
| 504 | `0x485220` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3f7ae148, 4)` | Floating-point multiplication |
| 505 | `0x485220` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 506 | `0x485220` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 507 | `0x485224` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 508 | `0x485224` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 509 | `0x485224` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 510 | `0x485228` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 511 | `0x485228` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001008, 16)` | P-code operation |
| 512 | `0x485228` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x485228` | **CAST** | `(unique, 0x10001008, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 514 | `0x48522c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 515 | `0x48522c` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x48522c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x48522c` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x48522c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a48, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x485230` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a60, 8)` | Load value from memory address |
| 520 | `0x485230` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 521 | `0x485230` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x485230` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x485230` | **PTRSUB** | `(unique, 0x10000a68, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x485230` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a68, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x48523c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point addition |
| 526 | `0x485240` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 527 | `0x485244` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 528 | `0x485248` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 529 | `0x485248` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 530 | `0x48524c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000638, 8), (unique, 0x100005b8, 8)` | Direct function call |
| 531 | `0x48524c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x48524c` | **COPY** | `(unique, 0x100005b8, 8)` | `(const, 0x83e542, 8)` | Direct copy/assignment of a value |
| 533 | `0x48524c` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x485258` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32eb70, 8), (register, 0x5120, 4), (register, 0x5140, 4), (re...` | Direct function call |
| 535 | `0x485258` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x48525c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 537 | `0x485264` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 538 | `0x485268` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 539 | `0x485268` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x48526c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 541 | `0x48526c` | **PTRSUB** | `(unique, 0x10000a78, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x48526c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a78, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x485270` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 544 | `0x485270` | **PTRSUB** | `(unique, 0x10000a88, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x485270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a88, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x485274` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 547 | `0x485278` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 548 | `0x48527c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 549 | `0x485280` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f133333, 4)` | Floating-point multiplication |
| 550 | `0x485284` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 551 | `0x485288` | **CBRANCH** | `` | `(ram, 0x485220, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 552 | `0x4852a0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3f7ae148, 4)` | Floating-point multiplication |
| 553 | `0x4852a0` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 554 | `0x4852a0` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 555 | `0x4852a4` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 556 | `0x4852a4` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 557 | `0x4852a4` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 558 | `0x4852a8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 559 | `0x4852a8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000ff8, 16)` | P-code operation |
| 560 | `0x4852a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4852a8` | **CAST** | `(unique, 0x10000ff8, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 562 | `0x4852ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 563 | `0x4852ac` | **PTRSUB** | `(unique, 0x10000a98, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4852ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a98, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4852b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 566 | `0x4852b0` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x4852b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aa8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x4852b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ac0, 8)` | Load value from memory address |
| 569 | `0x4852b4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x4852b4` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x4852b4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x4852b4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x4852b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4852b4` | **PTRSUB** | `(unique, 0x10000ac0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x4852b8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 576 | `0x4852bc` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 577 | `0x4852c8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 578 | `0x4852cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 579 | `0x4852cc` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 580 | `0x4852d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000640, 8), (unique, 0x100005c8, 8)` | Direct function call |
| 581 | `0x4852d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4852d0` | **COPY** | `(unique, 0x100005c8, 8)` | `(const, 0x83e54a, 8)` | Direct copy/assignment of a value |
| 583 | `0x4852d0` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x4852dc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32eb70, 8), (register, 0x5120, 4), (register, 0x5140, 4), (re...` | Direct function call |
| 585 | `0x4852dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4852e0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 587 | `0x4852e8` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 588 | `0x4852ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 589 | `0x4852ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4852f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 591 | `0x4852f0` | **PTRSUB** | `(unique, 0x10000ac8, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x4852f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x4852f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 594 | `0x4852f4` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x4852f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x4852f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 597 | `0x4852fc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 598 | `0x485300` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 599 | `0x485304` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f133333, 4)` | Floating-point multiplication |
| 600 | `0x485308` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 601 | `0x48530c` | **CBRANCH** | `` | `(ram, 0x4852a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 602 | `0x485324` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3f7ae148, 4)` | Floating-point multiplication |
| 603 | `0x485324` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 604 | `0x485324` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 605 | `0x485328` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 606 | `0x485328` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 607 | `0x485328` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 608 | `0x48532c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 609 | `0x48532c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000fe8, 16)` | P-code operation |
| 610 | `0x48532c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x48532c` | **CAST** | `(unique, 0x10000fe8, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 612 | `0x485330` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 613 | `0x485330` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x485330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x485334` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 616 | `0x485334` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x485334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000af8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x485338` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b10, 8)` | Load value from memory address |
| 619 | `0x485338` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x485338` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x485338` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x485338` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x485338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x485338` | **PTRSUB** | `(unique, 0x10000b10, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x48533c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 626 | `0x485340` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 627 | `0x48534c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 628 | `0x485350` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 629 | `0x485350` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 630 | `0x485354` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000648, 8), (unique, 0x100005d8, 8)` | Direct function call |
| 631 | `0x485354` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x485354` | **COPY** | `(unique, 0x100005d8, 8)` | `(const, 0x83e552, 8)` | Direct copy/assignment of a value |
| 633 | `0x485354` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x485360` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32eb70, 8), (register, 0x5120, 4), (register, 0x5140, 4), (re...` | Direct function call |
| 635 | `0x485360` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x485364` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 637 | `0x48536c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 638 | `0x485370` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 639 | `0x485370` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x485374` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 641 | `0x485374` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x485374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b18, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x485378` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 644 | `0x485378` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x485378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b28, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x48537c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 647 | `0x485380` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 648 | `0x485384` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 649 | `0x485388` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f133333, 4)` | Floating-point multiplication |
| 650 | `0x48538c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 651 | `0x485390` | **CBRANCH** | `` | `(ram, 0x485324, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 652 | `0x4853a8` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0x80, 1), (const, 0x8...` | Direct function call |
| 653 | `0x4853a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4853b0` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 655 | `0x4853b0` | **SUBPIECE** | `(unique, 0x10000fdc, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 656 | `0x4853b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4853b0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000fdc, 4)` | Type cast without changing bit representation |
| 658 | `0x4853b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 659 | `0x4853b4` | **PTRSUB** | `(unique, 0x10000b38, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x4853b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b38, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x4853b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b50, 8)` | Load value from memory address |
| 662 | `0x4853b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 663 | `0x4853b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x4853b8` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x4853b8` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x4853b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b58, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x4853cc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point addition |
| 668 | `0x4853d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 669 | `0x4853d8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 670 | `0x4853e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3eca3d71, 4)` | Floating-point multiplication |
| 671 | `0x4853e4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 672 | `0x4853e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000650, 8), (unique, 0x100005c0, 8)` | Direct function call |
| 673 | `0x4853e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4853e8` | **COPY** | `(unique, 0x100005c0, 8)` | `(const, 0x83e542, 8)` | Direct copy/assignment of a value |
| 675 | `0x4853e8` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x4853f4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 677 | `0x4853f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4853f8` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 679 | `0x4853f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4853fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 681 | `0x4853fc` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x4853fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b68, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x485400` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b80, 8)` | Load value from memory address |
| 684 | `0x485400` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 685 | `0x485400` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x485400` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x485400` | **PTRSUB** | `(unique, 0x10000b88, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x485400` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b88, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x485410` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point addition |
| 690 | `0x485414` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 691 | `0x485418` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 692 | `0x48541c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3eca3d71, 4)` | Floating-point multiplication |
| 693 | `0x48541c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 694 | `0x485420` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000658, 8), (unique, 0x100005d0, 8)` | Direct function call |
| 695 | `0x485420` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x485420` | **COPY** | `(unique, 0x100005d0, 8)` | `(const, 0x83e54a, 8)` | Direct copy/assignment of a value |
| 697 | `0x485420` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x48542c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 699 | `0x48542c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x485430` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 701 | `0x485430` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x485434` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ba0, 8)` | Load value from memory address |
| 703 | `0x485434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x485434` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x485438` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 706 | `0x485438` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x485438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ba8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x48543c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 709 | `0x48543c` | **PTRSUB** | `(unique, 0x10000bb8, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x48543c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bb8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x485444` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 712 | `0x48544c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 713 | `0x485450` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 714 | `0x485458` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eca3d71, 4)` | Floating-point multiplication |
| 715 | `0x485458` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 716 | `0x48545c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000660, 8), (unique, 0x100005e0, 8)` | Direct function call |
| 717 | `0x48545c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x48545c` | **COPY** | `(unique, 0x100005e0, 8)` | `(const, 0x83e552, 8)` | Direct copy/assignment of a value |
| 719 | `0x48545c` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x485468` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 721 | `0x485468` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x48546c` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 723 | `0x48546c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x485474` | **CALL** | `` | `(ram, 0x485564, 8), (register, 0x4000, 8)` | Direct function call |
| 725 | `0x485474` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x485478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fe0, 8)` | Load value from memory address |
| 727 | `0x485478` | **PTRSUB** | `(unique, 0x10000bc8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x485478` | **PTRSUB** | `(unique, 0x10000dd0, 8)` | `(unique, 0x10000bc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x485478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd0, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x485478` | **CAST** | `(unique, 0x10000fe0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 731 | `0x48547c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 732 | `0x48547c` | **CBRANCH** | `` | `(ram, 0x4854c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 733 | `0x485480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 734 | `0x485484` | **CBRANCH** | `` | `(ram, 0x485500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 735 | `0x485488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 736 | `0x48548c` | **CBRANCH** | `` | `(ram, 0x485538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 737 | `0x485498` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x4854a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x42960000, 4)` | Floating-point multiplication |
| 739 | `0x4854a8` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 740 | `0x4854b4` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 741 | `0x4854b4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 742 | `0x4854b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4854c4` | **BRANCH** | `` | `(ram, 0x485534, 1)` | Unconditional jump to target address |
| 744 | `0x4854c4` | **COPY** | `(unique, 0x10000ed0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 745 | `0x4854d0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x4854dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x42960000, 4)` | Floating-point multiplication |
| 747 | `0x4854e0` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 748 | `0x4854ec` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 749 | `0x4854ec` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 750 | `0x4854ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4854fc` | **BRANCH** | `` | `(ram, 0x485534, 1)` | Unconditional jump to target address |
| 752 | `0x485508` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x485514` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x42960000, 4)` | Floating-point multiplication |
| 754 | `0x485518` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 755 | `0x485524` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 756 | `0x485524` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 757 | `0x485524` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x485530` | **COPY** | `(unique, 0x10000ed8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 759 | `0x485534` | **CALL** | `` | `(ram, 0x32d540, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 760 | `0x485534` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000ed0, 8), (unique, 0x10000ed8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x485534` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x485534` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x485534` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x485534` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x485538` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x485560` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 767 | `0x485560` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 768 | `0x485560` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 769 | `0x485560` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | ? | — | 785 | 801 | 16 |
| fVar5 | (register, 0x5000, 4) | ? | — | 814 | 833 | 19 |
| fVar5 | (register, 0x5000, 4) | ? | — | 970 | 986 | 16 |
| fVar5 | (register, 0x5000, 4) | ? | — | 999 | 1018 | 19 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1152 | 1168 | 16 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1200 | 1216 | 16 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1248 | 1264 | 16 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1277 | 1329 | 52 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1343 | 1385 | 42 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1399 | 1417 | 18 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1519 | 1541 | 22 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1575 | 1610 | 35 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1632 | 1645 | 13 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1692 | 1709 | 17 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1737 | 1750 | 13 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1797 | 1814 | 17 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1842 | 1855 | 13 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1900 | 1952 | 52 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1966 | 2008 | 42 |
| fVar5 | (register, 0x5000, 4) | ? | — | 2022 | 2040 | 18 |
| auVar6 | (register, 0x5000, 16) | ? | — | 5190 | 13811 | 8621 |
| alpha | (register, 0x4020, 1) | ? | — | 138 | 4331 | 4193 |
| this | (register, 0x4000, 8) | ? | — | 2079 | 13683 | 11604 |
| alpha_00 | (register, 0x4020, 1) | ? | — | 177 | 4333 | 4156 |
| auVar9 | (register, 0x5000, 16) | ? | — | 5200 | 13816 | 8616 |
| fVar10 | (register, 0x5040, 4) | ? | — | 826 | 838 | 12 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1011 | 1023 | 12 |
| auVar7 | (register, 0x5000, 16) | ? | — | 5192 | 13818 | 8626 |
| auVar8 | (register, 0x5000, 16) | ? | — | 5196 | 13817 | 8621 |
| fVar13 | (register, 0x5020, 4) | ? | — | 820 | 838 | 18 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1005 | 1023 | 18 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1289 | 1309 | 20 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1355 | 1374 | 19 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1411 | 1429 | 18 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1587 | 1599 | 12 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1697 | 6798 | 5101 |
| fVar13 | (register, 0x5040, 4) | ? | — | 2334 | 6798 | 4464 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1634 | 6798 | 5164 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1802 | 6797 | 4995 |
| fVar13 | (register, 0x5040, 4) | ? | — | 2312 | 6797 | 4485 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1739 | 6797 | 5058 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1912 | 1932 | 20 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1978 | 1997 | 19 |
| fVar13 | (register, 0x5040, 4) | ? | — | 2034 | 2052 | 18 |
| fVar13 | (register, 0x5120, 4) | ? | — | 774 | 801 | 27 |
| fVar13 | (register, 0x5120, 4) | ? | — | 959 | 986 | 27 |
| fVar13 | (register, 0x5120, 4) | ? | — | 1141 | 1264 | 123 |
| fVar14 | (register, 0x5160, 4) | ? | — | 110 | 2272 | 2162 |
| fVar11 | (register, 0x5000, 4) | ? | — | 844 | 854 | 10 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1029 | 1034 | 5 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1283 | 1304 | 21 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1349 | 1369 | 20 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1405 | 1441 | 36 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1581 | 1594 | 13 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1697 | 11222 | 9525 |
| fVar11 | (register, 0x5020, 4) | ? | — | 2328 | 11222 | 8894 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1640 | 11222 | 9582 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1802 | 11250 | 9448 |
| fVar11 | (register, 0x5020, 4) | ? | — | 2306 | 11250 | 8944 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1745 | 11250 | 9505 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1906 | 1927 | 21 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1972 | 1992 | 20 |
| fVar11 | (register, 0x5020, 4) | ? | — | 2028 | 2064 | 36 |
| fVar11 | (register, 0x5100, 4) | ? | — | 726 | 13795 | 13069 |
| fVar11 | (register, 0x5100, 4) | ? | — | 918 | 13799 | 12881 |
| fVar11 | (register, 0x5100, 4) | ? | — | 1269 | 11118 | 9849 |
| fVar11 | (register, 0x5100, 4) | ? | — | 1221 | 11382 | 10161 |
| fVar11 | (register, 0x5100, 4) | ? | — | 1221 | 13807 | 12586 |
| fVar11 | (register, 0x5100, 4) | ? | — | 1093 | 13803 | 12710 |
| fVar11 | (register, 0x5100, 4) | ? | — | 1173 | 13805 | 12632 |
| uVar12 | (register, 0x5100, 8) | ? | — | 7838 | 7914 | 76 |
| uVar12 | (register, 0x5100, 8) | ? | — | 7906 | 13785 | 5879 |
| uVar12 | (register, 0x5100, 8) | ? | — | 7839 | 7915 | 76 |
| uVar12 | (register, 0x5100, 8) | ? | — | 7904 | 13783 | 5879 |
| uVar12 | (register, 0x5100, 8) | ? | — | 7840 | 7916 | 76 |
| uVar12 | (register, 0x5100, 8) | ? | — | 7900 | 13779 | 5879 |
| uVar12 | (register, 0x5100, 8) | ? | — | 7902 | 13781 | 5879 |
| fVar15 | (register, 0x5180, 4) | ? | — | 99 | 2040 | 1941 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 2081 | 2101 | 20 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 780 | 785 | 5 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 875 | 883 | 8 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 965 | 970 | 5 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1050 | 1058 | 8 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1147 | 1152 | 5 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1195 | 1200 | 5 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1243 | 1248 | 5 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1331 | 1339 | 8 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1387 | 1395 | 8 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1443 | 1451 | 8 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1612 | 1620 | 8 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1717 | 1725 | 8 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1822 | 1830 | 8 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1954 | 1962 | 8 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 2010 | 2018 | 8 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 2066 | 2074 | 8 |
| Rectangle | (unique, 0x23700, 8) | ? | — | 398 | 13534 | 13136 |
| Rectangle | (unique, 0x10000ed0, 8) | ? | — | 4036 | 13786 | 9750 |
| Rectangle | (unique, 0x10000ed8, 8) | ? | — | 4036 | 13787 | 9751 |
| Rectangle | (register, 0x4008, 8) | ? | — | 2146 | 4036 | 1890 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 52 | 13326 | 13274 |
| IVar3 | (register, 0x4000, 2) | ? | — | 1620 | 1622 | 2 |
| IVar3 | (register, 0x4000, 2) | ? | — | 1725 | 1727 | 2 |
| IVar3 | (register, 0x4000, 2) | ? | — | 1830 | 1832 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionSteeringSelection * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar13 | (register, 0x5040, 4) | 0x4852b4 | FLOAT_SUB@0x4852b8 |
| fVar13 | (register, 0x5040, 4) | 0x485338 | FLOAT_SUB@0x48533c |
| fVar11 | (register, 0x5020, 4) | 0x4852b4 | FLOAT_SUB@0x4852b8, FLOAT_ADD@0x4852cc |
| fVar11 | (register, 0x5020, 4) | 0x485338 | FLOAT_SUB@0x48533c, FLOAT_ADD@0x485350 |
| fVar11 | (register, 0x5100, 4) | 0x4850b4 | FLOAT_MULT@0x4850e0 |
| fVar11 | (register, 0x5100, 4) | 0x48507c | FLOAT_MULT@0x4850a8, MULTIEQUAL@0x4850b4 |
| uVar12 | (register, 0x5100, 8) | 0x485338 | SUBPIECE@0x485324 |
| uVar12 | (register, 0x5100, 8) | 0x4852b4 | MULTIEQUAL@0x485338, SUBPIECE@0x4852a0 |
| uVar12 | (register, 0x5100, 8) | 0x48522c | MULTIEQUAL@0x4852b4, SUBPIECE@0x485220 |
| Rectangle | (register, 0x4008, 8) | 0x485534 | CALL@0x485534 |

### SSA Def-Use Graph

Nodes: 103 | Edges: 350

## Decompiler AST

Nodes: 1568 | Edges: 1567

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x484b04 | — |
| block_1 | BlockNode | B1 | 0x484b3c | — |
| block_2 | BlockNode | B2 | 0x484eec | — |
| block_3 | BlockNode | B3 | 0x484ef8 | — |
| block_4 | BlockNode | B4 | 0x484fac | — |
| block_5 | BlockNode | B5 | 0x484fb8 | — |
| block_6 | BlockNode | B6 | 0x48506c | — |
| block_7 | BlockNode | B7 | 0x48507c | — |
| block_8 | BlockNode | B8 | 0x4850a4 | — |
| block_9 | BlockNode | B9 | 0x4850b4 | — |
| block_10 | BlockNode | B10 | 0x4850dc | — |
| block_11 | BlockNode | B11 | 0x4850e8 | — |
| block_12 | BlockNode | B12 | 0x48522c | — |
| block_13 | BlockNode | B13 | 0x4852b4 | — |
| block_14 | BlockNode | B14 | 0x485338 | — |
| block_15 | BlockNode | B15 | 0x485394 | — |
| block_16 | BlockNode | B16 | 0x4854c8 | — |
| block_17 | BlockNode | B17 | 0x485480 | — |
| block_18 | BlockNode | B18 | 0x485500 | — |
| block_19 | BlockNode | B19 | 0x485488 | — |
| block_20 | BlockNode | B20 | 0x485538 | — |
| block_21 | BlockNode | B21 | 0x485490 | — |
| block_22 | BlockNode | B22 | 0x485534 | — |
| block_23 | BlockNode | B23 | 0x485324 | — |
| block_24 | BlockNode | B24 | 0x4852a0 | — |
| block_25 | BlockNode | B25 | 0x485220 | — |
| block_26 | BlockNode | B26 | 0x485538 | — |
| stmt_0 | StmtNode | assignment | 0x484b04 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x484b04 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | load | 0x484b34 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x484b34 | 3 |
| expr_7 | ExprNode | (unique, 0x10000678, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x484b34 | 4 |
| expr_9 | ExprNode | (unique, 0x10000c00, 8) (unique, 0x10000678, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x484b34 | 5 |
| expr_11 | ExprNode | (unique, 0x10000de0, 8) (unique, 0x10000c00, 8), (const, 0x55, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x484b34 | 6 |
| expr_13 | ExprNode | (unique, 0x10000e70, 8) (unique, 0x10000de0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x484b34 | 7 |
| expr_15 | ExprNode | (unique, 0x10000ea8, 8) (unique, 0x10000e70, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x484b34 | 8 |
| expr_17 | ExprNode | (unique, 0x10000eb8, 8) (unique, 0x10000ea8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x484b34 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000ee0, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x484b34 | 10 |
| expr_21 | ExprNode | (unique, 0x10000ee0, 8) (unique, 0x10000eb8, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x484b38 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x484b38 | 12 |
| expr_25 | ExprNode | None (ram, 0x485538, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x484b40 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x484b40 | 14 |
| expr_29 | ExprNode | (unique, 0x10000688, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x484b40 | 15 |
| expr_31 | ExprNode | (unique, 0x10000c10, 8) (unique, 0x10000688, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x484b40 | 16 |
| expr_33 | ExprNode | (unique, 0x10000df0, 8) (unique, 0x10000c10, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x484b40 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000df0, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x484b44 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100006a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x484b44 | 19 |
| expr_39 | ExprNode | (unique, 0x10000698, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x484b44 | 20 |
| expr_41 | ExprNode | (unique, 0x100006a8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x484b44 | 21 |
| expr_43 | ExprNode | (unique, 0x10000c20, 8) (unique, 0x10000698, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x484b44 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c20, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x484b58 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x484b60 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x484b64 | 25 |
| expr_51 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (const, 0x3d0f5c29, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x484b68 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (unique, 0x10000544, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x484b68 | 27 |
| expr_55 | ExprNode | (unique, 0x10000544, 4) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x484b6c | 28 |
| expr_57 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x484b70 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (const, 0x43160000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x484b74 | 30 |
| expr_61 | ExprNode | (register, 0x40c0, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x484b78 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x484b8c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_66 | StmtNode | call | 0x484b90 | 33 |
| expr_67 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_68 | StmtNode | assignment | 0x484b90 | 34 |
| expr_69 | ExprNode | (register, 0x4020, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x484b90 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x484b94 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_74 | StmtNode | call | 0x484ba8 | 37 |
| expr_75 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_76 | StmtNode | assignment | 0x484ba8 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x484bac | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (const, 0x437f0000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x484bb0 | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x484bb4 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_84 | StmtNode | call | 0x484bc8 | 42 |
| expr_85 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_86 | StmtNode | assignment | 0x484bc8 | 43 |
| expr_87 | ExprNode | (register, 0x4020, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x484bc8 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x484bcc | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_92 | StmtNode | call | 0x484be0 | 46 |
| expr_93 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_94 | StmtNode | assignment | 0x484be0 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x484be4 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x484be8 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x484bec | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x484bf0 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_104 | StmtNode | call | 0x484bf8 | 52 |
| expr_105 | ExprNode | None (ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_106 | StmtNode | assignment | 0x484bf8 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xda, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x484bfc | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x484c10 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x484c14 | 56 |
| expr_113 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_114 | StmtNode | assignment | 0x484c14 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xeb, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x484c18 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_118 | StmtNode | call | 0x484c2c | 59 |
| expr_119 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_120 | StmtNode | assignment | 0x484c2c | 60 |
| expr_121 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xfb, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x484c30 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_124 | StmtNode | call | 0x484c44 | 62 |
| expr_125 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_126 | StmtNode | assignment | 0x484c44 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x484c48 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_130 | StmtNode | call | 0x484c5c | 65 |
| expr_131 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_132 | StmtNode | assignment | 0x484c5c | 66 |
| expr_133 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x484c60 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x484c64 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x484c68 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x484c6c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_142 | StmtNode | call | 0x484c74 | 71 |
| expr_143 | ExprNode | None (ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_144 | StmtNode | assignment | 0x484c74 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x134, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x484c78 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x484c8c | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x484c90 | 75 |
| expr_151 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_152 | StmtNode | assignment | 0x484c90 | 76 |
| expr_153 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x145, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x484c94 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_156 | StmtNode | call | 0x484ca8 | 78 |
| expr_157 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_158 | StmtNode | assignment | 0x484ca8 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x155, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x484cac | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_162 | StmtNode | call | 0x484cc0 | 81 |
| expr_163 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_164 | StmtNode | assignment | 0x484cc0 | 82 |
| expr_165 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x165, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x484cc4 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_168 | StmtNode | call | 0x484cd8 | 84 |
| expr_169 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_170 | StmtNode | assignment | 0x484cd8 | 85 |
| expr_171 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x175, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x484cdc | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x484ce0 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x484ce4 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x484ce8 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_180 | StmtNode | call | 0x484cf0 | 90 |
| expr_181 | ExprNode | None (ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_182 | StmtNode | assignment | 0x484cf0 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x18e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x484cf4 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x484d08 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x484d0c | 94 |
| expr_189 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_190 | StmtNode | assignment | 0x484d0c | 95 |
| expr_191 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x19f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x484d10 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_194 | StmtNode | call | 0x484d24 | 97 |
| expr_195 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_196 | StmtNode | assignment | 0x484d24 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1af, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x484d28 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_200 | StmtNode | call | 0x484d3c | 100 |
| expr_201 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_202 | StmtNode | assignment | 0x484d3c | 101 |
| expr_203 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1bf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x484d40 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_206 | StmtNode | call | 0x484d54 | 103 |
| expr_207 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_208 | StmtNode | assignment | 0x484d54 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1cf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x484d58 | 105 |
| expr_211 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x484d5c | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x484d60 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x484d64 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_218 | StmtNode | call | 0x484d6c | 109 |
| expr_219 | ExprNode | None (ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_220 | StmtNode | assignment | 0x484d6c | 110 |
| expr_221 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x484d70 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x484d84 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_226 | StmtNode | call | 0x484d88 | 113 |
| expr_227 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_228 | StmtNode | assignment | 0x484d88 | 114 |
| expr_229 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1f9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x484d8c | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_232 | StmtNode | call | 0x484da0 | 116 |
| expr_233 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_234 | StmtNode | assignment | 0x484da0 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x209, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x484da4 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_238 | StmtNode | call | 0x484db8 | 119 |
| expr_239 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_240 | StmtNode | assignment | 0x484db8 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x219, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x484dbc | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_244 | StmtNode | call | 0x484dd0 | 122 |
| expr_245 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_246 | StmtNode | assignment | 0x484dd0 | 123 |
| expr_247 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x229, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x484dd4 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x484dd8 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x484ddc | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x484de0 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_256 | StmtNode | call | 0x484de8 | 128 |
| expr_257 | ExprNode | None (ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_258 | StmtNode | assignment | 0x484de8 | 129 |
| expr_259 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x242, 4) | — | — |
| stmt_260 | StmtNode | call | 0x484df4 | 130 |
| expr_261 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x484df4 | 131 |
| expr_263 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x248, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x484e04 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x484e04 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 16) (unique, 0x10000ee8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x484e04 | 134 |
| expr_269 | ExprNode | (unique, 0x10000ee8, 4) (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | call | 0x484e08 | 135 |
| expr_271 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x484e08 | 136 |
| expr_273 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000eec, 16) | — | — |
| stmt_274 | StmtNode | assignment | 0x484e08 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x258, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x484e08 | 138 |
| expr_277 | ExprNode | (unique, 0x10000eec, 16) (register, 0x5000, 16) | — | — |
| stmt_278 | StmtNode | assignment | 0x484e18 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x484e1c | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x484e20 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x484e20 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 16) (unique, 0x10000efc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x484e20 | 143 |
| expr_287 | ExprNode | (unique, 0x10000efc, 4) (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | call | 0x484e24 | 144 |
| expr_289 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x484e24 | 145 |
| expr_291 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000f00, 16) | — | — |
| stmt_292 | StmtNode | assignment | 0x484e24 | 146 |
| expr_293 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x276, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x484e24 | 147 |
| expr_295 | ExprNode | (unique, 0x10000f00, 16) (register, 0x5000, 16) | — | — |
| stmt_296 | StmtNode | call | 0x484e2c | 148 |
| expr_297 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x484e2c | 149 |
| expr_299 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x279, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x484e30 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_302 | StmtNode | call | 0x484e44 | 151 |
| expr_303 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_304 | StmtNode | assignment | 0x484e44 | 152 |
| expr_305 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x28c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x484e48 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_308 | StmtNode | call | 0x484e4c | 154 |
| expr_309 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x484e4c | 155 |
| expr_311 | ExprNode | (unique, 0x10000f10, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x484e4c | 156 |
| expr_313 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x295, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x484e4c | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (unique, 0x10000f10, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x484e50 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_318 | StmtNode | call | 0x484e64 | 159 |
| expr_319 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_320 | StmtNode | assignment | 0x484e64 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2a5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x484e68 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_324 | StmtNode | call | 0x484e6c | 162 |
| expr_325 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x484e6c | 163 |
| expr_327 | ExprNode | (unique, 0x10000f14, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x484e6c | 164 |
| expr_329 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2ae, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x484e6c | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (unique, 0x10000f14, 4) | — | — |
| stmt_332 | StmtNode | call | 0x484e74 | 166 |
| expr_333 | ExprNode | None (ram, 0x319c70, 8), (const, 0x1, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x484e74 | 167 |
| expr_335 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2b1, 4) | — | — |
| stmt_336 | StmtNode | call | 0x484e7c | 168 |
| expr_337 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x484e7c | 169 |
| expr_339 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2b4, 4) | — | — |
| stmt_340 | StmtNode | call | 0x484e84 | 170 |
| expr_341 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x484e84 | 171 |
| expr_343 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2b8, 4) | — | — |
| stmt_344 | StmtNode | load | 0x484e88 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x484e88 | 173 |
| expr_347 | ExprNode | (unique, 0x10000838, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x484e88 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000838, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | load | 0x484e8c | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x484e8c | 176 |
| expr_353 | ExprNode | (unique, 0x10000848, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x484e8c | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000848, 8), (const, 0xc, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x484e98 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x484e9c | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x484ea0 | 180 |
| expr_361 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3cd91687, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x484ea4 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 16) (unique, 0x10000f18, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x484ea4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000f18, 4) (register, 0x5100, 4) | — | — |
| stmt_366 | StmtNode | call | 0x484ea8 | 183 |
| expr_367 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x484ea8 | 184 |
| expr_369 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000f1c, 16) | — | — |
| stmt_370 | StmtNode | assignment | 0x484ea8 | 185 |
| expr_371 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2df, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x484ea8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000f1c, 16) (register, 0x5000, 16) | — | — |
| stmt_374 | StmtNode | load | 0x484eac | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x484eac | 188 |
| expr_377 | ExprNode | (unique, 0x10000858, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x484eac | 189 |
| expr_379 | ExprNode | (unique, 0x10000c40, 8) (unique, 0x10000858, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x484eac | 190 |
| expr_381 | ExprNode | (unique, 0x10000e08, 8) (unique, 0x10000c40, 8), (const, 0x2c, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x484eac | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000e08, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | load | 0x484eb0 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000878, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x484eb0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000868, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x484eb0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000878, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x484eb0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000c50, 8) (unique, 0x10000868, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x484eb0 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c50, 8), (const, 0x2c, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x484ec0 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x484ec4 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x484ec8 | 199 |
| expr_399 | ExprNode | (register, 0x5140, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x484ed0 | 200 |
| expr_401 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_402 | StmtNode | call | 0x484ed4 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100005e8, 8), (unique, 0... | — | — |
| stmt_404 | StmtNode | assignment | 0x484ed4 | 202 |
| expr_405 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x30c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x484ed4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000568, 8) (const, 0x83e520, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x484ed4 | 204 |
| expr_409 | ExprNode | (unique, 0x100005e8, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_410 | StmtNode | call | 0x484ee0 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_412 | StmtNode | assignment | 0x484ee0 | 206 |
| expr_413 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x311, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x484ee8 | 207 |
| expr_415 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x484ee8 | 208 |
| expr_417 | ExprNode | None (ram, 0x484ef8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x484eec | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x484ef0 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x484ef0 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 16) (unique, 0x10000f2c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x484ef0 | 212 |
| expr_425 | ExprNode | (unique, 0x10000f2c, 4) (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | call | 0x484ef4 | 213 |
| expr_427 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x484ef4 | 214 |
| expr_429 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000f30, 16) | — | — |
| stmt_430 | StmtNode | assignment | 0x484ef4 | 215 |
| expr_431 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x32c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x484ef4 | 216 |
| expr_433 | ExprNode | (unique, 0x10000f30, 16) (register, 0x5000, 16) | — | — |
| stmt_434 | StmtNode | load | 0x484ef8 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000888, 8) | — | — |
| stmt_436 | StmtNode | load | 0x484ef8 | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x484ef8 | 219 |
| expr_439 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x484ef8 | 220 |
| expr_441 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x484ef8 | 221 |
| expr_443 | ExprNode | (unique, 0x10000888, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x484ef8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000890, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x484ef8 | 223 |
| expr_447 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000890, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | load | 0x484efc | 224 |
| expr_449 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x484efc | 225 |
| expr_451 | ExprNode | (unique, 0x100008a0, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x484efc | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008a0, 8), (const, 0xc, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x484f04 | 227 |
| expr_455 | ExprNode | (register, 0x5100, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x484f08 | 228 |
| expr_457 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_458 | StmtNode | call | 0x484f0c | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x484f0c | 230 |
| expr_461 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x34c, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x484f20 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x484f30 | 232 |
| expr_465 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (const, 0x3f000000, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x484f30 | 233 |
| expr_467 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_468 | StmtNode | call | 0x484f34 | 234 |
| expr_469 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100005f0, 8), (unique, 0... | — | — |
| stmt_470 | StmtNode | assignment | 0x484f34 | 235 |
| expr_471 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x36b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x484b04 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x484b04 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x484b34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x484b34 | (unique, 0x10000678, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x484b34 | (unique, 0x10000c00, 8) = ptrsub((unique, 0x10000678, 8), (const, 0x0, 8)) | (unique, 0x10000c00, 8) | (unique, 0x10000678, 8), (const, 0x0, 8) | inferred |
| 5 | 0x484b34 | (unique, 0x10000de0, 8) = ptrsub((unique, 0x10000c00, 8), (const, 0x55, 8)) | (unique, 0x10000de0, 8) | (unique, 0x10000c00, 8), (const, 0x55, 8) | inferred |
| 6 | 0x484b34 | (unique, 0x10000e70, 8) = ptrsub((unique, 0x10000de0, 8), (const, 0x0, 8)) | (unique, 0x10000e70, 8) | (unique, 0x10000de0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x484b34 | (unique, 0x10000ea8, 8) = ptrsub((unique, 0x10000e70, 8), (const, 0x0, 8)) | (unique, 0x10000ea8, 8) | (unique, 0x10000e70, 8), (const, 0x0, 8) | inferred |
| 8 | 0x484b34 | (unique, 0x10000eb8, 8) = ptrsub((unique, 0x10000ea8, 8), (const, 0x0, 8)) | (unique, 0x10000eb8, 8) | (unique, 0x10000ea8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x484b34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ee0, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ee0, 8), (const, 0x3, 8) | inferred |
| 10 | 0x484b34 | (unique, 0x10000ee0, 8) = ptrsub((unique, 0x10000eb8, 8), (const, 0x0, 4)) | (unique, 0x10000ee0, 8) | (unique, 0x10000eb8, 8), (const, 0x0, 4) | inferred |
| 11 | 0x484b38 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x484b38 | if ((unique, 0x31500, 1)) goto (ram, 0x485538, 1) |  | (ram, 0x485538, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x484b40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x484b40 | (unique, 0x10000688, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x484b40 | (unique, 0x10000c10, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x0, 8)) | (unique, 0x10000c10, 8) | (unique, 0x10000688, 8), (const, 0x0, 8) | inferred |
| 16 | 0x484b40 | (unique, 0x10000df0, 8) = ptrsub((unique, 0x10000c10, 8), (const, 0x2c, 8)) | (unique, 0x10000df0, 8) | (unique, 0x10000c10, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x484b40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000df0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000df0, 8), (const, 0x8, 8) | inferred |
| 18 | 0x484b44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006a8, 8) | exact |
| 19 | 0x484b44 | (unique, 0x10000698, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000698, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x484b44 | (unique, 0x100006a8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x484b44 | (unique, 0x10000c20, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x0, 8)) | (unique, 0x10000c20, 8) | (unique, 0x10000698, 8), (const, 0x0, 8) | inferred |
| 22 | 0x484b44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c20, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c20, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x484b58 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 24 | 0x484b60 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x484b64 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (const, 0x3d0f5c29, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x3d0f5c29, 4) | inferred |
| 26 | 0x484b68 | (register, 0x5000, 4) = int2float((unique, 0x10000544, 4)) | (register, 0x5000, 4) | (unique, 0x10000544, 4) | inferred |
| 27 | 0x484b68 | (unique, 0x10000544, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000544, 4) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x484b6c | (register, 0x5160, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 29 | 0x484b70 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (const, 0x43160000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x43160000, 4) | inferred |
| 30 | 0x484b74 | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x484b78 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 32 | 0x484b8c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 33 | 0x484b90 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 34 | 0x484b90 | (register, 0x4020, 1) = subpiece((register, 0x40c0, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 35 | 0x484b90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8a, 4) | inferred |
| 36 | 0x484b94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 37 | 0x484ba8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 38 | 0x484ba8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9a, 4) | inferred |
| 39 | 0x484bac | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x437f0000, 4) | inferred |
| 40 | 0x484bb0 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x484bb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 42 | 0x484bc8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 43 | 0x484bc8 | (register, 0x4020, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 44 | 0x484bc8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb1, 4) | inferred |
| 45 | 0x484bcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 46 | 0x484be0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 47 | 0x484be0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc1, 4) | inferred |
| 48 | 0x484be4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 49 | 0x484be8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 50 | 0x484bec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 51 | 0x484bf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 52 | 0x484bf8 | (ram, 0x32b130, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 53 | 0x484bf8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xda, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xda, 4) | inferred |
| 54 | 0x484bfc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 55 | 0x484c10 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 56 | 0x484c14 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 57 | 0x484c14 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xeb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xeb, 4) | inferred |
| 58 | 0x484c18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 59 | 0x484c2c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 60 | 0x484c2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xfb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xfb, 4) | inferred |
| 61 | 0x484c30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 62 | 0x484c44 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 63 | 0x484c44 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10b, 4) | inferred |
| 64 | 0x484c48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 65 | 0x484c5c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 66 | 0x484c5c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11b, 4) | inferred |
| 67 | 0x484c60 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 68 | 0x484c64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 69 | 0x484c68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 70 | 0x484c6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 71 | 0x484c74 | (ram, 0x32b130, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 72 | 0x484c74 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x134, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x134, 4) | inferred |
| 73 | 0x484c78 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 74 | 0x484c8c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 75 | 0x484c90 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 76 | 0x484c90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x145, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x145, 4) | inferred |
| 77 | 0x484c94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 78 | 0x484ca8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 79 | 0x484ca8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x155, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x155, 4) | inferred |
| 80 | 0x484cac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 81 | 0x484cc0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 82 | 0x484cc0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x165, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x165, 4) | inferred |
| 83 | 0x484cc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 84 | 0x484cd8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 85 | 0x484cd8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x175, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x175, 4) | inferred |
| 86 | 0x484cdc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 87 | 0x484ce0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 88 | 0x484ce4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 89 | 0x484ce8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 90 | 0x484cf0 | (ram, 0x32b130, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 91 | 0x484cf0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18e, 4) | inferred |
| 92 | 0x484cf4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 93 | 0x484d08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 94 | 0x484d0c | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 95 | 0x484d0c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19f, 4) | inferred |
| 96 | 0x484d10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 97 | 0x484d24 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 98 | 0x484d24 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1af, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1af, 4) | inferred |
| 99 | 0x484d28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 100 | 0x484d3c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 101 | 0x484d3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1bf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1bf, 4) | inferred |
| 102 | 0x484d40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 103 | 0x484d54 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 104 | 0x484d54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1cf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1cf, 4) | inferred |
| 105 | 0x484d58 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 106 | 0x484d5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 107 | 0x484d60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 108 | 0x484d64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 109 | 0x484d6c | (ram, 0x32b130, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 110 | 0x484d6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e8, 4) | inferred |
| 111 | 0x484d70 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 112 | 0x484d84 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 113 | 0x484d88 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 114 | 0x484d88 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f9, 4) | inferred |
| 115 | 0x484d8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 116 | 0x484da0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 117 | 0x484da0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x209, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x209, 4) | inferred |
| 118 | 0x484da4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 119 | 0x484db8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 120 | 0x484db8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x219, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x219, 4) | inferred |
| 121 | 0x484dbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 122 | 0x484dd0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 123 | 0x484dd0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x229, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x229, 4) | inferred |
| 124 | 0x484dd4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 125 | 0x484dd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 126 | 0x484ddc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 127 | 0x484de0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 128 | 0x484de8 | (ram, 0x32b130, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 129 | 0x484de8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x242, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x242, 4) | inferred |
| 130 | 0x484df4 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 131 | 0x484df4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x248, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x248, 4) | inferred |
| 132 | 0x484e04 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 133 | 0x484e04 | (register, 0x5000, 16) = int_zext((unique, 0x10000ee8, 4)) | (register, 0x5000, 16) | (unique, 0x10000ee8, 4) | inferred |
| 134 | 0x484e04 | (unique, 0x10000ee8, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000ee8, 4) | (register, 0x5000, 4) | inferred |
| 135 | 0x484e08 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 136 | 0x484e08 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000eec, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000eec, 16) | inferred |
| 137 | 0x484e08 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x258, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x258, 4) | inferred |
| 138 | 0x484e08 | (unique, 0x10000eec, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000eec, 16) | (register, 0x5000, 16) | inferred |
| 139 | 0x484e18 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 140 | 0x484e1c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 141 | 0x484e20 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 142 | 0x484e20 | (register, 0x5000, 16) = int_zext((unique, 0x10000efc, 4)) | (register, 0x5000, 16) | (unique, 0x10000efc, 4) | inferred |
| 143 | 0x484e20 | (unique, 0x10000efc, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000efc, 4) | (register, 0x5000, 4) | inferred |
| 144 | 0x484e24 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 145 | 0x484e24 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000f00, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000f00, 16) | inferred |
| 146 | 0x484e24 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x276, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x276, 4) | inferred |
| 147 | 0x484e24 | (unique, 0x10000f00, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000f00, 16) | (register, 0x5000, 16) | inferred |
| 148 | 0x484e2c | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 149 | 0x484e2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x279, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x279, 4) | inferred |
| 150 | 0x484e30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 151 | 0x484e44 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 152 | 0x484e44 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x28c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x28c, 4) | inferred |
| 153 | 0x484e48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 154 | 0x484e4c | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 155 | 0x484e4c | (unique, 0x10000f10, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000f10, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 156 | 0x484e4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x295, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x295, 4) | inferred |
| 157 | 0x484e4c | (register, 0x4000, 4) = cast((unique, 0x10000f10, 4)) | (register, 0x4000, 4) | (unique, 0x10000f10, 4) | inferred |
| 158 | 0x484e50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 159 | 0x484e64 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 160 | 0x484e64 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2a5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2a5, 4) | inferred |
| 161 | 0x484e68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 162 | 0x484e6c | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 163 | 0x484e6c | (unique, 0x10000f14, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000f14, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 164 | 0x484e6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2ae, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2ae, 4) | inferred |
| 165 | 0x484e6c | (register, 0x4000, 4) = cast((unique, 0x10000f14, 4)) | (register, 0x4000, 4) | (unique, 0x10000f14, 4) | inferred |
| 166 | 0x484e74 | (ram, 0x319c70, 8)((const, 0x1, 1)) |  | (ram, 0x319c70, 8), (const, 0x1, 1) | inferred |
| 167 | 0x484e74 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2b1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2b1, 4) | inferred |
| 168 | 0x484e7c | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 169 | 0x484e7c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2b4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2b4, 4) | inferred |
| 170 | 0x484e84 | (ram, 0x3200a0, 8)((const, 0x0, 1)) |  | (ram, 0x3200a0, 8), (const, 0x0, 1) | inferred |
| 171 | 0x484e84 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2b8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2b8, 4) | inferred |
| 172 | 0x484e88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x484e88 | (unique, 0x10000838, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000838, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 174 | 0x484e88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000838, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000838, 8), (const, 0x4, 8) | inferred |
| 175 | 0x484e8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x484e8c | (unique, 0x10000848, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000848, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 177 | 0x484e8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000848, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000848, 8), (const, 0xc, 8) | inferred |
| 178 | 0x484e98 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 179 | 0x484e9c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 180 | 0x484ea0 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3cd91687, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3cd91687, 4) | inferred |
| 181 | 0x484ea4 | (register, 0x5000, 16) = int_zext((unique, 0x10000f18, 4)) | (register, 0x5000, 16) | (unique, 0x10000f18, 4) | inferred |
| 182 | 0x484ea4 | (unique, 0x10000f18, 4) = cast((register, 0x5100, 4)) | (unique, 0x10000f18, 4) | (register, 0x5100, 4) | inferred |
| 183 | 0x484ea8 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 184 | 0x484ea8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000f1c, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000f1c, 16) | inferred |
| 185 | 0x484ea8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2df, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2df, 4) | inferred |
| 186 | 0x484ea8 | (unique, 0x10000f1c, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000f1c, 16) | (register, 0x5000, 16) | inferred |
| 187 | 0x484eac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x484eac | (unique, 0x10000858, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000858, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x484eac | (unique, 0x10000c40, 8) = ptrsub((unique, 0x10000858, 8), (const, 0x0, 8)) | (unique, 0x10000c40, 8) | (unique, 0x10000858, 8), (const, 0x0, 8) | inferred |
| 190 | 0x484eac | (unique, 0x10000e08, 8) = ptrsub((unique, 0x10000c40, 8), (const, 0x2c, 8)) | (unique, 0x10000e08, 8) | (unique, 0x10000c40, 8), (const, 0x2c, 8) | inferred |
| 191 | 0x484eac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e08, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e08, 8), (const, 0x8, 8) | inferred |
| 192 | 0x484eb0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000878, 8) | exact |
| 193 | 0x484eb0 | (unique, 0x10000868, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000868, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x484eb0 | (unique, 0x10000878, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000878, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x484eb0 | (unique, 0x10000c50, 8) = ptrsub((unique, 0x10000868, 8), (const, 0x0, 8)) | (unique, 0x10000c50, 8) | (unique, 0x10000868, 8), (const, 0x0, 8) | inferred |
| 196 | 0x484eb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c50, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c50, 8), (const, 0x2c, 8) | inferred |
| 197 | 0x484ec0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 198 | 0x484ec4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 199 | 0x484ec8 | (register, 0x5140, 4) = float_add((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5140, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 200 | 0x484ed0 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 201 | 0x484ed4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100005e8, 8), (unique, 0x10000568, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100005e8, 8), (unique, 0x10000568, 8) | inferred |
| 202 | 0x484ed4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x30c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x30c, 4) | inferred |
| 203 | 0x484ed4 | (unique, 0x10000568, 8) = copy((const, 0x83e520, 8)) | (unique, 0x10000568, 8) | (const, 0x83e520, 8) | inferred |
| 204 | 0x484ed4 | (unique, 0x100005e8, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100005e8, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 205 | 0x484ee0 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 206 | 0x484ee0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x311, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x311, 4) | inferred |
| 207 | 0x484ee8 | (unique, 0x2b00, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x484ee8 | if ((unique, 0x2b00, 1)) goto (ram, 0x484ef8, 1) |  | (ram, 0x484ef8, 1), (unique, 0x2b00, 1) | inferred |
| 209 | 0x484eec | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 210 | 0x484ef0 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x484ef0 | (register, 0x5000, 16) = int_zext((unique, 0x10000f2c, 4)) | (register, 0x5000, 16) | (unique, 0x10000f2c, 4) | inferred |
| 212 | 0x484ef0 | (unique, 0x10000f2c, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000f2c, 4) | (register, 0x5000, 4) | inferred |
| 213 | 0x484ef4 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 214 | 0x484ef4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000f30, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000f30, 16) | inferred |
| 215 | 0x484ef4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x32c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x32c, 4) | inferred |
| 216 | 0x484ef4 | (unique, 0x10000f30, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000f30, 16) | (register, 0x5000, 16) | inferred |
| 217 | 0x484ef8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000888, 8) | exact |
| 218 | 0x484ef8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 219 | 0x484ef8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 220 | 0x484ef8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 221 | 0x484ef8 | (unique, 0x10000888, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000888, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 222 | 0x484ef8 | (unique, 0x10000890, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000890, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 223 | 0x484ef8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000890, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000890, 8), (const, 0x4, 8) | inferred |
| 224 | 0x484efc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x484efc | (unique, 0x100008a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100008a0, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 226 | 0x484efc | (unique, 0xc000, 8) = ptrsub((unique, 0x100008a0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a0, 8), (const, 0xc, 8) | inferred |
| 227 | 0x484f04 | (register, 0x5100, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 228 | 0x484f08 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 229 | 0x484f0c | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 230 | 0x484f0c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x34c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x34c, 4) | inferred |
| 231 | 0x484f20 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 232 | 0x484f30 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 233 | 0x484f30 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 234 | 0x484f34 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100005f0, 8), (unique, 0x10000570, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100005f0, 8), (unique, 0x10000570, 8) | inferred |
| 235 | 0x484f34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x36b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x36b, 4) | inferred |
| 236 | 0x484f34 | (unique, 0x10000570, 8) = copy((const, 0x83e520, 8)) | (unique, 0x10000570, 8) | (const, 0x83e520, 8) | inferred |
| 237 | 0x484f34 | (unique, 0x100005f0, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100005f0, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 238 | 0x484f40 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 239 | 0x484f40 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x373, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x373, 4) | inferred |
| 240 | 0x484f44 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 241 | 0x484f44 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x375, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x375, 4) | inferred |
| 242 | 0x484f4c | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 243 | 0x484f4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x378, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x378, 4) | inferred |
| 244 | 0x484f50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x484f50 | (unique, 0x100008b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100008b0, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 246 | 0x484f50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008b0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008b0, 8), (const, 0x4, 8) | inferred |
| 247 | 0x484f54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x484f54 | (unique, 0x100008c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100008c0, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 249 | 0x484f54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008c0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c0, 8), (const, 0xc, 8) | inferred |
| 250 | 0x484f60 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 251 | 0x484f64 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 252 | 0x484f68 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3c75c28f, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3c75c28f, 4) | inferred |
| 253 | 0x484f6c | (register, 0x5000, 16) = int_zext((unique, 0x10000f40, 4)) | (register, 0x5000, 16) | (unique, 0x10000f40, 4) | inferred |
| 254 | 0x484f6c | (unique, 0x10000f40, 4) = cast((register, 0x5100, 4)) | (unique, 0x10000f40, 4) | (register, 0x5100, 4) | inferred |
| 255 | 0x484f70 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 256 | 0x484f70 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000f44, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000f44, 16) | inferred |
| 257 | 0x484f70 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x39f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x39f, 4) | inferred |
| 258 | 0x484f70 | (unique, 0x10000f44, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000f44, 16) | (register, 0x5000, 16) | inferred |
| 259 | 0x484f74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x484f74 | (unique, 0x100008d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x484f74 | (unique, 0x10000c80, 8) = ptrsub((unique, 0x100008d0, 8), (const, 0x0, 8)) | (unique, 0x10000c80, 8) | (unique, 0x100008d0, 8), (const, 0x0, 8) | inferred |
| 262 | 0x484f74 | (unique, 0x10000e20, 8) = ptrsub((unique, 0x10000c80, 8), (const, 0x2c, 8)) | (unique, 0x10000e20, 8) | (unique, 0x10000c80, 8), (const, 0x2c, 8) | inferred |
| 263 | 0x484f74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e20, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e20, 8), (const, 0x8, 8) | inferred |
| 264 | 0x484f78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100008f0, 8) | exact |
| 265 | 0x484f78 | (unique, 0x100008e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x484f78 | (unique, 0x100008f0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100008f0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x484f78 | (unique, 0x10000c90, 8) = ptrsub((unique, 0x100008e0, 8), (const, 0x0, 8)) | (unique, 0x10000c90, 8) | (unique, 0x100008e0, 8), (const, 0x0, 8) | inferred |
| 268 | 0x484f78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c90, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c90, 8), (const, 0x2c, 8) | inferred |
| 269 | 0x484f88 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 270 | 0x484f8c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 271 | 0x484f90 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 272 | 0x484f94 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100005f8, 8), (unique, 0x10000578, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100005f8, 8), (unique, 0x10000578, 8) | inferred |
| 273 | 0x484f94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3c5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3c5, 4) | inferred |
| 274 | 0x484f94 | (unique, 0x10000578, 8) = copy((const, 0x83e528, 8)) | (unique, 0x10000578, 8) | (const, 0x83e528, 8) | inferred |
| 275 | 0x484f94 | (unique, 0x100005f8, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100005f8, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 276 | 0x484fa0 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 277 | 0x484fa0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3ca, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3ca, 4) | inferred |
| 278 | 0x484fa8 | (unique, 0x2b00, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 279 | 0x484fa8 | if ((unique, 0x2b00, 1)) goto (ram, 0x484fb8, 1) |  | (ram, 0x484fb8, 1), (unique, 0x2b00, 1) | inferred |
| 280 | 0x484fac | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 281 | 0x484fb0 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 282 | 0x484fb0 | (register, 0x5000, 16) = int_zext((unique, 0x10000f54, 4)) | (register, 0x5000, 16) | (unique, 0x10000f54, 4) | inferred |
| 283 | 0x484fb0 | (unique, 0x10000f54, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000f54, 4) | (register, 0x5000, 4) | inferred |
| 284 | 0x484fb4 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 285 | 0x484fb4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000f58, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000f58, 16) | inferred |
| 286 | 0x484fb4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3e5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3e5, 4) | inferred |
| 287 | 0x484fb4 | (unique, 0x10000f58, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000f58, 16) | (register, 0x5000, 16) | inferred |
| 288 | 0x484fb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000900, 8) | exact |
| 289 | 0x484fb8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 290 | 0x484fb8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 291 | 0x484fb8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 292 | 0x484fb8 | (unique, 0x10000900, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000900, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 293 | 0x484fb8 | (unique, 0x10000908, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000908, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 294 | 0x484fb8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000908, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000908, 8), (const, 0x4, 8) | inferred |
| 295 | 0x484fbc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 296 | 0x484fbc | (unique, 0x10000918, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000918, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 297 | 0x484fbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000918, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000918, 8), (const, 0xc, 8) | inferred |
| 298 | 0x484fc4 | (register, 0x5100, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 299 | 0x484fc8 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 300 | 0x484fcc | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 301 | 0x484fcc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x405, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x405, 4) | inferred |
| 302 | 0x484fdc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 303 | 0x484fe8 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 304 | 0x484fe8 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 305 | 0x484fec | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000600, 8), (unique, 0x10000580, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000600, 8), (unique, 0x10000580, 8) | inferred |
| 306 | 0x484fec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x41a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x41a, 4) | inferred |
| 307 | 0x484fec | (unique, 0x10000580, 8) = copy((const, 0x83e528, 8)) | (unique, 0x10000580, 8) | (const, 0x83e528, 8) | inferred |
| 308 | 0x484fec | (unique, 0x10000600, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000600, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 309 | 0x484ff8 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 310 | 0x484ff8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x422, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x422, 4) | inferred |
| 311 | 0x484ffc | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 312 | 0x484ffc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x424, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x424, 4) | inferred |
| 313 | 0x485004 | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 314 | 0x485004 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x427, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x427, 4) | inferred |
| 315 | 0x485008 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 316 | 0x485008 | (unique, 0x10000928, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000928, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 317 | 0x485008 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000928, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000928, 8), (const, 0x4, 8) | inferred |
| 318 | 0x48500c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x48500c | (unique, 0x10000938, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000938, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 320 | 0x48500c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000938, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000938, 8), (const, 0xc, 8) | inferred |
| 321 | 0x485018 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 322 | 0x48501c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 323 | 0x485020 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3c872b02, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3c872b02, 4) | inferred |
| 324 | 0x485024 | (register, 0x5000, 16) = int_zext((unique, 0x10000f68, 4)) | (register, 0x5000, 16) | (unique, 0x10000f68, 4) | inferred |
| 325 | 0x485024 | (unique, 0x10000f68, 4) = cast((register, 0x5100, 4)) | (unique, 0x10000f68, 4) | (register, 0x5100, 4) | inferred |
| 326 | 0x485028 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 327 | 0x485028 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000f6c, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000f6c, 16) | inferred |
| 328 | 0x485028 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x44e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x44e, 4) | inferred |
| 329 | 0x485028 | (unique, 0x10000f6c, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000f6c, 16) | (register, 0x5000, 16) | inferred |
| 330 | 0x48502c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 331 | 0x48502c | (unique, 0x10000948, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000948, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x48502c | (unique, 0x10000cc0, 8) = ptrsub((unique, 0x10000948, 8), (const, 0x0, 8)) | (unique, 0x10000cc0, 8) | (unique, 0x10000948, 8), (const, 0x0, 8) | inferred |
| 333 | 0x48502c | (unique, 0x10000e38, 8) = ptrsub((unique, 0x10000cc0, 8), (const, 0x2c, 8)) | (unique, 0x10000e38, 8) | (unique, 0x10000cc0, 8), (const, 0x2c, 8) | inferred |
| 334 | 0x48502c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e38, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e38, 8), (const, 0x8, 8) | inferred |
| 335 | 0x485030 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000968, 8) | exact |
| 336 | 0x485030 | (unique, 0x10000958, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000958, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x485030 | (unique, 0x10000968, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000968, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x485030 | (unique, 0x10000cd0, 8) = ptrsub((unique, 0x10000958, 8), (const, 0x0, 8)) | (unique, 0x10000cd0, 8) | (unique, 0x10000958, 8), (const, 0x0, 8) | inferred |
| 339 | 0x485030 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000cd0, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cd0, 8), (const, 0x2c, 8) | inferred |
| 340 | 0x485040 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 341 | 0x485044 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 342 | 0x485050 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x3f1eb852, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3f1eb852, 4) | inferred |
| 343 | 0x485054 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000608, 8), (unique, 0x10000588, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000608, 8), (unique, 0x10000588, 8) | inferred |
| 344 | 0x485054 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x47b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x47b, 4) | inferred |
| 345 | 0x485054 | (unique, 0x10000588, 8) = copy((const, 0x83e530, 8)) | (unique, 0x10000588, 8) | (const, 0x83e530, 8) | inferred |
| 346 | 0x485054 | (unique, 0x10000608, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000608, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 347 | 0x485060 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 348 | 0x485060 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x480, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x480, 4) | inferred |
| 349 | 0x485068 | (unique, 0x2b00, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 350 | 0x485068 | if ((unique, 0x2b00, 1)) goto (ram, 0x48507c, 1) |  | (ram, 0x48507c, 1), (unique, 0x2b00, 1) | inferred |
| 351 | 0x48506c | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 352 | 0x485070 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 353 | 0x485074 | (register, 0x5000, 16) = int_zext((unique, 0x10000f7c, 4)) | (register, 0x5000, 16) | (unique, 0x10000f7c, 4) | inferred |
| 354 | 0x485074 | (unique, 0x10000f7c, 4) = cast((register, 0x5100, 4)) | (unique, 0x10000f7c, 4) | (register, 0x5100, 4) | inferred |
| 355 | 0x485078 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 356 | 0x485078 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000f80, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000f80, 16) | inferred |
| 357 | 0x485078 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x49e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x49e, 4) | inferred |
| 358 | 0x485078 | (unique, 0x10000f80, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000f80, 16) | (register, 0x5000, 16) | inferred |
| 359 | 0x48507c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 360 | 0x48507c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 361 | 0x48508c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000610, 8), (unique, 0x10000598, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000610, 8), (unique, 0x10000598, 8) | inferred |
| 362 | 0x48508c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4ab, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4ab, 4) | inferred |
| 363 | 0x48508c | (unique, 0x10000598, 8) = copy((const, 0x83e536, 8)) | (unique, 0x10000598, 8) | (const, 0x83e536, 8) | inferred |
| 364 | 0x48508c | (unique, 0x10000610, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000610, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 365 | 0x485098 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 366 | 0x485098 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4b0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4b0, 4) | inferred |
| 367 | 0x4850a0 | (unique, 0x2b00, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 368 | 0x4850a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4850b4, 1) |  | (ram, 0x4850b4, 1), (unique, 0x2b00, 1) | inferred |
| 369 | 0x4850a4 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 370 | 0x4850a8 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 371 | 0x4850ac | (register, 0x5000, 16) = int_zext((unique, 0x10000f90, 4)) | (register, 0x5000, 16) | (unique, 0x10000f90, 4) | inferred |
| 372 | 0x4850ac | (unique, 0x10000f90, 4) = cast((register, 0x5100, 4)) | (unique, 0x10000f90, 4) | (register, 0x5100, 4) | inferred |
| 373 | 0x4850b0 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 374 | 0x4850b0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000f94, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000f94, 16) | inferred |
| 375 | 0x4850b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4ce, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4ce, 4) | inferred |
| 376 | 0x4850b0 | (unique, 0x10000f94, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000f94, 16) | (register, 0x5000, 16) | inferred |
| 377 | 0x4850b4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 378 | 0x4850b4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 379 | 0x4850c4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000618, 8), (unique, 0x100005a8, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000618, 8), (unique, 0x100005a8, 8) | inferred |
| 380 | 0x4850c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4db, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4db, 4) | inferred |
| 381 | 0x4850c4 | (unique, 0x100005a8, 8) = copy((const, 0x83e53c, 8)) | (unique, 0x100005a8, 8) | (const, 0x83e53c, 8) | inferred |
| 382 | 0x4850c4 | (unique, 0x10000618, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000618, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 383 | 0x4850d0 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 384 | 0x4850d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4e0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4e0, 4) | inferred |
| 385 | 0x4850d8 | (unique, 0x2b00, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 386 | 0x4850d8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4850e8, 1) |  | (ram, 0x4850e8, 1), (unique, 0x2b00, 1) | inferred |
| 387 | 0x4850dc | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 388 | 0x4850e0 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 389 | 0x4850e0 | (register, 0x5000, 16) = int_zext((unique, 0x10000fa4, 4)) | (register, 0x5000, 16) | (unique, 0x10000fa4, 4) | inferred |
| 390 | 0x4850e0 | (unique, 0x10000fa4, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000fa4, 4) | (register, 0x5000, 4) | inferred |
| 391 | 0x4850e4 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 392 | 0x4850e4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000fa8, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000fa8, 16) | inferred |
| 393 | 0x4850e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4fb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4fb, 4) | inferred |
| 394 | 0x4850e4 | (unique, 0x10000fa8, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000fa8, 16) | (register, 0x5000, 16) | inferred |
| 395 | 0x4850e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 396 | 0x4850e8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 397 | 0x4850e8 | (unique, 0x10000970, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000970, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 398 | 0x4850e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000970, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000970, 8), (const, 0xc, 8) | inferred |
| 399 | 0x4850ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000988, 8) | exact |
| 400 | 0x4850ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 401 | 0x4850ec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 402 | 0x4850ec | (unique, 0x10000988, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000988, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 403 | 0x4850ec | (unique, 0x10000990, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000990, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 404 | 0x4850ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000990, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000990, 8), (const, 0x4, 8) | inferred |
| 405 | 0x485100 | (register, 0x5100, 4) = float_add((register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 406 | 0x485104 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 407 | 0x48510c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 408 | 0x485118 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 409 | 0x485118 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 410 | 0x48511c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000620, 8), (unique, 0x10000590, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000620, 8), (unique, 0x10000590, 8) | inferred |
| 411 | 0x48511c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x533, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x533, 4) | inferred |
| 412 | 0x48511c | (unique, 0x10000590, 8) = copy((const, 0x83e530, 8)) | (unique, 0x10000590, 8) | (const, 0x83e530, 8) | inferred |
| 413 | 0x48511c | (unique, 0x10000620, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000620, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 414 | 0x485128 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 415 | 0x485128 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x53b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x53b, 4) | inferred |
| 416 | 0x48512c | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 417 | 0x48512c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x53d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x53d, 4) | inferred |
| 418 | 0x485130 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 419 | 0x485130 | (unique, 0x100009a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100009a0, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 420 | 0x485130 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009a0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100009a0, 8), (const, 0xc, 8) | inferred |
| 421 | 0x485134 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100009b8, 8) | exact |
| 422 | 0x485134 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 423 | 0x485134 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 424 | 0x485134 | (unique, 0x100009b8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100009b8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 425 | 0x485134 | (unique, 0x100009c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100009c0, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 426 | 0x485134 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100009c0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100009c0, 8), (const, 0x4, 8) | inferred |
| 427 | 0x485144 | (register, 0x5100, 4) = float_add((register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 428 | 0x485148 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 429 | 0x48514c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 430 | 0x485150 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 431 | 0x485150 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 432 | 0x485154 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000628, 8), (unique, 0x100005a0, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000628, 8), (unique, 0x100005a0, 8) | inferred |
| 433 | 0x485154 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x56b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x56b, 4) | inferred |
| 434 | 0x485154 | (unique, 0x100005a0, 8) = copy((const, 0x83e536, 8)) | (unique, 0x100005a0, 8) | (const, 0x83e536, 8) | inferred |
| 435 | 0x485154 | (unique, 0x10000628, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000628, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 436 | 0x485160 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 437 | 0x485160 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x573, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x573, 4) | inferred |
| 438 | 0x485164 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 439 | 0x485164 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x575, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x575, 4) | inferred |
| 440 | 0x485168 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009d8, 8) | exact |
| 441 | 0x485168 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 442 | 0x485168 | (unique, 0x100009d8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100009d8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 443 | 0x48516c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 444 | 0x48516c | (unique, 0x100009e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100009e0, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 445 | 0x48516c | (unique, 0xc000, 8) = ptrsub((unique, 0x100009e0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100009e0, 8), (const, 0xc, 8) | inferred |
| 446 | 0x485170 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 447 | 0x485170 | (unique, 0x100009f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100009f0, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 448 | 0x485170 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009f0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009f0, 8), (const, 0x4, 8) | inferred |
| 449 | 0x485178 | (register, 0x5100, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 450 | 0x485180 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 451 | 0x485184 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 452 | 0x48518c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 453 | 0x48518c | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 454 | 0x485190 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000630, 8), (unique, 0x100005b0, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000630, 8), (unique, 0x100005b0, 8) | inferred |
| 455 | 0x485190 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5a3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5a3, 4) | inferred |
| 456 | 0x485190 | (unique, 0x100005b0, 8) = copy((const, 0x83e53c, 8)) | (unique, 0x100005b0, 8) | (const, 0x83e53c, 8) | inferred |
| 457 | 0x485190 | (unique, 0x10000630, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000630, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 458 | 0x48519c | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 459 | 0x48519c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5ab, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5ab, 4) | inferred |
| 460 | 0x4851a0 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 461 | 0x4851a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5ad, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5ad, 4) | inferred |
| 462 | 0x4851a8 | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 463 | 0x4851a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5b0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5b0, 4) | inferred |
| 464 | 0x4851ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 465 | 0x4851ac | (unique, 0x10000a00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000a00, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 466 | 0x4851ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a00, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a00, 8), (const, 0x4, 8) | inferred |
| 467 | 0x4851b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 468 | 0x4851b0 | (unique, 0x10000a10, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000a10, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 469 | 0x4851b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a10, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a10, 8), (const, 0xc, 8) | inferred |
| 470 | 0x4851c4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 471 | 0x4851c8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 472 | 0x4851cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 473 | 0x4851d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f266666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f266666, 4) | inferred |
| 474 | 0x4851d8 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 475 | 0x4851d8 | (register, 0x5100, 8) = piece((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x5100, 8) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 476 | 0x4851dc | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 477 | 0x4851dc | (register, 0x5008, 8) = copy((const, 0x0, 8)) | (register, 0x5008, 8) | (const, 0x0, 8) | inferred |
| 478 | 0x4851dc | (register, 0x5000, 8) = copy((register, 0x5100, 8)) | (register, 0x5000, 8) | (register, 0x5100, 8) | inferred |
| 479 | 0x4851e0 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 480 | 0x4851e0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000fb8, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000fb8, 16) | inferred |
| 481 | 0x4851e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5ed, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5ed, 4) | inferred |
| 482 | 0x4851e0 | (unique, 0x10000fb8, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000fb8, 16) | (register, 0x5000, 16) | inferred |
| 483 | 0x4851e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a30, 8) | exact |
| 484 | 0x4851e4 | (unique, 0x10000a20, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a20, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x4851e4 | (unique, 0x10000a30, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000a30, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 486 | 0x4851e4 | (unique, 0x10000d20, 8) = ptrsub((unique, 0x10000a20, 8), (const, 0x0, 8)) | (unique, 0x10000d20, 8) | (unique, 0x10000a20, 8), (const, 0x0, 8) | inferred |
| 487 | 0x4851e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d20, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d20, 8), (const, 0x2c, 8) | inferred |
| 488 | 0x4851e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 489 | 0x4851e8 | (unique, 0x10000a38, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a38, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 490 | 0x4851e8 | (unique, 0x10000d30, 8) = ptrsub((unique, 0x10000a38, 8), (const, 0x0, 8)) | (unique, 0x10000d30, 8) | (unique, 0x10000a38, 8), (const, 0x0, 8) | inferred |
| 491 | 0x4851e8 | (unique, 0x10000e58, 8) = ptrsub((unique, 0x10000d30, 8), (const, 0x2c, 8)) | (unique, 0x10000e58, 8) | (unique, 0x10000d30, 8), (const, 0x2c, 8) | inferred |
| 492 | 0x4851e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e58, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e58, 8), (const, 0x8, 8) | inferred |
| 493 | 0x4851ec | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 494 | 0x4851f0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 495 | 0x4851f4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f266666, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f266666, 4) | inferred |
| 496 | 0x4851f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 497 | 0x4851f4 | (register, 0x5000, 16) = int_zext((unique, 0x10000fc8, 4)) | (register, 0x5000, 16) | (unique, 0x10000fc8, 4) | inferred |
| 498 | 0x4851f4 | (unique, 0x10000fc8, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000fc8, 4) | (register, 0x5000, 4) | inferred |
| 499 | 0x4851f8 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x484b04\n0x484b38"]
    BB1["Block 1\n0x484b3c\n0x484ee8"]
    BB2["Block 2\n0x484eec\n0x484ef4"]
    BB3["Block 3\n0x484ef8\n0x484fa8"]
    BB4["Block 4\n0x484fac\n0x484fb4"]
    BB5["Block 5\n0x484fb8\n0x485068"]
    BB6["Block 6\n0x48506c\n0x485078"]
    BB7["Block 7\n0x48507c\n0x4850a0"]
    BB8["Block 8\n0x4850a4\n0x4850b0"]
    BB9["Block 9\n0x4850b4\n0x4850d8"]
    BB10["Block 10\n0x4850dc\n0x4850e4"]
    BB11["Block 11\n0x4850e8\n0x48521c"]
    BB12["Block 12\n0x48522c\n0x485288"]
    BB13["Block 13\n0x4852b4\n0x48530c"]
    BB14["Block 14\n0x485338\n0x485390"]
    BB15["Block 15\n0x485394\n0x48547c"]
    BB16["Block 16\n0x4854c8\n0x4854fc"]
    BB17["Block 17\n0x485480\n0x485484"]
    BB18["Block 18\n0x485500\n0x485530"]
    BB19["Block 19\n0x485488\n0x48548c"]
    BB20["Block 20\n0x485538\n0x485560"]
    BB21["Block 21\n0x485490\n0x4854c4"]
    BB22["Block 22\n0x485534\n0x485534"]
    BB23["Block 23\n0x485324\n0x485334"]
    BB24["Block 24\n0x4852a0\n0x4852b0"]
    BB25["Block 25\n0x485220\n0x485228"]
    BB26["Block 26\n0x485538\n0x485560"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB26
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB14
    BB24 -->|"fallthrough"| BB13
    BB25 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x484b04 | 0x484b38 | 0 | 2 |
| 1 | 0x484b3c | 0x484ee8 | 1 | 2 |
| 2 | 0x484eec | 0x484ef4 | 1 | 1 |
| 3 | 0x484ef8 | 0x484fa8 | 2 | 2 |
| 4 | 0x484fac | 0x484fb4 | 1 | 1 |
| 5 | 0x484fb8 | 0x485068 | 2 | 2 |
| 6 | 0x48506c | 0x485078 | 1 | 1 |
| 7 | 0x48507c | 0x4850a0 | 2 | 2 |
| 8 | 0x4850a4 | 0x4850b0 | 1 | 1 |
| 9 | 0x4850b4 | 0x4850d8 | 2 | 2 |
| 10 | 0x4850dc | 0x4850e4 | 1 | 1 |
| 11 | 0x4850e8 | 0x48521c | 2 | 1 |
| 12 | 0x48522c | 0x485288 | 2 | 2 |
| 13 | 0x4852b4 | 0x48530c | 2 | 2 |
| 14 | 0x485338 | 0x485390 | 2 | 2 |
| 15 | 0x485394 | 0x48547c | 1 | 2 |
| 16 | 0x4854c8 | 0x4854fc | 1 | 1 |
| 17 | 0x485480 | 0x485484 | 1 | 2 |
| 18 | 0x485500 | 0x485530 | 1 | 1 |
| 19 | 0x485488 | 0x48548c | 1 | 2 |
| 20 | 0x485538 | 0x485560 | 1 | 0 |
| 21 | 0x485490 | 0x4854c4 | 1 | 1 |
| 22 | 0x485534 | 0x485534 | 3 | 1 |
| 23 | 0x485324 | 0x485334 | 1 | 1 |
| 24 | 0x4852a0 | 0x4852b0 | 1 | 1 |
| 25 | 0x485220 | 0x485228 | 1 | 1 |
| 26 | 0x485538 | 0x485560 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x484b04\n0x484b3b"]
    BB1["Block 1\n0x484b3c\n0x484eeb"]
    BB2["Block 2\n0x484eec\n0x484ef7"]
    BB3["Block 3\n0x484ef8\n0x484fab"]
    BB4["Block 4\n0x484fac\n0x484fb7"]
    BB5["Block 5\n0x484fb8\n0x48506b"]
    BB6["Block 6\n0x48506c\n0x48507b"]
    BB7["Block 7\n0x48507c\n0x4850a3"]
    BB8["Block 8\n0x4850a4\n0x4850b3"]
    BB9["Block 9\n0x4850b4\n0x4850db"]
    BB10["Block 10\n0x4850dc\n0x4850e7"]
    BB11["Block 11\n0x4850e8\n0x48521f"]
    BB12["Block 12\n0x485220\n0x48522b"]
    BB13["Block 13\n0x48522c\n0x48528b"]
    BB14["Block 14\n0x48528c\n0x48529f"]
    BB15["Block 15\n0x4852a0\n0x4852b3"]
    BB16["Block 16\n0x4852b4\n0x48530f"]
    BB17["Block 17\n0x485310\n0x485323"]
    BB18["Block 18\n0x485324\n0x485337"]
    BB19["Block 19\n0x485338\n0x485393"]
    BB20["Block 20\n0x485394\n0x48547f"]
    BB21["Block 21\n0x485480\n0x485487"]
    BB22["Block 22\n0x485488\n0x48548f"]
    BB23["Block 23\n0x485490\n0x4854c7"]
    BB24["Block 24\n0x4854c8\n0x4854ff"]
    BB25["Block 25\n0x485500\n0x485533"]
    BB26["Block 26\n0x485534\n0x485537"]
    BB27["Block 27\n0x485538\n0x485563"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x484b04 | 0x484b3b | 14 |
| 1 | 0x484b3c | 0x484eeb | 236 |
| 2 | 0x484eec | 0x484ef7 | 3 |
| 3 | 0x484ef8 | 0x484fab | 45 |
| 4 | 0x484fac | 0x484fb7 | 3 |
| 5 | 0x484fb8 | 0x48506b | 45 |
| 6 | 0x48506c | 0x48507b | 4 |
| 7 | 0x48507c | 0x4850a3 | 10 |
| 8 | 0x4850a4 | 0x4850b3 | 4 |
| 9 | 0x4850b4 | 0x4850db | 10 |
| 10 | 0x4850dc | 0x4850e7 | 3 |
| 11 | 0x4850e8 | 0x48521f | 78 |
| 12 | 0x485220 | 0x48522b | 3 |
| 13 | 0x48522c | 0x48528b | 24 |
| 14 | 0x48528c | 0x48529f | 5 |
| 15 | 0x4852a0 | 0x4852b3 | 5 |
| 16 | 0x4852b4 | 0x48530f | 23 |
| 17 | 0x485310 | 0x485323 | 5 |
| 18 | 0x485324 | 0x485337 | 5 |
| 19 | 0x485338 | 0x485393 | 23 |
| 20 | 0x485394 | 0x48547f | 59 |
| 21 | 0x485480 | 0x485487 | 2 |
| 22 | 0x485488 | 0x48548f | 2 |
| 23 | 0x485490 | 0x4854c7 | 14 |
| 24 | 0x4854c8 | 0x4854ff | 14 |
| 25 | 0x485500 | 0x485533 | 13 |
| 26 | 0x485534 | 0x485537 | 1 |
| 27 | 0x485538 | 0x485563 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 21 |
| 15 | 22 |
| 14 | 23 |
| 13 | 24 |
| 12 | 25 |
| 0 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSteeringSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b130, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b130, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b130, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b130, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b130, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRectXLU_callee["DrawRectXLU"]
    Draw -->|"call"| DrawRectXLU_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRectXLU_callee["DrawRectXLU"]
    Draw -->|"call"| DrawRectXLU_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRectXLU_callee["DrawRectXLU"]
    Draw -->|"call"| DrawRectXLU_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRectXLU_callee["DrawRectXLU"]
    Draw -->|"call"| DrawRectXLU_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRectXLU_callee["DrawRectXLU"]
    Draw -->|"call"| DrawRectXLU_callee
    SetBackground_callee["SetBackground"]
    Draw -->|"call"| SetBackground_callee
    SetWrapx_callee["SetWrapx"]
    Draw -->|"call"| SetWrapx_callee
    SetCentreSize_callee["SetCentreSize"]
    Draw -->|"call"| SetCentreSize_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Draw -->|"call"| SetDropColor_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484b90` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484ba8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484bc8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484be0` | No | Yes | CRGBA |
| `DrawRectXLU` | `CSprite2d` | `0x32b130` | `0x484bf8` | No | Yes | DrawRectXLU |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484c14` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484c2c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484c44` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484c5c` | No | Yes | CRGBA |
| `DrawRectXLU` | `CSprite2d` | `0x32b130` | `0x484c74` | No | Yes | DrawRectXLU |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484c90` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484ca8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484cc0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484cd8` | No | Yes | CRGBA |
| `DrawRectXLU` | `CSprite2d` | `0x32b130` | `0x484cf0` | No | Yes | DrawRectXLU |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484d0c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484d24` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484d3c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484d54` | No | Yes | CRGBA |
| `DrawRectXLU` | `CSprite2d` | `0x32b130` | `0x484d6c` | No | Yes | DrawRectXLU |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484d88` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484da0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484db8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484dd0` | No | Yes | CRGBA |
| `DrawRectXLU` | `CSprite2d` | `0x32b130` | `0x484de8` | No | Yes | DrawRectXLU |
| `SetBackground` | `CFont` | `0x31f520` | `0x484df4` | No | Yes | SetBackground |
| `SetWrapx` | `CFont` | `0x32a390` | `0x484e08` | No | Yes | SetWrapx |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x484e24` | No | Yes | SetCentreSize |
| `SetProportional` | `CFont` | `0x3248c0` | `0x484e2c` | No | Yes | SetProportional |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484e44` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x484e4c` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x484e64` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x484e6c` | No | Yes | SetDropColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x484e74` | No | Yes | SetEdge |
| `SetOrientation` | `CFont` | `0x32f160` | `0x484e7c` | No | Yes | SetOrientation |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x484e84` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x484ea8` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x484ed4` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x484ee0` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x484ef4` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x484f0c` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x484f34` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x484f40` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x484f44` | No | Yes | RenderFontBuffer |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x484f4c` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x484f70` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x484f94` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x484fa0` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x484fb4` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x484fcc` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x484fec` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x484ff8` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x484ffc` | No | Yes | RenderFontBuffer |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x485004` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x485028` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x485054` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x485060` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x485078` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x48508c` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x485098` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x4850b0` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x4850c4` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x4850d0` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x4850e4` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x48511c` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x485128` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x48512c` | No | Yes | RenderFontBuffer |
| `Get` | `CText` | `0x319730` | `0x485154` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x485160` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x485164` | No | Yes | RenderFontBuffer |
| `Get` | `CText` | `0x319730` | `0x485190` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x48519c` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x4851a0` | No | Yes | RenderFontBuffer |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x4851a8` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x4851e0` | No | Yes | SetScale |
| `SetWrapx` | `CFont` | `0x32a390` | `0x4851f8` | No | Yes | SetWrapx |
| `SetScale` | `CFont` | `0x320440` | `0x485228` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x48524c` | No | Yes | Get |
| `GetNumberLines` | `CFont` | `0x32eb70` | `0x485258` | No | Yes | GetNumberLines |
| `GetHeight` | `CFont` | `0x32deb0` | `0x485268` | No | Yes | GetHeight |
| `SetScale` | `CFont` | `0x320440` | `0x4852a8` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x4852d0` | No | Yes | Get |
| `GetNumberLines` | `CFont` | `0x32eb70` | `0x4852dc` | No | Yes | GetNumberLines |
| `GetHeight` | `CFont` | `0x32deb0` | `0x4852ec` | No | Yes | GetHeight |
| `SetScale` | `CFont` | `0x320440` | `0x48532c` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x485354` | No | Yes | Get |
| `GetNumberLines` | `CFont` | `0x32eb70` | `0x485360` | No | Yes | GetNumberLines |
| `GetHeight` | `CFont` | `0x32deb0` | `0x485370` | No | Yes | GetHeight |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4853a8` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x4853b0` | No | Yes | SetColor |
| `Get` | `CText` | `0x319730` | `0x4853e8` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x4853f4` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x4853f8` | No | Yes | RenderFontBuffer |
| `Get` | `CText` | `0x319730` | `0x485420` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x48542c` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x485430` | No | Yes | RenderFontBuffer |
| `Get` | `CText` | `0x319730` | `0x48545c` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x485468` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x48546c` | No | Yes | RenderFontBuffer |
| `DrawButtons` | `CWidgetRegionSteeringSelection` | `0x485564` | `0x485474` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4854b4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4854ec` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x485524` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x485534` | No | Yes | Draw |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870008` | — | — | INDIRECTION | No | Yes |
| `0x8ad6d8` | — | — | DATA | No | Yes |
| `0x92aad8` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionSteeringSelection`

```mermaid
classDiagram
    class CWidgetRegionSteeringSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSteeringSelection()
        CWidgetRegionSteeringSelection()
        BuildRects()
        virtual Draw()
        DrawButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92aaa0`
