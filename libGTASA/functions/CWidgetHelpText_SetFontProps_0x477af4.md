# Function: `SetFontProps`

> **Qualified Name:** `CWidgetHelpText::SetFontProps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x477af4` |
| **Signature** | `int SetFontProps(CWidgetHelpText * this, GxtChar * pString)` |
| **Return Type** | `int` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x477af4` .. `0x477c23` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:656
DWARF DIE: 37146a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int SetFontProps(CWidgetHelpText * this, GxtChar * pString)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x477af4
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: int SetFontProps(CWidgetHelpText * this, GxtChar * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetJustify @ 0x327460 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetDropShadowPosition @ 0x32a750 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: GetNumberLines @ 0x32eb70 | CFont
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WidgetHelpText.cpp:656
   DWARF DIE: 37146a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int SetFontProps(CWidgetHelpText * this, GxtChar * pString) */

int __thiscall CWidgetHelpText::SetFontProps(CWidgetHelpText *this,GxtChar *pString)

{
  Int16 IVar1;
  float fVar2;
  float fVar3;
  CRGBA aCStack_38 [2];
  
                    /* Unresolved local var: float fExtraSpace@[???] */
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  fVar2 = 0.0;
  if ((CTouchInterface::m_pWidgets[0x29] != (CWidget *)0x0) &&
     (CTouchInterface::m_pWidgets[0x29]->m_bCachedEnabled != false)) {
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
                    /* Begin: inline float Width(CRect * this) */
    fVar2 = ABS((CTouchInterface::m_pWidgets[0x29]->m_RectScreen).right -
                (CTouchInterface::m_pWidgets[0x29]->m_RectScreen).left);
  }
  fVar3 = (this->super_CWidget).m_RectScreen.right;
                    /* Begin: inline float Width(CRect * this) */
  CFont::SetWrapx((float)(float16)ZEXT416((uint)((fVar3 - ABS(fVar3 - (this->super_CWidget).
                                                                      m_RectScreen.left) * 0.0125) -
                                                fVar2)));
  CFont::SetProportional('\x01');
  CFont::SetOrientation('\x01');
  CFont::SetJustify('\0');
  CFont::SetFontStyle('\x01');
  CFont::SetBackground('\0','\0');
  CFont::SetDropShadowPosition('\0');
  CRGBA::CRGBA(aCStack_38,0xff,0xff,0xff,
               (UInt8)(int)(*(float *)&(this->super_CWidget).field_0xa4 * 255.0));
  CFont::SetColor((RwRGBA)SUB84(aCStack_38,0));
  CFont::SetScale((float)(float16)ZEXT816(0x3f800000));
  fVar3 = this->m_fTextHeight;
  fVar2 = CFont::GetHeight(false);
  if (fVar2 <= 1.0) {
    fVar2 = 1.0;
  }
  CFont::SetScale((float)(float16)ZEXT416((uint)((fVar3 / fVar2) * 0.75)));
  fVar2 = (this->super_CWidget).m_RectScreen.left;
                    /* Begin: inline float Width(CRect * this) */
  IVar1 = CFont::GetNumberLines
                    (fVar2 + ABS((this->super_CWidget).m_RectScreen.right - fVar2) * 0.0125,
                     (this->super_CWidget).m_RectScreen.bottom,pString);
  return (int)IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x477b18` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x477b20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2158, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x477b20` | **CBRANCH** | `` | `(ram, 0x477b3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x477b24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x477b24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2158, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x477b28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x477b28` | **CBRANCH** | `` | `(ram, 0x477b3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x477b2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 8 | `0x477b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2158, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x477b2c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x477b30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x477b30` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(ram, 0x9d2158, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x477b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x477b34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 14 | `0x477b38` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 15 | `0x477b3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x477b3c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x477b3c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x477b3c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x100000f0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x477b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000180, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x477b40` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 21 | `0x477b40` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x477b40` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x477b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x477b4c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 25 | `0x477b50` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 26 | `0x477b54` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| 27 | `0x477b54` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 28 | `0x477b58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 29 | `0x477b58` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100001e8, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x477b58` | **CAST** | `(unique, 0x100001e8, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 31 | `0x477b5c` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 32 | `0x477b5c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100001ec, 16)` | P-code operation |
| 33 | `0x477b5c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x477b5c` | **CAST** | `(unique, 0x100001ec, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 35 | `0x477b64` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 36 | `0x477b64` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x477b6c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 38 | `0x477b6c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x477b74` | **CALL** | `` | `(ram, 0x327460, 8), (const, 0x0, 1)` | Direct function call |
| 40 | `0x477b74` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x477b7c` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 42 | `0x477b7c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x477b88` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 44 | `0x477b88` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x477b90` | **CALL** | `` | `(ram, 0x32a750, 8), (const, 0x0, 1)` | Direct function call |
| 46 | `0x477b90` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x477b98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 48 | `0x477b98` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x477b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x477b98` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 51 | `0x477ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x477bac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 53 | `0x477bb0` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 54 | `0x477bb8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 55 | `0x477bb8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x477bb8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x477bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x477bc0` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 59 | `0x477bc0` | **SUBPIECE** | `(unique, 0x10000204, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x477bc0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x477bc0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| 62 | `0x477bc4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 63 | `0x477bc8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f800000, 8)` | Zero-extend integer to a larger bit-width |
| 64 | `0x477bcc` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 65 | `0x477bcc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000208, 16)` | P-code operation |
| 66 | `0x477bcc` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x477bcc` | **CAST** | `(unique, 0x10000208, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 68 | `0x477bd0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x477bd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x477bd8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 71 | `0x477bd8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x477bdc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 73 | `0x477bdc` | **CBRANCH** | `` | `(ram, 0x477be0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x477bdc` | **COPY** | `(unique, 0x100001e0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 75 | `0x477bdc` | **COPY** | `(unique, 0x100001e4, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 76 | `0x477be0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x100000bd, 4)` | Floating-point division |
| 77 | `0x477be0` | **MULTIEQUAL** | `(unique, 0x100000bd, 4)` | `(unique, 0x100001e0, 4), (unique, 0x100001e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x477be8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 79 | `0x477be8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000218, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x477be8` | **CAST** | `(unique, 0x10000218, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 81 | `0x477bec` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 82 | `0x477bec` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000021c, 16)` | P-code operation |
| 83 | `0x477bec` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x477bec` | **CAST** | `(unique, 0x1000021c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 85 | `0x477bf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 86 | `0x477bf0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x477bf0` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x477bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000140, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x477bf4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 90 | `0x477bf4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 91 | `0x477bf4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x477bf4` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x477bf4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000158, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x477bf4` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000168, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x477bf4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x477bf4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x477bfc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 98 | `0x477c00` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 99 | `0x477c04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| 100 | `0x477c04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x477c08` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32eb70, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 102 | `0x477c08` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x477c18` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 104 | `0x477c20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 105 | `0x477c20` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x7cb00, 4)` | Direct copy/assignment of a value |
| 106 | `0x477c20` | **COPY** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1110 | 1125 | 15 |
| IVar1 | (register, 0x4000, 2) | ? | — | 256 | 280 | 24 |
| fVar2 | (unique, 0x100000bd, 4) | ? | — | 207 | 1089 | 882 |
| fVar2 | (unique, 0x100001e0, 4) | ? | — | 1089 | 1140 | 51 |
| fVar2 | (unique, 0x100001e4, 4) | ? | — | 1089 | 1141 | 52 |
| fVar2 | (register, 0x5000, 4) | ? | — | 98 | 982 | 884 |
| fVar2 | (register, 0x5000, 4) | ? | — | 982 | 990 | 8 |
| fVar2 | (register, 0x5000, 4) | ? | — | 62 | 982 | 920 |
| fVar2 | (register, 0x5000, 4) | ? | — | 194 | 1140 | 946 |
| fVar2 | (register, 0x5000, 4) | ? | — | 225 | 254 | 29 |
| fVar3 | (register, 0x5020, 4) | ? | — | 68 | 97 | 29 |
| fVar3 | (register, 0x5140, 4) | ? | — | 186 | 207 | 21 |
| pString | (register, 0x4008, 8) | ? | — | 256 | 256 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHelpText * | 1 |
| pString | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (unique, 0x100000bd, 4) | 0x477be0 | FLOAT_DIV@0x477be0 |
| fVar2 | (register, 0x5000, 4) | 0x477b3c | FLOAT_SUB@0x477b58 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 221 | Edges: 220

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x477af4 | — |
| block_1 | BlockNode | B1 | 0x477b24 | — |
| block_2 | BlockNode | B2 | 0x477b2c | — |
| block_3 | BlockNode | B3 | 0x477b3c | — |
| block_4 | BlockNode | B4 | 0x477bdc | — |
| block_5 | BlockNode | B5 | 0x477be0 | — |
| stmt_0 | StmtNode | assignment | 0x477b18 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x477b20 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2158, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x477b20 | 2 |
| expr_5 | ExprNode | None (ram, 0x477b3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x477b24 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x477b24 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9d2158, 8), (const, 0x5a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x477b28 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x477b28 | 6 |
| expr_13 | ExprNode | None (ram, 0x477b3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x477b2c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x477b2c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (ram, 0x9d2158, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x477b2c | 9 |
| expr_19 | ExprNode | (unique, 0x100000d8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x477b30 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x477b30 | 11 |
| expr_23 | ExprNode | (unique, 0x100000e0, 8) (ram, 0x9d2158, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x477b30 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x477b34 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x477b38 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | load | 0x477b3c | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x477b3c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_34 | StmtNode | assignment | 0x477b3c | 17 |
| expr_35 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x477b3c | 18 |
| expr_37 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000f0, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x477b3c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000180, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x477b40 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x477b40 | 21 |
| expr_43 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x477b40 | 22 |
| expr_45 | ExprNode | (unique, 0x10000110, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x477b40 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x477b4c | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x477b50 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x477b54 | 26 |
| expr_53 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (const, 0x3c4ccccd, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x477b54 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x477b58 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x477b58 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 16) (unique, 0x100001e8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x477b58 | 30 |
| expr_61 | ExprNode | (unique, 0x100001e8, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | call | 0x477b5c | 31 |
| expr_63 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x477b5c | 32 |
| expr_65 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100001ec, 16) | — | — |
| stmt_66 | StmtNode | assignment | 0x477b5c | 33 |
| expr_67 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x68, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x477b5c | 34 |
| expr_69 | ExprNode | (unique, 0x100001ec, 16) (register, 0x5000, 16) | — | — |
| stmt_70 | StmtNode | call | 0x477b64 | 35 |
| expr_71 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x477b64 | 36 |
| expr_73 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x6b, 4) | — | — |
| stmt_74 | StmtNode | call | 0x477b6c | 37 |
| expr_75 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x477b6c | 38 |
| expr_77 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x6e, 4) | — | — |
| stmt_78 | StmtNode | call | 0x477b74 | 39 |
| expr_79 | ExprNode | None (ram, 0x327460, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x477b74 | 40 |
| expr_81 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x72, 4) | — | — |
| stmt_82 | StmtNode | call | 0x477b7c | 41 |
| expr_83 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x477b7c | 42 |
| expr_85 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x75, 4) | — | — |
| stmt_86 | StmtNode | call | 0x477b88 | 43 |
| expr_87 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x477b88 | 44 |
| expr_89 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x7b, 4) | — | — |
| stmt_90 | StmtNode | call | 0x477b90 | 45 |
| expr_91 | ExprNode | None (ram, 0x32a750, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x477b90 | 46 |
| expr_93 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x7f, 4) | — | — |
| stmt_94 | StmtNode | load | 0x477b98 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x477b98 | 48 |
| expr_97 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x477b98 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8), (const, 0xa4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x477b98 | 50 |
| expr_101 | ExprNode | (unique, 0x100001fc, 8) (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x477ba0 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x477bac | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x477bb0 | 53 |
| expr_107 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | call | 0x477bb8 | 54 |
| expr_109 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_110 | StmtNode | assignment | 0x477bb8 | 55 |
| expr_111 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x477bb8 | 56 |
| expr_113 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0xa5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x477bbc | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x477bc0 | 58 |
| expr_117 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x477bc0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000204, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x477bc0 | 60 |
| expr_121 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0xae, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x477bc0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (unique, 0x10000204, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x477bc4 | 62 |
| expr_125 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x477bc8 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 16) (const, 0x3f800000, 8) | — | — |
| stmt_128 | StmtNode | call | 0x477bcc | 64 |
| expr_129 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x477bcc | 65 |
| expr_131 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000208, 16) | — | — |
| stmt_132 | StmtNode | assignment | 0x477bcc | 66 |
| expr_133 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0xb8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x477bcc | 67 |
| expr_135 | ExprNode | (unique, 0x10000208, 16) (register, 0x5000, 16) | — | — |
| stmt_136 | StmtNode | load | 0x477bd0 | 68 |
| expr_137 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x477bd0 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_140 | StmtNode | call | 0x477bd8 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x477bd8 | 71 |
| expr_143 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0xc2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x477bdc | 72 |
| expr_145 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x477bdc | 73 |
| expr_147 | ExprNode | None (ram, 0x477be0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x477bdc | 74 |
| expr_149 | ExprNode | (unique, 0x100001e0, 4) (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x477bdc | 75 |
| expr_151 | ExprNode | (unique, 0x100001e4, 4) (register, 0x5100, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x477be0 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (unique, 0x100000bd, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x477be0 | 77 |
| expr_155 | ExprNode | (unique, 0x100000bd, 4) (unique, 0x100001e0, 4), (unique, 0x100001e4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x477be8 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x477be8 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 16) (unique, 0x10000218, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x477be8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000218, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | call | 0x477bec | 81 |
| expr_163 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x477bec | 82 |
| expr_165 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000021c, 16) | — | — |
| stmt_166 | StmtNode | assignment | 0x477bec | 83 |
| expr_167 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0xdf, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x477bec | 84 |
| expr_169 | ExprNode | (unique, 0x1000021c, 16) (register, 0x5000, 16) | — | — |
| stmt_170 | StmtNode | load | 0x477bf0 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x477bf0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x477bf0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000150, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x477bf0 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000140, 8), (const, 0x2c, 8) | — | — |
| stmt_178 | StmtNode | load | 0x477bf4 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_180 | StmtNode | load | 0x477bf4 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x477bf4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x477bf4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x477bf4 | 93 |
| expr_187 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000158, 8), (const, 0x2c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x477bf4 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000168, 8), (const, 0x2c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x477bf4 | 95 |
| expr_191 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x477bf4 | 96 |
| expr_193 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001b8, 8), (const, 0xc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x477bfc | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x477c00 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x477c04 | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3c4ccccd, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x477c04 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | call | 0x477c08 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 2) (ram, 0x32eb70, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_204 | StmtNode | assignment | 0x477c08 | 102 |
| expr_205 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x100, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x477c18 | 103 |
| expr_207 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_208 | StmtNode | return | 0x477c20 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x477c20 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x477c20 | 106 |
| expr_213 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x477b18 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x477b20 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2158, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2158, 8), (const, 0x0, 8) | inferred |
| 2 | 0x477b20 | if ((unique, 0x31600, 1)) goto (ram, 0x477b3c, 1) |  | (ram, 0x477b3c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x477b24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x477b24 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2158, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2158, 8), (const, 0x5a, 8) | inferred |
| 5 | 0x477b28 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x477b28 | if ((unique, 0x31500, 1)) goto (ram, 0x477b3c, 1) |  | (ram, 0x477b3c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x477b2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 8 | 0x477b2c | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2158, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2158, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x477b2c | (unique, 0x100000d8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x477b30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x477b30 | (unique, 0x100000e0, 8) = ptrsub((ram, 0x9d2158, 8), (const, 0x2c, 8)) | (unique, 0x100000e0, 8) | (ram, 0x9d2158, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x477b30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 13 | 0x477b34 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x477b38 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x477b3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x477b3c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x477b3c | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x477b3c | (unique, 0x10000180, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x2c, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000f0, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x477b3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000180, 8), (const, 0x8, 8) | inferred |
| 20 | 0x477b40 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 21 | 0x477b40 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x477b40 | (unique, 0x10000110, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x477b40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x477b4c | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 25 | 0x477b50 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 26 | 0x477b54 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x3c4ccccd, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x3c4ccccd, 4) | inferred |
| 27 | 0x477b54 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 28 | 0x477b58 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x477b58 | (register, 0x5000, 16) = int_zext((unique, 0x100001e8, 4)) | (register, 0x5000, 16) | (unique, 0x100001e8, 4) | inferred |
| 30 | 0x477b58 | (unique, 0x100001e8, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001e8, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x477b5c | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 32 | 0x477b5c | (VARIABLE, 0x0, 4) = float2float((unique, 0x100001ec, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100001ec, 16) | inferred |
| 33 | 0x477b5c | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x68, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x68, 4) | inferred |
| 34 | 0x477b5c | (unique, 0x100001ec, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001ec, 16) | (register, 0x5000, 16) | inferred |
| 35 | 0x477b64 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 36 | 0x477b64 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x6b, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x6b, 4) | inferred |
| 37 | 0x477b6c | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 38 | 0x477b6c | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x6e, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x6e, 4) | inferred |
| 39 | 0x477b74 | (ram, 0x327460, 8)((const, 0x0, 1)) |  | (ram, 0x327460, 8), (const, 0x0, 1) | inferred |
| 40 | 0x477b74 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x72, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x72, 4) | inferred |
| 41 | 0x477b7c | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 42 | 0x477b7c | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x75, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x75, 4) | inferred |
| 43 | 0x477b88 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 44 | 0x477b88 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x7b, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x7b, 4) | inferred |
| 45 | 0x477b90 | (ram, 0x32a750, 8)((const, 0x0, 1)) |  | (ram, 0x32a750, 8), (const, 0x0, 1) | inferred |
| 46 | 0x477b90 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x7f, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x7f, 4) | inferred |
| 47 | 0x477b98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 48 | 0x477b98 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x477b98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000118, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8), (const, 0xa4, 8) | inferred |
| 50 | 0x477b98 | (unique, 0x100001fc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001fc, 8) | (unique, 0xc000, 8) | inferred |
| 51 | 0x477ba0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 52 | 0x477bac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 53 | 0x477bb0 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x477bb8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 55 | 0x477bb8 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 56 | 0x477bb8 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0xa5, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0xa5, 4) | inferred |
| 57 | 0x477bbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 58 | 0x477bc0 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 59 | 0x477bc0 | (unique, 0x10000204, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000204, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 60 | 0x477bc0 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0xae, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0xae, 4) | inferred |
| 61 | 0x477bc0 | (register, 0x4000, 4) = cast((unique, 0x10000204, 4)) | (register, 0x4000, 4) | (unique, 0x10000204, 4) | inferred |
| 62 | 0x477bc4 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 63 | 0x477bc8 | (register, 0x5000, 16) = int_zext((const, 0x3f800000, 8)) | (register, 0x5000, 16) | (const, 0x3f800000, 8) | inferred |
| 64 | 0x477bcc | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 65 | 0x477bcc | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000208, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000208, 16) | inferred |
| 66 | 0x477bcc | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0xb8, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0xb8, 4) | inferred |
| 67 | 0x477bcc | (unique, 0x10000208, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000208, 16) | (register, 0x5000, 16) | inferred |
| 68 | 0x477bd0 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x477bd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 70 | 0x477bd8 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 71 | 0x477bd8 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0xc2, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0xc2, 4) | inferred |
| 72 | 0x477bdc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 73 | 0x477bdc | if ((unique, 0x177b00, 1)) goto (ram, 0x477be0, 1) |  | (ram, 0x477be0, 1), (unique, 0x177b00, 1) | inferred |
| 74 | 0x477bdc | (unique, 0x100001e0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001e0, 4) | (register, 0x5000, 4) | inferred |
| 75 | 0x477bdc | (unique, 0x100001e4, 4) = copy((register, 0x5100, 4)) | (unique, 0x100001e4, 4) | (register, 0x5100, 4) | inferred |
| 76 | 0x477be0 | (register, 0x5000, 4) = float_div((register, 0x5140, 4), (unique, 0x100000bd, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x100000bd, 4) | inferred |
| 77 | 0x477be0 | (unique, 0x100000bd, 4) = phi((unique, 0x100001e0, 4), (unique, 0x100001e4, 4)) | (unique, 0x100000bd, 4) | (unique, 0x100001e0, 4), (unique, 0x100001e4, 4) | inferred |
| 78 | 0x477be8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 79 | 0x477be8 | (register, 0x5000, 16) = int_zext((unique, 0x10000218, 4)) | (register, 0x5000, 16) | (unique, 0x10000218, 4) | inferred |
| 80 | 0x477be8 | (unique, 0x10000218, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000218, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x477bec | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 82 | 0x477bec | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000021c, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000021c, 16) | inferred |
| 83 | 0x477bec | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0xdf, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0xdf, 4) | inferred |
| 84 | 0x477bec | (unique, 0x1000021c, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000021c, 16) | (register, 0x5000, 16) | inferred |
| 85 | 0x477bf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 86 | 0x477bf0 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x477bf0 | (unique, 0x10000150, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x477bf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000140, 8), (const, 0x2c, 8) | inferred |
| 89 | 0x477bf4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 90 | 0x477bf4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 91 | 0x477bf4 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x477bf4 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x477bf4 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x2c, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000158, 8), (const, 0x2c, 8) | inferred |
| 94 | 0x477bf4 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x2c, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000168, 8), (const, 0x2c, 8) | inferred |
| 95 | 0x477bf4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 96 | 0x477bf4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001b8, 8), (const, 0xc, 8) | inferred |
| 97 | 0x477bfc | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x477c00 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 99 | 0x477c04 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3c4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3c4ccccd, 4) | inferred |
| 100 | 0x477c04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x477c08 | (register, 0x4000, 2) = (ram, 0x32eb70, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4008, 8)) | (register, 0x4000, 2) | (ram, 0x32eb70, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 102 | 0x477c08 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x100, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x100, 4) | inferred |
| 103 | 0x477c18 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 104 | 0x477c20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 105 | 0x477c20 | (register, 0x4000, 4) = copy((unique, 0x7cb00, 4)) | (register, 0x4000, 4) | (unique, 0x7cb00, 4) | inferred |
| 106 | 0x477c20 | (ram, 0x9d2158, 8) = copy((ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x477af4\n0x477b20"]
    BB1["Block 1\n0x477b24\n0x477b28"]
    BB2["Block 2\n0x477b2c\n0x477b38"]
    BB3["Block 3\n0x477b3c\n0x477bdc"]
    BB4["Block 4\n0x477bdc\n0x477bdc"]
    BB5["Block 5\n0x477be0\n0x477c20"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x477af4 | 0x477b20 | 0 | 2 |
| 1 | 0x477b24 | 0x477b28 | 1 | 2 |
| 2 | 0x477b2c | 0x477b38 | 1 | 1 |
| 3 | 0x477b3c | 0x477bdc | 3 | 2 |
| 4 | 0x477bdc | 0x477bdc | 1 | 1 |
| 5 | 0x477be0 | 0x477c20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x477af4\n0x477b23"]
    BB1["Block 1\n0x477b24\n0x477b2b"]
    BB2["Block 2\n0x477b2c\n0x477b3b"]
    BB3["Block 3\n0x477b3c\n0x477c23"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x477af4 | 0x477b23 | 12 |
| 1 | 0x477b24 | 0x477b2b | 2 |
| 2 | 0x477b2c | 0x477b3b | 4 |
| 3 | 0x477b3c | 0x477c23 | 58 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHelpText * |
| parameter | pString | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327460, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x32a750, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32eb70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetFontProps["SetFontProps"]
    RenderTopStyle_caller["RenderTopStyle"]
    RenderTopStyle_caller --> SetFontProps
    ProcessTopStyle_caller["ProcessTopStyle"]
    ProcessTopStyle_caller --> SetFontProps
    SetWrapx_callee["SetWrapx"]
    SetFontProps -->|"call"| SetWrapx_callee
    SetProportional_callee["SetProportional"]
    SetFontProps -->|"call"| SetProportional_callee
    SetOrientation_callee["SetOrientation"]
    SetFontProps -->|"call"| SetOrientation_callee
    SetJustify_callee["SetJustify"]
    SetFontProps -->|"call"| SetJustify_callee
    SetFontStyle_callee["SetFontStyle"]
    SetFontProps -->|"call"| SetFontStyle_callee
    SetBackground_callee["SetBackground"]
    SetFontProps -->|"call"| SetBackground_callee
    SetDropShadowPosition_callee["SetDropShadowPosition"]
    SetFontProps -->|"call"| SetDropShadowPosition_callee
    CRGBA_callee["CRGBA"]
    SetFontProps -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    SetFontProps -->|"call"| SetColor_callee
    SetScale_callee["SetScale"]
    SetFontProps -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    SetFontProps -->|"call"| GetHeight_callee
    SetScale_callee["SetScale"]
    SetFontProps -->|"call"| SetScale_callee
    GetNumberLines_callee["GetNumberLines"]
    SetFontProps -->|"call"| GetNumberLines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderTopStyle` | `CWidgetHelpText` | `0x477c24` |
| `ProcessTopStyle` | `CWidgetHelpText` | `0x476ce4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWrapx` | `CFont` | `0x32a390` | `0x477b5c` | No | Yes | SetWrapx |
| `SetProportional` | `CFont` | `0x3248c0` | `0x477b64` | No | Yes | SetProportional |
| `SetOrientation` | `CFont` | `0x32f160` | `0x477b6c` | No | Yes | SetOrientation |
| `SetJustify` | `CFont` | `0x327460` | `0x477b74` | No | Yes | SetJustify |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x477b7c` | No | Yes | SetFontStyle |
| `SetBackground` | `CFont` | `0x31f520` | `0x477b88` | No | Yes | SetBackground |
| `SetDropShadowPosition` | `CFont` | `0x32a750` | `0x477b90` | No | Yes | SetDropShadowPosition |
| `CRGBA` | `CRGBA` | `0x327980` | `0x477bb8` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x477bc0` | No | Yes | SetColor |
| `SetScale` | `CFont` | `0x320440` | `0x477bcc` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x477bd8` | No | Yes | GetHeight |
| `SetScale` | `CFont` | `0x320440` | `0x477bec` | No | Yes | SetScale |
| `GetNumberLines` | `CFont` | `0x32eb70` | `0x477c08` | No | Yes | GetNumberLines |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f8c0` | — | — | INDIRECTION | No | Yes |
| `0x8ab7b8` | — | — | DATA | No | Yes |
| `0x476d14` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477c84` | CWidgetHelpText::RenderTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetHelpText::SetFontProps | CWidgetHelpText | WRITE | Yes | Yes |

## Class Context: `CWidgetHelpText`

```mermaid
classDiagram
    class CWidgetHelpText {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ConditionSatisfied()
        GetNumQueuedMessages()
        IsStringQueued()
        ClearQueue()
        Process()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928900`
