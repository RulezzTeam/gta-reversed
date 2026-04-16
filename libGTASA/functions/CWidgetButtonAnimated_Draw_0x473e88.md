# Function: `Draw`

> **Qualified Name:** `CWidgetButtonAnimated::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473e88` |
| **Signature** | `void Draw(CWidgetButtonAnimated * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAnimated` |
| **Class** | `CWidgetButtonAnimated` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 211 |
| **Body Range** | `0x473e88` .. `0x4741d3` |

## Function Metadata

**Comment:**

WidgetButtonAnimated.cpp:102
DWARF DIE: 31155f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetButtonAnimated * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473e88
 * Qualified namespace: CWidgetButtonAnimated
 * Class / struct (namespace): CWidgetButtonAnimated
 * Signature: void Draw(CWidgetButtonAnimated * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: DrawHelpIcon @ 0x3217f0 | CHID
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
 * TYPE: CWidgetButtonAnimated * | CWidgetButtonAnimated
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
 * TYPE: CSprite2d * | CSprite2d
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonAnimated.cpp:102
   DWARF DIE: 31155f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetButtonAnimated * this) */

void __thiscall CWidgetButtonAnimated::Draw(CWidgetButtonAnimated *this)

{
  char *__s;
  bool bVar1;
  uint uVar2;
  size_t sVar3;
  GxtChar *pGVar4;
  CSprite2d *this_00;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float x;
  CRGBA aCStack_60 [2];
  CRGBA aCStack_58 [2];
  CRect local_50;
  CRGBA aCStack_28 [2];
  
  if ((this->super_CWidgetButton).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
      field_0.alpha != '\0') {
    this_00 = &this->m_SpriteDepressed;
    if (((this_00->mpTexture != (RwTexture *)0x0) &&
        ((uVar2 = (*(this->super_CWidgetButton).super_CWidget._vptr_CWidget[0x14])(this,0),
         (uVar2 & 1) != 0 ||
         (((byte)(this->super_CWidgetButton).super_CWidget.field_0xa4 >> 2 & 1) != 0)))) ||
       ((this_00 = &(this->super_CWidgetButton).super_CWidget.m_Sprite,
        this_00->mpTexture != (RwTexture *)0x0 &&
        (uVar2 = (*(this->super_CWidgetButton).super_CWidget._vptr_CWidget[0x14])(this,0),
        (uVar2 & 1) == 0)))) {
      CSprite2d::Draw(this_00,&(this->super_CWidgetButton).super_CWidget.m_RectScreen,
                      &(this->super_CWidgetButton).super_CWidget.m_Color);
    }
    if (((byte)(this->super_CWidgetButton).super_CWidget.field_0xa4 >> 3 & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CRect RectHighlight@[???]
                       Begin: inline CVector2D GetCenter(CRect * this) */
      fVar5 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.left;
      fVar6 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.top;
      fVar7 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.right;
      fVar8 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.bottom;
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
      local_50.right = (fVar5 + fVar7) * 0.5;
      local_50.top = (fVar6 + fVar8) * 0.5;
      fVar5 = ABS(fVar7 - fVar5) * 0.5;
      fVar6 = ABS(fVar6 - fVar8) * 0.5;
      local_50.left = local_50.right - fVar5;
      local_50.bottom = local_50.top - fVar6;
      local_50.right = local_50.right + fVar5;
      local_50.top = local_50.top + fVar6;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CRGBA::CRGBA(aCStack_28,'\0',0xff,'\0',
                   (UInt8)(int)((float)(this->super_CWidgetButton).super_CWidget.m_Color.
                                       super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha * 0.3));
      CSprite2d::Draw(&(this->super_CWidgetButton).super_CWidget.m_Sprite,&local_50,aCStack_28);
    }
    __s = this->m_szText;
    sVar3 = strlen(__s);
    if (sVar3 != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fScale@[???]
                       Unresolved local var: float fLength@[???]
                       Unresolved local var: float fWidthLimit@[???] */
      CFont::SetBackground('\0','\0');
      CFont::SetProportional('\x01');
      CFont::SetFontStyle('\x02');
      CFont::SetOrientation('\0');
      CFont::SetEdge('\0');
      CRGBA::CRGBA(aCStack_58,'\0','\0','\0',
                   (this->super_CWidgetButton).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.
                   field_0.field_0.alpha);
      CFont::SetDropColor((RwRGBA)SUB84(aCStack_58,0));
      fVar5 = (float)NEON_ucvtf((uint)(this->m_TextColor).super_RwRGBA.super_RwRGBA_Base.field_0.
                                      field_0.alpha);
      fVar6 = (float)NEON_ucvtf((uint)(this->super_CWidgetButton).super_CWidget.m_Color.super_RwRGBA
                                      .super_RwRGBA_Base.field_0.field_0.alpha);
      CRGBA::CRGBA(aCStack_60,(this->m_TextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red
                   ,(this->m_TextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green,
                   (this->m_TextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue,
                   (UInt8)(int)((fVar5 / 255.0) * fVar6));
      CFont::SetColor((RwRGBA)SUB84(aCStack_60,0));
                    /* Begin: inline float Height(CRect * this) */
      fVar5 = ABS((this->super_CWidgetButton).super_CWidget.m_RectScreen.top -
                  (this->super_CWidgetButton).super_CWidget.m_RectScreen.bottom) * 0.01;
      CFont::SetScale((float)(float16)ZEXT416((uint)fVar5));
      pGVar4 = CText::Get(&TheText,__s);
      fVar6 = CFont::GetStringWidth(pGVar4,'\x01','\0');
                    /* Begin: inline float Width(CRect * this) */
      fVar7 = ABS((this->super_CWidgetButton).super_CWidget.m_RectScreen.right -
                  (this->super_CWidgetButton).super_CWidget.m_RectScreen.left) * 0.65;
      if (fVar7 < fVar6) {
        CFont::SetScale((float)(float16)ZEXT416((uint)((fVar7 / fVar6) * fVar5)));
      }
      uVar2 = (*(this->super_CWidgetButton).super_CWidget._vptr_CWidget[0x14])(this,0);
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
      fVar6 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.top;
      fVar7 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.right;
      fVar8 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.left;
      fVar5 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.bottom;
      x = (fVar8 + fVar7) * 0.5;
      if ((uVar2 & 1) == 0) {
                    /* Begin: inline float Height(CRect * this) */
        fVar7 = fVar5 + this->m_fTextPctY * ABS(fVar6 - fVar5);
      }
      else {
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
        fVar7 = ABS(fVar7 - fVar8) * 0.01;
        x = x + fVar7;
        fVar7 = fVar7 + fVar5 + this->m_fTextPctY * ABS(fVar6 - fVar5);
      }
      fVar5 = CFont::GetHeight(false);
      pGVar4 = CText::Get(&TheText,__s);
      CFont::PrintString(x,fVar7 + fVar5 * -0.5,pGVar4);
    }
    bVar1 = CHID::Implements((this->super_CWidgetButton).super_CWidget.m_HIDMapping);
    if ((bVar1) &&
       ((((this->super_CWidgetButton).super_CWidget.m_nFlags >> 0xb & 1) != 0 ||
        (CCheat::m_bShowMappings != false)))) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fScale@[???] */
      fVar5 = ((float)RsGlobal.screenWidth / 640.0) * 18.0;
      CHID::DrawHelpIcon((char *)0x0,(this->super_CWidgetButton).super_CWidget.m_HIDMapping,
                         (this->super_CWidgetButton).super_CWidget.m_RectScreen.right - fVar5,
                         (this->super_CWidgetButton).super_CWidget.m_RectScreen.top - fVar5,fVar5,
                         (uint)(this->super_CWidgetButton).super_CWidget.m_Color.super_RwRGBA.
                               super_RwRGBA_Base.field_0.field_0.alpha,false);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473e88` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x473e88` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x473ea4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x473ea4` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x473ea4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x473ea4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001a3, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x473ea4` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x473ea4` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x473ea4` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x473ea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009b3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x473ea4` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x473ea8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x473ea8` | **CBRANCH** | `` | `(ram, 0x4741bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x473eb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8)` | Load value from memory address |
| 14 | `0x473eb0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x473eb0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x473eb4` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x473eb4` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x473eb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000213, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x473eb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x473eb8` | **CBRANCH** | `` | `(ram, 0x473edc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x473ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000973, 8)` | Load value from memory address |
| 22 | `0x473ebc` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x473ebc` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x473ebc` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(unique, 0x1000091b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x473ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x473ec8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x473ecc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x473ecc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x473ecc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x473ecc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x473ecc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x473ecc` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x473ecc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x473ed0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 35 | `0x473ed0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x473ed0` | **CBRANCH** | `` | `(ram, 0x473f00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x473ed4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x473ed4` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x473ed4` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x473ed4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000243, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x473ed8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000154, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x473ed8` | **CBRANCH** | `` | `(ram, 0x473f00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x473ed8` | **INT_RIGHT** | `(unique, 0x10000153, 1)` | `(unique, 0x100009bb, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x473ed8` | **INT_AND** | `(unique, 0x10000154, 1)` | `(unique, 0x10000153, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x473ed8` | **CAST** | `(unique, 0x100009bb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 46 | `0x473edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x473edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x473edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x473edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x473edc` | **MULTIEQUAL** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (ram, 0xa76972, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x473edc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x473ee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8)` | Load value from memory address |
| 53 | `0x473ee0` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x473ee0` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x473ee0` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x473ee0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000273, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x473ee4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x473ee4` | **CBRANCH** | `` | `(ram, 0x473f10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x473ee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000097b, 8)` | Load value from memory address |
| 60 | `0x473ee8` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x473ee8` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x473ee8` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(unique, 0x10000923, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x473ef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x473ef4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x473ef8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 66 | `0x473ef8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x473ef8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x473ef8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x473ef8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x473ef8` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x473ef8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x473efc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 73 | `0x473efc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x473efc` | **CBRANCH** | `` | `(ram, 0x473f10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x473f00` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x473f00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x473f00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x473f00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x473f00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x473f00` | **MULTIEQUAL** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa76972, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x473f00` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x473f00` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x473f00` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x473f00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x473f0c` | **CALL** | `` | `(ram, 0x32d540, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 86 | `0x473f0c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x473f0c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x473f0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x473f0c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x473f0c` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x473f0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x473f10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x473f10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x473f10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x473f10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x473f10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x473f10` | **MULTIEQUAL** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa76972, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x473f10` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x473f10` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x473f10` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x473f10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cb, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x473f14` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000156, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 103 | `0x473f14` | **CBRANCH** | `` | `(ram, 0x473fa4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x473f14` | **INT_RIGHT** | `(unique, 0x10000155, 1)` | `(unique, 0x100009bc, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x473f14` | **INT_AND** | `(unique, 0x10000156, 1)` | `(unique, 0x10000155, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0x473f14` | **CAST** | `(unique, 0x100009bc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 107 | `0x473f18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8)` | Load value from memory address |
| 108 | `0x473f18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 109 | `0x473f18` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x473f18` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x473f18` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x473f18` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x473f18` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x473f18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000030b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x473f18` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x1000031b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x473f18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000333, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x473f1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 118 | `0x473f1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 119 | `0x473f1c` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x473f1c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x473f1c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x473f1c` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x473f1c` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x1000036b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x473f1c` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x1000037b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x473f1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000038b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x473f1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000039b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x473f28` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x473f2c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 129 | `0x473f30` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 130 | `0x473f34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 131 | `0x473f38` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 132 | `0x473f3c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 133 | `0x473f40` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 134 | `0x473f44` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 135 | `0x473f48` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 136 | `0x473f4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 137 | `0x473f50` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 138 | `0x473f54` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 139 | `0x473f58` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 140 | `0x473f5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 141 | `0x473f60` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 142 | `0x473f6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x473f6c` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x473f6c` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x473f6c` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003d3, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x473f6c` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x473f6c` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x473f6c` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x473f6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009bd, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x473f6c` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0x10000413, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x473f7c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000015c, 4)` | P-code operation |
| 152 | `0x473f7c` | **INT_ZEXT** | `(unique, 0x1000015c, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x473f80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 154 | `0x473f84` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 155 | `0x473f8c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x473f8c` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x473f8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000433, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x473f90` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 159 | `0x473f90` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x473f90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5080, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x473f90` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x473f90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x473f90` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x50a0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x473f90` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x473f90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x473f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x473f98` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x473fa0` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 169 | `0x473fa0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x473fa0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x473fa0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x473fa0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x473fa0` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x473fa0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x473fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x473fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x473fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x473fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x473fa4` | **MULTIEQUAL** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (ram, 0xa76972, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x473fa4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x473fa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x473fac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 183 | `0x473fac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x473fac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x473fac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x473fac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x473fac` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x473fac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x473fb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x473fb0` | **CBRANCH** | `` | `(ram, 0x474154, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x473fbc` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 192 | `0x473fbc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x473fbc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x473fbc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x473fbc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x473fbc` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x473fbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x473fc4` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 199 | `0x473fc4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x473fc4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x473fc4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x473fc4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x473fc4` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x473fc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x473fcc` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 206 | `0x473fcc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x473fcc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x473fcc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x473fcc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x473fcc` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x473fcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x473fd4` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 213 | `0x473fd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x473fd4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x473fd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x473fd4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x473fd4` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x473fd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x473fdc` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 220 | `0x473fdc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x473fdc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x473fdc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x473fdc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x473fdc` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x473fdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x473fe0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 227 | `0x473fe0` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x473fe0` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x473fe0` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x10000473, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x473fe0` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x473fe0` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x473fe0` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x473fe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009c5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x473fe0` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x473fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x473ff4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 237 | `0x473ff4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x473ff4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x473ff4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x473ff4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x473ff4` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x473ff4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x473ff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x473ffc` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 245 | `0x473ffc` | **SUBPIECE** | `(unique, 0x100009cd, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x473ffc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x473ffc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x473ffc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x473ffc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x473ffc` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x473ffc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x473ffc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100009cd, 4)` | Type cast without changing bit representation |
| 253 | `0x474000` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 254 | `0x474000` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x474000` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x474000` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x474000` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x474000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009d1, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x474000` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(unique, 0x10000503, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x474008` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 261 | `0x474008` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x474008` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x10000513, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x474008` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x10000523, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x474008` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x10000533, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x474008` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x474008` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x474008` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009d9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x474008` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 269 | `0x474010` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 270 | `0x474010` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x474010` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x474010` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x10000583, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x474010` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x10000593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x474010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009e1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x474010` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x474014` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 277 | `0x474014` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x474014` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x474014` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x474014` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x100005d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x474014` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009e9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x474014` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(unique, 0x100005e3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 283 | `0x474018` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100009a3, 8)` | Load value from memory address |
| 284 | `0x474018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x474018` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x474018` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(unique, 0x100005fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x474018` | **PTRSUB** | `(unique, 0x10000983, 8)` | `(unique, 0x1000095b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x474018` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(unique, 0x100009f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x474018` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(unique, 0x10000983, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x47401c` | **CALLOTHER** | `(unique, 0x100009f9, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 291 | `0x47401c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 292 | `0x47401c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100009f9, 4)` | Type cast without changing bit representation |
| 293 | `0x474020` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 294 | `0x474024` | **CALLOTHER** | `(unique, 0x100009fd, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 295 | `0x474024` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 296 | `0x474024` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100009fd, 4)` | Type cast without changing bit representation |
| 297 | `0x474028` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 298 | `0x47402c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 299 | `0x474034` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (unique, 0x4a100, 1), (unique...` | Direct function call |
| 300 | `0x474034` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 301 | `0x474034` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x474034` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x474034` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x474034` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x474034` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x474034` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x47403c` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 308 | `0x47403c` | **SUBPIECE** | `(unique, 0x10000a01, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 309 | `0x47403c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x47403c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x47403c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x47403c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x47403c` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x47403c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x47403c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000a01, 4)` | Type cast without changing bit representation |
| 316 | `0x474040` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 317 | `0x474040` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x474040` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x10000603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x474040` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x10000613, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x474040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000623, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x474044` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x474044` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x474044` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x474044` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x1000064b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x474044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000065b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x474050` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 327 | `0x474054` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 328 | `0x47405c` | **FLOAT_MULT** | `(unique, 0x10000165, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 329 | `0x474064` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000a05, 4)` | Zero-extend integer to a larger bit-width |
| 330 | `0x474064` | **CAST** | `(unique, 0x10000a05, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| 331 | `0x474068` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 332 | `0x474068` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000a09, 16)` | P-code operation |
| 333 | `0x474068` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x474068` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x474068` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x474068` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x474068` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x474068` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x474068` | **CAST** | `(unique, 0x10000a09, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 340 | `0x474078` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000173, 8), (unique, 0x23700, 8)` | Direct function call |
| 341 | `0x474078` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x474078` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x474078` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x474078` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x474078` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x474078` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x474078` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x474084` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 349 | `0x474084` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x474084` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x474084` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x474084` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x474084` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x474084` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x474088` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 356 | `0x474088` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x474088` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x10000673, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x474088` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0x10000683, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x474088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000693, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x47408c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006bb, 8)` | Load value from memory address |
| 361 | `0x47408c` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x47408c` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x47408c` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x100006ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x47408c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x474098` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 366 | `0x47409c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 367 | `0x4740a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 368 | `0x4740a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 369 | `0x4740a8` | **CBRANCH** | `` | `(ram, 0x4740b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 370 | `0x4740ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 371 | `0x4740b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000165, 4)` | Floating-point multiplication |
| 372 | `0x4740b0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000a19, 4)` | Zero-extend integer to a larger bit-width |
| 373 | `0x4740b0` | **CAST** | `(unique, 0x10000a19, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 374 | `0x4740b4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 375 | `0x4740b4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000a1d, 16)` | P-code operation |
| 376 | `0x4740b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4740b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4740b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4740b4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4740b4` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4740b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4740b4` | **CAST** | `(unique, 0x10000a1d, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 383 | `0x4740b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000098b, 8)` | Load value from memory address |
| 384 | `0x4740b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x4740b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x4740b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x4740b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x4740b8` | **MULTIEQUAL** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (ram, 0xa76972, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x4740b8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x4740b8` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4740b8` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(unique, 0x100006db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4740b8` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(unique, 0x10000963, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4740c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x4740c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x4740c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 396 | `0x4740c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4740c8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4740c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4740c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4740c8` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4740c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4740cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 403 | `0x4740cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 404 | `0x4740cc` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4740cc` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4740cc` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x100006e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4740cc` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x100006f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4740cc` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x10000703, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x4740cc` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x10000713, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4740cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000723, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4740cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000733, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4740d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000763, 8)` | Load value from memory address |
| 413 | `0x4740d0` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4740d0` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4740d0` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x10000753, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4740d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000076b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4740d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 418 | `0x4740d4` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4740d4` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x10000783, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4740d4` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0x10000793, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4740d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x4740dc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 423 | `0x4740e0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 424 | `0x4740e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 425 | `0x4740e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 426 | `0x4740e4` | **CBRANCH** | `` | `(ram, 0x474118, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 427 | `0x4740ec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 428 | `0x4740f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 429 | `0x4740f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1e4, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4740f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 431 | `0x4740fc` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 432 | `0x474100` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 433 | `0x474104` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 434 | `0x474104` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 435 | `0x474108` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 436 | `0x47410c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 437 | `0x474110` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 438 | `0x474114` | **BRANCH** | `` | `(ram, 0x474128, 1)` | Unconditional jump to target address |
| 439 | `0x474118` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x474118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1e4, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x47411c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 442 | `0x474120` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 443 | `0x474124` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 444 | `0x474124` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 445 | `0x474128` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x474128` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x47412c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 448 | `0x47412c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x47412c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x47412c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x47412c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x47412c` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x47412c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x474140` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 455 | `0x474140` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 456 | `0x474144` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000017b, 8), (unique, 0x23700, 8)` | Direct function call |
| 457 | `0x474144` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x474144` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x474144` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x474144` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x474144` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x474144` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x474144` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x474150` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 465 | `0x474150` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x474150` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x474150` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x474150` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x474150` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x474150` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x474154` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 472 | `0x474154` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x474154` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x474154` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x474154` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x474154` | **MULTIEQUAL** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (ram, 0xa76972, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x474154` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x474154` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x474154` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0x100007cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x474154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x474158` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 482 | `0x474158` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x474158` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x474158` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x474158` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x474158` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x474158` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x47415c` | **CBRANCH** | `` | `(ram, 0x4741bc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 489 | `0x474160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 490 | `0x474160` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x474160` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x100007f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x474160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000803, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x474164` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 494 | `0x474164` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 495 | `0x474164` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 496 | `0x474164` | **CBRANCH** | `` | `(ram, 0x474178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 497 | `0x474174` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76972, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 498 | `0x474174` | **CBRANCH** | `` | `(ram, 0x4741bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 499 | `0x474188` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 500 | `0x474188` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 501 | `0x474188` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x474188` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x474188` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(unique, 0x1000081b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x474188` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x1000082b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x474188` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(unique, 0x1000083b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x474188` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(unique, 0x1000084b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x474188` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000085b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x474188` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000086b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x474190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 510 | `0x474190` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x474190` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(unique, 0x1000088b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x474190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000089b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x474194` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 514 | `0x474194` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x474194` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x100008b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x474194` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(unique, 0x100008c3, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x474194` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(unique, 0x100008d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x474194` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(unique, 0x100008e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x474194` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(unique, 0x100008f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x474194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a2d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x474194` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(unique, 0x10000903, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 522 | `0x47419c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 523 | `0x4741a0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 524 | `0x4741a4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x41900000, 4)` | Floating-point multiplication |
| 525 | `0x4741a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 526 | `0x4741ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 527 | `0x4741b8` | **CALL** | `` | `(ram, 0x3217f0, 8), (const, 0x0, 8), (unique, 0x48f00, 4), (register,...` | Direct function call |
| 528 | `0x4741b8` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 529 | `0x4741b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4741b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4741b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4741b8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4741b8` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4741b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4741bc` | **MULTIEQUAL** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x4741bc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x4741d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 538 | `0x4741d0` | **COPY** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1)` | Direct copy/assignment of a value |
| 539 | `0x4741d0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (register, 0x5000, 4) | ? | — | 195 | 3348 | 3153 |
| local_50 | (register, 0x5040, 4) | ? | — | 165 | 195 | 30 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3345 | 3376 | 31 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3345 | 3376 | 31 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3346 | 3376 | 30 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3346 | 3374 | 28 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3347 | 3373 | 26 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3347 | 3374 | 27 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3374 | 3375 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3348 | 3349 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3349 | 3375 | 26 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3350 | 3375 | 25 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3350 | 3370 | 20 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3351 | 3352 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3352 | 3353 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3353 | 3354 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3354 | 3355 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3355 | 3356 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3356 | 3357 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3357 | 3358 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3358 | 3359 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3359 | 3360 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3360 | 3361 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3361 | 3362 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3362 | 3372 | 10 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3363 | 3372 | 9 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3364 | 3372 | 8 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3364 | 3365 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3365 | 3366 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3366 | 3367 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3367 | 3370 | 3 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3368 | 3370 | 2 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3368 | 3369 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3369 | 3369 | 0 |
| this | (register, 0x4000, 8) | ? | — | 52 | 3950 | 3898 |
| __s | (unique, 0x23700, 8) | ? | — | 271 | 3811 | 3540 |
| bVar1 | (register, 0x4000, 1) | ? | — | 620 | 625 | 5 |
| uVar2 | (register, 0x4000, 4) | ? | — | 52 | 54 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 79 | 81 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 495 | 536 | 41 |
| sVar3 | (register, 0x4000, 8) | ? | — | 271 | 272 | 1 |
| fVar7 | (register, 0x5020, 4) | ? | — | 455 | 475 | 20 |
| fVar7 | (register, 0x5020, 4) | ? | — | 575 | 585 | 10 |
| fVar7 | (register, 0x5040, 4) | ? | — | 117 | 145 | 28 |
| fVar7 | (register, 0x5040, 4) | ? | — | 503 | 541 | 38 |
| fVar7 | (register, 0x5120, 4) | ? | — | 605 | 3242 | 2637 |
| fVar7 | (register, 0x5120, 4) | ? | — | 585 | 3242 | 2657 |
| fVar7 | (register, 0x5120, 4) | ? | — | 761 | 3242 | 2481 |
| fVar8 | (register, 0x5060, 4) | ? | — | 123 | 150 | 27 |
| fVar8 | (register, 0x5060, 4) | ? | — | 509 | 541 | 32 |
| x | (register, 0x5100, 4) | ? | — | 615 | 3251 | 2636 |
| x | (register, 0x5100, 4) | ? | — | 580 | 3251 | 2671 |
| x | (register, 0x5100, 4) | ? | — | 530 | 3251 | 2721 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 420 | 425 | 5 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 607 | 615 | 8 |
| this_00 | (register, 0x40a8, 8) | ? | — | 95 | 1495 | 1400 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1495 | 3735 | 2240 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1495 | 3752 | 2257 |
| fVar5 | (unique, 0x10000165, 4) | ? | — | 480 | 3996 | 3516 |
| fVar5 | (register, 0x5000, 4) | ? | — | 105 | 145 | 40 |
| fVar5 | (register, 0x5000, 4) | ? | — | 175 | 195 | 20 |
| fVar5 | (register, 0x5000, 4) | ? | — | 350 | 3993 | 3643 |
| fVar5 | (register, 0x5000, 4) | ? | — | 515 | 761 | 246 |
| fVar5 | (register, 0x5000, 4) | ? | — | 594 | 604 | 10 |
| fVar5 | (register, 0x5040, 4) | ? | — | 691 | 710 | 19 |
| fVar6 | (register, 0x5000, 4) | ? | — | 425 | 475 | 50 |
| fVar6 | (register, 0x5020, 4) | ? | — | 111 | 150 | 39 |
| fVar6 | (register, 0x5020, 4) | ? | — | 180 | 200 | 20 |
| fVar6 | (register, 0x5020, 4) | ? | — | 356 | 3994 | 3638 |
| fVar6 | (register, 0x5020, 4) | ? | — | 497 | 750 | 253 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonAnimated * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x473edc | INDIRECT@0x473ef8, MULTIEQUAL@0x473f10 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x473f00 | INDIRECT@0x473f0c |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x473f10 | MULTIEQUAL@0x473fa4 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x473fa4 | INDIRECT@0x473fac |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4740b8 | INDIRECT@0x4740c8 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x474154 | INDIRECT@0x474158 |
| fVar7 | (register, 0x5120, 4) | 0x474128 | FLOAT_ADD@0x474140 |
| x | (register, 0x5100, 4) | 0x474128 | CALL@0x474150 |
| this_00 | (register, 0x40a8, 8) | 0x473f00 | CALL@0x473f0c |

### SSA Def-Use Graph

Nodes: 70 | Edges: 210

## Decompiler AST

Nodes: 1102 | Edges: 1101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473e88 | — |
| block_1 | BlockNode | B1 | 0x473eac | — |
| block_2 | BlockNode | B2 | 0x473ebc | — |
| block_3 | BlockNode | B3 | 0x473ed4 | — |
| block_4 | BlockNode | B4 | 0x473edc | — |
| block_5 | BlockNode | B5 | 0x473ee8 | — |
| block_6 | BlockNode | B6 | 0x473f00 | — |
| block_7 | BlockNode | B7 | 0x473f10 | — |
| block_8 | BlockNode | B8 | 0x473f18 | — |
| block_9 | BlockNode | B9 | 0x473fa4 | — |
| block_10 | BlockNode | B10 | 0x473fb4 | — |
| block_11 | BlockNode | B11 | 0x4740ac | — |
| block_12 | BlockNode | B12 | 0x4740b8 | — |
| block_13 | BlockNode | B13 | 0x474118 | — |
| block_14 | BlockNode | B14 | 0x4740e8 | — |
| block_15 | BlockNode | B15 | 0x474128 | — |
| block_16 | BlockNode | B16 | 0x474154 | — |
| block_17 | BlockNode | B17 | 0x474160 | — |
| block_18 | BlockNode | B18 | 0x474168 | — |
| block_19 | BlockNode | B19 | 0x474178 | — |
| block_20 | BlockNode | B20 | 0x4741bc | — |
| stmt_0 | StmtNode | assignment | 0x473e88 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x473e88 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x473ea4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x473ea4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x473ea4 | 4 |
| expr_9 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x473ea4 | 5 |
| expr_11 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001a3, 8), (const, 0x55, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x473ea4 | 6 |
| expr_13 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x473ea4 | 7 |
| expr_15 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x473ea4 | 8 |
| expr_17 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x473ea4 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100009b3, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x473ea4 | 10 |
| expr_21 | ExprNode | (unique, 0x100009b3, 8) (unique, 0x100001e3, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x473ea8 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x473ea8 | 12 |
| expr_25 | ExprNode | None (ram, 0x4741bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x473eb0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fb, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x473eb0 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x473eb0 | 15 |
| expr_31 | ExprNode | (unique, 0x100001fb, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x473eb4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x473eb4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x473eb4 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000213, 8), (const, 0x55, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x473eb8 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x473eb8 | 20 |
| expr_41 | ExprNode | None (ram, 0x473edc, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x473ebc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000973, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x473ebc | 22 |
| expr_45 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x473ebc | 23 |
| expr_47 | ExprNode | (unique, 0x1000091b, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x473ebc | 24 |
| expr_49 | ExprNode | (unique, 0x10000973, 8) (unique, 0x1000091b, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x473ec8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x473ec8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x473ecc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x473ecc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x34, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x473ecc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x34, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x473ecc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x34, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x473ecc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x34, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x473ecc | 32 |
| expr_65 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x34, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x473ecc | 33 |
| expr_67 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x34, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x473ed0 | 34 |
| expr_69 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x473ed0 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x473ed0 | 36 |
| expr_73 | ExprNode | None (ram, 0x473f00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | load | 0x473ed4 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x473ed4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x473ed4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000243, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x473ed4 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000243, 8), (const, 0xa4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x473ed8 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000154, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x473ed8 | 42 |
| expr_85 | ExprNode | None (ram, 0x473f00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x473ed8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000153, 1) (unique, 0x100009bb, 1), (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x473ed8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000154, 1) (unique, 0x10000153, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x473ed8 | 45 |
| expr_91 | ExprNode | (unique, 0x100009bb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x473edc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x473edc | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x473edc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x473edc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x473edc | 50 |
| expr_101 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (ram, 0xa76972, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x473edc | 51 |
| expr_103 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_104 | StmtNode | load | 0x473ee0 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x473ee0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x473ee0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000026b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x473ee0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x473ee0 | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000273, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x473ee4 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x473ee4 | 58 |
| expr_117 | ExprNode | None (ram, 0x473f10, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x473ee8 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000097b, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x473ee8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x473ee8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000923, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x473ee8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000097b, 8) (unique, 0x10000923, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x473ef4 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x473ef4 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x473ef8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x473ef8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x4f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x473ef8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x4f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x473ef8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x4f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x473ef8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x473ef8 | 70 |
| expr_141 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x4f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x473ef8 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x473efc | 72 |
| expr_145 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x473efc | 73 |
| expr_147 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x473efc | 74 |
| expr_149 | ExprNode | None (ram, 0x473f10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x473f00 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_152 | StmtNode | assignment | 0x473f00 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x473f00 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x473f00 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x473f00 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x473f00 | 80 |
| expr_161 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa76972, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x473f00 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x473f00 | 82 |
| expr_165 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x473f00 | 83 |
| expr_167 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x473f00 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a3, 8), (const, 0x2c, 8) | — | — |
| stmt_170 | StmtNode | call | 0x473f0c | 85 |
| expr_171 | ExprNode | None (ram, 0x32d540, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_172 | StmtNode | assignment | 0x473f0c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x5f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x473f0c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x5f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x473f0c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x473f0c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x473f0c | 90 |
| expr_181 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x5f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x473f0c | 91 |
| expr_183 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5f, 4) | — | — |
| stmt_184 | StmtNode | load | 0x473f10 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x473f10 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x473f10 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x473f10 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x473f10 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x473f10 | 97 |
| expr_195 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa76972, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x473f10 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x473f10 | 99 |
| expr_199 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x473f10 | 100 |
| expr_201 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x473f10 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002cb, 8), (const, 0xa4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x473f14 | 102 |
| expr_205 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000156, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x473f14 | 103 |
| expr_207 | ExprNode | None (ram, 0x473fa4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x473f14 | 104 |
| expr_209 | ExprNode | (unique, 0x10000155, 1) (unique, 0x100009bc, 1), (const, 0x3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x473f14 | 105 |
| expr_211 | ExprNode | (unique, 0x10000156, 1) (unique, 0x10000155, 1), (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x473f14 | 106 |
| expr_213 | ExprNode | (unique, 0x100009bc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_214 | StmtNode | load | 0x473f18 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002f3, 8) | — | — |
| stmt_216 | StmtNode | load | 0x473f18 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x473f18 | 109 |
| expr_219 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x473f18 | 110 |
| expr_221 | ExprNode | (unique, 0x100002f3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x473f18 | 111 |
| expr_223 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x473f18 | 112 |
| expr_225 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x473f18 | 113 |
| expr_227 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x473f18 | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000030b, 8), (const, 0x2c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x473f18 | 115 |
| expr_231 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000031b, 8), (const, 0x2c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x473f18 | 116 |
| expr_233 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000333, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | load | 0x473f1c | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_236 | StmtNode | load | 0x473f1c | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x473f1c | 119 |
| expr_239 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x473f1c | 120 |
| expr_241 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x473f1c | 121 |
| expr_243 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x473f1c | 122 |
| expr_245 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x473f1c | 123 |
| expr_247 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x1000036b, 8), (const, 0x2c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x473f1c | 124 |
| expr_249 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x1000037b, 8), (const, 0x2c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x473f1c | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000038b, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x473f1c | 126 |
| expr_253 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000039b, 8), (const, 0xc, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x473f28 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x473f2c | 128 |
| expr_257 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x473f30 | 129 |
| expr_259 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x473f34 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x473f38 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x473f3c | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x473f40 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x473f44 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x473f48 | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x473f4c | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x473f50 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x473f54 | 138 |
| expr_277 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x473f58 | 139 |
| expr_279 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x473f5c | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x473f60 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | load | 0x473f6c | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x473f6c | 143 |
| expr_287 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x473f6c | 144 |
| expr_289 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003c3, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x473f6c | 145 |
| expr_291 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003d3, 8), (const, 0x55, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x473f6c | 146 |
| expr_293 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100003e3, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x473f6c | 147 |
| expr_295 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003f3, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x473f6c | 148 |
| expr_297 | ExprNode | (unique, 0x10000413, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x473f6c | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100009bd, 8), (const, 0x3, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x473f6c | 150 |
| expr_301 | ExprNode | (unique, 0x100009bd, 8) (unique, 0x10000413, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x473f7c | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (unique, 0x1000015c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x473f7c | 152 |
| expr_305 | ExprNode | (unique, 0x1000015c, 4) (unique, 0x4a100, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x473f80 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x473f84 | 154 |
| expr_309 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x473f8c | 155 |
| expr_311 | ExprNode | (unique, 0x10000423, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x473f8c | 156 |
| expr_313 | ExprNode | (unique, 0x10000433, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x473f8c | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000433, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | call | 0x473f90 | 158 |
| expr_317 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0xff... | — | — |
| stmt_318 | StmtNode | assignment | 0x473f90 | 159 |
| expr_319 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x473f90 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5080, 4), (const, 0xfa, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x473f90 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0xfa, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x473f90 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0xfa, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x473f90 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x50a0, 4), (const, 0xfa, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x473f90 | 164 |
| expr_329 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0xfa, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x473f90 | 165 |
| expr_331 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xfa, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x473f94 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x473f98 | 167 |
| expr_335 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_336 | StmtNode | call | 0x473fa0 | 168 |
| expr_337 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_338 | StmtNode | assignment | 0x473fa0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x105, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x473fa0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x105, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x473fa0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x105, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x473fa0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x105, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x473fa0 | 173 |
| expr_347 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x105, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x473fa0 | 174 |
| expr_349 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x105, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x473fa4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x473fa4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x473fa4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x473fa4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x473fa4 | 179 |
| expr_359 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (ram, 0xa76972, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x473fa4 | 180 |
| expr_361 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x473fa4 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_364 | StmtNode | call | 0x473fac | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x473fac | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x10f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x473fac | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x10f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x473fac | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x10f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x473fac | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x10f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x473fac | 187 |
| expr_375 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x10f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x473fac | 188 |
| expr_377 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x473fb0 | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x473fb0 | 190 |
| expr_381 | ExprNode | None (ram, 0x474154, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | call | 0x473fbc | 191 |
| expr_383 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x473fbc | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x117, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x473fbc | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x117, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x473fbc | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x117, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x473fbc | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x117, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x473fbc | 196 |
| expr_393 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x117, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x473fbc | 197 |
| expr_395 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x117, 4) | — | — |
| stmt_396 | StmtNode | call | 0x473fc4 | 198 |
| expr_397 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x473fc4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x11a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x473fc4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x11a, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x473fc4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x11a, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x473fc4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x473fc4 | 203 |
| expr_407 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x11a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x473fc4 | 204 |
| expr_409 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11a, 4) | — | — |
| stmt_410 | StmtNode | call | 0x473fcc | 205 |
| expr_411 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x2, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x473fcc | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x11d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x473fcc | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x11d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x473fcc | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x473fcc | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x11d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x473fcc | 210 |
| expr_421 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x11d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x473fcc | 211 |
| expr_423 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11d, 4) | — | — |
| stmt_424 | StmtNode | call | 0x473fd4 | 212 |
| expr_425 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x473fd4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x121, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x473fd4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x121, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x473fd4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x121, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x473fd4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x121, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x473fd4 | 217 |
| expr_435 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x121, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x473fd4 | 218 |
| expr_437 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x121, 4) | — | — |
| stmt_438 | StmtNode | call | 0x473fdc | 219 |
| expr_439 | ExprNode | None (ram, 0x319c70, 8), (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x473fdc | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x125, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x473fdc | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x125, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x473fdc | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x125, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x473fdc | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x125, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x473fdc | 224 |
| expr_449 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x125, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x473fdc | 225 |
| expr_451 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x125, 4) | — | — |
| stmt_452 | StmtNode | load | 0x473fe0 | 226 |
| expr_453 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x473fe0 | 227 |
| expr_455 | ExprNode | (unique, 0x10000463, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x473fe0 | 228 |
| expr_457 | ExprNode | (unique, 0x10000473, 8) (unique, 0x10000463, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x473fe0 | 229 |
| expr_459 | ExprNode | (unique, 0x10000483, 8) (unique, 0x10000473, 8), (const, 0x55, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x473fe0 | 230 |
| expr_461 | ExprNode | (unique, 0x10000493, 8) (unique, 0x10000483, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x473fe0 | 231 |
| expr_463 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x10000493, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x473fe0 | 232 |
| expr_465 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x100004a3, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x473fe0 | 233 |
| expr_467 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100009c5, 8), (const, 0x3, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x473fe0 | 234 |
| expr_469 | ExprNode | (unique, 0x100009c5, 8) (unique, 0x100004b3, 8), (const, 0x0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x473fe4 | 235 |
| expr_471 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_472 | StmtNode | call | 0x473ff4 | 236 |
| expr_473 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_474 | StmtNode | assignment | 0x473ff4 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x137, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x473ff4 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x137, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473e88 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x473e88 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x473ea4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x473ea4 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x473ea4 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 5 | 0x473ea4 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x55, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001a3, 8), (const, 0x55, 8) | inferred |
| 6 | 0x473ea4 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 7 | 0x473ea4 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 8 | 0x473ea4 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 9 | 0x473ea4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009b3, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009b3, 8), (const, 0x3, 8) | inferred |
| 10 | 0x473ea4 | (unique, 0x100009b3, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 4)) | (unique, 0x100009b3, 8) | (unique, 0x100001e3, 8), (const, 0x0, 4) | inferred |
| 11 | 0x473ea8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x473ea8 | if ((unique, 0x31500, 1)) goto (ram, 0x4741bc, 1) |  | (ram, 0x4741bc, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x473eb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fb, 8) | exact |
| 14 | 0x473eb0 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 15 | 0x473eb0 | (unique, 0x100001fb, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x473eb4 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x473eb4 | (unique, 0x10000213, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 18 | 0x473eb4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x55, 8)) | (unique, 0x23700, 8) | (unique, 0x10000213, 8), (const, 0x55, 8) | inferred |
| 19 | 0x473eb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x473eb8 | if ((unique, 0x31600, 1)) goto (ram, 0x473edc, 1) |  | (ram, 0x473edc, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x473ebc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000973, 8) | exact |
| 22 | 0x473ebc | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x473ebc | (unique, 0x1000091b, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x1000091b, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 24 | 0x473ebc | (unique, 0x10000973, 8) = ptrsub((unique, 0x1000091b, 8), (const, 0x0, 8)) | (unique, 0x10000973, 8) | (unique, 0x1000091b, 8), (const, 0x0, 8) | inferred |
| 25 | 0x473ec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x473ec8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 27 | 0x473ecc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x473ecc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x34, 4) | inferred |
| 29 | 0x473ecc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x34, 4) | inferred |
| 30 | 0x473ecc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x34, 4) | inferred |
| 31 | 0x473ecc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x34, 4) | inferred |
| 32 | 0x473ecc | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x34, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x34, 4) | inferred |
| 33 | 0x473ecc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x34, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x34, 4) | inferred |
| 34 | 0x473ed0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 35 | 0x473ed0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x473ed0 | if ((unique, 0x30c00, 1)) goto (ram, 0x473f00, 1) |  | (ram, 0x473f00, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x473ed4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x473ed4 | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x473ed4 | (unique, 0x10000243, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 40 | 0x473ed4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000243, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000243, 8), (const, 0xa4, 8) | inferred |
| 41 | 0x473ed8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000154, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000154, 1), (const, 0x0, 1) | inferred |
| 42 | 0x473ed8 | if ((unique, 0x30c00, 1)) goto (ram, 0x473f00, 1) |  | (ram, 0x473f00, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x473ed8 | (unique, 0x10000153, 1) = int_right((unique, 0x100009bb, 1), (const, 0x2, 4)) | (unique, 0x10000153, 1) | (unique, 0x100009bb, 1), (const, 0x2, 4) | inferred |
| 44 | 0x473ed8 | (unique, 0x10000154, 1) = int_and((unique, 0x10000153, 1), (const, 0x1, 1)) | (unique, 0x10000154, 1) | (unique, 0x10000153, 1), (const, 0x1, 1) | inferred |
| 45 | 0x473ed8 | (unique, 0x100009bb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009bb, 1) | (unique, 0x4a100, 1) | inferred |
| 46 | 0x473edc | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 47 | 0x473edc | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 48 | 0x473edc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 49 | 0x473edc | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 50 | 0x473edc | (ram, 0xa76972, 1) = phi((ram, 0xa76972, 1), (ram, 0xa76972, 1)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (ram, 0xa76972, 1) | inferred |
| 51 | 0x473edc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 52 | 0x473ee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026b, 8) | exact |
| 53 | 0x473ee0 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x473ee0 | (unique, 0x1000026b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 55 | 0x473ee0 | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 56 | 0x473ee0 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x10000273, 8), (const, 0x10, 8) | inferred |
| 57 | 0x473ee4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x473ee4 | if ((unique, 0x31600, 1)) goto (ram, 0x473f10, 1) |  | (ram, 0x473f10, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x473ee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000097b, 8) | exact |
| 60 | 0x473ee8 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x473ee8 | (unique, 0x10000923, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x10000923, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 62 | 0x473ee8 | (unique, 0x1000097b, 8) = ptrsub((unique, 0x10000923, 8), (const, 0x0, 8)) | (unique, 0x1000097b, 8) | (unique, 0x10000923, 8), (const, 0x0, 8) | inferred |
| 63 | 0x473ef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x473ef4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 65 | 0x473ef8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x473ef8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x4f, 4) | inferred |
| 67 | 0x473ef8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x4f, 4) | inferred |
| 68 | 0x473ef8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x4f, 4) | inferred |
| 69 | 0x473ef8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4f, 4) | inferred |
| 70 | 0x473ef8 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x4f, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x4f, 4) | inferred |
| 71 | 0x473ef8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4f, 4) | inferred |
| 72 | 0x473efc | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 73 | 0x473efc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 74 | 0x473efc | if ((unique, 0x30c00, 1)) goto (ram, 0x473f10, 1) |  | (ram, 0x473f10, 1), (unique, 0x30c00, 1) | inferred |
| 75 | 0x473f00 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 76 | 0x473f00 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 77 | 0x473f00 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 78 | 0x473f00 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 79 | 0x473f00 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 80 | 0x473f00 | (ram, 0xa76972, 1) = phi((ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa76972, 1)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa76972, 1) | inferred |
| 81 | 0x473f00 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 82 | 0x473f00 | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x473f00 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 84 | 0x473f00 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a3, 8), (const, 0x2c, 8) | inferred |
| 85 | 0x473f0c | (ram, 0x32d540, 8)((register, 0x40a8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (u... | inferred |
| 86 | 0x473f0c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x5f, 4) | inferred |
| 87 | 0x473f0c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x5f, 4) | inferred |
| 88 | 0x473f0c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4) | inferred |
| 89 | 0x473f0c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5f, 4) | inferred |
| 90 | 0x473f0c | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x5f, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x5f, 4) | inferred |
| 91 | 0x473f0c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5f, 4) | inferred |
| 92 | 0x473f10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x473f10 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 94 | 0x473f10 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 95 | 0x473f10 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 96 | 0x473f10 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 97 | 0x473f10 | (ram, 0xa76972, 1) = phi((ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa76972, 1)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (ram, 0xa76972, 1), (ram, 0xa76972, 1) | inferred |
| 98 | 0x473f10 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 99 | 0x473f10 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x473f10 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 101 | 0x473f10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cb, 8), (const, 0xa4, 8) | inferred |
| 102 | 0x473f14 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000156, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000156, 1), (const, 0x0, 1) | inferred |
| 103 | 0x473f14 | if ((unique, 0x30c00, 1)) goto (ram, 0x473fa4, 1) |  | (ram, 0x473fa4, 1), (unique, 0x30c00, 1) | inferred |
| 104 | 0x473f14 | (unique, 0x10000155, 1) = int_right((unique, 0x100009bc, 1), (const, 0x3, 4)) | (unique, 0x10000155, 1) | (unique, 0x100009bc, 1), (const, 0x3, 4) | inferred |
| 105 | 0x473f14 | (unique, 0x10000156, 1) = int_and((unique, 0x10000155, 1), (const, 0x1, 1)) | (unique, 0x10000156, 1) | (unique, 0x10000155, 1), (const, 0x1, 1) | inferred |
| 106 | 0x473f14 | (unique, 0x100009bc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009bc, 1) | (unique, 0x4a100, 1) | inferred |
| 107 | 0x473f18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002f3, 8) | exact |
| 108 | 0x473f18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 109 | 0x473f18 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x473f18 | (unique, 0x100002f3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 111 | 0x473f18 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x473f18 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 113 | 0x473f18 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 114 | 0x473f18 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000030b, 8), (const, 0x2c, 8) | inferred |
| 115 | 0x473f18 | (unique, 0x10000333, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x2c, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000031b, 8), (const, 0x2c, 8) | inferred |
| 116 | 0x473f18 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000333, 8), (const, 0x4, 8) | inferred |
| 117 | 0x473f1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 118 | 0x473f1c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 119 | 0x473f1c | (unique, 0x1000034b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x473f1c | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x473f1c | (unique, 0x1000036b, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 122 | 0x473f1c | (unique, 0x1000037b, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 123 | 0x473f1c | (unique, 0x1000038b, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x2c, 8)) | (unique, 0x1000038b, 8) | (unique, 0x1000036b, 8), (const, 0x2c, 8) | inferred |
| 124 | 0x473f1c | (unique, 0x1000039b, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x2c, 8)) | (unique, 0x1000039b, 8) | (unique, 0x1000037b, 8), (const, 0x2c, 8) | inferred |
| 125 | 0x473f1c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000038b, 8), (const, 0x8, 8) | inferred |
| 126 | 0x473f1c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000039b, 8), (const, 0xc, 8) | inferred |
| 127 | 0x473f28 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 128 | 0x473f2c | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 129 | 0x473f30 | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 130 | 0x473f34 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x473f38 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 132 | 0x473f3c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 133 | 0x473f40 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 134 | 0x473f44 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 135 | 0x473f48 | (register, 0x5060, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 136 | 0x473f4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 137 | 0x473f50 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 138 | 0x473f54 | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x473f58 | (register, 0x50a0, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x473f5c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x473f60 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x473f6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x473f6c | (unique, 0x100003c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x473f6c | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 145 | 0x473f6c | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x55, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003d3, 8), (const, 0x55, 8) | inferred |
| 146 | 0x473f6c | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 147 | 0x473f6c | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 148 | 0x473f6c | (unique, 0x10000413, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 149 | 0x473f6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009bd, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009bd, 8), (const, 0x3, 8) | inferred |
| 150 | 0x473f6c | (unique, 0x100009bd, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x0, 4)) | (unique, 0x100009bd, 8) | (unique, 0x10000413, 8), (const, 0x0, 4) | inferred |
| 151 | 0x473f7c | (register, 0x5020, 4) = int2float((unique, 0x1000015c, 4)) | (register, 0x5020, 4) | (unique, 0x1000015c, 4) | inferred |
| 152 | 0x473f7c | (unique, 0x1000015c, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000015c, 4) | (unique, 0x4a100, 1) | inferred |
| 153 | 0x473f80 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 154 | 0x473f84 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 155 | 0x473f8c | (unique, 0x10000423, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x473f8c | (unique, 0x10000433, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 157 | 0x473f8c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000433, 8), (const, 0x10, 8) | inferred |
| 158 | 0x473f90 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0xff, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 159 | 0x473f90 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 160 | 0x473f90 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5080, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5080, 4), (const, 0xfa, 4) | inferred |
| 161 | 0x473f90 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0xfa, 4) | inferred |
| 162 | 0x473f90 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0xfa, 4) | inferred |
| 163 | 0x473f90 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x50a0, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x50a0, 4), (const, 0xfa, 4) | inferred |
| 164 | 0x473f90 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0xfa, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0xfa, 4) | inferred |
| 165 | 0x473f90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xfa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xfa, 4) | inferred |
| 166 | 0x473f94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 167 | 0x473f98 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 168 | 0x473fa0 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 169 | 0x473fa0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x105, 4) | inferred |
| 170 | 0x473fa0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x105, 4) | inferred |
| 171 | 0x473fa0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x105, 4) | inferred |
| 172 | 0x473fa0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x105, 4) | inferred |
| 173 | 0x473fa0 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x105, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x105, 4) | inferred |
| 174 | 0x473fa0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x105, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x105, 4) | inferred |
| 175 | 0x473fa4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 176 | 0x473fa4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 177 | 0x473fa4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 178 | 0x473fa4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 179 | 0x473fa4 | (ram, 0xa76972, 1) = phi((ram, 0xa76972, 1), (ram, 0xa76972, 1)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (ram, 0xa76972, 1) | inferred |
| 180 | 0x473fa4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 181 | 0x473fa4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 182 | 0x473fac | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 183 | 0x473fac | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x10f, 4) | inferred |
| 184 | 0x473fac | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x10f, 4) | inferred |
| 185 | 0x473fac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10f, 4) | inferred |
| 186 | 0x473fac | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x10f, 4) | inferred |
| 187 | 0x473fac | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x10f, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x10f, 4) | inferred |
| 188 | 0x473fac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10f, 4) | inferred |
| 189 | 0x473fb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x473fb0 | if ((unique, 0x31600, 1)) goto (ram, 0x474154, 1) |  | (ram, 0x474154, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x473fbc | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 192 | 0x473fbc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x117, 4) | inferred |
| 193 | 0x473fbc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x117, 4) | inferred |
| 194 | 0x473fbc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x117, 4) | inferred |
| 195 | 0x473fbc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x117, 4) | inferred |
| 196 | 0x473fbc | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x117, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x117, 4) | inferred |
| 197 | 0x473fbc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x117, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x117, 4) | inferred |
| 198 | 0x473fc4 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 199 | 0x473fc4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x11a, 4) | inferred |
| 200 | 0x473fc4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x11a, 4) | inferred |
| 201 | 0x473fc4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11a, 4) | inferred |
| 202 | 0x473fc4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4) | inferred |
| 203 | 0x473fc4 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x11a, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x11a, 4) | inferred |
| 204 | 0x473fc4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11a, 4) | inferred |
| 205 | 0x473fcc | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 206 | 0x473fcc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x11d, 4) | inferred |
| 207 | 0x473fcc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x11d, 4) | inferred |
| 208 | 0x473fcc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4) | inferred |
| 209 | 0x473fcc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x11d, 4) | inferred |
| 210 | 0x473fcc | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x11d, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x11d, 4) | inferred |
| 211 | 0x473fcc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11d, 4) | inferred |
| 212 | 0x473fd4 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 213 | 0x473fd4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x121, 4) | inferred |
| 214 | 0x473fd4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x121, 4) | inferred |
| 215 | 0x473fd4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x121, 4) | inferred |
| 216 | 0x473fd4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x121, 4) | inferred |
| 217 | 0x473fd4 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x121, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x121, 4) | inferred |
| 218 | 0x473fd4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x121, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x121, 4) | inferred |
| 219 | 0x473fdc | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 220 | 0x473fdc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x125, 4) | inferred |
| 221 | 0x473fdc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x125, 4) | inferred |
| 222 | 0x473fdc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x125, 4) | inferred |
| 223 | 0x473fdc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x125, 4) | inferred |
| 224 | 0x473fdc | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x125, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x125, 4) | inferred |
| 225 | 0x473fdc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x125, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x125, 4) | inferred |
| 226 | 0x473fe0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 227 | 0x473fe0 | (unique, 0x10000463, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x473fe0 | (unique, 0x10000473, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 229 | 0x473fe0 | (unique, 0x10000483, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x55, 8)) | (unique, 0x10000483, 8) | (unique, 0x10000473, 8), (const, 0x55, 8) | inferred |
| 230 | 0x473fe0 | (unique, 0x10000493, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 231 | 0x473fe0 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 232 | 0x473fe0 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100004a3, 8), (const, 0x0, 8) | inferred |
| 233 | 0x473fe0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009c5, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009c5, 8), (const, 0x3, 8) | inferred |
| 234 | 0x473fe0 | (unique, 0x100009c5, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 4)) | (unique, 0x100009c5, 8) | (unique, 0x100004b3, 8), (const, 0x0, 4) | inferred |
| 235 | 0x473fe4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 236 | 0x473ff4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 237 | 0x473ff4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x137, 4) | inferred |
| 238 | 0x473ff4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x137, 4) | inferred |
| 239 | 0x473ff4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x137, 4) | inferred |
| 240 | 0x473ff4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x137, 4) | inferred |
| 241 | 0x473ff4 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x137, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x137, 4) | inferred |
| 242 | 0x473ff4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x137, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x137, 4) | inferred |
| 243 | 0x473ff8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 244 | 0x473ffc | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 245 | 0x473ffc | (unique, 0x100009cd, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100009cd, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 246 | 0x473ffc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x140, 4) | inferred |
| 247 | 0x473ffc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x140, 4) | inferred |
| 248 | 0x473ffc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x140, 4) | inferred |
| 249 | 0x473ffc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x140, 4) | inferred |
| 250 | 0x473ffc | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x140, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x140, 4) | inferred |
| 251 | 0x473ffc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x140, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x140, 4) | inferred |
| 252 | 0x473ffc | (register, 0x4000, 4) = cast((unique, 0x100009cd, 4)) | (register, 0x4000, 4) | (unique, 0x100009cd, 4) | inferred |
| 253 | 0x474000 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 254 | 0x474000 | (unique, 0x100004d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0x100004d3, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 255 | 0x474000 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100004d3, 8), (const, 0x0, 8) | inferred |
| 256 | 0x474000 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 257 | 0x474000 | (unique, 0x10000503, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004f3, 8), (const, 0x0, 8) | inferred |
| 258 | 0x474000 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009d1, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009d1, 8), (const, 0x3, 8) | inferred |
| 259 | 0x474000 | (unique, 0x100009d1, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x0, 4)) | (unique, 0x100009d1, 8) | (unique, 0x10000503, 8), (const, 0x0, 4) | inferred |
| 260 | 0x474008 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 261 | 0x474008 | (unique, 0x10000513, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x474008 | (unique, 0x10000523, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x10000513, 8), (const, 0x0, 8) | inferred |
| 263 | 0x474008 | (unique, 0x10000533, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x55, 8)) | (unique, 0x10000533, 8) | (unique, 0x10000523, 8), (const, 0x55, 8) | inferred |
| 264 | 0x474008 | (unique, 0x10000543, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0x10000533, 8), (const, 0x0, 8) | inferred |
| 265 | 0x474008 | (unique, 0x10000553, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x10000543, 8), (const, 0x0, 8) | inferred |
| 266 | 0x474008 | (unique, 0x10000563, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (unique, 0x10000553, 8), (const, 0x0, 8) | inferred |
| 267 | 0x474008 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009d9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009d9, 8), (const, 0x3, 8) | inferred |
| 268 | 0x474008 | (unique, 0x100009d9, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 4)) | (unique, 0x100009d9, 8) | (unique, 0x10000563, 8), (const, 0x0, 4) | inferred |
| 269 | 0x474010 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 270 | 0x474010 | (unique, 0x10000573, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0x10000573, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 271 | 0x474010 | (unique, 0x10000583, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0x10000573, 8), (const, 0x0, 8) | inferred |
| 272 | 0x474010 | (unique, 0x10000593, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x10000583, 8), (const, 0x0, 8) | inferred |
| 273 | 0x474010 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (unique, 0x10000593, 8), (const, 0x0, 8) | inferred |
| 274 | 0x474010 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009e1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009e1, 8), (const, 0x2, 8) | inferred |
| 275 | 0x474010 | (unique, 0x100009e1, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x0, 4)) | (unique, 0x100009e1, 8) | (unique, 0x100005a3, 8), (const, 0x0, 4) | inferred |
| 276 | 0x474014 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 277 | 0x474014 | (unique, 0x100005b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0x100005b3, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 278 | 0x474014 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100005b3, 8), (const, 0x0, 8) | inferred |
| 279 | 0x474014 | (unique, 0x100005d3, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100005c3, 8), (const, 0x0, 8) | inferred |
| 280 | 0x474014 | (unique, 0x100005e3, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x0, 8)) | (unique, 0x100005e3, 8) | (unique, 0x100005d3, 8), (const, 0x0, 8) | inferred |
| 281 | 0x474014 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009e9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009e9, 8), (const, 0x1, 8) | inferred |
| 282 | 0x474014 | (unique, 0x100009e9, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x0, 4)) | (unique, 0x100009e9, 8) | (unique, 0x100005e3, 8), (const, 0x0, 4) | inferred |
| 283 | 0x474018 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100009a3, 8) | exact |
| 284 | 0x474018 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 285 | 0x474018 | (unique, 0x100005fb, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100005fb, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 286 | 0x474018 | (unique, 0x1000095b, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x0, 8)) | (unique, 0x1000095b, 8) | (unique, 0x100005fb, 8), (const, 0x0, 8) | inferred |
| 287 | 0x474018 | (unique, 0x10000983, 8) = ptrsub((unique, 0x1000095b, 8), (const, 0x0, 8)) | (unique, 0x10000983, 8) | (unique, 0x1000095b, 8), (const, 0x0, 8) | inferred |
| 288 | 0x474018 | (unique, 0x100009a3, 8) = ptrsub((unique, 0x100009f1, 8), (const, 0x0, 8)) | (unique, 0x100009a3, 8) | (unique, 0x100009f1, 8), (const, 0x0, 8) | inferred |
| 289 | 0x474018 | (unique, 0x100009f1, 8) = ptrsub((unique, 0x10000983, 8), (const, 0x0, 4)) | (unique, 0x100009f1, 8) | (unique, 0x10000983, 8), (const, 0x0, 4) | inferred |
| 290 | 0x47401c | (unique, 0x100009f9, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100009f9, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 291 | 0x47401c | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 292 | 0x47401c | (register, 0x5000, 4) = cast((unique, 0x100009f9, 4)) | (register, 0x5000, 4) | (unique, 0x100009f9, 4) | inferred |
| 293 | 0x474020 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 294 | 0x474024 | (unique, 0x100009fd, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100009fd, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 295 | 0x474024 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 296 | 0x474024 | (register, 0x5020, 4) = cast((unique, 0x100009fd, 4)) | (register, 0x5020, 4) | (unique, 0x100009fd, 4) | inferred |
| 297 | 0x474028 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 298 | 0x47402c | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 299 | 0x474034 | (ram, 0x327980, 8)((register, 0x8, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (unique, 0x4a100, 1), (uniq... | inferred |
| 300 | 0x474034 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 301 | 0x474034 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x16d, 4) | inferred |
| 302 | 0x474034 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x16d, 4) | inferred |
| 303 | 0x474034 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x16d, 4) | inferred |
| 304 | 0x474034 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x16d, 4) | inferred |
| 305 | 0x474034 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x16d, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x16d, 4) | inferred |
| 306 | 0x474034 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16d, 4) | inferred |
| 307 | 0x47403c | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 308 | 0x47403c | (unique, 0x10000a01, 4) = subpiece((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000a01, 4) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 309 | 0x47403c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x170, 4) | inferred |
| 310 | 0x47403c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x170, 4) | inferred |
| 311 | 0x47403c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x170, 4) | inferred |
| 312 | 0x47403c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x170, 4) | inferred |
| 313 | 0x47403c | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x170, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x170, 4) | inferred |
| 314 | 0x47403c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x170, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x170, 4) | inferred |
| 315 | 0x47403c | (register, 0x4000, 4) = cast((unique, 0x10000a01, 4)) | (register, 0x4000, 4) | (unique, 0x10000a01, 4) | inferred |
| 316 | 0x474040 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 317 | 0x474040 | (unique, 0x10000603, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x474040 | (unique, 0x10000613, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x0, 8)) | (unique, 0x10000613, 8) | (unique, 0x10000603, 8), (const, 0x0, 8) | inferred |
| 319 | 0x474040 | (unique, 0x10000623, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x2c, 8)) | (unique, 0x10000623, 8) | (unique, 0x10000613, 8), (const, 0x2c, 8) | inferred |
| 320 | 0x474040 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000623, 8), (const, 0x4, 8) | inferred |
| 321 | 0x474044 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x474044 | (unique, 0x1000063b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x474044 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (unique, 0x1000063b, 8), (const, 0x0, 8) | inferred |
| 324 | 0x474044 | (unique, 0x1000065b, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x2c, 8)) | (unique, 0x1000065b, 8) | (unique, 0x1000064b, 8), (const, 0x2c, 8) | inferred |
| 325 | 0x474044 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000065b, 8), (const, 0xc, 8) | inferred |
| 326 | 0x474050 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 327 | 0x474054 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 328 | 0x47405c | (unique, 0x10000165, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (unique, 0x10000165, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 329 | 0x474064 | (register, 0x5000, 16) = int_zext((unique, 0x10000a05, 4)) | (register, 0x5000, 16) | (unique, 0x10000a05, 4) | inferred |
| 330 | 0x474064 | (unique, 0x10000a05, 4) = cast((unique, 0x10000165, 4)) | (unique, 0x10000a05, 4) | (unique, 0x10000165, 4) | inferred |
| 331 | 0x474068 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 332 | 0x474068 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000a09, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000a09, 16) | inferred |
| 333 | 0x474068 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x19e, 4) | inferred |
| 334 | 0x474068 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x19e, 4) | inferred |
| 335 | 0x474068 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x19e, 4) | inferred |
| 336 | 0x474068 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x19e, 4) | inferred |
| 337 | 0x474068 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x19e, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x19e, 4) | inferred |
| 338 | 0x474068 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19e, 4) | inferred |
| 339 | 0x474068 | (unique, 0x10000a09, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000a09, 16) | (register, 0x5000, 16) | inferred |
| 340 | 0x474078 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000173, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000173, 8), (unique, 0x23700, 8) | inferred |
| 341 | 0x474078 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1a4, 4) | inferred |
| 342 | 0x474078 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1a4, 4) | inferred |
| 343 | 0x474078 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a4, 4) | inferred |
| 344 | 0x474078 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1a4, 4) | inferred |
| 345 | 0x474078 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x1a4, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x1a4, 4) | inferred |
| 346 | 0x474078 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a4, 4) | inferred |
| 347 | 0x474078 | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 348 | 0x474084 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 349 | 0x474084 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1a9, 4) | inferred |
| 350 | 0x474084 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1a9, 4) | inferred |
| 351 | 0x474084 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a9, 4) | inferred |
| 352 | 0x474084 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1a9, 4) | inferred |
| 353 | 0x474084 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x1a9, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x1a9, 4) | inferred |
| 354 | 0x474084 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a9, 4) | inferred |
| 355 | 0x474088 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 356 | 0x474088 | (unique, 0x10000673, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x474088 | (unique, 0x10000683, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (unique, 0x10000673, 8), (const, 0x0, 8) | inferred |
| 358 | 0x474088 | (unique, 0x10000693, 8) = ptrsub((unique, 0x10000683, 8), (const, 0x2c, 8)) | (unique, 0x10000693, 8) | (unique, 0x10000683, 8), (const, 0x2c, 8) | inferred |
| 359 | 0x474088 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000693, 8), (const, 0x8, 8) | inferred |
| 360 | 0x47408c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006bb, 8) | exact |
| 361 | 0x47408c | (unique, 0x100006ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 362 | 0x47408c | (unique, 0x100006bb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 363 | 0x47408c | (unique, 0x100006c3, 8) = ptrsub((unique, 0x100006ab, 8), (const, 0x0, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100006ab, 8), (const, 0x0, 8) | inferred |
| 364 | 0x47408c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c3, 8), (const, 0x2c, 8) | inferred |
| 365 | 0x474098 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 366 | 0x47409c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 367 | 0x4740a0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f266666, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f266666, 4) | inferred |
| 368 | 0x4740a8 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 369 | 0x4740a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4740b8, 1) |  | (ram, 0x4740b8, 1), (unique, 0x2b00, 1) | inferred |
| 370 | 0x4740ac | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 371 | 0x4740b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000165, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000165, 4) | inferred |
| 372 | 0x4740b0 | (register, 0x5000, 16) = int_zext((unique, 0x10000a19, 4)) | (register, 0x5000, 16) | (unique, 0x10000a19, 4) | inferred |
| 373 | 0x4740b0 | (unique, 0x10000a19, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000a19, 4) | (register, 0x5000, 4) | inferred |
| 374 | 0x4740b4 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 375 | 0x4740b4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000a1d, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000a1d, 16) | inferred |
| 376 | 0x4740b4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1e6, 4) | inferred |
| 377 | 0x4740b4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1e6, 4) | inferred |
| 378 | 0x4740b4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e6, 4) | inferred |
| 379 | 0x4740b4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1e6, 4) | inferred |
| 380 | 0x4740b4 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x1e6, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x1e6, 4) | inferred |
| 381 | 0x4740b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e6, 4) | inferred |
| 382 | 0x4740b4 | (unique, 0x10000a1d, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000a1d, 16) | (register, 0x5000, 16) | inferred |
| 383 | 0x4740b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000098b, 8) | exact |
| 384 | 0x4740b8 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 385 | 0x4740b8 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 386 | 0x4740b8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 387 | 0x4740b8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 388 | 0x4740b8 | (ram, 0xa76972, 1) = phi((ram, 0xa76972, 1), (ram, 0xa76972, 1)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (ram, 0xa76972, 1) | inferred |
| 389 | 0x4740b8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 390 | 0x4740b8 | (unique, 0x100006db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x4740b8 | (unique, 0x10000963, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x0, 8)) | (unique, 0x10000963, 8) | (unique, 0x100006db, 8), (const, 0x0, 8) | inferred |
| 392 | 0x4740b8 | (unique, 0x1000098b, 8) = ptrsub((unique, 0x10000963, 8), (const, 0x0, 8)) | (unique, 0x1000098b, 8) | (unique, 0x10000963, 8), (const, 0x0, 8) | inferred |
| 393 | 0x4740c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x4740c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 395 | 0x4740c8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x4740c8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1ef, 4) | inferred |
| 397 | 0x4740c8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1ef, 4) | inferred |
| 398 | 0x4740c8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ef, 4) | inferred |
| 399 | 0x4740c8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1ef, 4) | inferred |
| 400 | 0x4740c8 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x1ef, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x1ef, 4) | inferred |
| 401 | 0x4740c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ef, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ef, 4) | inferred |
| 402 | 0x4740cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 403 | 0x4740cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 404 | 0x4740cc | (unique, 0x100006e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x4740cc | (unique, 0x100006f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 406 | 0x4740cc | (unique, 0x10000703, 8) = ptrsub((unique, 0x100006e3, 8), (const, 0x0, 8)) | (unique, 0x10000703, 8) | (unique, 0x100006e3, 8), (const, 0x0, 8) | inferred |
| 407 | 0x4740cc | (unique, 0x10000713, 8) = ptrsub((unique, 0x100006f3, 8), (const, 0x0, 8)) | (unique, 0x10000713, 8) | (unique, 0x100006f3, 8), (const, 0x0, 8) | inferred |
| 408 | 0x4740cc | (unique, 0x10000723, 8) = ptrsub((unique, 0x10000703, 8), (const, 0x2c, 8)) | (unique, 0x10000723, 8) | (unique, 0x10000703, 8), (const, 0x2c, 8) | inferred |
| 409 | 0x4740cc | (unique, 0x10000733, 8) = ptrsub((unique, 0x10000713, 8), (const, 0x2c, 8)) | (unique, 0x10000733, 8) | (unique, 0x10000713, 8), (const, 0x2c, 8) | inferred |
| 410 | 0x4740cc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000723, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000723, 8), (const, 0x4, 8) | inferred |
| 411 | 0x4740cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000733, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000733, 8), (const, 0x8, 8) | inferred |
| 412 | 0x4740d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000763, 8) | exact |
| 413 | 0x4740d0 | (unique, 0x10000753, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000753, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 414 | 0x4740d0 | (unique, 0x10000763, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000763, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 415 | 0x4740d0 | (unique, 0x1000076b, 8) = ptrsub((unique, 0x10000753, 8), (const, 0x0, 8)) | (unique, 0x1000076b, 8) | (unique, 0x10000753, 8), (const, 0x0, 8) | inferred |
| 416 | 0x4740d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000076b, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000076b, 8), (const, 0x2c, 8) | inferred |
| 417 | 0x4740d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 418 | 0x4740d4 | (unique, 0x10000783, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 419 | 0x4740d4 | (unique, 0x10000793, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x0, 8)) | (unique, 0x10000793, 8) | (unique, 0x10000783, 8), (const, 0x0, 8) | inferred |
| 420 | 0x4740d4 | (unique, 0x100007a3, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x2c, 8)) | (unique, 0x100007a3, 8) | (unique, 0x10000793, 8), (const, 0x2c, 8) | inferred |
| 421 | 0x4740d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007a3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a3, 8), (const, 0xc, 8) | inferred |
| 422 | 0x4740dc | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 423 | 0x4740e0 | (register, 0x5100, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 424 | 0x4740e4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 425 | 0x4740e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 426 | 0x4740e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x474118, 1) |  | (ram, 0x474118, 1), (unique, 0x30c00, 1) | inferred |
| 427 | 0x4740ec | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 428 | 0x4740f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 429 | 0x4740f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1e4, 8) | inferred |
| 430 | 0x4740f8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 431 | 0x4740fc | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 432 | 0x474100 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 433 | 0x474104 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 434 | 0x474104 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 435 | 0x474108 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3c23d70a, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3c23d70a, 4) | inferred |
| 436 | 0x47410c | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 437 | 0x474110 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 438 | 0x474114 | branch((ram, 0x474128, 1)) |  | (ram, 0x474128, 1) | inferred |
| 439 | 0x474118 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 440 | 0x474118 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1e4, 8) | inferred |
| 441 | 0x47411c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 442 | 0x474120 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 443 | 0x474124 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 444 | 0x474124 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 445 | 0x474128 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 446 | 0x474128 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 447 | 0x47412c | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 448 | 0x47412c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x252, 4) | inferred |
| 449 | 0x47412c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x252, 4) | inferred |
| 450 | 0x47412c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x252, 4) | inferred |
| 451 | 0x47412c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x252, 4) | inferred |
| 452 | 0x47412c | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x252, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x252, 4) | inferred |
| 453 | 0x47412c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x252, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x252, 4) | inferred |
| 454 | 0x474140 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 455 | 0x474140 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 456 | 0x474144 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000017b, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000017b, 8), (unique, 0x23700, 8) | inferred |
| 457 | 0x474144 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x25f, 4) | inferred |
| 458 | 0x474144 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x25f, 4) | inferred |
| 459 | 0x474144 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x25f, 4) | inferred |
| 460 | 0x474144 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x25f, 4) | inferred |
| 461 | 0x474144 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x25f, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x25f, 4) | inferred |
| 462 | 0x474144 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x25f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x25f, 4) | inferred |
| 463 | 0x474144 | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 464 | 0x474150 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 465 | 0x474150 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x267, 4) | inferred |
| 466 | 0x474150 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x267, 4) | inferred |
| 467 | 0x474150 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x267, 4) | inferred |
| 468 | 0x474150 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x267, 4) | inferred |
| 469 | 0x474150 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x267, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x267, 4) | inferred |
| 470 | 0x474150 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x267, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x267, 4) | inferred |
| 471 | 0x474154 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 472 | 0x474154 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 473 | 0x474154 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 474 | 0x474154 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 475 | 0x474154 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 476 | 0x474154 | (ram, 0xa76972, 1) = phi((ram, 0xa76972, 1), (ram, 0xa76972, 1)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (ram, 0xa76972, 1) | inferred |
| 477 | 0x474154 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 478 | 0x474154 | (unique, 0x100007cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 479 | 0x474154 | (unique, 0x100007db, 8) = ptrsub((unique, 0x100007cb, 8), (const, 0x0, 8)) | (unique, 0x100007db, 8) | (unique, 0x100007cb, 8), (const, 0x0, 8) | inferred |
| 480 | 0x474154 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007db, 8), (const, 0x8, 8) | inferred |
| 481 | 0x474158 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | inferred |
| 482 | 0x474158 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x26c, 4) | inferred |
| 483 | 0x474158 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x26c, 4) | inferred |
| 484 | 0x474158 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x26c, 4) | inferred |
| 485 | 0x474158 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x26c, 4) | inferred |
| 486 | 0x474158 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x26c, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x26c, 4) | inferred |
| 487 | 0x474158 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x26c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x26c, 4) | inferred |
| 488 | 0x47415c | if ((register, 0x4000, 1)) goto (ram, 0x4741bc, 1) |  | (ram, 0x4741bc, 1), (register, 0x4000, 1) | inferred |
| 489 | 0x474160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 490 | 0x474160 | (unique, 0x100007f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 491 | 0x474160 | (unique, 0x10000803, 8) = ptrsub((unique, 0x100007f3, 8), (const, 0x0, 8)) | (unique, 0x10000803, 8) | (unique, 0x100007f3, 8), (const, 0x0, 8) | inferred |
| 492 | 0x474160 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000803, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000803, 8), (const, 0x8c, 8) | inferred |
| 493 | 0x474164 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 494 | 0x474164 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 495 | 0x474164 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 496 | 0x474164 | if ((unique, 0x30c00, 1)) goto (ram, 0x474178, 1) |  | (ram, 0x474178, 1), (unique, 0x30c00, 1) | inferred |
| 497 | 0x474174 | (unique, 0x31500, 1) = int_notequal((ram, 0xa76972, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76972, 1), (const, 0x0, 1) | inferred |
| 498 | 0x474174 | if ((unique, 0x31500, 1)) goto (ram, 0x4741bc, 1) |  | (ram, 0x4741bc, 1), (unique, 0x31500, 1) | inferred |
| 499 | 0x474188 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x473e88\n0x473ea8"]
    BB1["Block 1\n0x473eac\n0x473eb8"]
    BB2["Block 2\n0x473ebc\n0x473ed0"]
    BB3["Block 3\n0x473ed4\n0x473ed8"]
    BB4["Block 4\n0x473edc\n0x473ee4"]
    BB5["Block 5\n0x473ee8\n0x473efc"]
    BB6["Block 6\n0x473f00\n0x473f0c"]
    BB7["Block 7\n0x473f10\n0x473f14"]
    BB8["Block 8\n0x473f18\n0x473fa0"]
    BB9["Block 9\n0x473fa4\n0x473fb0"]
    BB10["Block 10\n0x473fb4\n0x4740a8"]
    BB11["Block 11\n0x4740ac\n0x4740b4"]
    BB12["Block 12\n0x4740b8\n0x4740e4"]
    BB13["Block 13\n0x474118\n0x474124"]
    BB14["Block 14\n0x4740e8\n0x474114"]
    BB15["Block 15\n0x474128\n0x474150"]
    BB16["Block 16\n0x474154\n0x47415c"]
    BB17["Block 17\n0x474160\n0x474164"]
    BB18["Block 18\n0x474168\n0x474174"]
    BB19["Block 19\n0x474178\n0x4741b8"]
    BB20["Block 20\n0x4741bc\n0x4741d0"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473e88 | 0x473ea8 | 0 | 2 |
| 1 | 0x473eac | 0x473eb8 | 1 | 2 |
| 2 | 0x473ebc | 0x473ed0 | 1 | 2 |
| 3 | 0x473ed4 | 0x473ed8 | 1 | 2 |
| 4 | 0x473edc | 0x473ee4 | 2 | 2 |
| 5 | 0x473ee8 | 0x473efc | 1 | 2 |
| 6 | 0x473f00 | 0x473f0c | 3 | 1 |
| 7 | 0x473f10 | 0x473f14 | 3 | 2 |
| 8 | 0x473f18 | 0x473fa0 | 1 | 1 |
| 9 | 0x473fa4 | 0x473fb0 | 2 | 2 |
| 10 | 0x473fb4 | 0x4740a8 | 1 | 2 |
| 11 | 0x4740ac | 0x4740b4 | 1 | 1 |
| 12 | 0x4740b8 | 0x4740e4 | 2 | 2 |
| 13 | 0x474118 | 0x474124 | 1 | 1 |
| 14 | 0x4740e8 | 0x474114 | 1 | 1 |
| 15 | 0x474128 | 0x474150 | 2 | 1 |
| 16 | 0x474154 | 0x47415c | 2 | 2 |
| 17 | 0x474160 | 0x474164 | 1 | 2 |
| 18 | 0x474168 | 0x474174 | 1 | 2 |
| 19 | 0x474178 | 0x4741b8 | 2 | 1 |
| 20 | 0x4741bc | 0x4741d0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x473e88\n0x473eab"]
    BB1["Block 1\n0x473eac\n0x473ebb"]
    BB2["Block 2\n0x473ebc\n0x473ed3"]
    BB3["Block 3\n0x473ed4\n0x473edb"]
    BB4["Block 4\n0x473edc\n0x473ee7"]
    BB5["Block 5\n0x473ee8\n0x473eff"]
    BB6["Block 6\n0x473f00\n0x473f0f"]
    BB7["Block 7\n0x473f10\n0x473f17"]
    BB8["Block 8\n0x473f18\n0x473fa3"]
    BB9["Block 9\n0x473fa4\n0x473fb3"]
    BB10["Block 10\n0x473fb4\n0x4740ab"]
    BB11["Block 11\n0x4740ac\n0x4740b7"]
    BB12["Block 12\n0x4740b8\n0x4740e7"]
    BB13["Block 13\n0x4740e8\n0x474117"]
    BB14["Block 14\n0x474118\n0x474127"]
    BB15["Block 15\n0x474128\n0x474153"]
    BB16["Block 16\n0x474154\n0x47415f"]
    BB17["Block 17\n0x474160\n0x474167"]
    BB18["Block 18\n0x474168\n0x474177"]
    BB19["Block 19\n0x474178\n0x4741bb"]
    BB20["Block 20\n0x4741bc\n0x4741d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473e88 | 0x473eab | 9 |
| 1 | 0x473eac | 0x473ebb | 4 |
| 2 | 0x473ebc | 0x473ed3 | 6 |
| 3 | 0x473ed4 | 0x473edb | 2 |
| 4 | 0x473edc | 0x473ee7 | 3 |
| 5 | 0x473ee8 | 0x473eff | 6 |
| 6 | 0x473f00 | 0x473f0f | 4 |
| 7 | 0x473f10 | 0x473f17 | 2 |
| 8 | 0x473f18 | 0x473fa3 | 35 |
| 9 | 0x473fa4 | 0x473fb3 | 4 |
| 10 | 0x473fb4 | 0x4740ab | 62 |
| 11 | 0x4740ac | 0x4740b7 | 3 |
| 12 | 0x4740b8 | 0x4740e7 | 12 |
| 13 | 0x4740e8 | 0x474117 | 12 |
| 14 | 0x474118 | 0x474127 | 4 |
| 15 | 0x474128 | 0x474153 | 11 |
| 16 | 0x474154 | 0x47415f | 3 |
| 17 | 0x474160 | 0x474167 | 2 |
| 18 | 0x474168 | 0x474177 | 4 |
| 19 | 0x474178 | 0x4741bb | 17 |
| 20 | 0x4741bc | 0x4741d3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 1 | 6 |
| 1 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 9 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonAnimated * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x3217f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    None_callee[""]
    Draw --->|"indirect"| None_callee
    None_callee[""]
    Draw --->|"indirect"| None_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    SetBackground_callee["SetBackground"]
    Draw -->|"call"| SetBackground_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Draw -->|"call"| SetDropColor_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    None_callee[""]
    Draw --->|"indirect"| None_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    Implements_callee["Implements"]
    Draw -->|"call"| Implements_callee
    DrawHelpIcon_callee["DrawHelpIcon"]
    Draw -->|"call"| DrawHelpIcon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x473ecc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x473ef8` | Yes | No |  |
| `Draw` | `CSprite2d` | `0x32d540` | `0x473f0c` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x473f90` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x473fa0` | No | Yes | Draw |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x473fac` | No | Yes | strlen |
| `SetBackground` | `CFont` | `0x31f520` | `0x473fbc` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x473fc4` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x473fcc` | No | Yes | SetFontStyle |
| `SetOrientation` | `CFont` | `0x32f160` | `0x473fd4` | No | Yes | SetOrientation |
| `SetEdge` | `CFont` | `0x319c70` | `0x473fdc` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x473ff4` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x473ffc` | No | Yes | SetDropColor |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47401c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x474024` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x474034` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47403c` | No | Yes | SetColor |
| `SetScale` | `CFont` | `0x320440` | `0x474068` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x474078` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x474084` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x4740b4` | No | Yes | SetScale |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4740c8` | Yes | No |  |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47412c` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x474144` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x474150` | No | Yes | PrintString |
| `Implements` | `CHID` | `0x321cd0` | `0x474158` | No | Yes | Implements |
| `DrawHelpIcon` | `CHID` | `0x3217f0` | `0x4741b8` | No | Yes | DrawHelpIcon |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f550` | — | — | INDIRECTION | No | Yes |
| `0x8aaa38` | — | — | DATA | No | Yes |
| `0x926e40` | — | — | DATA | No | Yes |
| `0x926f68` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButtonAnimated`

```mermaid
classDiagram
    class CWidgetButtonAnimated {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAnimated()
        ~CWidgetButtonAnimated()
        AnyObjectEnabled()
        CWidgetButtonAnimated()
        CWidgetButtonAnimated()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926e08`
