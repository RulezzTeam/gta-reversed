# Function: `Draw`

> **Qualified Name:** `CWidgetSaveNotification::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487894` |
| **Signature** | `void Draw(CWidgetSaveNotification * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetSaveNotification` |
| **Class** | `CWidgetSaveNotification` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x487894` .. `0x487ab7` |

## Function Metadata

**Comment:**

WidgetSaveNotification.cpp:38
DWARF DIE: 422f0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetSaveNotification * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x487894
 * Qualified namespace: CWidgetSaveNotification
 * Class / struct (namespace): CWidgetSaveNotification
 * Signature: void Draw(CWidgetSaveNotification * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * TYPE: CWidgetSaveNotification * | CWidgetSaveNotification
 * TYPE: GxtChar * | GxtChar
 * TYPE: byte | byte
 * TYPE: float | float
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetSaveNotification": ignoring overlapping field "m_fTimeRemaining" */
/* WidgetSaveNotification.cpp:38
   DWARF DIE: 422f0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetSaveNotification * this) */

void __thiscall CWidgetSaveNotification::Draw(CWidgetSaveNotification *this)

{
  byte bVar1;
  GxtChar *pGVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CRGBA aCStack_78 [2];
  CRGBA aCStack_70 [2];
  CRGBA aCStack_68 [2];
  CRGBA aCStack_60 [2];
  CRGBA aCStack_58 [2];
  CRect local_50;
  CRGBA aCStack_38 [2];
  
                    /* Unresolved local var: CRect RectCell@[???]
                       Unresolved local var: float fTextScale@[???]
                       Unresolved local var: float fWidthLimit@[???]
                       Unresolved local var: float fWidth@[???] */
  bVar1 = (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  if (bVar1 != 0) {
    local_50.left = (this->super_CWidget).m_RectScreen.left;
    local_50.top = (this->super_CWidget).m_RectScreen.top;
    local_50.right = (this->super_CWidget).m_RectScreen.right;
    local_50.bottom = (this->super_CWidget).m_RectScreen.bottom;
    CRGBA::CRGBA(aCStack_38,'\0','\0','\0',(UInt8)(int)((float)bVar1 * 0.5));
    CRGBA::CRGBA(aCStack_58,'\0','\0','\0',
                 (UInt8)(int)((float)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                     field_0.field_0.alpha * 0.5));
    CRGBA::CRGBA(aCStack_60,'\0','\0','\0',
                 (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha)
    ;
    CRGBA::CRGBA(aCStack_68,'\0','\0','\0',
                 (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha)
    ;
    CSprite2d::DrawRect(&local_50,aCStack_38,aCStack_58,aCStack_60,aCStack_68);
    CFont::SetBackground('\0','\0');
    CFont::SetProportional('\x01');
    CFont::SetFontStyle('\x01');
    CFont::SetOrientation('\0');
    CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
    CFont::SetEdge('\0');
    CRGBA::CRGBA(aCStack_70,0xff,0xff,0xff,
                 (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha)
    ;
    CFont::SetColor((RwRGBA)SUB84(aCStack_70,0));
    CRGBA::CRGBA(aCStack_78,'\0','\0','\0',
                 (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha)
    ;
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_78,0));
    CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
    CFont::SetCentreSize((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
                    /* Begin: inline float Height(CRect * this) */
    fVar6 = ABS((this->super_CWidget).m_RectScreen.top - (this->super_CWidget).m_RectScreen.bottom)
            * 0.0325;
    CFont::SetScale((float)(float16)ZEXT416((uint)fVar6));
                    /* Begin: inline float Width(CRect * this) */
    fVar7 = ABS((this->super_CWidget).m_RectScreen.right - (this->super_CWidget).m_RectScreen.left)
            * 0.875;
    pGVar2 = CText::Get(&TheText,"SAV_GAM");
    fVar3 = CFont::GetStringWidth(pGVar2,'\x01','\0');
    if (fVar7 < fVar3) {
      CFont::SetScale((float)(float16)ZEXT416((uint)(fVar6 * (fVar7 / fVar3))));
    }
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
    fVar4 = (this->super_CWidget).m_RectScreen.top;
    fVar3 = (this->super_CWidget).m_RectScreen.right;
    fVar7 = (this->super_CWidget).m_RectScreen.left;
    fVar5 = (this->super_CWidget).m_RectScreen.bottom;
    fVar6 = CFont::GetHeight(false);
    pGVar2 = CText::Get(&TheText,"SAV_GAM");
    CFont::PrintString((fVar7 + fVar3) * 0.5,fVar6 * -0.5 + (fVar4 + fVar5) * 0.5,pGVar2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4878b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4878b0` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4878b0` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x100001d3, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4878b0` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4878b0` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4878b0` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4878b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000061b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4878b0` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x4878b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x4878b4` | **CBRANCH** | `` | `(ram, 0x487aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4878b8` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4878b8` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005bb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4878b8` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x100005c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4878b8` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4878b8` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x100005d3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4878b8` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x100005db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4878b8` | **PIECE** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000192, 4), (unique, 0x1000018e, 4)` | Concatenate two values into a larger one |
| 17 | `0x4878b8` | **LOAD** | `(unique, 0x1000018e, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cb, 8)` | Load value from memory address |
| 18 | `0x4878b8` | **LOAD** | `(unique, 0x10000192, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e3, 8)` | Load value from memory address |
| 19 | `0x4878b8` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4878b8` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x100005eb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4878b8` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x100005f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4878b8` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4878b8` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x10000603, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4878b8` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x1000060b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4878b8` | **PIECE** | `(unique, 0x10000196, 8)` | `(unique, 0x1000019a, 4), (unique, 0x10000196, 4)` | Concatenate two values into a larger one |
| 26 | `0x4878b8` | **LOAD** | `(unique, 0x10000196, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fb, 8)` | Load value from memory address |
| 27 | `0x4878b8` | **LOAD** | `(unique, 0x1000019a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000613, 8)` | Load value from memory address |
| 28 | `0x4878bc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100001a7, 4)` | P-code operation |
| 29 | `0x4878bc` | **INT_ZEXT** | `(unique, 0x100001a7, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4878c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 31 | `0x4878c8` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 32 | `0x4878cc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4878e0` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 34 | `0x4878e0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x4878e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x1000018e, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4878e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000196, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4878e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4878e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x4878e4` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4878e4` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x1000020b, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4878e4` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4878e4` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4878e4` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4878e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000623, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4878e4` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x4878e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4878f4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100001ab, 4)` | P-code operation |
| 48 | `0x4878f4` | **INT_ZEXT** | `(unique, 0x100001ab, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4878f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 50 | `0x4878fc` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 51 | `0x487904` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 52 | `0x487904` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x487904` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x487904` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x487904` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x487908` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x487908` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x487908` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x10000223, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x487908` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x487908` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x487908` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x100004eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x487908` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000062b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x487908` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x1000054b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x48790c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x48791c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 66 | `0x48791c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x48791c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x48791c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x487920` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x487920` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x487920` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000023b, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x487920` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x487920` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x487920` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x487920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000633, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x487920` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x1000055b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x487924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x487934` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 79 | `0x487934` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x487934` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x487934` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x487938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x48793c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x487940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x487944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x487948` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x48794c` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 88 | `0x48794c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x48794c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x48794c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x487958` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 92 | `0x487958` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x487958` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x487958` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x487960` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 96 | `0x487960` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x487960` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x487960` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x487968` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 100 | `0x487968` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x487968` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x487968` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x487970` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 104 | `0x487970` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x487970` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x487970` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x487974` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 108 | `0x487978` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 109 | `0x487978` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000063b, 16)` | P-code operation |
| 110 | `0x487978` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x487978` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x487978` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x487978` | **CAST** | `(unique, 0x1000063b, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 114 | `0x487980` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 115 | `0x487980` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x487980` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x487980` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x487984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x487984` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x487984` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000027b, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x487984` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x487984` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x487984` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x1000050b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x487984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000064b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x487984` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x1000056b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x487988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x487998` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 128 | `0x487998` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x487998` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x487998` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x48799c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4879a0` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 133 | `0x4879a0` | **SUBPIECE** | `(unique, 0x10000653, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x4879a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4879a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4879a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4879a0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| 138 | `0x4879a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x4879a4` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4879a4` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x1000029b, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4879a4` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4879a4` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4879a4` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0x1000051b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4879a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000657, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4879a4` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x1000057b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x4879a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4879b8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 148 | `0x4879b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4879b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4879b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4879bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4879c0` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 153 | `0x4879c0` | **SUBPIECE** | `(unique, 0x1000065f, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x4879c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4879c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4879c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4879c0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| 158 | `0x4879d0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 159 | `0x4879d0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000663, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x4879d0` | **CAST** | `(unique, 0x10000663, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 161 | `0x4879d4` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 162 | `0x4879d4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000667, 16)` | P-code operation |
| 163 | `0x4879d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4879d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4879d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4879d4` | **CAST** | `(unique, 0x10000667, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 167 | `0x4879dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 168 | `0x4879dc` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000677, 4)` | Zero-extend integer to a larger bit-width |
| 169 | `0x4879dc` | **CAST** | `(unique, 0x10000677, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 170 | `0x4879e0` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 171 | `0x4879e0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000067b, 16)` | P-code operation |
| 172 | `0x4879e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4879e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4879e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4879e0` | **CAST** | `(unique, 0x1000067b, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 176 | `0x4879e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x4879e4` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4879e4` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100002bb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4879e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4879e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x4879e8` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4879e8` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100002cb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4879e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4879f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 185 | `0x4879f8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 186 | `0x4879fc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3d051eb8, 4)` | Floating-point multiplication |
| 187 | `0x487a00` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000068b, 4)` | Zero-extend integer to a larger bit-width |
| 188 | `0x487a00` | **CAST** | `(unique, 0x1000068b, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 189 | `0x487a04` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 190 | `0x487a04` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000068f, 16)` | P-code operation |
| 191 | `0x487a04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x487a04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x487a04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x487a04` | **CAST** | `(unique, 0x1000068f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 195 | `0x487a08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x487a08` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x487a08` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100002db, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x487a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x487a0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8)` | Load value from memory address |
| 200 | `0x487a0c` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x487a0c` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x487a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002eb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x487a1c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 204 | `0x487a20` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 205 | `0x487a2c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f600000, 4)` | Floating-point multiplication |
| 206 | `0x487a30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100001c3, 8), (unique, 0x100001b3, 8)` | Direct function call |
| 207 | `0x487a30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x487a30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x487a30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x487a30` | **COPY** | `(unique, 0x100001b3, 8)` | `(const, 0x83e5e9, 8)` | Direct copy/assignment of a value |
| 211 | `0x487a30` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x487a3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 213 | `0x487a3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x487a3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x487a3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x487a44` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 217 | `0x487a44` | **CBRANCH** | `` | `(ram, 0x487a54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x487a48` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 219 | `0x487a4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 220 | `0x487a4c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000069f, 4)` | Zero-extend integer to a larger bit-width |
| 221 | `0x487a4c` | **CAST** | `(unique, 0x1000069f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 222 | `0x487a50` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 223 | `0x487a50` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100006a3, 16)` | P-code operation |
| 224 | `0x487a50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x487a50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x487a50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x487a50` | **CAST** | `(unique, 0x100006a3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 228 | `0x487a54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 229 | `0x487a54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 230 | `0x487a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x487a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x487a54` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x487a54` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x487a54` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x487a54` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x10000303, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x487a54` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000313, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x487a54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x487a54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000040b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x487a58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 240 | `0x487a58` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x487a58` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x487a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000323, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x487a5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x487a5c` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x487a5c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x1000033b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x487a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000423, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x487a64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 248 | `0x487a68` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 249 | `0x487a6c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 250 | `0x487a70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 251 | `0x487a70` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x487a70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x487a70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x487a84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 255 | `0x487a8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 256 | `0x487a8c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 257 | `0x487a90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100001cb, 8), (unique, 0x100001bb, 8)` | Direct function call |
| 258 | `0x487a90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x487a90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x487a90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x487a90` | **COPY** | `(unique, 0x100001bb, 8)` | `(const, 0x83e5e9, 8)` | Direct copy/assignment of a value |
| 262 | `0x487a90` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x487a9c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 264 | `0x487a9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x487a9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x487a9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x487aa0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x487ab4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 269 | `0x487ab4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 2352 | 2489 | 137 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 360 | 365 | 5 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 460 | 468 | 8 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 28 | 2314 | 2286 |
| fVar4 | (register, 0x5040, 4) | ? | — | 394 | 429 | 35 |
| fVar3 | (register, 0x5000, 4) | ? | — | 365 | 381 | 16 |
| fVar3 | (register, 0x5000, 4) | ? | — | 400 | 419 | 19 |
| fVar6 | (register, 0x5000, 4) | ? | — | 435 | 445 | 10 |
| fVar6 | (register, 0x5100, 4) | ? | — | 306 | 2508 | 2202 |
| fVar5 | (register, 0x5060, 4) | ? | — | 412 | 429 | 17 |
| fVar7 | (register, 0x5020, 4) | ? | — | 406 | 419 | 13 |
| fVar7 | (register, 0x5140, 4) | ? | — | 354 | 381 | 27 |
| local_50 | (unique, 0x1000018e, 8) | ? | — | 2077 | 2483 | 406 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2077 | 2078 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2078 | 2079 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2079 | 2080 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2080 | 2081 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2081 | 2082 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2082 | 2083 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2083 | 2084 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2084 | 2085 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2085 | 2086 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2086 | 2087 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2087 | 2088 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2088 | 2089 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2089 | 2090 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2090 | 2091 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2091 | 2092 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2092 | 2093 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2093 | 2094 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2094 | 2095 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2095 | 2096 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2096 | 2102 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2097 | 2102 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2098 | 2102 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2098 | 2099 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2099 | 2100 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2100 | 2100 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetSaveNotification * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x487a54 | INDIRECT@0x487a70 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 96

## Decompiler AST

Nodes: 546 | Edges: 545

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x487894 | — |
| block_1 | BlockNode | B1 | 0x4878b8 | — |
| block_2 | BlockNode | B2 | 0x487a48 | — |
| block_3 | BlockNode | B3 | 0x487a54 | — |
| block_4 | BlockNode | B4 | 0x487aa0 | — |
| stmt_0 | StmtNode | load | 0x4878b0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4878b0 | 1 |
| expr_3 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4878b0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x100001d3, 8), (const, 0x55, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4878b0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4878b0 | 4 |
| expr_9 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x10000433, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4878b0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x100004cb, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4878b0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000061b, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4878b0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000061b, 8) (unique, 0x1000052b, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4878b4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4878b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x487aa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4878b8 | 10 |
| expr_21 | ExprNode | (unique, 0x100005bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4878b8 | 11 |
| expr_23 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x100005bb, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4878b8 | 12 |
| expr_25 | ExprNode | (unique, 0x100005cb, 8) (unique, 0x100005c3, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4878b8 | 13 |
| expr_27 | ExprNode | (unique, 0x100005d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4878b8 | 14 |
| expr_29 | ExprNode | (unique, 0x100005db, 8) (unique, 0x100005d3, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4878b8 | 15 |
| expr_31 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x100005db, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4878b8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000192, 4), (unique, 0x1000018e, 4) | — | — |
| stmt_34 | StmtNode | load | 0x4878b8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000018e, 4) (const, 0x1b1, 4), (unique, 0x100005cb, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4878b8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000192, 4) (const, 0x1b1, 4), (unique, 0x100005e3, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4878b8 | 19 |
| expr_39 | ExprNode | (unique, 0x100005eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4878b8 | 20 |
| expr_41 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x100005eb, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4878b8 | 21 |
| expr_43 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x100005f3, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4878b8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000603, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4878b8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x10000603, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4878b8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000613, 8) (unique, 0x1000060b, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4878b8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000019a, 4), (unique, 0x10000196, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4878b8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000196, 4) (const, 0x1b1, 4), (unique, 0x100005fb, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4878b8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000019a, 4) (const, 0x1b1, 4), (unique, 0x10000613, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4878bc | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (unique, 0x100001a7, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4878bc | 29 |
| expr_59 | ExprNode | (unique, 0x100001a7, 4) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4878c4 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4878c8 | 31 |
| expr_63 | ExprNode | (register, 0x4020, 4) (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4878cc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x4878e0 | 33 |
| expr_67 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_68 | StmtNode | assignment | 0x4878e0 | 34 |
| expr_69 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4878e0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x1000018e, 8), (const, 0x40, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4878e0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000196, 8), (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4878e0 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x40, 4) | — | — |
| stmt_76 | StmtNode | load | 0x4878e4 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4878e4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4878e4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000020b, 8), (const, 0x55, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4878e4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000373, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4878e4 | 42 |
| expr_85 | ExprNode | (unique, 0x100004db, 8) (unique, 0x1000044b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4878e4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x100004db, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4878e4 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000623, 8), (const, 0x3, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4878e4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000623, 8) (unique, 0x1000053b, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4878e8 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4878f4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x100001ab, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4878f4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001ab, 4) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4878f8 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4878fc | 50 |
| expr_101 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | call | 0x487904 | 51 |
| expr_103 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_104 | StmtNode | assignment | 0x487904 | 52 |
| expr_105 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x487904 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x487904 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x487904 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5f, 4) | — | — |
| stmt_112 | StmtNode | load | 0x487908 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x487908 | 57 |
| expr_115 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x487908 | 58 |
| expr_117 | ExprNode | (unique, 0x10000383, 8) (unique, 0x10000223, 8), (const, 0x55, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x487908 | 59 |
| expr_119 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x487908 | 60 |
| expr_121 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x1000045b, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x487908 | 61 |
| expr_123 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x100004eb, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x487908 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000062b, 8), (const, 0x3, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x487908 | 63 |
| expr_127 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x1000054b, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48790c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x48791c | 65 |
| expr_131 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_132 | StmtNode | assignment | 0x48791c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x71, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48791c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x71, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48791c | 68 |
| expr_137 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x71, 4) | — | — |
| stmt_138 | StmtNode | load | 0x487920 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x487920 | 70 |
| expr_141 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x487920 | 71 |
| expr_143 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000023b, 8), (const, 0x55, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x487920 | 72 |
| expr_145 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000393, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x487920 | 73 |
| expr_147 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x1000046b, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x487920 | 74 |
| expr_149 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x100004fb, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x487920 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000633, 8), (const, 0x3, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x487920 | 76 |
| expr_153 | ExprNode | (unique, 0x10000633, 8) (unique, 0x1000055b, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x487924 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_156 | StmtNode | call | 0x487934 | 78 |
| expr_157 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_158 | StmtNode | assignment | 0x487934 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x83, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x487934 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x83, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x487934 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x83, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x487938 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x48793c | 83 |
| expr_167 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x487940 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x487944 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x487948 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_174 | StmtNode | call | 0x48794c | 87 |
| expr_175 | ExprNode | None (ram, 0x330620, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_176 | StmtNode | assignment | 0x48794c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xa2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x48794c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48794c | 90 |
| expr_181 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa2, 4) | — | — |
| stmt_182 | StmtNode | call | 0x487958 | 91 |
| expr_183 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x487958 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xa8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x487958 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x487958 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa8, 4) | — | — |
| stmt_190 | StmtNode | call | 0x487960 | 95 |
| expr_191 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x487960 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xab, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x487960 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xab, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x487960 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xab, 4) | — | — |
| stmt_198 | StmtNode | call | 0x487968 | 99 |
| expr_199 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x487968 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xae, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x487968 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xae, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x487968 | 102 |
| expr_205 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xae, 4) | — | — |
| stmt_206 | StmtNode | call | 0x487970 | 103 |
| expr_207 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x487970 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xb2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x487970 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x487970 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x487974 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 16) (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | call | 0x487978 | 108 |
| expr_217 | ExprNode | None (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x487978 | 109 |
| expr_219 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000063b, 16) | — | — |
| stmt_220 | StmtNode | assignment | 0x487978 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xba, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x487978 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xba, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x487978 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xba, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x487978 | 113 |
| expr_227 | ExprNode | (unique, 0x1000063b, 16) (register, 0x5000, 16) | — | — |
| stmt_228 | StmtNode | call | 0x487980 | 114 |
| expr_229 | ExprNode | None (ram, 0x319c70, 8), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x487980 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x487980 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x487980 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbe, 4) | — | — |
| stmt_236 | StmtNode | load | 0x487984 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x487984 | 119 |
| expr_239 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x487984 | 120 |
| expr_241 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000027b, 8), (const, 0x55, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x487984 | 121 |
| expr_243 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x100003a3, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x487984 | 122 |
| expr_245 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x1000047b, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x487984 | 123 |
| expr_247 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x1000050b, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x487984 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000064b, 8), (const, 0x3, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x487984 | 125 |
| expr_251 | ExprNode | (unique, 0x1000064b, 8) (unique, 0x1000056b, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x487988 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_254 | StmtNode | call | 0x487998 | 127 |
| expr_255 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_256 | StmtNode | assignment | 0x487998 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x487998 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x487998 | 130 |
| expr_261 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48799c | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_264 | StmtNode | call | 0x4879a0 | 132 |
| expr_265 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4879a0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000653, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4879a0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4879a0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4879a0 | 136 |
| expr_273 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4879a0 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 4) (unique, 0x10000653, 4) | — | — |
| stmt_276 | StmtNode | load | 0x4879a4 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4879a4 | 139 |
| expr_279 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4879a4 | 140 |
| expr_281 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x1000029b, 8), (const, 0x55, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4879a4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x100003b3, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4879a4 | 142 |
| expr_285 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x1000048b, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4879a4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x1000051b, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4879a4 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000657, 8), (const, 0x3, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4879a4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000657, 8) (unique, 0x1000057b, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4879a8 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_294 | StmtNode | call | 0x4879b8 | 147 |
| expr_295 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_296 | StmtNode | assignment | 0x4879b8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xee, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4879b8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xee, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4879b8 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xee, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4879bc | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_304 | StmtNode | call | 0x4879c0 | 152 |
| expr_305 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4879c0 | 153 |
| expr_307 | ExprNode | (unique, 0x1000065f, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4879c0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xf7, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4879c0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xf7, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4879c0 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4879c0 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (unique, 0x1000065f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4879d0 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4879d0 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 16) (unique, 0x10000663, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4879d0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000663, 4) (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | call | 0x4879d4 | 161 |
| expr_323 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4879d4 | 162 |
| expr_325 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000667, 16) | — | — |
| stmt_326 | StmtNode | assignment | 0x4879d4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x107, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4879d4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x107, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4879d4 | 165 |
| expr_331 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x107, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4879d4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000667, 16) (register, 0x5000, 16) | — | — |
| stmt_334 | StmtNode | assignment | 0x4879dc | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4879dc | 168 |
| expr_337 | ExprNode | (register, 0x5000, 16) (unique, 0x10000677, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4879dc | 169 |
| expr_339 | ExprNode | (unique, 0x10000677, 4) (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | call | 0x4879e0 | 170 |
| expr_341 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4879e0 | 171 |
| expr_343 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000067b, 16) | — | — |
| stmt_344 | StmtNode | assignment | 0x4879e0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x114, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4879e0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x114, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4879e0 | 174 |
| expr_349 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x114, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4879e0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000067b, 16) (register, 0x5000, 16) | — | — |
| stmt_352 | StmtNode | load | 0x4879e4 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4879e4 | 177 |
| expr_355 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4879e4 | 178 |
| expr_357 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100002bb, 8), (const, 0x2c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4879e4 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c3, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | load | 0x4879e8 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4879e8 | 181 |
| expr_363 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4879e8 | 182 |
| expr_365 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100002cb, 8), (const, 0x2c, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4879e8 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d3, 8), (const, 0xc, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4879f4 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4879f8 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4879fc | 186 |
| expr_373 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3d051eb8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x487a00 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 16) (unique, 0x1000068b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x487a00 | 188 |
| expr_377 | ExprNode | (unique, 0x1000068b, 4) (register, 0x5100, 4) | — | — |
| stmt_378 | StmtNode | call | 0x487a04 | 189 |
| expr_379 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x487a04 | 190 |
| expr_381 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000068f, 16) | — | — |
| stmt_382 | StmtNode | assignment | 0x487a04 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x13b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x487a04 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x13b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x487a04 | 193 |
| expr_387 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x13b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x487a04 | 194 |
| expr_389 | ExprNode | (unique, 0x1000068f, 16) (register, 0x5000, 16) | — | — |
| stmt_390 | StmtNode | load | 0x487a08 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x487a08 | 196 |
| expr_393 | ExprNode | (unique, 0x100002db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x487a08 | 197 |
| expr_395 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100002db, 8), (const, 0x2c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x487a08 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e3, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | load | 0x487a0c | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002fb, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x487a0c | 200 |
| expr_401 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x487a0c | 201 |
| expr_403 | ExprNode | (unique, 0x100002fb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x487a0c | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002eb, 8), (const, 0x2c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x487a1c | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x487a20 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x487a2c | 205 |
| expr_411 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x3f600000, 4) | — | — |
| stmt_412 | StmtNode | call | 0x487a30 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100001c3, 8), (unique, 0... | — | — |
| stmt_414 | StmtNode | assignment | 0x487a30 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x168, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x487a30 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x168, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x487a30 | 209 |
| expr_419 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x168, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x487a30 | 210 |
| expr_421 | ExprNode | (unique, 0x100001b3, 8) (const, 0x83e5e9, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x487a30 | 211 |
| expr_423 | ExprNode | (unique, 0x100001c3, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_424 | StmtNode | call | 0x487a3c | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_426 | StmtNode | assignment | 0x487a3c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x16d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x487a3c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x16d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x487a3c | 215 |
| expr_431 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x487a44 | 216 |
| expr_433 | ExprNode | (unique, 0x2b00, 1) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x487a44 | 217 |
| expr_435 | ExprNode | None (ram, 0x487a54, 1), (unique, 0x2b00, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x487a48 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x487a4c | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x487a4c | 220 |
| expr_441 | ExprNode | (register, 0x5000, 16) (unique, 0x1000069f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x487a4c | 221 |
| expr_443 | ExprNode | (unique, 0x1000069f, 4) (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | call | 0x487a50 | 222 |
| expr_445 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x487a50 | 223 |
| expr_447 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100006a3, 16) | — | — |
| stmt_448 | StmtNode | assignment | 0x487a50 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x188, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x487a50 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x188, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x487a50 | 226 |
| expr_453 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x188, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x487a50 | 227 |
| expr_455 | ExprNode | (unique, 0x100006a3, 16) (register, 0x5000, 16) | — | — |
| stmt_456 | StmtNode | load | 0x487a54 | 228 |
| expr_457 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_458 | StmtNode | load | 0x487a54 | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x487a54 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x487a54 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x487a54 | 232 |
| expr_465 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x487a54 | 233 |
| expr_467 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x487a54 | 234 |
| expr_469 | ExprNode | (unique, 0x10000313, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x487a54 | 235 |
| expr_471 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x10000303, 8), (const, 0x2c, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x487a54 | 236 |
| expr_473 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000313, 8), (const, 0x2c, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x487a54 | 237 |
| expr_475 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003fb, 8), (const, 0x4, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x487a54 | 238 |
| expr_477 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000040b, 8), (const, 0x8, 8) | — | — |
| stmt_478 | StmtNode | load | 0x487a58 | 239 |
| expr_479 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000333, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x487a58 | 240 |
| expr_481 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x487a58 | 241 |
| expr_483 | ExprNode | (unique, 0x10000333, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x487a58 | 242 |
| expr_485 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000323, 8), (const, 0x2c, 8) | — | — |
| stmt_486 | StmtNode | load | 0x487a5c | 243 |
| expr_487 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x487a5c | 244 |
| expr_489 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x487a5c | 245 |
| expr_491 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000033b, 8), (const, 0x2c, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x487a5c | 246 |
| expr_493 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000423, 8), (const, 0xc, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4878b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4878b0 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4878b0 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x55, 8)) | (unique, 0x1000034b, 8) | (unique, 0x100001d3, 8), (const, 0x55, 8) | inferred |
| 3 | 0x4878b0 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4878b0 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4878b0 | (unique, 0x1000052b, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x100004cb, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4878b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000061b, 8), (const, 0x3, 8) | inferred |
| 7 | 0x4878b0 | (unique, 0x1000061b, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x0, 4)) | (unique, 0x1000061b, 8) | (unique, 0x1000052b, 8), (const, 0x0, 4) | inferred |
| 8 | 0x4878b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x4878b4 | if ((unique, 0x31500, 1)) goto (ram, 0x487aa0, 1) |  | (ram, 0x487aa0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x4878b8 | (unique, 0x100005bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4878b8 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x2c, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100005bb, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x4878b8 | (unique, 0x100005cb, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (unique, 0x100005c3, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4878b8 | (unique, 0x100005d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4878b8 | (unique, 0x100005db, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x2c, 8)) | (unique, 0x100005db, 8) | (unique, 0x100005d3, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x4878b8 | (unique, 0x100005e3, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x4, 8)) | (unique, 0x100005e3, 8) | (unique, 0x100005db, 8), (const, 0x4, 8) | inferred |
| 16 | 0x4878b8 | (unique, 0x1000018e, 8) = piece((unique, 0x10000192, 4), (unique, 0x1000018e, 4)) | (unique, 0x1000018e, 8) | (unique, 0x10000192, 4), (unique, 0x1000018e, 4) | inferred |
| 17 | 0x4878b8 | (unique, 0x1000018e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000018e, 4) | (const, 0x1b1, 4), (unique, 0x100005cb, 8) | exact |
| 18 | 0x4878b8 | (unique, 0x10000192, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000192, 4) | (const, 0x1b1, 4), (unique, 0x100005e3, 8) | exact |
| 19 | 0x4878b8 | (unique, 0x100005eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4878b8 | (unique, 0x100005f3, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x2c, 8)) | (unique, 0x100005f3, 8) | (unique, 0x100005eb, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x4878b8 | (unique, 0x100005fb, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x8, 8)) | (unique, 0x100005fb, 8) | (unique, 0x100005f3, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4878b8 | (unique, 0x10000603, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4878b8 | (unique, 0x1000060b, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x2c, 8)) | (unique, 0x1000060b, 8) | (unique, 0x10000603, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x4878b8 | (unique, 0x10000613, 8) = ptrsub((unique, 0x1000060b, 8), (const, 0xc, 8)) | (unique, 0x10000613, 8) | (unique, 0x1000060b, 8), (const, 0xc, 8) | inferred |
| 25 | 0x4878b8 | (unique, 0x10000196, 8) = piece((unique, 0x1000019a, 4), (unique, 0x10000196, 4)) | (unique, 0x10000196, 8) | (unique, 0x1000019a, 4), (unique, 0x10000196, 4) | inferred |
| 26 | 0x4878b8 | (unique, 0x10000196, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000196, 4) | (const, 0x1b1, 4), (unique, 0x100005fb, 8) | exact |
| 27 | 0x4878b8 | (unique, 0x1000019a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000019a, 4) | (const, 0x1b1, 4), (unique, 0x10000613, 8) | exact |
| 28 | 0x4878bc | (register, 0x5020, 4) = int2float((unique, 0x100001a7, 4)) | (register, 0x5020, 4) | (unique, 0x100001a7, 4) | inferred |
| 29 | 0x4878bc | (unique, 0x100001a7, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001a7, 4) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x4878c4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 31 | 0x4878c8 | (register, 0x4020, 4) = trunc((register, 0x5020, 4)) | (register, 0x4020, 4) | (register, 0x5020, 4) | inferred |
| 32 | 0x4878cc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 33 | 0x4878e0 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 34 | 0x4878e0 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 35 | 0x4878e0 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x1000018e, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x1000018e, 8), (const, 0x40, 4) | inferred |
| 36 | 0x4878e0 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000196, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000196, 8), (const, 0x40, 4) | inferred |
| 37 | 0x4878e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x40, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x40, 4) | inferred |
| 38 | 0x4878e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x4878e4 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4878e4 | (unique, 0x10000373, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x55, 8)) | (unique, 0x10000373, 8) | (unique, 0x1000020b, 8), (const, 0x55, 8) | inferred |
| 41 | 0x4878e4 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4878e4 | (unique, 0x100004db, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4878e4 | (unique, 0x1000053b, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (unique, 0x100004db, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4878e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000623, 8), (const, 0x3, 8) | inferred |
| 45 | 0x4878e4 | (unique, 0x10000623, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x0, 4)) | (unique, 0x10000623, 8) | (unique, 0x1000053b, 8), (const, 0x0, 4) | inferred |
| 46 | 0x4878e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 47 | 0x4878f4 | (register, 0x5000, 4) = int2float((unique, 0x100001ab, 4)) | (register, 0x5000, 4) | (unique, 0x100001ab, 4) | inferred |
| 48 | 0x4878f4 | (unique, 0x100001ab, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001ab, 4) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x4878f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 50 | 0x4878fc | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x487904 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 52 | 0x487904 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 53 | 0x487904 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5f, 4) | inferred |
| 54 | 0x487904 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5f, 4) | inferred |
| 55 | 0x487904 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5f, 4) | inferred |
| 56 | 0x487908 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x487908 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x487908 | (unique, 0x10000383, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x55, 8)) | (unique, 0x10000383, 8) | (unique, 0x10000223, 8), (const, 0x55, 8) | inferred |
| 59 | 0x487908 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 60 | 0x487908 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 61 | 0x487908 | (unique, 0x1000054b, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (unique, 0x100004eb, 8), (const, 0x0, 8) | inferred |
| 62 | 0x487908 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000062b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000062b, 8), (const, 0x3, 8) | inferred |
| 63 | 0x487908 | (unique, 0x1000062b, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0x0, 4)) | (unique, 0x1000062b, 8) | (unique, 0x1000054b, 8), (const, 0x0, 4) | inferred |
| 64 | 0x48790c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 65 | 0x48791c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 66 | 0x48791c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x71, 4) | inferred |
| 67 | 0x48791c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x71, 4) | inferred |
| 68 | 0x48791c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x71, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x71, 4) | inferred |
| 69 | 0x487920 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x487920 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x487920 | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x55, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000023b, 8), (const, 0x55, 8) | inferred |
| 72 | 0x487920 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 73 | 0x487920 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 74 | 0x487920 | (unique, 0x1000055b, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8) | inferred |
| 75 | 0x487920 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000633, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000633, 8), (const, 0x3, 8) | inferred |
| 76 | 0x487920 | (unique, 0x10000633, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x0, 4)) | (unique, 0x10000633, 8) | (unique, 0x1000055b, 8), (const, 0x0, 4) | inferred |
| 77 | 0x487924 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 78 | 0x487934 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 79 | 0x487934 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x83, 4) | inferred |
| 80 | 0x487934 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x83, 4) | inferred |
| 81 | 0x487934 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x83, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x83, 4) | inferred |
| 82 | 0x487938 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 83 | 0x48793c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 84 | 0x487940 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 85 | 0x487944 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 86 | 0x487948 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 87 | 0x48794c | (ram, 0x330620, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 88 | 0x48794c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa2, 4) | inferred |
| 89 | 0x48794c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa2, 4) | inferred |
| 90 | 0x48794c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa2, 4) | inferred |
| 91 | 0x487958 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 92 | 0x487958 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa8, 4) | inferred |
| 93 | 0x487958 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4) | inferred |
| 94 | 0x487958 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa8, 4) | inferred |
| 95 | 0x487960 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 96 | 0x487960 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xab, 4) | inferred |
| 97 | 0x487960 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xab, 4) | inferred |
| 98 | 0x487960 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xab, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xab, 4) | inferred |
| 99 | 0x487968 | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 100 | 0x487968 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xae, 4) | inferred |
| 101 | 0x487968 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xae, 4) | inferred |
| 102 | 0x487968 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xae, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xae, 4) | inferred |
| 103 | 0x487970 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 104 | 0x487970 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb2, 4) | inferred |
| 105 | 0x487970 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb2, 4) | inferred |
| 106 | 0x487970 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb2, 4) | inferred |
| 107 | 0x487974 | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 108 | 0x487978 | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 109 | 0x487978 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000063b, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000063b, 16) | inferred |
| 110 | 0x487978 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xba, 4) | inferred |
| 111 | 0x487978 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xba, 4) | inferred |
| 112 | 0x487978 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xba, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xba, 4) | inferred |
| 113 | 0x487978 | (unique, 0x1000063b, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000063b, 16) | (register, 0x5000, 16) | inferred |
| 114 | 0x487980 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 115 | 0x487980 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4) | inferred |
| 116 | 0x487980 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4) | inferred |
| 117 | 0x487980 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbe, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbe, 4) | inferred |
| 118 | 0x487984 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x487984 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x487984 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x55, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000027b, 8), (const, 0x55, 8) | inferred |
| 121 | 0x487984 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 122 | 0x487984 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0x1000047b, 8), (const, 0x0, 8) | inferred |
| 123 | 0x487984 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (unique, 0x1000050b, 8), (const, 0x0, 8) | inferred |
| 124 | 0x487984 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000064b, 8), (const, 0x3, 8) | inferred |
| 125 | 0x487984 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x0, 4)) | (unique, 0x1000064b, 8) | (unique, 0x1000056b, 8), (const, 0x0, 4) | inferred |
| 126 | 0x487988 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 127 | 0x487998 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 128 | 0x487998 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd3, 4) | inferred |
| 129 | 0x487998 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4) | inferred |
| 130 | 0x487998 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd3, 4) | inferred |
| 131 | 0x48799c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 132 | 0x4879a0 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 133 | 0x4879a0 | (unique, 0x10000653, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000653, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 134 | 0x4879a0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4) | inferred |
| 135 | 0x4879a0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xdc, 4) | inferred |
| 136 | 0x4879a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdc, 4) | inferred |
| 137 | 0x4879a0 | (register, 0x4000, 4) = cast((unique, 0x10000653, 4)) | (register, 0x4000, 4) | (unique, 0x10000653, 4) | inferred |
| 138 | 0x4879a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x4879a4 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4879a4 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x55, 8)) | (unique, 0x100003b3, 8) | (unique, 0x1000029b, 8), (const, 0x55, 8) | inferred |
| 141 | 0x4879a4 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x100003b3, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4879a4 | (unique, 0x1000051b, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4879a4 | (unique, 0x1000057b, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (unique, 0x1000051b, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4879a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000657, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000657, 8), (const, 0x3, 8) | inferred |
| 145 | 0x4879a4 | (unique, 0x10000657, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x0, 4)) | (unique, 0x10000657, 8) | (unique, 0x1000057b, 8), (const, 0x0, 4) | inferred |
| 146 | 0x4879a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 147 | 0x4879b8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 148 | 0x4879b8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xee, 4) | inferred |
| 149 | 0x4879b8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xee, 4) | inferred |
| 150 | 0x4879b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xee, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xee, 4) | inferred |
| 151 | 0x4879bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 152 | 0x4879c0 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 153 | 0x4879c0 | (unique, 0x1000065f, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000065f, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 154 | 0x4879c0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf7, 4) | inferred |
| 155 | 0x4879c0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xf7, 4) | inferred |
| 156 | 0x4879c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf7, 4) | inferred |
| 157 | 0x4879c0 | (register, 0x4000, 4) = cast((unique, 0x1000065f, 4)) | (register, 0x4000, 4) | (unique, 0x1000065f, 4) | inferred |
| 158 | 0x4879d0 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 159 | 0x4879d0 | (register, 0x5000, 16) = int_zext((unique, 0x10000663, 4)) | (register, 0x5000, 16) | (unique, 0x10000663, 4) | inferred |
| 160 | 0x4879d0 | (unique, 0x10000663, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000663, 4) | (register, 0x5000, 4) | inferred |
| 161 | 0x4879d4 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 162 | 0x4879d4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000667, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000667, 16) | inferred |
| 163 | 0x4879d4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x107, 4) | inferred |
| 164 | 0x4879d4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x107, 4) | inferred |
| 165 | 0x4879d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x107, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x107, 4) | inferred |
| 166 | 0x4879d4 | (unique, 0x10000667, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000667, 16) | (register, 0x5000, 16) | inferred |
| 167 | 0x4879dc | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 168 | 0x4879dc | (register, 0x5000, 16) = int_zext((unique, 0x10000677, 4)) | (register, 0x5000, 16) | (unique, 0x10000677, 4) | inferred |
| 169 | 0x4879dc | (unique, 0x10000677, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000677, 4) | (register, 0x5000, 4) | inferred |
| 170 | 0x4879e0 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 171 | 0x4879e0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000067b, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000067b, 16) | inferred |
| 172 | 0x4879e0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x114, 4) | inferred |
| 173 | 0x4879e0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x114, 4) | inferred |
| 174 | 0x4879e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x114, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x114, 4) | inferred |
| 175 | 0x4879e0 | (unique, 0x1000067b, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000067b, 16) | (register, 0x5000, 16) | inferred |
| 176 | 0x4879e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x4879e4 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4879e4 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x2c, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100002bb, 8), (const, 0x2c, 8) | inferred |
| 179 | 0x4879e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c3, 8), (const, 0x4, 8) | inferred |
| 180 | 0x4879e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x4879e8 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4879e8 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x2c, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100002cb, 8), (const, 0x2c, 8) | inferred |
| 183 | 0x4879e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d3, 8), (const, 0xc, 8) | inferred |
| 184 | 0x4879f4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 185 | 0x4879f8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 186 | 0x4879fc | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3d051eb8, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3d051eb8, 4) | inferred |
| 187 | 0x487a00 | (register, 0x5000, 16) = int_zext((unique, 0x1000068b, 4)) | (register, 0x5000, 16) | (unique, 0x1000068b, 4) | inferred |
| 188 | 0x487a00 | (unique, 0x1000068b, 4) = cast((register, 0x5100, 4)) | (unique, 0x1000068b, 4) | (register, 0x5100, 4) | inferred |
| 189 | 0x487a04 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 190 | 0x487a04 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000068f, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000068f, 16) | inferred |
| 191 | 0x487a04 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x13b, 4) | inferred |
| 192 | 0x487a04 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x13b, 4) | inferred |
| 193 | 0x487a04 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x13b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x13b, 4) | inferred |
| 194 | 0x487a04 | (unique, 0x1000068f, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000068f, 16) | (register, 0x5000, 16) | inferred |
| 195 | 0x487a08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x487a08 | (unique, 0x100002db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x487a08 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x2c, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100002db, 8), (const, 0x2c, 8) | inferred |
| 198 | 0x487a08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e3, 8), (const, 0x8, 8) | inferred |
| 199 | 0x487a0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002fb, 8) | exact |
| 200 | 0x487a0c | (unique, 0x100002eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x487a0c | (unique, 0x100002fb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x487a0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002eb, 8), (const, 0x2c, 8) | inferred |
| 203 | 0x487a1c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 204 | 0x487a20 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 205 | 0x487a2c | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x3f600000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3f600000, 4) | inferred |
| 206 | 0x487a30 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100001c3, 8), (unique, 0x100001b3, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100001c3, 8), (unique, 0x100001b3, 8) | inferred |
| 207 | 0x487a30 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x168, 4) | inferred |
| 208 | 0x487a30 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x168, 4) | inferred |
| 209 | 0x487a30 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x168, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x168, 4) | inferred |
| 210 | 0x487a30 | (unique, 0x100001b3, 8) = copy((const, 0x83e5e9, 8)) | (unique, 0x100001b3, 8) | (const, 0x83e5e9, 8) | inferred |
| 211 | 0x487a30 | (unique, 0x100001c3, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100001c3, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 212 | 0x487a3c | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 213 | 0x487a3c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x16d, 4) | inferred |
| 214 | 0x487a3c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x16d, 4) | inferred |
| 215 | 0x487a3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16d, 4) | inferred |
| 216 | 0x487a44 | (unique, 0x2b00, 1) = float_less((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x487a44 | if ((unique, 0x2b00, 1)) goto (ram, 0x487a54, 1) |  | (ram, 0x487a54, 1), (unique, 0x2b00, 1) | inferred |
| 218 | 0x487a48 | (register, 0x5000, 4) = float_div((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x487a4c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 220 | 0x487a4c | (register, 0x5000, 16) = int_zext((unique, 0x1000069f, 4)) | (register, 0x5000, 16) | (unique, 0x1000069f, 4) | inferred |
| 221 | 0x487a4c | (unique, 0x1000069f, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000069f, 4) | (register, 0x5000, 4) | inferred |
| 222 | 0x487a50 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 223 | 0x487a50 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100006a3, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100006a3, 16) | inferred |
| 224 | 0x487a50 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x188, 4) | inferred |
| 225 | 0x487a50 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x188, 4) | inferred |
| 226 | 0x487a50 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x188, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x188, 4) | inferred |
| 227 | 0x487a50 | (unique, 0x100006a3, 16) = cast((register, 0x5000, 16)) | (unique, 0x100006a3, 16) | (register, 0x5000, 16) | inferred |
| 228 | 0x487a54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 229 | 0x487a54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 230 | 0x487a54 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 231 | 0x487a54 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 232 | 0x487a54 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 233 | 0x487a54 | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x487a54 | (unique, 0x10000313, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x487a54 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x2c, 8)) | (unique, 0x100003fb, 8) | (unique, 0x10000303, 8), (const, 0x2c, 8) | inferred |
| 236 | 0x487a54 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x2c, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000313, 8), (const, 0x2c, 8) | inferred |
| 237 | 0x487a54 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100003fb, 8), (const, 0x4, 8) | inferred |
| 238 | 0x487a54 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000040b, 8), (const, 0x8, 8) | inferred |
| 239 | 0x487a58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 240 | 0x487a58 | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x487a58 | (unique, 0x10000333, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x487a58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000323, 8), (const, 0x2c, 8) | inferred |
| 243 | 0x487a5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x487a5c | (unique, 0x1000033b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x487a5c | (unique, 0x10000423, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x2c, 8)) | (unique, 0x10000423, 8) | (unique, 0x1000033b, 8), (const, 0x2c, 8) | inferred |
| 246 | 0x487a5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000423, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000423, 8), (const, 0xc, 8) | inferred |
| 247 | 0x487a64 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x487a68 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 249 | 0x487a6c | (register, 0x5140, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 250 | 0x487a70 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 251 | 0x487a70 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1b3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1b3, 4) | inferred |
| 252 | 0x487a70 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1b3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1b3, 4) | inferred |
| 253 | 0x487a70 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b3, 4) | inferred |
| 254 | 0x487a84 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 255 | 0x487a8c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 256 | 0x487a8c | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 257 | 0x487a90 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100001cb, 8), (unique, 0x100001bb, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100001cb, 8), (unique, 0x100001bb, 8) | inferred |
| 258 | 0x487a90 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1cc, 4) | inferred |
| 259 | 0x487a90 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1cc, 4) | inferred |
| 260 | 0x487a90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1cc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1cc, 4) | inferred |
| 261 | 0x487a90 | (unique, 0x100001bb, 8) = copy((const, 0x83e5e9, 8)) | (unique, 0x100001bb, 8) | (const, 0x83e5e9, 8) | inferred |
| 262 | 0x487a90 | (unique, 0x100001cb, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100001cb, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 263 | 0x487a9c | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 264 | 0x487a9c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1d4, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1d4, 4) | inferred |
| 265 | 0x487a9c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1d4, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1d4, 4) | inferred |
| 266 | 0x487a9c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1d4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1d4, 4) | inferred |
| 267 | 0x487aa0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 268 | 0x487ab4 | return  |  | (const, 0x0, 8) | inferred |
| 269 | 0x487ab4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x487894\n0x4878b4"]
    BB1["Block 1\n0x4878b8\n0x487a44"]
    BB2["Block 2\n0x487a48\n0x487a50"]
    BB3["Block 3\n0x487a54\n0x487a9c"]
    BB4["Block 4\n0x487aa0\n0x487ab4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487894 | 0x4878b4 | 0 | 2 |
| 1 | 0x4878b8 | 0x487a44 | 1 | 2 |
| 2 | 0x487a48 | 0x487a50 | 1 | 1 |
| 3 | 0x487a54 | 0x487a9c | 2 | 1 |
| 4 | 0x487aa0 | 0x487ab4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x487894\n0x4878b7"]
    BB1["Block 1\n0x4878b8\n0x487a47"]
    BB2["Block 2\n0x487a48\n0x487a53"]
    BB3["Block 3\n0x487a54\n0x487a9f"]
    BB4["Block 4\n0x487aa0\n0x487ab7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x487894 | 0x4878b7 | 9 |
| 1 | 0x4878b8 | 0x487a47 | 100 |
| 2 | 0x487a48 | 0x487a53 | 3 |
| 3 | 0x487a54 | 0x487a9f | 19 |
| 4 | 0x487aa0 | 0x487ab7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetSaveNotification * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| return | ['(const, 0x0, 8)'] |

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
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
    SetBackground_callee["SetBackground"]
    Draw -->|"call"| SetBackground_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    Draw -->|"call"| SetRightJustifyWrap_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Draw -->|"call"| SetDropColor_callee
    SetWrapx_callee["SetWrapx"]
    Draw -->|"call"| SetWrapx_callee
    SetCentreSize_callee["SetCentreSize"]
    Draw -->|"call"| SetCentreSize_callee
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4878e0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x487904` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48791c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x487934` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x48794c` | No | Yes | DrawRect |
| `SetBackground` | `CFont` | `0x31f520` | `0x487958` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x487960` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x487968` | No | Yes | SetFontStyle |
| `SetOrientation` | `CFont` | `0x32f160` | `0x487970` | No | Yes | SetOrientation |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x487978` | No | Yes | SetRightJustifyWrap |
| `SetEdge` | `CFont` | `0x319c70` | `0x487980` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x487998` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x4879a0` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4879b8` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x4879c0` | No | Yes | SetDropColor |
| `SetWrapx` | `CFont` | `0x32a390` | `0x4879d4` | No | Yes | SetWrapx |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x4879e0` | No | Yes | SetCentreSize |
| `SetScale` | `CFont` | `0x320440` | `0x487a04` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x487a30` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x487a3c` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x487a50` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x487a70` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x487a90` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x487a9c` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870158` | — | — | INDIRECTION | No | Yes |
| `0x8adc70` | — | — | DATA | No | Yes |
| `0x92b0a0` | — | — | DATA | No | Yes |

## Class Context: `CWidgetSaveNotification`

```mermaid
classDiagram
    class CWidgetSaveNotification {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetSaveNotification()
        CWidgetSaveNotification()
        virtual Update()
        virtual Draw()
        EndSave()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b068`
