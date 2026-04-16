# Function: `Draw`

> **Qualified Name:** `CWidgetRegionTouchLayoutSelection::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4862ac` |
| **Signature** | `void Draw(CWidgetRegionTouchLayoutSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionTouchLayoutSelection` |
| **Class** | `CWidgetRegionTouchLayoutSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 405 |
| **Body Range** | `0x4862ac` .. `0x4868ff` |

## Function Metadata

**Comment:**

WidgetRegionTouchLayoutSelection.cpp:36
DWARF DIE: 415afc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetRegionTouchLayoutSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4862ac
 * Qualified namespace: CWidgetRegionTouchLayoutSelection
 * Class / struct (namespace): CWidgetRegionTouchLayoutSelection
 * Signature: void Draw(CWidgetRegionTouchLayoutSelection * this)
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
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: DrawClassicButtons @ 0x486900 | CWidgetRegionTouchLayoutSelection
 * CALLEE: DrawAdaptedButtons @ 0x486b60 | CWidgetRegionTouchLayoutSelection
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: int | int
 * TYPE: CWidgetRegionTouchLayoutSelection * | CWidgetRegionTouchLayoutSelection
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: GxtChar * | GxtChar
 * TYPE: CRect * | CRect
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetRegionTouchLayoutSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionTouchLayoutSelection.cpp:36
   DWARF DIE: 415afc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetRegionTouchLayoutSelection * this) */

void __thiscall CWidgetRegionTouchLayoutSelection::Draw(CWidgetRegionTouchLayoutSelection *this)

{
  int iVar1;
  byte bVar2;
  GxtChar *pGVar3;
  CRect *Rectangle;
  UInt8 alpha;
  UInt8 alpha_00;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CRGBA aCStack_90 [2];
  CRGBA aCStack_88 [2];
  CRGBA aCStack_80 [2];
  CRGBA aCStack_78 [2];
  CRGBA aCStack_70 [2];
  CRGBA aCStack_68 [2];
  
  bVar2 = (this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
          field_0.alpha;
  if (bVar2 != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fTextScale@[???]
                       Unresolved local var: float fWidthLimit@[???]
                       Unresolved local var: float fWidth@[???] */
    fVar9 = (float)bVar2 / 255.0;
    alpha = (UInt8)(int)(fVar9 * 150.0);
    CRGBA::CRGBA(aCStack_68,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_70,'\0','\0','\0',alpha);
    alpha_00 = (UInt8)(int)(fVar9 * 255.0);
    CRGBA::CRGBA(aCStack_78,'\0','\0','\0',alpha_00);
    CRGBA::CRGBA(aCStack_80,'\0','\0','\0',alpha_00);
    CSprite2d::DrawRectXLU(&this->mTitle,aCStack_68,aCStack_70,aCStack_78,aCStack_80);
    CRGBA::CRGBA(aCStack_68,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_70,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_78,'\0','\0','\0',alpha_00);
    CRGBA::CRGBA(aCStack_80,'\0','\0','\0',alpha_00);
    CSprite2d::DrawRectXLU(&this->mClassicSelection,aCStack_68,aCStack_70,aCStack_78,aCStack_80);
    Rectangle = &this->mAdvancedSelection;
    CRGBA::CRGBA(aCStack_68,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_70,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_78,'\0','\0','\0',alpha_00);
    CRGBA::CRGBA(aCStack_80,'\0','\0','\0',alpha_00);
    CSprite2d::DrawRectXLU(Rectangle,aCStack_68,aCStack_70,aCStack_78,aCStack_80);
    CFont::SetBackground('\0','\0');
    CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
    CFont::SetCentreSize
              ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 640.0)));
    CFont::SetProportional('\x01');
    CRGBA::CRGBA(aCStack_88,0xff,0xff,0xff,alpha_00);
    CFont::SetColor((RwRGBA)SUB84(aCStack_88,0));
    CRGBA::CRGBA(aCStack_90,'\0','\0','\0',alpha_00);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_90,0));
    CFont::SetEdge('\x01');
    CFont::SetFontStyle('\x03');
                    /* Begin: inline float Height(CRect * this) */
    fVar7 = ABS((this->mTitle).top - (this->mTitle).bottom) * 0.02125;
    CFont::SetScale((float)(float16)ZEXT416((uint)fVar7));
                    /* Begin: inline float Width(CRect * this) */
    fVar8 = ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.right -
                (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left) * 0.66;
    pGVar3 = CText::Get(&TheText,"TOU_HEA");
    fVar4 = CFont::GetStringWidth(pGVar3,'\x01','\0');
    if (fVar8 < fVar4) {
      fVar7 = fVar7 * (fVar8 / fVar4);
      CFont::SetScale((float)(float16)ZEXT416((uint)fVar7));
    }
    pGVar3 = CText::Get(&TheText,"TOU_C");
    fVar4 = CFont::GetStringWidth(pGVar3,'\x01','\0');
    if (fVar8 < fVar4) {
      fVar7 = fVar7 * (fVar8 / fVar4);
      CFont::SetScale((float)(float16)ZEXT416((uint)fVar7));
    }
    pGVar3 = CText::Get(&TheText,"TOU_A");
    fVar4 = CFont::GetStringWidth(pGVar3,'\x01','\0');
    if (fVar8 < fVar4) {
      CFont::SetScale((float)(float16)ZEXT416((uint)(fVar7 * (fVar8 / fVar4))));
    }
    CFont::SetOrientation('\0');
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
    fVar5 = (this->mTitle).top;
    fVar4 = (this->mTitle).right;
    fVar8 = (this->mTitle).left;
    fVar6 = (this->mTitle).bottom;
    fVar7 = CFont::GetHeight(false);
    pGVar3 = CText::Get(&TheText,"TOU_HEA");
    CFont::PrintString((fVar8 + fVar4) * 0.5,fVar7 * -0.5 + (fVar5 + fVar6) * 0.5,pGVar3);
    CFont::RenderFontBuffer();
    CFont::SetOrientation('\x01');
                    /* Begin: inline float Width(CRect * this) */
    fVar4 = (this->mClassicSelection).right;
    fVar7 = (this->mClassicSelection).bottom;
    fVar8 = (this->mClassicSelection).left;
    fVar5 = (this->mClassicSelection).top;
                    /* Begin: inline float Height(CRect * this) */
    pGVar3 = CText::Get(&TheText,"TOU_C");
    CFont::PrintString(fVar8 + ABS(fVar4 - fVar8) * 0.05,fVar7 + ABS(fVar5 - fVar7) * 0.1,pGVar3);
    CFont::RenderFontBuffer();
                    /* Begin: inline float Width(CRect * this) */
    fVar4 = (this->mAdvancedSelection).right;
    fVar7 = (this->mAdvancedSelection).bottom;
    fVar8 = (this->mAdvancedSelection).left;
    fVar5 = (this->mAdvancedSelection).top;
                    /* Begin: inline float Height(CRect * this) */
    pGVar3 = CText::Get(&TheText,"TOU_A");
    CFont::PrintString(fVar8 + ABS(fVar4 - fVar8) * 0.05,fVar7 + ABS(fVar5 - fVar7) * 0.1,pGVar3);
    CFont::RenderFontBuffer();
    CFont::SetFontStyle('\x01');
                    /* Begin: inline float Height(CRect * this) */
    fVar7 = ABS((this->mTitle).top - (this->mTitle).bottom) * 0.019;
    CFont::SetScale((float)(float16)ZEXT416((uint)fVar7));
                    /* Begin: inline float Width(CRect * this) */
    fVar8 = ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.right -
                (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left) * 0.625 * 3.0;
    pGVar3 = CText::Get(&TheText,"TOU_CLA");
    fVar4 = CFont::GetStringWidth(pGVar3,'\x01','\0');
    if (fVar8 < fVar4) {
      fVar7 = fVar7 * (fVar8 / fVar4);
      CFont::SetScale((float)(float16)ZEXT416((uint)fVar7));
    }
    pGVar3 = CText::Get(&TheText,"TOU_ADV");
    fVar4 = CFont::GetStringWidth(pGVar3,'\x01','\0');
    if (fVar8 < fVar4) {
      CFont::SetScale((float)(float16)ZEXT416((uint)(fVar7 * (fVar8 / fVar4))));
    }
    fVar4 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left;
                    /* Begin: inline float Width(CRect * this) */
    CFont::SetWrapx((float)(float16)ZEXT416((uint)(fVar4 + ABS((this->super_CWidgetRegion).
                                                               super_CWidget.m_RectScreen.right -
                                                               fVar4) * 0.675)));
                    /* Begin: inline float Width(CRect * this) */
    fVar4 = (this->mClassicSelection).right;
    fVar7 = (this->mClassicSelection).bottom;
    fVar8 = (this->mClassicSelection).left;
    fVar5 = (this->mClassicSelection).top;
                    /* Begin: inline float Height(CRect * this) */
    pGVar3 = CText::Get(&TheText,"TOU_CLA");
    CFont::PrintString(fVar8 + ABS(fVar4 - fVar8) * 0.05,fVar7 + ABS(fVar5 - fVar7) * 0.35,pGVar3);
    CFont::RenderFontBuffer();
                    /* Begin: inline float Width(CRect * this) */
    fVar4 = (this->mAdvancedSelection).right;
    fVar7 = (this->mAdvancedSelection).bottom;
    fVar8 = (this->mAdvancedSelection).left;
    fVar5 = (this->mAdvancedSelection).top;
                    /* Begin: inline float Height(CRect * this) */
    pGVar3 = CText::Get(&TheText,"TOU_ADV");
    CFont::PrintString(fVar8 + ABS(fVar4 - fVar8) * 0.05,fVar7 + ABS(fVar5 - fVar7) * 0.35,pGVar3);
    CFont::RenderFontBuffer();
    DrawClassicButtons(this);
    DrawAdaptedButtons(this);
    iVar1 = *(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4;
    if (iVar1 == 1) {
      CRGBA::CRGBA(aCStack_68,0xff,0xff,0xff,(UInt8)(int)(fVar9 * 75.0));
    }
    else {
      if (iVar1 != 0) {
        return;
      }
      CRGBA::CRGBA(aCStack_68,0xff,0xff,0xff,(UInt8)(int)(fVar9 * 75.0));
      Rectangle = &this->mClassicSelection;
    }
    CSprite2d::Draw(&this->mSpriteOverlay,Rectangle,aCStack_68);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4862ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4862ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4862d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x4862d4` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4862d4` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4862d4` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x1000073a, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4862d4` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x10000852, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4862d4` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0x100008b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4862d4` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(unique, 0x100008da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4862d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000090a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4862d4` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(unique, 0x100008ea, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x4862d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x4862d8` | **CBRANCH** | `` | `(ram, 0x4868dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4862ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000352, 4)` | P-code operation |
| 14 | `0x4862ec` | **INT_ZEXT** | `(unique, 0x10000352, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4862f0` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 16 | `0x4862f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4862f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x43160000, 4)` | Floating-point multiplication |
| 18 | `0x4862fc` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 19 | `0x486310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x486314` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 21 | `0x486314` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x486314` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x486318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x48632c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 25 | `0x48632c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x486330` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 27 | `0x486334` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 28 | `0x486338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x48634c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 30 | `0x48634c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x48634c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x486350` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x486364` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 34 | `0x486364` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x486368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x48636c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x486370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x486374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x48637c` | **CALL** | `` | `(ram, 0x32b130, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 40 | `0x48637c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x486380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x486394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x486398` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 44 | `0x486398` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x48639c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4863b0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 47 | `0x4863b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4863b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4863c8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 50 | `0x4863c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4863cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4863e0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 53 | `0x4863e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4863e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4863e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4863ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4863f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4863f8` | **CALL** | `` | `(ram, 0x32b130, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 59 | `0x4863f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4863fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x486410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x486414` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 63 | `0x486414` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x486418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x48642c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 66 | `0x48642c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x486430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x486444` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 69 | `0x486444` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x486448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x48645c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 72 | `0x48645c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x486460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x486464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x486468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x48646c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x486474` | **CALL** | `` | `(ram, 0x32b130, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 78 | `0x486474` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x486480` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 80 | `0x486480` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x486490` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 82 | `0x486490` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000912, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x486490` | **CAST** | `(unique, 0x10000912, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 84 | `0x486494` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 85 | `0x486494` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000916, 16)` | P-code operation |
| 86 | `0x486494` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x486494` | **CAST** | `(unique, 0x10000916, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 88 | `0x4864a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 89 | `0x4864a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 90 | `0x4864ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| 91 | `0x4864ac` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000926, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x4864ac` | **CAST** | `(unique, 0x10000926, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 93 | `0x4864b0` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 94 | `0x4864b0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000092a, 16)` | P-code operation |
| 95 | `0x4864b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4864b0` | **CAST** | `(unique, 0x1000092a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 97 | `0x4864b8` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 98 | `0x4864b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4864bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4864d0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 101 | `0x4864d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4864d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4864d8` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 104 | `0x4864d8` | **SUBPIECE** | `(unique, 0x1000093a, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x4864d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4864d8` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000093a, 4)` | Type cast without changing bit representation |
| 107 | `0x4864f0` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0,...` | Direct function call |
| 108 | `0x4864f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4864f8` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 110 | `0x4864f8` | **SUBPIECE** | `(unique, 0x1000093e, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x4864f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4864f8` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000093e, 4)` | Type cast without changing bit representation |
| 113 | `0x486500` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 114 | `0x486500` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x486508` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x3, 1)` | Direct function call |
| 116 | `0x486508` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x48650c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x48650c` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x48650c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000512, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x486510` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x486510` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x486510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000522, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x48651c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 124 | `0x486520` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 125 | `0x486524` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3cae147b, 4)` | Floating-point multiplication |
| 126 | `0x486528` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000942, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x486528` | **CAST** | `(unique, 0x10000942, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 128 | `0x48652c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 129 | `0x48652c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000946, 16)` | P-code operation |
| 130 | `0x48652c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x48652c` | **CAST** | `(unique, 0x10000946, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 132 | `0x486530` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x486530` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x486530` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x486530` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0x1000075a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x486530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000862, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x486534` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000552, 8)` | Load value from memory address |
| 138 | `0x486534` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x486534` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x486534` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x10000542, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x486534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000076a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x486548` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 143 | `0x486550` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 144 | `0x486558` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3f28f5c3, 4)` | Floating-point multiplication |
| 145 | `0x48655c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003ba, 8), (unique, 0x1000036a, 8)` | Direct function call |
| 146 | `0x48655c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x48655c` | **COPY** | `(unique, 0x1000036a, 8)` | `(const, 0x83e580, 8)` | Direct copy/assignment of a value |
| 148 | `0x48655c` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x486568` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 150 | `0x486568` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x486570` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 152 | `0x486570` | **CBRANCH** | `` | `(ram, 0x486584, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x486574` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 154 | `0x486578` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 155 | `0x48657c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000956, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x48657c` | **CAST** | `(unique, 0x10000956, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 157 | `0x486580` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 158 | `0x486580` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000095a, 16)` | P-code operation |
| 159 | `0x486580` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x486580` | **CAST** | `(unique, 0x1000095a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 161 | `0x486584` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x486584` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x486594` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003c2, 8), (unique, 0x1000037a, 8)` | Direct function call |
| 164 | `0x486594` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x486594` | **COPY** | `(unique, 0x1000037a, 8)` | `(const, 0x83e588, 8)` | Direct copy/assignment of a value |
| 166 | `0x486594` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4865a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 168 | `0x4865a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4865a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 170 | `0x4865a8` | **CBRANCH** | `` | `(ram, 0x4865bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 171 | `0x4865ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 172 | `0x4865b0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 173 | `0x4865b4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000096a, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x4865b4` | **CAST** | `(unique, 0x1000096a, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 175 | `0x4865b8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 176 | `0x4865b8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000096e, 16)` | P-code operation |
| 177 | `0x4865b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4865b8` | **CAST** | `(unique, 0x1000096e, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 179 | `0x4865bc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4865bc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4865cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003ca, 8), (unique, 0x1000038a, 8)` | Direct function call |
| 182 | `0x4865cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4865cc` | **COPY** | `(unique, 0x1000038a, 8)` | `(const, 0x83e58e, 8)` | Direct copy/assignment of a value |
| 184 | `0x4865cc` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4865d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 186 | `0x4865d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4865e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 188 | `0x4865e0` | **CBRANCH** | `` | `(ram, 0x4865f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x4865e4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 190 | `0x4865e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 191 | `0x4865e8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000097e, 4)` | Zero-extend integer to a larger bit-width |
| 192 | `0x4865e8` | **CAST** | `(unique, 0x1000097e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 193 | `0x4865ec` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 194 | `0x4865ec` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000982, 16)` | P-code operation |
| 195 | `0x4865ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4865ec` | **CAST** | `(unique, 0x10000982, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 197 | `0x4865f0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4865f4` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 199 | `0x4865f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4865f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 201 | `0x4865f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 202 | `0x4865f8` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4865f8` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4865f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000055a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4865f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000056a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4865fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000582, 8)` | Load value from memory address |
| 207 | `0x4865fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4865fc` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x486600` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x486600` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x486600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000058a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x48660c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 213 | `0x486610` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 214 | `0x486614` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 215 | `0x486618` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 216 | `0x486618` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x48662c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 218 | `0x486638` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 219 | `0x486638` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 220 | `0x48663c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003d2, 8), (unique, 0x10000372, 8)` | Direct function call |
| 221 | `0x48663c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x48663c` | **COPY** | `(unique, 0x10000372, 8)` | `(const, 0x83e580, 8)` | Direct copy/assignment of a value |
| 223 | `0x48663c` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x486648` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 225 | `0x486648` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x48664c` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 227 | `0x48664c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x486654` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 229 | `0x486654` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x486658` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 231 | `0x486658` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 232 | `0x486658` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x486658` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x486658` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000059a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x486658` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005aa, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x48665c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c2, 8)` | Load value from memory address |
| 237 | `0x48665c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 238 | `0x48665c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x48665c` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x48665c` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x48665c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x486670` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 243 | `0x486674` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 244 | `0x48667c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 245 | `0x486680` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 246 | `0x48668c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 247 | `0x48668c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 248 | `0x486690` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 249 | `0x486690` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 250 | `0x486694` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003da, 8), (unique, 0x10000382, 8)` | Direct function call |
| 251 | `0x486694` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x486694` | **COPY** | `(unique, 0x10000382, 8)` | `(const, 0x83e588, 8)` | Direct copy/assignment of a value |
| 253 | `0x486694` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4866a0` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 255 | `0x4866a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4866a4` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 257 | `0x4866a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4866a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 259 | `0x4866a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 260 | `0x4866a8` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4866a8` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4866a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4866a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005ea, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4866ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000602, 8)` | Load value from memory address |
| 265 | `0x4866ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 266 | `0x4866ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4866ac` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4866ac` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4866ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000060a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4866bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 271 | `0x4866c0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 272 | `0x4866c4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 273 | `0x4866c8` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 274 | `0x4866cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 275 | `0x4866cc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 276 | `0x4866d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 277 | `0x4866d0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 278 | `0x4866d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003e2, 8), (unique, 0x10000392, 8)` | Direct function call |
| 279 | `0x4866d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4866d4` | **COPY** | `(unique, 0x10000392, 8)` | `(const, 0x83e58e, 8)` | Direct copy/assignment of a value |
| 281 | `0x4866d4` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4866e0` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 283 | `0x4866e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4866e4` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 285 | `0x4866e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4866ec` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 287 | `0x4866ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4866f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x4866f0` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4866f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4866f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x4866f4` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4866f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x486700` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 295 | `0x486704` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 296 | `0x486708` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c9ba5e3, 4)` | Floating-point multiplication |
| 297 | `0x48670c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000992, 4)` | Zero-extend integer to a larger bit-width |
| 298 | `0x48670c` | **CAST** | `(unique, 0x10000992, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 299 | `0x486710` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 300 | `0x486710` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000996, 16)` | P-code operation |
| 301 | `0x486710` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x486710` | **CAST** | `(unique, 0x10000996, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 303 | `0x486714` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x486714` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x486714` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x486714` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(unique, 0x100007d2, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x486714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000087a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x486718` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8)` | Load value from memory address |
| 309 | `0x486718` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x486718` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x486718` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x1000064a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x486718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e2, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x486728` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 314 | `0x48672c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 315 | `0x486730` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f200000, 4)` | Floating-point multiplication |
| 316 | `0x48673c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 317 | `0x486740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003ea, 8), (unique, 0x1000039a, 8)` | Direct function call |
| 318 | `0x486740` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x486740` | **COPY** | `(unique, 0x1000039a, 8)` | `(const, 0x83e594, 8)` | Direct copy/assignment of a value |
| 320 | `0x486740` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x48674c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 322 | `0x48674c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x486754` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 324 | `0x486754` | **CBRANCH** | `` | `(ram, 0x486768, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 325 | `0x486758` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 326 | `0x48675c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 327 | `0x486760` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100009a6, 4)` | Zero-extend integer to a larger bit-width |
| 328 | `0x486760` | **CAST** | `(unique, 0x100009a6, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 329 | `0x486764` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 330 | `0x486764` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100009aa, 16)` | P-code operation |
| 331 | `0x486764` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x486764` | **CAST** | `(unique, 0x100009aa, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 333 | `0x486768` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x486768` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x486778` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003f2, 8), (unique, 0x100003aa, 8)` | Direct function call |
| 336 | `0x486778` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x486778` | **COPY** | `(unique, 0x100003aa, 8)` | `(const, 0x83e59c, 8)` | Direct copy/assignment of a value |
| 338 | `0x486778` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x486784` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 340 | `0x486784` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x48678c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 342 | `0x48678c` | **CBRANCH** | `` | `(ram, 0x48679c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 343 | `0x486790` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 344 | `0x486794` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 345 | `0x486794` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100009ba, 4)` | Zero-extend integer to a larger bit-width |
| 346 | `0x486794` | **CAST** | `(unique, 0x100009ba, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 347 | `0x486798` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 348 | `0x486798` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100009be, 16)` | P-code operation |
| 349 | `0x486798` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x486798` | **CAST** | `(unique, 0x100009be, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 351 | `0x48679c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000672, 8)` | Load value from memory address |
| 352 | `0x48679c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x48679c` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x48679c` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x48679c` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x10000662, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x48679c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f2, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4867a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 358 | `0x4867a0` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4867a0` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x4867a0` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x10000802, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4867a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000089a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x4867ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 363 | `0x4867b0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 364 | `0x4867b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f2ccccd, 4)` | Floating-point multiplication |
| 365 | `0x4867b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 366 | `0x4867b4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100009ce, 4)` | Zero-extend integer to a larger bit-width |
| 367 | `0x4867b4` | **CAST** | `(unique, 0x100009ce, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 368 | `0x4867b8` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 369 | `0x4867b8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100009d2, 16)` | P-code operation |
| 370 | `0x4867b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4867b8` | **CAST** | `(unique, 0x100009d2, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 372 | `0x4867bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 373 | `0x4867bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 374 | `0x4867bc` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4867bc` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4867bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000068a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4867bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000069a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4867c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b2, 8)` | Load value from memory address |
| 379 | `0x4867c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 380 | `0x4867c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4867c0` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4867c0` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4867c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4867d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 385 | `0x4867d8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 386 | `0x4867e0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 387 | `0x4867e4` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 388 | `0x4867f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 389 | `0x4867f0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 390 | `0x4867f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 391 | `0x4867f4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 392 | `0x4867f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003fa, 8), (unique, 0x100003a2, 8)` | Direct function call |
| 393 | `0x4867f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4867f8` | **COPY** | `(unique, 0x100003a2, 8)` | `(const, 0x83e594, 8)` | Direct copy/assignment of a value |
| 395 | `0x4867f8` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x486804` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 397 | `0x486804` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x486808` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 399 | `0x486808` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x48680c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 401 | `0x48680c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 402 | `0x48680c` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x48680c` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x48680c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x48680c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006da, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x486810` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f2, 8)` | Load value from memory address |
| 407 | `0x486810` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 408 | `0x486810` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x486810` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x486810` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x486810` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x486820` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 413 | `0x486824` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 414 | `0x486828` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 415 | `0x48682c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 416 | `0x486830` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 417 | `0x486830` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 418 | `0x486834` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 419 | `0x486834` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 420 | `0x486838` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000402, 8), (unique, 0x100003b2, 8)` | Direct function call |
| 421 | `0x486838` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x486838` | **COPY** | `(unique, 0x100003b2, 8)` | `(const, 0x83e59c, 8)` | Direct copy/assignment of a value |
| 423 | `0x486838` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x486844` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 425 | `0x486844` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x486848` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 427 | `0x486848` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x486850` | **CALL** | `` | `(ram, 0x486900, 8), (register, 0x4000, 8)` | Direct function call |
| 429 | `0x486850` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x486858` | **CALL** | `` | `(ram, 0x486b60, 8), (register, 0x4000, 8)` | Direct function call |
| 431 | `0x486858` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x48685c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e2, 8)` | Load value from memory address |
| 433 | `0x48685c` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x48685c` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(unique, 0x1000070a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x48685c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000842, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x48685c` | **CAST** | `(unique, 0x100009e2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 437 | `0x486860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 438 | `0x486864` | **CBRANCH** | `` | `(ram, 0x4868a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 439 | `0x486868` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 440 | `0x486868` | **CBRANCH** | `` | `(ram, 0x4868dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 441 | `0x486874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x486880` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x42960000, 4)` | Floating-point multiplication |
| 443 | `0x486884` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 444 | `0x48688c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x486890` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 446 | `0x486890` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 447 | `0x486890` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x486894` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x4868a0` | **BRANCH** | `` | `(ram, 0x4868d8, 1)` | Unconditional jump to target address |
| 450 | `0x4868a0` | **COPY** | `(unique, 0x10000902, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 451 | `0x4868ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4868b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x42960000, 4)` | Floating-point multiplication |
| 453 | `0x4868bc` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 454 | `0x4868c8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 455 | `0x4868c8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x4868c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4868d8` | **CALL** | `` | `(ram, 0x32d540, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 458 | `0x4868d8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000902, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x4868d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4868d8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x4868dc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x4868fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 463 | `0x4868fc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 464 | `0x4868fc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 465 | `0x4868fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 1313 | 1326 | 13 |
| this | (register, 0x4000, 8) | ? | — | 1308 | 7532 | 6224 |
| alpha_00 | (register, 0x4020, 1) | ? | — | 137 | 2734 | 2597 |
| fVar4 | (register, 0x5000, 4) | ? | — | 583 | 599 | 16 |
| fVar4 | (register, 0x5000, 4) | ? | — | 631 | 647 | 16 |
| fVar4 | (register, 0x5000, 4) | ? | — | 679 | 695 | 16 |
| fVar4 | (register, 0x5000, 4) | ? | — | 718 | 742 | 24 |
| fVar4 | (register, 0x5000, 4) | ? | — | 799 | 836 | 37 |
| fVar4 | (register, 0x5000, 4) | ? | — | 882 | 914 | 32 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1049 | 1065 | 16 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1097 | 1113 | 16 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1126 | 1155 | 29 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1159 | 1192 | 33 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1238 | 1270 | 32 |
| fVar5 | (register, 0x5040, 4) | ? | — | 712 | 752 | 40 |
| fVar5 | (register, 0x5060, 4) | ? | — | 817 | 841 | 24 |
| fVar5 | (register, 0x5060, 4) | ? | — | 900 | 919 | 19 |
| fVar5 | (register, 0x5060, 4) | ? | — | 1177 | 1197 | 20 |
| fVar5 | (register, 0x5060, 4) | ? | — | 1256 | 1275 | 19 |
| fVar6 | (register, 0x5060, 4) | ? | — | 730 | 752 | 22 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 40 | 7317 | 7277 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 578 | 583 | 5 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 626 | 631 | 5 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 674 | 679 | 5 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 784 | 792 | 8 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 870 | 878 | 8 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 939 | 947 | 8 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 1044 | 1049 | 5 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 1092 | 1097 | 5 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 1226 | 1234 | 8 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 1295 | 1303 | 8 |
| Rectangle | (unique, 0x23700, 8) | ? | — | 388 | 7456 | 7068 |
| Rectangle | (unique, 0x10000902, 8) | ? | — | 2540 | 7595 | 5055 |
| Rectangle | (register, 0x4008, 8) | ? | — | 1378 | 2540 | 1162 |
| alpha | (register, 0x4020, 1) | ? | — | 98 | 2732 | 2634 |
| fVar7 | (register, 0x5000, 4) | ? | — | 758 | 768 | 10 |
| fVar7 | (register, 0x5020, 4) | ? | — | 805 | 868 | 63 |
| fVar7 | (register, 0x5020, 4) | ? | — | 888 | 937 | 49 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1165 | 1224 | 59 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1244 | 1293 | 49 |
| fVar7 | (register, 0x5100, 4) | ? | — | 700 | 6256 | 5556 |
| fVar7 | (register, 0x5100, 4) | ? | — | 652 | 6423 | 5771 |
| fVar7 | (register, 0x5100, 4) | ? | — | 652 | 7607 | 6955 |
| fVar7 | (register, 0x5100, 4) | ? | — | 522 | 7603 | 7081 |
| fVar7 | (register, 0x5100, 4) | ? | — | 604 | 7605 | 7001 |
| fVar7 | (register, 0x5100, 4) | ? | — | 1118 | 6352 | 5234 |
| fVar7 | (register, 0x5100, 4) | ? | — | 982 | 7611 | 6629 |
| fVar7 | (register, 0x5100, 4) | ? | — | 1070 | 7613 | 6543 |
| fVar8 | (register, 0x5020, 4) | ? | — | 724 | 742 | 18 |
| fVar8 | (register, 0x5040, 4) | ? | — | 811 | 866 | 55 |
| fVar8 | (register, 0x5040, 4) | ? | — | 894 | 935 | 41 |
| fVar8 | (register, 0x5040, 4) | ? | — | 1171 | 1222 | 51 |
| fVar8 | (register, 0x5040, 4) | ? | — | 1250 | 1291 | 41 |
| fVar8 | (register, 0x5120, 4) | ? | — | 572 | 695 | 123 |
| fVar8 | (register, 0x5120, 4) | ? | — | 1038 | 1113 | 75 |
| fVar9 | (register, 0x5140, 4) | ? | — | 64 | 1453 | 1389 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionTouchLayoutSelection * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Rectangle | (register, 0x4008, 8) | 0x4868d8 | CALL@0x4868d8 |
| fVar7 | (register, 0x5100, 4) | 0x4865bc | FLOAT_MULT@0x4865e8 |
| fVar7 | (register, 0x5100, 4) | 0x486584 | FLOAT_MULT@0x4865b0, MULTIEQUAL@0x4865bc |
| fVar7 | (register, 0x5100, 4) | 0x486768 | FLOAT_MULT@0x486794 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 196

## Decompiler AST

Nodes: 951 | Edges: 950

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4862ac | — |
| block_1 | BlockNode | B1 | 0x4862dc | — |
| block_2 | BlockNode | B2 | 0x486574 | — |
| block_3 | BlockNode | B3 | 0x486584 | — |
| block_4 | BlockNode | B4 | 0x4865ac | — |
| block_5 | BlockNode | B5 | 0x4865bc | — |
| block_6 | BlockNode | B6 | 0x4865e4 | — |
| block_7 | BlockNode | B7 | 0x4865f0 | — |
| block_8 | BlockNode | B8 | 0x486758 | — |
| block_9 | BlockNode | B9 | 0x486768 | — |
| block_10 | BlockNode | B10 | 0x486790 | — |
| block_11 | BlockNode | B11 | 0x48679c | — |
| block_12 | BlockNode | B12 | 0x4868a4 | — |
| block_13 | BlockNode | B13 | 0x486868 | — |
| block_14 | BlockNode | B14 | 0x4868dc | — |
| block_15 | BlockNode | B15 | 0x48686c | — |
| block_16 | BlockNode | B16 | 0x4868d8 | — |
| block_17 | BlockNode | B17 | 0x4868dc | — |
| stmt_0 | StmtNode | assignment | 0x4862ac | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4862ac | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4862d4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4862d4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000041a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4862d4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000073a, 8) (unique, 0x1000041a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4862d4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000852, 8) (unique, 0x1000073a, 8), (const, 0x55, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4862d4 | 6 |
| expr_13 | ExprNode | (unique, 0x100008b2, 8) (unique, 0x10000852, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4862d4 | 7 |
| expr_15 | ExprNode | (unique, 0x100008da, 8) (unique, 0x100008b2, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4862d4 | 8 |
| expr_17 | ExprNode | (unique, 0x100008ea, 8) (unique, 0x100008da, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4862d4 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000090a, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4862d4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000090a, 8) (unique, 0x100008ea, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4862d8 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4862d8 | 12 |
| expr_25 | ExprNode | None (ram, 0x4868dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4862ec | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (unique, 0x10000352, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4862ec | 14 |
| expr_29 | ExprNode | (unique, 0x10000352, 4) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4862f0 | 15 |
| expr_31 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4862f4 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4862f8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0x43160000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4862fc | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x486310 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_40 | StmtNode | call | 0x486314 | 20 |
| expr_41 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x486314 | 21 |
| expr_43 | ExprNode | (register, 0x4020, 1) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x486314 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x62, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x486318 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_48 | StmtNode | call | 0x48632c | 24 |
| expr_49 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_50 | StmtNode | assignment | 0x48632c | 25 |
| expr_51 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x72, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x486330 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0x437f0000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x486334 | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x486338 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_58 | StmtNode | call | 0x48634c | 29 |
| expr_59 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_60 | StmtNode | assignment | 0x48634c | 30 |
| expr_61 | ExprNode | (register, 0x4020, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48634c | 31 |
| expr_63 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x89, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x486350 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_66 | StmtNode | call | 0x486364 | 33 |
| expr_67 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_68 | StmtNode | assignment | 0x486364 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x99, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x486368 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48636c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x486370 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x486374 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_78 | StmtNode | call | 0x48637c | 39 |
| expr_79 | ExprNode | None (ram, 0x32b130, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_80 | StmtNode | assignment | 0x48637c | 40 |
| expr_81 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x486380 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x486394 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x486398 | 43 |
| expr_87 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_88 | StmtNode | assignment | 0x486398 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xcf, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48639c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_92 | StmtNode | call | 0x4863b0 | 46 |
| expr_93 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_94 | StmtNode | assignment | 0x4863b0 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdf, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4863b4 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_98 | StmtNode | call | 0x4863c8 | 49 |
| expr_99 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_100 | StmtNode | assignment | 0x4863c8 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xef, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4863cc | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_104 | StmtNode | call | 0x4863e0 | 52 |
| expr_105 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x4863e0 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4863e4 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4863e8 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4863ec | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4863f0 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_116 | StmtNode | call | 0x4863f8 | 58 |
| expr_117 | ExprNode | None (ram, 0x32b130, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_118 | StmtNode | assignment | 0x4863f8 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4863fc | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x486410 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x486414 | 62 |
| expr_125 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_126 | StmtNode | assignment | 0x486414 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x135, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x486418 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_130 | StmtNode | call | 0x48642c | 65 |
| expr_131 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_132 | StmtNode | assignment | 0x48642c | 66 |
| expr_133 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x145, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x486430 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_136 | StmtNode | call | 0x486444 | 68 |
| expr_137 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_138 | StmtNode | assignment | 0x486444 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x155, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x486448 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_142 | StmtNode | call | 0x48645c | 71 |
| expr_143 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_144 | StmtNode | assignment | 0x48645c | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x165, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x486460 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x486464 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x486468 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x48646c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_154 | StmtNode | call | 0x486474 | 77 |
| expr_155 | ExprNode | None (ram, 0x32b130, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_156 | StmtNode | assignment | 0x486474 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x184, 4) | — | — |
| stmt_158 | StmtNode | call | 0x486480 | 79 |
| expr_159 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x486480 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x18a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x486490 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x486490 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 16) (unique, 0x10000912, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x486490 | 83 |
| expr_167 | ExprNode | (unique, 0x10000912, 4) (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | call | 0x486494 | 84 |
| expr_169 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x486494 | 85 |
| expr_171 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000916, 16) | — | — |
| stmt_172 | StmtNode | assignment | 0x486494 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x19a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x486494 | 87 |
| expr_175 | ExprNode | (unique, 0x10000916, 16) (register, 0x5000, 16) | — | — |
| stmt_176 | StmtNode | assignment | 0x4864a4 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4864a8 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4864ac | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4864ac | 91 |
| expr_183 | ExprNode | (register, 0x5000, 16) (unique, 0x10000926, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4864ac | 92 |
| expr_185 | ExprNode | (unique, 0x10000926, 4) (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | call | 0x4864b0 | 93 |
| expr_187 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4864b0 | 94 |
| expr_189 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000092a, 16) | — | — |
| stmt_190 | StmtNode | assignment | 0x4864b0 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1b8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4864b0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000092a, 16) (register, 0x5000, 16) | — | — |
| stmt_194 | StmtNode | call | 0x4864b8 | 97 |
| expr_195 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4864b8 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1bb, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4864bc | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_200 | StmtNode | call | 0x4864d0 | 100 |
| expr_201 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_202 | StmtNode | assignment | 0x4864d0 | 101 |
| expr_203 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1ce, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4864d4 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_206 | StmtNode | call | 0x4864d8 | 103 |
| expr_207 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4864d8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000093a, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4864d8 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1d7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4864d8 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (unique, 0x1000093a, 4) | — | — |
| stmt_214 | StmtNode | call | 0x4864f0 | 107 |
| expr_215 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1)... | — | — |
| stmt_216 | StmtNode | assignment | 0x4864f0 | 108 |
| expr_217 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e1, 4) | — | — |
| stmt_218 | StmtNode | call | 0x4864f8 | 109 |
| expr_219 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4864f8 | 110 |
| expr_221 | ExprNode | (unique, 0x1000093e, 4) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4864f8 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4864f8 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (unique, 0x1000093e, 4) | — | — |
| stmt_226 | StmtNode | call | 0x486500 | 113 |
| expr_227 | ExprNode | None (ram, 0x319c70, 8), (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x486500 | 114 |
| expr_229 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e7, 4) | — | — |
| stmt_230 | StmtNode | call | 0x486508 | 115 |
| expr_231 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x3, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x486508 | 116 |
| expr_233 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1ec, 4) | — | — |
| stmt_234 | StmtNode | load | 0x48650c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x48650c | 118 |
| expr_237 | ExprNode | (unique, 0x10000512, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x48650c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000512, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | load | 0x486510 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x486510 | 121 |
| expr_243 | ExprNode | (unique, 0x10000522, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x486510 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000522, 8), (const, 0xc, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x48651c | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x486520 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x486524 | 125 |
| expr_251 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3cae147b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x486528 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 16) (unique, 0x10000942, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x486528 | 127 |
| expr_255 | ExprNode | (unique, 0x10000942, 4) (register, 0x5100, 4) | — | — |
| stmt_256 | StmtNode | call | 0x48652c | 128 |
| expr_257 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x48652c | 129 |
| expr_259 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000946, 16) | — | — |
| stmt_260 | StmtNode | assignment | 0x48652c | 130 |
| expr_261 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x213, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48652c | 131 |
| expr_263 | ExprNode | (unique, 0x10000946, 16) (register, 0x5000, 16) | — | — |
| stmt_264 | StmtNode | load | 0x486530 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x486530 | 133 |
| expr_267 | ExprNode | (unique, 0x10000532, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x486530 | 134 |
| expr_269 | ExprNode | (unique, 0x1000075a, 8) (unique, 0x10000532, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x486530 | 135 |
| expr_271 | ExprNode | (unique, 0x10000862, 8) (unique, 0x1000075a, 8), (const, 0x2c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x486530 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000862, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x486534 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000552, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x486534 | 138 |
| expr_277 | ExprNode | (unique, 0x10000542, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x486534 | 139 |
| expr_279 | ExprNode | (unique, 0x10000552, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x486534 | 140 |
| expr_281 | ExprNode | (unique, 0x1000076a, 8) (unique, 0x10000542, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x486534 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000076a, 8), (const, 0x2c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x486548 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x486550 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x486558 | 144 |
| expr_289 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x3f28f5c3, 4) | — | — |
| stmt_290 | StmtNode | call | 0x48655c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100003ba, 8), (unique, 0... | — | — |
| stmt_292 | StmtNode | assignment | 0x48655c | 146 |
| expr_293 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x242, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x48655c | 147 |
| expr_295 | ExprNode | (unique, 0x1000036a, 8) (const, 0x83e580, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x48655c | 148 |
| expr_297 | ExprNode | (unique, 0x100003ba, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_298 | StmtNode | call | 0x486568 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_300 | StmtNode | assignment | 0x486568 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x247, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x486570 | 151 |
| expr_303 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x486570 | 152 |
| expr_305 | ExprNode | None (ram, 0x486584, 1), (unique, 0x2b00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x486574 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x486578 | 154 |
| expr_309 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x48657c | 155 |
| expr_311 | ExprNode | (register, 0x5000, 16) (unique, 0x10000956, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x48657c | 156 |
| expr_313 | ExprNode | (unique, 0x10000956, 4) (register, 0x5100, 4) | — | — |
| stmt_314 | StmtNode | call | 0x486580 | 157 |
| expr_315 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x486580 | 158 |
| expr_317 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000095a, 16) | — | — |
| stmt_318 | StmtNode | assignment | 0x486580 | 159 |
| expr_319 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x265, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x486580 | 160 |
| expr_321 | ExprNode | (unique, 0x1000095a, 16) (register, 0x5000, 16) | — | — |
| stmt_322 | StmtNode | assignment | 0x486584 | 161 |
| expr_323 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x486584 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_326 | StmtNode | call | 0x486594 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100003c2, 8), (unique, 0... | — | — |
| stmt_328 | StmtNode | assignment | 0x486594 | 164 |
| expr_329 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x272, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x486594 | 165 |
| expr_331 | ExprNode | (unique, 0x1000037a, 8) (const, 0x83e588, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x486594 | 166 |
| expr_333 | ExprNode | (unique, 0x100003c2, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_334 | StmtNode | call | 0x4865a0 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_336 | StmtNode | assignment | 0x4865a0 | 168 |
| expr_337 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x277, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4865a8 | 169 |
| expr_339 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x4865a8 | 170 |
| expr_341 | ExprNode | None (ram, 0x4865bc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4865ac | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4865b0 | 172 |
| expr_345 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4865b4 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 16) (unique, 0x1000096a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4865b4 | 174 |
| expr_349 | ExprNode | (unique, 0x1000096a, 4) (register, 0x5100, 4) | — | — |
| stmt_350 | StmtNode | call | 0x4865b8 | 175 |
| expr_351 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4865b8 | 176 |
| expr_353 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000096e, 16) | — | — |
| stmt_354 | StmtNode | assignment | 0x4865b8 | 177 |
| expr_355 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x295, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4865b8 | 178 |
| expr_357 | ExprNode | (unique, 0x1000096e, 16) (register, 0x5000, 16) | — | — |
| stmt_358 | StmtNode | assignment | 0x4865bc | 179 |
| expr_359 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4865bc | 180 |
| expr_361 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_362 | StmtNode | call | 0x4865cc | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100003ca, 8), (unique, 0... | — | — |
| stmt_364 | StmtNode | assignment | 0x4865cc | 182 |
| expr_365 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2a2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4865cc | 183 |
| expr_367 | ExprNode | (unique, 0x1000038a, 8) (const, 0x83e58e, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4865cc | 184 |
| expr_369 | ExprNode | (unique, 0x100003ca, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_370 | StmtNode | call | 0x4865d8 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_372 | StmtNode | assignment | 0x4865d8 | 186 |
| expr_373 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2a7, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4865e0 | 187 |
| expr_375 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x4865e0 | 188 |
| expr_377 | ExprNode | None (ram, 0x4865f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4865e4 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4865e8 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4865e8 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 16) (unique, 0x1000097e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4865e8 | 192 |
| expr_385 | ExprNode | (unique, 0x1000097e, 4) (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | call | 0x4865ec | 193 |
| expr_387 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4865ec | 194 |
| expr_389 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000982, 16) | — | — |
| stmt_390 | StmtNode | assignment | 0x4865ec | 195 |
| expr_391 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2c2, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4865ec | 196 |
| expr_393 | ExprNode | (unique, 0x10000982, 16) (register, 0x5000, 16) | — | — |
| stmt_394 | StmtNode | assignment | 0x4865f0 | 197 |
| expr_395 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_396 | StmtNode | call | 0x4865f4 | 198 |
| expr_397 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x4865f4 | 199 |
| expr_399 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2c6, 4) | — | — |
| stmt_400 | StmtNode | load | 0x4865f8 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_402 | StmtNode | load | 0x4865f8 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4865f8 | 202 |
| expr_405 | ExprNode | (unique, 0x1000055a, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4865f8 | 203 |
| expr_407 | ExprNode | (unique, 0x1000056a, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4865f8 | 204 |
| expr_409 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000055a, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4865f8 | 205 |
| expr_411 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000056a, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | load | 0x4865fc | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000582, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4865fc | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4865fc | 208 |
| expr_417 | ExprNode | (unique, 0x10000582, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | load | 0x486600 | 209 |
| expr_419 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x486600 | 210 |
| expr_421 | ExprNode | (unique, 0x1000058a, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x486600 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000058a, 8), (const, 0xc, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x48660c | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x486610 | 213 |
| expr_427 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x486614 | 214 |
| expr_429 | ExprNode | (register, 0x5160, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_430 | StmtNode | call | 0x486618 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x486618 | 216 |
| expr_433 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2f6, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x48662c | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x486638 | 218 |
| expr_437 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (const, 0x3f000000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x486638 | 219 |
| expr_439 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_440 | StmtNode | call | 0x48663c | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100003d2, 8), (unique, 0... | — | — |
| stmt_442 | StmtNode | assignment | 0x48663c | 221 |
| expr_443 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x310, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x48663c | 222 |
| expr_445 | ExprNode | (unique, 0x10000372, 8) (const, 0x83e580, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x48663c | 223 |
| expr_447 | ExprNode | (unique, 0x100003d2, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_448 | StmtNode | call | 0x486648 | 224 |
| expr_449 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (regis... | — | — |
| stmt_450 | StmtNode | assignment | 0x486648 | 225 |
| expr_451 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x318, 4) | — | — |
| stmt_452 | StmtNode | call | 0x48664c | 226 |
| expr_453 | ExprNode | None (ram, 0x330490, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x48664c | 227 |
| expr_455 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x31a, 4) | — | — |
| stmt_456 | StmtNode | call | 0x486654 | 228 |
| expr_457 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x486654 | 229 |
| expr_459 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x31d, 4) | — | — |
| stmt_460 | StmtNode | load | 0x486658 | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_462 | StmtNode | load | 0x486658 | 231 |
| expr_463 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x486658 | 232 |
| expr_465 | ExprNode | (unique, 0x1000059a, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x486658 | 233 |
| expr_467 | ExprNode | (unique, 0x100005aa, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x486658 | 234 |
| expr_469 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000059a, 8), (const, 0x8, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x486658 | 235 |
| expr_471 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005aa, 8), (const, 0xc, 8) | — | — |
| stmt_472 | StmtNode | load | 0x48665c | 236 |
| expr_473 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100005c2, 8) | — | — |
| stmt_474 | StmtNode | load | 0x48665c | 237 |
| expr_475 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x48665c | 238 |
| expr_477 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x48665c | 239 |
| expr_479 | ExprNode | (unique, 0x100005c2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x48665c | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4862ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x4862ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x4862d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x4862d4 | (unique, 0x1000041a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4862d4 | (unique, 0x1000073a, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x1000073a, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4862d4 | (unique, 0x10000852, 8) = ptrsub((unique, 0x1000073a, 8), (const, 0x55, 8)) | (unique, 0x10000852, 8) | (unique, 0x1000073a, 8), (const, 0x55, 8) | inferred |
| 6 | 0x4862d4 | (unique, 0x100008b2, 8) = ptrsub((unique, 0x10000852, 8), (const, 0x0, 8)) | (unique, 0x100008b2, 8) | (unique, 0x10000852, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4862d4 | (unique, 0x100008da, 8) = ptrsub((unique, 0x100008b2, 8), (const, 0x0, 8)) | (unique, 0x100008da, 8) | (unique, 0x100008b2, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4862d4 | (unique, 0x100008ea, 8) = ptrsub((unique, 0x100008da, 8), (const, 0x0, 8)) | (unique, 0x100008ea, 8) | (unique, 0x100008da, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4862d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000090a, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000090a, 8), (const, 0x3, 8) | inferred |
| 10 | 0x4862d4 | (unique, 0x1000090a, 8) = ptrsub((unique, 0x100008ea, 8), (const, 0x0, 4)) | (unique, 0x1000090a, 8) | (unique, 0x100008ea, 8), (const, 0x0, 4) | inferred |
| 11 | 0x4862d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x4862d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4868dc, 1) |  | (ram, 0x4868dc, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x4862ec | (register, 0x5020, 4) = int2float((unique, 0x10000352, 4)) | (register, 0x5020, 4) | (unique, 0x10000352, 4) | inferred |
| 14 | 0x4862ec | (unique, 0x10000352, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000352, 4) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x4862f0 | (register, 0x5140, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 16 | 0x4862f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 17 | 0x4862f8 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (const, 0x43160000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x43160000, 4) | inferred |
| 18 | 0x4862fc | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x486310 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 20 | 0x486314 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 21 | 0x486314 | (register, 0x4020, 1) = subpiece((register, 0x40b8, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 22 | 0x486314 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x62, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x62, 4) | inferred |
| 23 | 0x486318 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 24 | 0x48632c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 25 | 0x48632c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x72, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x72, 4) | inferred |
| 26 | 0x486330 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x437f0000, 4) | inferred |
| 27 | 0x486334 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x486338 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 29 | 0x48634c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 30 | 0x48634c | (register, 0x4020, 1) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 31 | 0x48634c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x89, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x89, 4) | inferred |
| 32 | 0x486350 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 33 | 0x486364 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 34 | 0x486364 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x99, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x99, 4) | inferred |
| 35 | 0x486368 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 36 | 0x48636c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 37 | 0x486370 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 38 | 0x486374 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 39 | 0x48637c | (ram, 0x32b130, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b130, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 40 | 0x48637c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb8, 4) | inferred |
| 41 | 0x486380 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 42 | 0x486394 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 43 | 0x486398 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 44 | 0x486398 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcf, 4) | inferred |
| 45 | 0x48639c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 46 | 0x4863b0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 47 | 0x4863b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdf, 4) | inferred |
| 48 | 0x4863b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 49 | 0x4863c8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 50 | 0x4863c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xef, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xef, 4) | inferred |
| 51 | 0x4863cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 52 | 0x4863e0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 53 | 0x4863e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xff, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xff, 4) | inferred |
| 54 | 0x4863e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 55 | 0x4863e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 56 | 0x4863ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 57 | 0x4863f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 58 | 0x4863f8 | (ram, 0x32b130, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b130, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 59 | 0x4863f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11e, 4) | inferred |
| 60 | 0x4863fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 61 | 0x486410 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 62 | 0x486414 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 63 | 0x486414 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x135, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x135, 4) | inferred |
| 64 | 0x486418 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 65 | 0x48642c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 66 | 0x48642c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x145, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x145, 4) | inferred |
| 67 | 0x486430 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 68 | 0x486444 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 69 | 0x486444 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x155, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x155, 4) | inferred |
| 70 | 0x486448 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 71 | 0x48645c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 72 | 0x48645c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x165, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x165, 4) | inferred |
| 73 | 0x486460 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 74 | 0x486464 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 75 | 0x486468 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 76 | 0x48646c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 77 | 0x486474 | (ram, 0x32b130, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b130, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 78 | 0x486474 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x184, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x184, 4) | inferred |
| 79 | 0x486480 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 80 | 0x486480 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18a, 4) | inferred |
| 81 | 0x486490 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 82 | 0x486490 | (register, 0x5000, 16) = int_zext((unique, 0x10000912, 4)) | (register, 0x5000, 16) | (unique, 0x10000912, 4) | inferred |
| 83 | 0x486490 | (unique, 0x10000912, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000912, 4) | (register, 0x5000, 4) | inferred |
| 84 | 0x486494 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 85 | 0x486494 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000916, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000916, 16) | inferred |
| 86 | 0x486494 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19a, 4) | inferred |
| 87 | 0x486494 | (unique, 0x10000916, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000916, 16) | (register, 0x5000, 16) | inferred |
| 88 | 0x4864a4 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 89 | 0x4864a8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 90 | 0x4864ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 91 | 0x4864ac | (register, 0x5000, 16) = int_zext((unique, 0x10000926, 4)) | (register, 0x5000, 16) | (unique, 0x10000926, 4) | inferred |
| 92 | 0x4864ac | (unique, 0x10000926, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000926, 4) | (register, 0x5000, 4) | inferred |
| 93 | 0x4864b0 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 94 | 0x4864b0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000092a, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000092a, 16) | inferred |
| 95 | 0x4864b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b8, 4) | inferred |
| 96 | 0x4864b0 | (unique, 0x1000092a, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000092a, 16) | (register, 0x5000, 16) | inferred |
| 97 | 0x4864b8 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 98 | 0x4864b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1bb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1bb, 4) | inferred |
| 99 | 0x4864bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 100 | 0x4864d0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 101 | 0x4864d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ce, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ce, 4) | inferred |
| 102 | 0x4864d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 103 | 0x4864d8 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 104 | 0x4864d8 | (unique, 0x1000093a, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000093a, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 105 | 0x4864d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1d7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1d7, 4) | inferred |
| 106 | 0x4864d8 | (register, 0x4000, 4) = cast((unique, 0x1000093a, 4)) | (register, 0x4000, 4) | (unique, 0x1000093a, 4) | inferred |
| 107 | 0x4864f0 | (ram, 0x327980, 8)((register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x... | inferred |
| 108 | 0x4864f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e1, 4) | inferred |
| 109 | 0x4864f8 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 110 | 0x4864f8 | (unique, 0x1000093e, 4) = subpiece((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x1000093e, 4) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 111 | 0x4864f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e4, 4) | inferred |
| 112 | 0x4864f8 | (register, 0x4000, 4) = cast((unique, 0x1000093e, 4)) | (register, 0x4000, 4) | (unique, 0x1000093e, 4) | inferred |
| 113 | 0x486500 | (ram, 0x319c70, 8)((const, 0x1, 1)) |  | (ram, 0x319c70, 8), (const, 0x1, 1) | inferred |
| 114 | 0x486500 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e7, 4) | inferred |
| 115 | 0x486508 | (ram, 0x3200a0, 8)((const, 0x3, 1)) |  | (ram, 0x3200a0, 8), (const, 0x3, 1) | inferred |
| 116 | 0x486508 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ec, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ec, 4) | inferred |
| 117 | 0x48650c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x48650c | (unique, 0x10000512, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000512, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 119 | 0x48650c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000512, 8), (const, 0x4, 8) | inferred |
| 120 | 0x486510 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x486510 | (unique, 0x10000522, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000522, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 122 | 0x486510 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000522, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000522, 8), (const, 0xc, 8) | inferred |
| 123 | 0x48651c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 124 | 0x486520 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 125 | 0x486524 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3cae147b, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3cae147b, 4) | inferred |
| 126 | 0x486528 | (register, 0x5000, 16) = int_zext((unique, 0x10000942, 4)) | (register, 0x5000, 16) | (unique, 0x10000942, 4) | inferred |
| 127 | 0x486528 | (unique, 0x10000942, 4) = cast((register, 0x5100, 4)) | (unique, 0x10000942, 4) | (register, 0x5100, 4) | inferred |
| 128 | 0x48652c | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 129 | 0x48652c | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000946, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000946, 16) | inferred |
| 130 | 0x48652c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x213, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x213, 4) | inferred |
| 131 | 0x48652c | (unique, 0x10000946, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000946, 16) | (register, 0x5000, 16) | inferred |
| 132 | 0x486530 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x486530 | (unique, 0x10000532, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x486530 | (unique, 0x1000075a, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 8)) | (unique, 0x1000075a, 8) | (unique, 0x10000532, 8), (const, 0x0, 8) | inferred |
| 135 | 0x486530 | (unique, 0x10000862, 8) = ptrsub((unique, 0x1000075a, 8), (const, 0x2c, 8)) | (unique, 0x10000862, 8) | (unique, 0x1000075a, 8), (const, 0x2c, 8) | inferred |
| 136 | 0x486530 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000862, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000862, 8), (const, 0x8, 8) | inferred |
| 137 | 0x486534 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000552, 8) | exact |
| 138 | 0x486534 | (unique, 0x10000542, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x486534 | (unique, 0x10000552, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x486534 | (unique, 0x1000076a, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x0, 8)) | (unique, 0x1000076a, 8) | (unique, 0x10000542, 8), (const, 0x0, 8) | inferred |
| 141 | 0x486534 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000076a, 8), (const, 0x2c, 8) | inferred |
| 142 | 0x486548 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 143 | 0x486550 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 144 | 0x486558 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x3f28f5c3, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3f28f5c3, 4) | inferred |
| 145 | 0x48655c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003ba, 8), (unique, 0x1000036a, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003ba, 8), (unique, 0x1000036a, 8) | inferred |
| 146 | 0x48655c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x242, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x242, 4) | inferred |
| 147 | 0x48655c | (unique, 0x1000036a, 8) = copy((const, 0x83e580, 8)) | (unique, 0x1000036a, 8) | (const, 0x83e580, 8) | inferred |
| 148 | 0x48655c | (unique, 0x100003ba, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003ba, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 149 | 0x486568 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 150 | 0x486568 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x247, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x247, 4) | inferred |
| 151 | 0x486570 | (unique, 0x2b00, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x486570 | if ((unique, 0x2b00, 1)) goto (ram, 0x486584, 1) |  | (ram, 0x486584, 1), (unique, 0x2b00, 1) | inferred |
| 153 | 0x486574 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x486578 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x48657c | (register, 0x5000, 16) = int_zext((unique, 0x10000956, 4)) | (register, 0x5000, 16) | (unique, 0x10000956, 4) | inferred |
| 156 | 0x48657c | (unique, 0x10000956, 4) = cast((register, 0x5100, 4)) | (unique, 0x10000956, 4) | (register, 0x5100, 4) | inferred |
| 157 | 0x486580 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 158 | 0x486580 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000095a, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000095a, 16) | inferred |
| 159 | 0x486580 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x265, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x265, 4) | inferred |
| 160 | 0x486580 | (unique, 0x1000095a, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000095a, 16) | (register, 0x5000, 16) | inferred |
| 161 | 0x486584 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 162 | 0x486584 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 163 | 0x486594 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003c2, 8), (unique, 0x1000037a, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003c2, 8), (unique, 0x1000037a, 8) | inferred |
| 164 | 0x486594 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x272, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x272, 4) | inferred |
| 165 | 0x486594 | (unique, 0x1000037a, 8) = copy((const, 0x83e588, 8)) | (unique, 0x1000037a, 8) | (const, 0x83e588, 8) | inferred |
| 166 | 0x486594 | (unique, 0x100003c2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003c2, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 167 | 0x4865a0 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 168 | 0x4865a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x277, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x277, 4) | inferred |
| 169 | 0x4865a8 | (unique, 0x2b00, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x4865a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4865bc, 1) |  | (ram, 0x4865bc, 1), (unique, 0x2b00, 1) | inferred |
| 171 | 0x4865ac | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x4865b0 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x4865b4 | (register, 0x5000, 16) = int_zext((unique, 0x1000096a, 4)) | (register, 0x5000, 16) | (unique, 0x1000096a, 4) | inferred |
| 174 | 0x4865b4 | (unique, 0x1000096a, 4) = cast((register, 0x5100, 4)) | (unique, 0x1000096a, 4) | (register, 0x5100, 4) | inferred |
| 175 | 0x4865b8 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 176 | 0x4865b8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000096e, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000096e, 16) | inferred |
| 177 | 0x4865b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x295, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x295, 4) | inferred |
| 178 | 0x4865b8 | (unique, 0x1000096e, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000096e, 16) | (register, 0x5000, 16) | inferred |
| 179 | 0x4865bc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 180 | 0x4865bc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 181 | 0x4865cc | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003ca, 8), (unique, 0x1000038a, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003ca, 8), (unique, 0x1000038a, 8) | inferred |
| 182 | 0x4865cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2a2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2a2, 4) | inferred |
| 183 | 0x4865cc | (unique, 0x1000038a, 8) = copy((const, 0x83e58e, 8)) | (unique, 0x1000038a, 8) | (const, 0x83e58e, 8) | inferred |
| 184 | 0x4865cc | (unique, 0x100003ca, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003ca, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 185 | 0x4865d8 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 186 | 0x4865d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2a7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2a7, 4) | inferred |
| 187 | 0x4865e0 | (unique, 0x2b00, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 188 | 0x4865e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4865f0, 1) |  | (ram, 0x4865f0, 1), (unique, 0x2b00, 1) | inferred |
| 189 | 0x4865e4 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x4865e8 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x4865e8 | (register, 0x5000, 16) = int_zext((unique, 0x1000097e, 4)) | (register, 0x5000, 16) | (unique, 0x1000097e, 4) | inferred |
| 192 | 0x4865e8 | (unique, 0x1000097e, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000097e, 4) | (register, 0x5000, 4) | inferred |
| 193 | 0x4865ec | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 194 | 0x4865ec | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000982, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000982, 16) | inferred |
| 195 | 0x4865ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2c2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2c2, 4) | inferred |
| 196 | 0x4865ec | (unique, 0x10000982, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000982, 16) | (register, 0x5000, 16) | inferred |
| 197 | 0x4865f0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 198 | 0x4865f4 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 199 | 0x4865f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2c6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2c6, 4) | inferred |
| 200 | 0x4865f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 201 | 0x4865f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 202 | 0x4865f8 | (unique, 0x1000055a, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000055a, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 203 | 0x4865f8 | (unique, 0x1000056a, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000056a, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 204 | 0x4865f8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000055a, 8), (const, 0x4, 8) | inferred |
| 205 | 0x4865f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000056a, 8), (const, 0x8, 8) | inferred |
| 206 | 0x4865fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000582, 8) | exact |
| 207 | 0x4865fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 208 | 0x4865fc | (unique, 0x10000582, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000582, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x486600 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x486600 | (unique, 0x1000058a, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000058a, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 211 | 0x486600 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000058a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000058a, 8), (const, 0xc, 8) | inferred |
| 212 | 0x48660c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 213 | 0x486610 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 214 | 0x486614 | (register, 0x5160, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 215 | 0x486618 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 216 | 0x486618 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2f6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2f6, 4) | inferred |
| 217 | 0x48662c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 218 | 0x486638 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0x3f000000, 4) | inferred |
| 219 | 0x486638 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 220 | 0x48663c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003d2, 8), (unique, 0x10000372, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003d2, 8), (unique, 0x10000372, 8) | inferred |
| 221 | 0x48663c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x310, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x310, 4) | inferred |
| 222 | 0x48663c | (unique, 0x10000372, 8) = copy((const, 0x83e580, 8)) | (unique, 0x10000372, 8) | (const, 0x83e580, 8) | inferred |
| 223 | 0x48663c | (unique, 0x100003d2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003d2, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 224 | 0x486648 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 225 | 0x486648 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x318, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x318, 4) | inferred |
| 226 | 0x48664c | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 227 | 0x48664c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x31a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x31a, 4) | inferred |
| 228 | 0x486654 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 229 | 0x486654 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x31d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x31d, 4) | inferred |
| 230 | 0x486658 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 231 | 0x486658 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 232 | 0x486658 | (unique, 0x1000059a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000059a, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 233 | 0x486658 | (unique, 0x100005aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100005aa, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 234 | 0x486658 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000059a, 8), (const, 0x8, 8) | inferred |
| 235 | 0x486658 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005aa, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005aa, 8), (const, 0xc, 8) | inferred |
| 236 | 0x48665c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005c2, 8) | exact |
| 237 | 0x48665c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 238 | 0x48665c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 239 | 0x48665c | (unique, 0x100005c2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005c2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 240 | 0x48665c | (unique, 0x100005ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100005ca, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 241 | 0x48665c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005ca, 8), (const, 0x4, 8) | inferred |
| 242 | 0x486670 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 243 | 0x486674 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 244 | 0x48667c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 245 | 0x486680 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 246 | 0x48668c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 247 | 0x48668c | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 248 | 0x486690 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3dcccccd, 4) | inferred |
| 249 | 0x486690 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 250 | 0x486694 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003da, 8), (unique, 0x10000382, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003da, 8), (unique, 0x10000382, 8) | inferred |
| 251 | 0x486694 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x366, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x366, 4) | inferred |
| 252 | 0x486694 | (unique, 0x10000382, 8) = copy((const, 0x83e588, 8)) | (unique, 0x10000382, 8) | (const, 0x83e588, 8) | inferred |
| 253 | 0x486694 | (unique, 0x100003da, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003da, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 254 | 0x4866a0 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 255 | 0x4866a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x36e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x36e, 4) | inferred |
| 256 | 0x4866a4 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 257 | 0x4866a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x370, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x370, 4) | inferred |
| 258 | 0x4866a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 259 | 0x4866a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 260 | 0x4866a8 | (unique, 0x100005da, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100005da, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 261 | 0x4866a8 | (unique, 0x100005ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100005ea, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 262 | 0x4866a8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100005da, 8), (const, 0x8, 8) | inferred |
| 263 | 0x4866a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005ea, 8), (const, 0xc, 8) | inferred |
| 264 | 0x4866ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000602, 8) | exact |
| 265 | 0x4866ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 266 | 0x4866ac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 267 | 0x4866ac | (unique, 0x10000602, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000602, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 268 | 0x4866ac | (unique, 0x1000060a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000060a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 269 | 0x4866ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000060a, 8), (const, 0x4, 8) | inferred |
| 270 | 0x4866bc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 271 | 0x4866c0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 272 | 0x4866c4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 273 | 0x4866c8 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 274 | 0x4866cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 275 | 0x4866cc | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 276 | 0x4866d0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3dcccccd, 4) | inferred |
| 277 | 0x4866d0 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 278 | 0x4866d4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003e2, 8), (unique, 0x10000392, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003e2, 8), (unique, 0x10000392, 8) | inferred |
| 279 | 0x4866d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3ab, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3ab, 4) | inferred |
| 280 | 0x4866d4 | (unique, 0x10000392, 8) = copy((const, 0x83e58e, 8)) | (unique, 0x10000392, 8) | (const, 0x83e58e, 8) | inferred |
| 281 | 0x4866d4 | (unique, 0x100003e2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003e2, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 282 | 0x4866e0 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 283 | 0x4866e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3b3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3b3, 4) | inferred |
| 284 | 0x4866e4 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 285 | 0x4866e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3b5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3b5, 4) | inferred |
| 286 | 0x4866ec | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 287 | 0x4866ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3b8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3b8, 4) | inferred |
| 288 | 0x4866f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x4866f0 | (unique, 0x1000061a, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000061a, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 290 | 0x4866f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000061a, 8), (const, 0x4, 8) | inferred |
| 291 | 0x4866f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 292 | 0x4866f4 | (unique, 0x1000062a, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000062a, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 293 | 0x4866f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062a, 8), (const, 0xc, 8) | inferred |
| 294 | 0x486700 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 295 | 0x486704 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 296 | 0x486708 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3c9ba5e3, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3c9ba5e3, 4) | inferred |
| 297 | 0x48670c | (register, 0x5000, 16) = int_zext((unique, 0x10000992, 4)) | (register, 0x5000, 16) | (unique, 0x10000992, 4) | inferred |
| 298 | 0x48670c | (unique, 0x10000992, 4) = cast((register, 0x5100, 4)) | (unique, 0x10000992, 4) | (register, 0x5100, 4) | inferred |
| 299 | 0x486710 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 300 | 0x486710 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000996, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000996, 16) | inferred |
| 301 | 0x486710 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3df, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3df, 4) | inferred |
| 302 | 0x486710 | (unique, 0x10000996, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000996, 16) | (register, 0x5000, 16) | inferred |
| 303 | 0x486714 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x486714 | (unique, 0x1000063a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x486714 | (unique, 0x100007d2, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x0, 8)) | (unique, 0x100007d2, 8) | (unique, 0x1000063a, 8), (const, 0x0, 8) | inferred |
| 306 | 0x486714 | (unique, 0x1000087a, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0x2c, 8)) | (unique, 0x1000087a, 8) | (unique, 0x100007d2, 8), (const, 0x2c, 8) | inferred |
| 307 | 0x486714 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000087a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000087a, 8), (const, 0x8, 8) | inferred |
| 308 | 0x486718 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000065a, 8) | exact |
| 309 | 0x486718 | (unique, 0x1000064a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x486718 | (unique, 0x1000065a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000065a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x486718 | (unique, 0x100007e2, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x0, 8)) | (unique, 0x100007e2, 8) | (unique, 0x1000064a, 8), (const, 0x0, 8) | inferred |
| 312 | 0x486718 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007e2, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100007e2, 8), (const, 0x2c, 8) | inferred |
| 313 | 0x486728 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 314 | 0x48672c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 315 | 0x486730 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f200000, 4) | inferred |
| 316 | 0x48673c | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 317 | 0x486740 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003ea, 8), (unique, 0x1000039a, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003ea, 8), (unique, 0x1000039a, 8) | inferred |
| 318 | 0x486740 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x414, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x414, 4) | inferred |
| 319 | 0x486740 | (unique, 0x1000039a, 8) = copy((const, 0x83e594, 8)) | (unique, 0x1000039a, 8) | (const, 0x83e594, 8) | inferred |
| 320 | 0x486740 | (unique, 0x100003ea, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003ea, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 321 | 0x48674c | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 322 | 0x48674c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x419, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x419, 4) | inferred |
| 323 | 0x486754 | (unique, 0x2b00, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 324 | 0x486754 | if ((unique, 0x2b00, 1)) goto (ram, 0x486768, 1) |  | (ram, 0x486768, 1), (unique, 0x2b00, 1) | inferred |
| 325 | 0x486758 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x48675c | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 327 | 0x486760 | (register, 0x5000, 16) = int_zext((unique, 0x100009a6, 4)) | (register, 0x5000, 16) | (unique, 0x100009a6, 4) | inferred |
| 328 | 0x486760 | (unique, 0x100009a6, 4) = cast((register, 0x5100, 4)) | (unique, 0x100009a6, 4) | (register, 0x5100, 4) | inferred |
| 329 | 0x486764 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 330 | 0x486764 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100009aa, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100009aa, 16) | inferred |
| 331 | 0x486764 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x437, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x437, 4) | inferred |
| 332 | 0x486764 | (unique, 0x100009aa, 16) = cast((register, 0x5000, 16)) | (unique, 0x100009aa, 16) | (register, 0x5000, 16) | inferred |
| 333 | 0x486768 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 334 | 0x486768 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 335 | 0x486778 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003f2, 8), (unique, 0x100003aa, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003f2, 8), (unique, 0x100003aa, 8) | inferred |
| 336 | 0x486778 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x444, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x444, 4) | inferred |
| 337 | 0x486778 | (unique, 0x100003aa, 8) = copy((const, 0x83e59c, 8)) | (unique, 0x100003aa, 8) | (const, 0x83e59c, 8) | inferred |
| 338 | 0x486778 | (unique, 0x100003f2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003f2, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 339 | 0x486784 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 340 | 0x486784 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x449, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x449, 4) | inferred |
| 341 | 0x48678c | (unique, 0x2b00, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 342 | 0x48678c | if ((unique, 0x2b00, 1)) goto (ram, 0x48679c, 1) |  | (ram, 0x48679c, 1), (unique, 0x2b00, 1) | inferred |
| 343 | 0x486790 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 344 | 0x486794 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 345 | 0x486794 | (register, 0x5000, 16) = int_zext((unique, 0x100009ba, 4)) | (register, 0x5000, 16) | (unique, 0x100009ba, 4) | inferred |
| 346 | 0x486794 | (unique, 0x100009ba, 4) = cast((register, 0x5000, 4)) | (unique, 0x100009ba, 4) | (register, 0x5000, 4) | inferred |
| 347 | 0x486798 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 348 | 0x486798 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100009be, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100009be, 16) | inferred |
| 349 | 0x486798 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x464, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x464, 4) | inferred |
| 350 | 0x486798 | (unique, 0x100009be, 16) = cast((register, 0x5000, 16)) | (unique, 0x100009be, 16) | (register, 0x5000, 16) | inferred |
| 351 | 0x48679c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000672, 8) | exact |
| 352 | 0x48679c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 353 | 0x48679c | (unique, 0x10000662, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x48679c | (unique, 0x10000672, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x48679c | (unique, 0x100007f2, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x0, 8)) | (unique, 0x100007f2, 8) | (unique, 0x10000662, 8), (const, 0x0, 8) | inferred |
| 356 | 0x48679c | (unique, 0xc000, 8) = ptrsub((unique, 0x100007f2, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f2, 8), (const, 0x2c, 8) | inferred |
| 357 | 0x4867a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 358 | 0x4867a0 | (unique, 0x1000067a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x4867a0 | (unique, 0x10000802, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x0, 8)) | (unique, 0x10000802, 8) | (unique, 0x1000067a, 8), (const, 0x0, 8) | inferred |
| 360 | 0x4867a0 | (unique, 0x1000089a, 8) = ptrsub((unique, 0x10000802, 8), (const, 0x2c, 8)) | (unique, 0x1000089a, 8) | (unique, 0x10000802, 8), (const, 0x2c, 8) | inferred |
| 361 | 0x4867a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000089a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000089a, 8), (const, 0x8, 8) | inferred |
| 362 | 0x4867ac | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 363 | 0x4867b0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 364 | 0x4867b4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f2ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f2ccccd, 4) | inferred |
| 365 | 0x4867b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 366 | 0x4867b4 | (register, 0x5000, 16) = int_zext((unique, 0x100009ce, 4)) | (register, 0x5000, 16) | (unique, 0x100009ce, 4) | inferred |
| 367 | 0x4867b4 | (unique, 0x100009ce, 4) = cast((register, 0x5000, 4)) | (unique, 0x100009ce, 4) | (register, 0x5000, 4) | inferred |
| 368 | 0x4867b8 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 369 | 0x4867b8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100009d2, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100009d2, 16) | inferred |
| 370 | 0x4867b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x485, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x485, 4) | inferred |
| 371 | 0x4867b8 | (unique, 0x100009d2, 16) = cast((register, 0x5000, 16)) | (unique, 0x100009d2, 16) | (register, 0x5000, 16) | inferred |
| 372 | 0x4867bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 373 | 0x4867bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 374 | 0x4867bc | (unique, 0x1000068a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000068a, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 375 | 0x4867bc | (unique, 0x1000069a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000069a, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 376 | 0x4867bc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000068a, 8), (const, 0x8, 8) | inferred |
| 377 | 0x4867bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000069a, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000069a, 8), (const, 0xc, 8) | inferred |
| 378 | 0x4867c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006b2, 8) | exact |
| 379 | 0x4867c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 380 | 0x4867c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 381 | 0x4867c0 | (unique, 0x100006b2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 382 | 0x4867c0 | (unique, 0x100006ba, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100006ba, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 383 | 0x4867c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006ba, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006ba, 8), (const, 0x4, 8) | inferred |
| 384 | 0x4867d4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 385 | 0x4867d8 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 386 | 0x4867e0 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 387 | 0x4867e4 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 388 | 0x4867f0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 389 | 0x4867f0 | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 390 | 0x4867f4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3eb33333, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3eb33333, 4) | inferred |
| 391 | 0x4867f4 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 392 | 0x4867f8 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100003fa, 8), (unique, 0x100003a2, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100003fa, 8), (unique, 0x100003a2, 8) | inferred |
| 393 | 0x4867f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4ca, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4ca, 4) | inferred |
| 394 | 0x4867f8 | (unique, 0x100003a2, 8) = copy((const, 0x83e594, 8)) | (unique, 0x100003a2, 8) | (const, 0x83e594, 8) | inferred |
| 395 | 0x4867f8 | (unique, 0x100003fa, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100003fa, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 396 | 0x486804 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 397 | 0x486804 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4d2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4d2, 4) | inferred |
| 398 | 0x486808 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 399 | 0x486808 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4d4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4d4, 4) | inferred |
| 400 | 0x48680c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 401 | 0x48680c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 402 | 0x48680c | (unique, 0x100006ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100006ca, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 403 | 0x48680c | (unique, 0x100006da, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100006da, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 404 | 0x48680c | (unique, 0xef00, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100006ca, 8), (const, 0x8, 8) | inferred |
| 405 | 0x48680c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006da, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006da, 8), (const, 0xc, 8) | inferred |
| 406 | 0x486810 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006f2, 8) | exact |
| 407 | 0x486810 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 408 | 0x486810 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 409 | 0x486810 | (unique, 0x100006f2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 410 | 0x486810 | (unique, 0x100006fa, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100006fa, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 411 | 0x486810 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006fa, 8), (const, 0x4, 8) | inferred |
| 412 | 0x486820 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 413 | 0x486824 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 414 | 0x486828 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 415 | 0x48682c | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 416 | 0x486830 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 417 | 0x486830 | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 418 | 0x486834 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3eb33333, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3eb33333, 4) | inferred |
| 419 | 0x486834 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 420 | 0x486838 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000402, 8), (unique, 0x100003b2, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000402, 8), (unique, 0x100003b2, 8) | inferred |
| 421 | 0x486838 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x50f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x50f, 4) | inferred |
| 422 | 0x486838 | (unique, 0x100003b2, 8) = copy((const, 0x83e59c, 8)) | (unique, 0x100003b2, 8) | (const, 0x83e59c, 8) | inferred |
| 423 | 0x486838 | (unique, 0x10000402, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000402, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 424 | 0x486844 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 425 | 0x486844 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x517, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x517, 4) | inferred |
| 426 | 0x486848 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 427 | 0x486848 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x519, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x519, 4) | inferred |
| 428 | 0x486850 | (ram, 0x486900, 8)((register, 0x4000, 8)) |  | (ram, 0x486900, 8), (register, 0x4000, 8) | inferred |
| 429 | 0x486850 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x51c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x51c, 4) | inferred |
| 430 | 0x486858 | (ram, 0x486b60, 8)((register, 0x4000, 8)) |  | (ram, 0x486b60, 8), (register, 0x4000, 8) | inferred |
| 431 | 0x486858 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x51f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x51f, 4) | inferred |
| 432 | 0x48685c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100009e2, 8) | exact |
| 433 | 0x48685c | (unique, 0x1000070a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 434 | 0x48685c | (unique, 0x10000842, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x0, 8)) | (unique, 0x10000842, 8) | (unique, 0x1000070a, 8), (const, 0x0, 8) | inferred |
| 435 | 0x48685c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000842, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000842, 8), (const, 0xa4, 8) | inferred |
| 436 | 0x48685c | (unique, 0x100009e2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100009e2, 8) | (unique, 0xc000, 8) | inferred |
| 437 | 0x486860 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 438 | 0x486864 | if ((register, 0x108, 1)) goto (ram, 0x4868a4, 1) |  | (ram, 0x4868a4, 1), (register, 0x108, 1) | inferred |
| 439 | 0x486868 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 440 | 0x486868 | if ((unique, 0x31300, 1)) goto (ram, 0x4868dc, 1) |  | (ram, 0x4868dc, 1), (unique, 0x31300, 1) | inferred |
| 441 | 0x486874 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 442 | 0x486880 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (const, 0x42960000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x42960000, 4) | inferred |
| 443 | 0x486884 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 444 | 0x48688c | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 445 | 0x486890 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 446 | 0x486890 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 447 | 0x486890 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x556, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x556, 4) | inferred |
| 448 | 0x486894 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 449 | 0x4868a0 | branch((ram, 0x4868d8, 1)) |  | (ram, 0x4868d8, 1) | inferred |
| 450 | 0x4868a0 | (unique, 0x10000902, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000902, 8) | (unique, 0x23700, 8) | inferred |
| 451 | 0x4868ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 452 | 0x4868b8 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (const, 0x42960000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x42960000, 4) | inferred |
| 453 | 0x4868bc | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 454 | 0x4868c8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 455 | 0x4868c8 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 456 | 0x4868c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5bf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5bf, 4) | inferred |
| 457 | 0x4868d8 | (ram, 0x32d540, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x32d540, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 458 | 0x4868d8 | (register, 0x4008, 8) = phi((unique, 0x10000902, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x10000902, 8), (unique, 0x23700, 8) | inferred |
| 459 | 0x4868d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x562, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x562, 4) | inferred |
| 460 | 0x4868d8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 461 | 0x4868dc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 462 | 0x4868fc | return  |  | (const, 0x0, 8) | inferred |
| 463 | 0x4868fc | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 464 | 0x4868fc | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 465 | 0x4868fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4862ac\n0x4862d8"]
    BB1["Block 1\n0x4862dc\n0x486570"]
    BB2["Block 2\n0x486574\n0x486580"]
    BB3["Block 3\n0x486584\n0x4865a8"]
    BB4["Block 4\n0x4865ac\n0x4865b8"]
    BB5["Block 5\n0x4865bc\n0x4865e0"]
    BB6["Block 6\n0x4865e4\n0x4865ec"]
    BB7["Block 7\n0x4865f0\n0x486754"]
    BB8["Block 8\n0x486758\n0x486764"]
    BB9["Block 9\n0x486768\n0x48678c"]
    BB10["Block 10\n0x486790\n0x486798"]
    BB11["Block 11\n0x48679c\n0x486864"]
    BB12["Block 12\n0x4868a4\n0x4868d4"]
    BB13["Block 13\n0x486868\n0x486868"]
    BB14["Block 14\n0x4868dc\n0x4868fc"]
    BB15["Block 15\n0x48686c\n0x4868a0"]
    BB16["Block 16\n0x4868d8\n0x4868d8"]
    BB17["Block 17\n0x4868dc\n0x4868fc"]
    BB0 -->|"branch false"| BB17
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
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB17
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4862ac | 0x4862d8 | 0 | 2 |
| 1 | 0x4862dc | 0x486570 | 1 | 2 |
| 2 | 0x486574 | 0x486580 | 1 | 1 |
| 3 | 0x486584 | 0x4865a8 | 2 | 2 |
| 4 | 0x4865ac | 0x4865b8 | 1 | 1 |
| 5 | 0x4865bc | 0x4865e0 | 2 | 2 |
| 6 | 0x4865e4 | 0x4865ec | 1 | 1 |
| 7 | 0x4865f0 | 0x486754 | 2 | 2 |
| 8 | 0x486758 | 0x486764 | 1 | 1 |
| 9 | 0x486768 | 0x48678c | 2 | 2 |
| 10 | 0x486790 | 0x486798 | 1 | 1 |
| 11 | 0x48679c | 0x486864 | 2 | 2 |
| 12 | 0x4868a4 | 0x4868d4 | 1 | 1 |
| 13 | 0x486868 | 0x486868 | 1 | 2 |
| 14 | 0x4868dc | 0x4868fc | 1 | 0 |
| 15 | 0x48686c | 0x4868a0 | 1 | 1 |
| 16 | 0x4868d8 | 0x4868d8 | 2 | 1 |
| 17 | 0x4868dc | 0x4868fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4862ac\n0x4862db"]
    BB1["Block 1\n0x4862dc\n0x486573"]
    BB2["Block 2\n0x486574\n0x486583"]
    BB3["Block 3\n0x486584\n0x4865ab"]
    BB4["Block 4\n0x4865ac\n0x4865bb"]
    BB5["Block 5\n0x4865bc\n0x4865e3"]
    BB6["Block 6\n0x4865e4\n0x4865ef"]
    BB7["Block 7\n0x4865f0\n0x486757"]
    BB8["Block 8\n0x486758\n0x486767"]
    BB9["Block 9\n0x486768\n0x48678f"]
    BB10["Block 10\n0x486790\n0x48679b"]
    BB11["Block 11\n0x48679c\n0x486867"]
    BB12["Block 12\n0x486868\n0x48686b"]
    BB13["Block 13\n0x48686c\n0x4868a3"]
    BB14["Block 14\n0x4868a4\n0x4868d7"]
    BB15["Block 15\n0x4868d8\n0x4868db"]
    BB16["Block 16\n0x4868dc\n0x4868ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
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
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4862ac | 0x4862db | 12 |
| 1 | 0x4862dc | 0x486573 | 166 |
| 2 | 0x486574 | 0x486583 | 4 |
| 3 | 0x486584 | 0x4865ab | 10 |
| 4 | 0x4865ac | 0x4865bb | 4 |
| 5 | 0x4865bc | 0x4865e3 | 10 |
| 6 | 0x4865e4 | 0x4865ef | 3 |
| 7 | 0x4865f0 | 0x486757 | 90 |
| 8 | 0x486758 | 0x486767 | 4 |
| 9 | 0x486768 | 0x48678f | 10 |
| 10 | 0x486790 | 0x48679b | 3 |
| 11 | 0x48679c | 0x486867 | 51 |
| 12 | 0x486868 | 0x48686b | 1 |
| 13 | 0x48686c | 0x4868a3 | 14 |
| 14 | 0x4868a4 | 0x4868d7 | 13 |
| 15 | 0x4868d8 | 0x4868db | 1 |
| 16 | 0x4868dc | 0x4868ff | 9 |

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
| 11 | 13 |
| 13 | 15 |
| 11 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionTouchLayoutSelection * |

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
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x319730, 8) |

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
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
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
    SetWrapx_callee["SetWrapx"]
    Draw -->|"call"| SetWrapx_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    DrawClassicButtons_callee["DrawClassicButtons"]
    Draw -->|"call"| DrawClassicButtons_callee
    DrawAdaptedButtons_callee["DrawAdaptedButtons"]
    Draw -->|"call"| DrawAdaptedButtons_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486314` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48632c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48634c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486364` | No | Yes | CRGBA |
| `DrawRectXLU` | `CSprite2d` | `0x32b130` | `0x48637c` | No | Yes | DrawRectXLU |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486398` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4863b0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4863c8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4863e0` | No | Yes | CRGBA |
| `DrawRectXLU` | `CSprite2d` | `0x32b130` | `0x4863f8` | No | Yes | DrawRectXLU |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486414` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48642c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486444` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48645c` | No | Yes | CRGBA |
| `DrawRectXLU` | `CSprite2d` | `0x32b130` | `0x486474` | No | Yes | DrawRectXLU |
| `SetBackground` | `CFont` | `0x31f520` | `0x486480` | No | Yes | SetBackground |
| `SetWrapx` | `CFont` | `0x32a390` | `0x486494` | No | Yes | SetWrapx |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x4864b0` | No | Yes | SetCentreSize |
| `SetProportional` | `CFont` | `0x3248c0` | `0x4864b8` | No | Yes | SetProportional |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4864d0` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x4864d8` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4864f0` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x4864f8` | No | Yes | SetDropColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x486500` | No | Yes | SetEdge |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x486508` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x48652c` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x48655c` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x486568` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x486580` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x486594` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x4865a0` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x4865b8` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x4865cc` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x4865d8` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x4865ec` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x4865f4` | No | Yes | SetOrientation |
| `GetHeight` | `CFont` | `0x32deb0` | `0x486618` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x48663c` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x486648` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x48664c` | No | Yes | RenderFontBuffer |
| `SetOrientation` | `CFont` | `0x32f160` | `0x486654` | No | Yes | SetOrientation |
| `Get` | `CText` | `0x319730` | `0x486694` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x4866a0` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x4866a4` | No | Yes | RenderFontBuffer |
| `Get` | `CText` | `0x319730` | `0x4866d4` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x4866e0` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x4866e4` | No | Yes | RenderFontBuffer |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x4866ec` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x486710` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x486740` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x48674c` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x486764` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x486778` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x486784` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x486798` | No | Yes | SetScale |
| `SetWrapx` | `CFont` | `0x32a390` | `0x4867b8` | No | Yes | SetWrapx |
| `Get` | `CText` | `0x319730` | `0x4867f8` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x486804` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x486808` | No | Yes | RenderFontBuffer |
| `Get` | `CText` | `0x319730` | `0x486838` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x486844` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x486848` | No | Yes | RenderFontBuffer |
| `DrawClassicButtons` | `CWidgetRegionTouchLayoutSelection` | `0x486900` | `0x486850` | No | No |  |
| `DrawAdaptedButtons` | `CWidgetRegionTouchLayoutSelection` | `0x486b60` | `0x486858` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x486890` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4868c8` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4868d8` | No | Yes | Draw |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870088` | — | — | INDIRECTION | No | Yes |
| `0x8ad908` | — | — | DATA | No | Yes |
| `0x92ad28` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionTouchLayoutSelection`

```mermaid
classDiagram
    class CWidgetRegionTouchLayoutSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionTouchLayoutSelection()
        CWidgetRegionTouchLayoutSelection()
        BuildRects()
        virtual Draw()
        DrawClassicButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92acf0`
