# Function: `RenderRowText`

> **Qualified Name:** `CWidgetWager::RenderRowText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48a52c` |
| **Signature** | `void RenderRowText(CWidgetWager * this, GxtChar * pGxtTop, GxtChar * pGxtBottom, CRect RectCell, int nColorIndex, float fAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetWager` |
| **Class** | `CWidgetWager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x48a52c` .. `0x48a6bf` |

## Function Metadata

**Comment:**

WidgetWager.cpp:258
DWARF DIE: 441b5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RenderRowText(CWidgetWager * this, GxtChar * pGxtTop, GxtChar * pGxtBottom, CRect RectCell, int nColorIndex, float fAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48a52c
 * Qualified namespace: CWidgetWager
 * Class / struct (namespace): CWidgetWager
 * Signature: void RenderRowText(CWidgetWager * this, GxtChar * pGxtTop, GxtChar * pGxtBottom, CRect RectCell, int nColorIndex, float fAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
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
 * TYPE: CWidgetWager * | CWidgetWager
 * TYPE: int | int
 */

/* WARNING: Struct "CWidgetWager": ignoring overlapping field "m_szTitle" */
/* WidgetWager.cpp:258
   DWARF DIE: 441b5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RenderRowText(CWidgetWager * this, GxtChar * pGxtTop, GxtChar *
   pGxtBottom, CRect RectCell, int nColorIndex, float fAlpha) */

void __thiscall
CWidgetWager::RenderRowText
          (CWidgetWager *this,GxtChar *pGxtTop,GxtChar *pGxtBottom,CRect RectCell,int nColorIndex,
          float fAlpha)

{
  UInt8 red;
  UInt8 green;
  UInt8 blue;
  float fVar1;
  float x;
  float fVar2;
  CRGBA aCStack_70 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_68 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_60 [2];
  CRGBA aCStack_58 [2];
  
                    /* Unresolved local var: CRGBA Color@[???] */
  CRGBA::CRGBA(aCStack_58,0xff,0xff,0xff,(UInt8)(int)(fAlpha * 255.0));
  CFont::SetColor((RwRGBA)SUB84(aCStack_58,0));
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  x = RectCell.left + ABS(RectCell.right - RectCell.left) * 0.0675;
  fVar2 = (RectCell.top + RectCell.bottom) * 0.5;
  fVar1 = CFont::GetHeight(false);
  CFont::PrintString(x,fVar2 + fVar1 * -1.25,pGxtTop);
  CFont::RenderFontBuffer();
  CRGBA::CRGBA((CRGBA *)&local_60[0].field_0,0xff,0xff,0xff,0xff);
  if (nColorIndex == 1) {
    green = 'g';
    red = '\0';
    blue = '\0';
  }
  else {
    if (nColorIndex != 2) goto LAB_0048a664;
    red = ']';
    green = 0x8e;
    blue = 0xbe;
  }
  CRGBA::CRGBA((CRGBA *)&local_68[0].field_0,red,green,blue,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  local_60[0].field_0.red = local_68[0].field_0.red;
  local_60[0].field_0.green = local_68[0].field_0.green;
  local_60[0].field_0.blue = local_68[0].field_0.blue;
  local_60[0].field_0.alpha = local_68[0].field_0.alpha;
LAB_0048a664:
  CRGBA::CRGBA(aCStack_70,local_60[0].field_0.red,local_60[0].field_0.green,local_60[0].field_0.blue
               ,(UInt8)(int)((float)(byte)local_60[0]._3_1_ * fAlpha));
  CFont::SetColor((RwRGBA)SUB84(aCStack_70,0));
  fVar1 = CFont::GetHeight(false);
  CFont::PrintString(x,fVar2 + fVar1 * 0.25,pGxtBottom);
  CFont::RenderFontBuffer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48a52c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x48a52c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x48a52c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x48a52c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x48a52c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48a52c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48a564` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 7 | `0x48a56c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 8 | `0x48a570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48a58c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 10 | `0x48a58c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x48a58c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48a58c` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x48a58c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48a58c` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48a58c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48a58c` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48a58c` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48a58c` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48a590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x48a594` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 21 | `0x48a594` | **SUBPIECE** | `(unique, 0x100000e0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x48a594` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x48a594` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48a594` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48a594` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x48a594` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48a594` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x48a594` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x48a594` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48a594` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| 31 | `0x48a5a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 32 | `0x48a5a4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 33 | `0x48a5ac` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 34 | `0x48a5b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d8a3d71, 4)` | Floating-point multiplication |
| 35 | `0x48a5b4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x48a5b8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 37 | `0x48a5bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 38 | `0x48a5bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x48a5bc` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48a5bc` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x48a5bc` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x48a5bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x48a5bc` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x48a5bc` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x48a5bc` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x48a5c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbfa00000, 4)` | Floating-point multiplication |
| 47 | `0x48a5c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x48a5d0` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5120, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 49 | `0x48a5d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x48a5d0` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x48a5d0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x48a5d0` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x48a5d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x48a5d0` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x48a5d0` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x48a5d0` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x48a5d4` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 58 | `0x48a5d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x48a5d4` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x48a5d4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x48a5d4` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x48a5d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x48a5d4` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x48a5d4` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x48a5d4` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x48a5d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x48a5ec` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100000ec, 8), (const, 0xff, 1), (const...` | Direct function call |
| 68 | `0x48a5ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x48a5ec` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x48a5ec` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x48a5ec` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x48a5ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x48a5ec` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x48a5ec` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x48a5ec` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x48a5ec` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x48a5ec` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 78 | `0x48a5f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 79 | `0x48a5f4` | **CBRANCH** | `` | `(ram, 0x48a618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x48a5f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 81 | `0x48a5fc` | **CBRANCH** | `` | `(ram, 0x48a654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x48a600` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x48a604` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x5d, 1)` | Direct copy/assignment of a value |
| 84 | `0x48a608` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x8e, 1)` | Direct copy/assignment of a value |
| 85 | `0x48a60c` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xbe, 1)` | Direct copy/assignment of a value |
| 86 | `0x48a614` | **BRANCH** | `` | `(ram, 0x48a62c, 1)` | Unconditional jump to target address |
| 87 | `0x48a61c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x67, 1)` | Direct copy/assignment of a value |
| 88 | `0x48a624` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x48a628` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x48a62c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100000fc, 8), (register, 0x4008, 1), (...` | Direct function call |
| 91 | `0x48a62c` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x48a62c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x48a62c` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x48a62c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x48a62c` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x48a62c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x48a62c` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x48a62c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x48a62c` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 100 | `0x48a640` | **COPY** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffff98, 1)` | Direct copy/assignment of a value |
| 101 | `0x48a644` | **COPY** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffff99, 1)` | Direct copy/assignment of a value |
| 102 | `0x48a648` | **COPY** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffff9a, 1)` | Direct copy/assignment of a value |
| 103 | `0x48a64c` | **COPY** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffff9b, 1)` | Direct copy/assignment of a value |
| 104 | `0x48a650` | **BRANCH** | `` | `(ram, 0x48a664, 1)` | Unconditional jump to target address |
| 105 | `0x48a664` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000ac, 4)` | P-code operation |
| 106 | `0x48a664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x48a664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x48a664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x48a664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x48a664` | **INT_ZEXT** | `(unique, 0x100000ac, 4)` | `(unique, 0x10000104, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x48a664` | **CAST** | `(unique, 0x10000104, 1)` | `(stack, 0xffffffffffffffa3, 1)` | Type cast without changing bit representation |
| 112 | `0x48a668` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 113 | `0x48a66c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 114 | `0x48a674` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (stack, 0xffffffffffffffa0, 1...` | Direct function call |
| 115 | `0x48a674` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x48a674` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x48a674` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x48a674` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x48a674` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x48a67c` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 121 | `0x48a67c` | **SUBPIECE** | `(unique, 0x10000105, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x48a67c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x48a67c` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x48a67c` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x48a67c` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x48a67c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| 127 | `0x48a684` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 128 | `0x48a684` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x48a684` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x48a684` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x48a684` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x48a68c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 133 | `0x48a68c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x48a698` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5120, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 135 | `0x48a698` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x48a698` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x48a698` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x48a698` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x48a69c` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 140 | `0x48a69c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x48a69c` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x48a69c` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x48a69c` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x48a6bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1268 | 1268 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1268 | 1269 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1269 | 1270 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1270 | 1271 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1271 | 1272 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1272 | 1273 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1273 | 1274 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 218 | 1274 | 1056 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1320 | 1320 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1320 | 1321 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1321 | 1322 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1322 | 1323 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1323 | 1324 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1324 | 1325 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1325 | 1332 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 218 | 1332 | 1114 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 244 | 1332 | 1088 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1327 | 1328 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1328 | 1329 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1329 | 1330 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1330 | 1331 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1331 | 1331 | 0 |
| red | (register, 0x4008, 1) | ? | — | 203 | 1506 | 1303 |
| red | (register, 0x4008, 1) | ? | — | 1504 | 1506 | 2 |
| red | (register, 0x4008, 1) | ? | — | 1505 | 1506 | 1 |
| blue | (register, 0x4018, 1) | ? | — | 203 | 1509 | 1306 |
| blue | (register, 0x4018, 1) | ? | — | 1507 | 1509 | 2 |
| blue | (register, 0x4018, 1) | ? | — | 1508 | 1509 | 1 |
| green | (register, 0x4010, 1) | ? | — | 203 | 1241 | 1038 |
| green | (register, 0x4010, 1) | ? | — | 1239 | 1241 | 2 |
| green | (register, 0x4010, 1) | ? | — | 1240 | 1241 | 1 |
| x | (register, 0x5120, 4) | ? | — | 121 | 264 | 143 |
| fVar1 | (register, 0x5000, 4) | ? | — | 128 | 134 | 6 |
| fVar1 | (register, 0x5000, 4) | ? | — | 251 | 257 | 6 |
| fVar2 | (register, 0x5140, 4) | ? | — | 122 | 258 | 136 |
| pGxtTop | (register, 0x4008, 8) | ? | — | 141 | 141 | 0 |
| RectCell | (VARIABLE, 0x0, 16) | ? | — | 369 | 372 | 3 |
| pGxtBottom | (register, 0x4010, 8) | ? | — | 264 | 264 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fAlpha | (register, 0x5080, 4) | ? | — | 47 | 235 | 188 |
| nColorIndex | (register, 0x4018, 4) | ? | — | 170 | 181 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGxtTop | GxtChar * | 1 |
| RectCell | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | 1 |
| pGxtBottom | GxtChar * | 1 |
| this | CWidgetWager * | 1 |
| fAlpha | float | 1 |
| nColorIndex | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x48a664 | INDIRECT@0x48a674, CALL@0x48a674 |
| red | (register, 0x4008, 1) | 0x48a62c | CALL@0x48a62c |
| blue | (register, 0x4018, 1) | 0x48a62c | CALL@0x48a62c |
| green | (register, 0x4010, 1) | 0x48a62c | CALL@0x48a62c |

### SSA Def-Use Graph

Nodes: 41 | Edges: 80

## Decompiler AST

Nodes: 297 | Edges: 296

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48a52c | — |
| block_1 | BlockNode | B1 | 0x48a618 | — |
| block_2 | BlockNode | B2 | 0x48a5f8 | — |
| block_3 | BlockNode | B3 | 0x48a600 | — |
| block_4 | BlockNode | B4 | 0x48a62c | — |
| block_5 | BlockNode | B5 | 0x48a664 | — |
| stmt_0 | StmtNode | assignment | 0x48a52c | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 16), (const, 0xc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48a52c | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48a52c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 16), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48a52c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48a52c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48a52c | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48a564 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x437f0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48a56c | 7 |
| expr_15 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48a570 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x48a58c | 9 |
| expr_19 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_20 | StmtNode | assignment | 0x48a58c | 10 |
| expr_21 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48a58c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x51, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48a58c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x51, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48a58c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x51, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48a58c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x51, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48a58c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x51, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48a58c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x51, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48a58c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x51, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48a58c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x51, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48a590 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x48a594 | 20 |
| expr_41 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48a594 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48a594 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x5a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48a594 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x5a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48a594 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x5a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48a594 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x5a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48a594 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48a594 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48a594 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x5a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48a594 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x5a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48a594 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (unique, 0x100000e0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48a5a0 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48a5a4 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48a5ac | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48a5b4 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3d8a3d71, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48a5b4 | 35 |
| expr_71 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48a5b8 | 36 |
| expr_73 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_74 | StmtNode | call | 0x48a5bc | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x48a5bc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x80, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48a5bc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x80, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48a5bc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x80, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48a5bc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x80, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48a5bc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x80, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48a5bc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x80, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48a5bc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x80, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48a5bc | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x80, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48a5c4 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbfa00000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48a5c4 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | call | 0x48a5d0 | 48 |
| expr_97 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5120, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_98 | StmtNode | assignment | 0x48a5d0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x8d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48a5d0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x8d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48a5d0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x8d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48a5d0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x8d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48a5d0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x8d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48a5d0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x8d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48a5d0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x8d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48a5d0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x8d, 4) | — | — |
| stmt_114 | StmtNode | call | 0x48a5d4 | 57 |
| expr_115 | ExprNode | None (ram, 0x330490, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48a5d4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x8f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48a5d4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x8f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x48a5d4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x8f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x48a5d4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x8f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x48a5d4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x8f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48a5d4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x8f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48a5d4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x8f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48a5d4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x8f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48a5d8 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_134 | StmtNode | call | 0x48a5ec | 67 |
| expr_135 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100000ec, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_136 | StmtNode | assignment | 0x48a5ec | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xa4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48a5ec | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0xa4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48a5ec | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0xa4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x48a5ec | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0xa4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48a5ec | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xa4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x48a5ec | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xa4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48a5ec | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0xa4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48a5ec | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xa4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48a5ec | 76 |
| expr_153 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48a5ec | 77 |
| expr_155 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x48a5f0 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x48a5f4 | 79 |
| expr_159 | ExprNode | None (ram, 0x48a618, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x48a5f8 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x48a5fc | 81 |
| expr_163 | ExprNode | None (ram, 0x48a654, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x48a600 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x48a604 | 83 |
| expr_167 | ExprNode | (register, 0x4008, 1) (const, 0x5d, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x48a608 | 84 |
| expr_169 | ExprNode | (register, 0x4010, 1) (const, 0x8e, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x48a60c | 85 |
| expr_171 | ExprNode | (register, 0x4018, 1) (const, 0xbe, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x48a614 | 86 |
| expr_173 | ExprNode | None (ram, 0x48a62c, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x48a61c | 87 |
| expr_175 | ExprNode | (register, 0x4010, 1) (const, 0x67, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x48a624 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x48a628 | 89 |
| expr_179 | ExprNode | (register, 0x4018, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | call | 0x48a62c | 90 |
| expr_181 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100000fc, 8), (register, 0x4008, 1), (reg... | — | — |
| stmt_182 | StmtNode | assignment | 0x48a62c | 91 |
| expr_183 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (register, 0x4010, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x48a62c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xcb, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x48a62c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0xcb, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x48a62c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0xcb, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x48a62c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0xcb, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48a62c | 96 |
| expr_193 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x48a62c | 97 |
| expr_195 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x48a62c | 98 |
| expr_197 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48a62c | 99 |
| expr_199 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x48a640 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffff98, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x48a644 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffff99, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x48a648 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffff9a, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x48a64c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffff9b, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x48a650 | 104 |
| expr_209 | ExprNode | None (ram, 0x48a664, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x48a664 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (unique, 0x100000ac, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x48a664 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x48a664 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x48a664 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x48a664 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x48a664 | 110 |
| expr_221 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x10000104, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x48a664 | 111 |
| expr_223 | ExprNode | (unique, 0x10000104, 1) (stack, 0xffffffffffffffa3, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x48a668 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x48a66c | 113 |
| expr_227 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | call | 0x48a674 | 114 |
| expr_229 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (stack, 0xffffffffffffffa0, 1), ... | — | — |
| stmt_230 | StmtNode | assignment | 0x48a674 | 115 |
| expr_231 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x48a674 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xf4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x48a674 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xf4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x48a674 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0xf4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x48a674 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xf4, 4) | — | — |
| stmt_240 | StmtNode | call | 0x48a67c | 120 |
| expr_241 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x48a67c | 121 |
| expr_243 | ExprNode | (unique, 0x10000105, 4) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48a67c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xf7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x48a67c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xf7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x48a67c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0xf7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x48a67c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xf7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x48a67c | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (unique, 0x10000105, 4) | — | — |
| stmt_254 | StmtNode | call | 0x48a684 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x48a684 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xfb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x48a684 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xfb, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x48a684 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0xfb, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48a684 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xfb, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x48a68c | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x48a68c | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | call | 0x48a698 | 134 |
| expr_269 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5120, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_270 | StmtNode | assignment | 0x48a698 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x108, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x48a698 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x108, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x48a698 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x108, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x48a698 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x108, 4) | — | — |
| stmt_278 | StmtNode | call | 0x48a69c | 139 |
| expr_279 | ExprNode | None (ram, 0x330490, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x48a69c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x10a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x48a69c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x10a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x48a69c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x10a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x48a69c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x10a, 4) | — | — |
| stmt_288 | StmtNode | return | 0x48a6bc | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48a52c | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0xc, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 16), (const, 0xc, 4) | inferred |
| 1 | 0x48a52c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 16), (const, 0x8, 4) | inferred |
| 2 | 0x48a52c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 16), (const, 0x4, 4) | inferred |
| 3 | 0x48a52c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 4 | 0x48a52c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 5 | 0x48a52c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 6 | 0x48a564 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 7 | 0x48a56c | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x48a570 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 9 | 0x48a58c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 10 | 0x48a58c | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 11 | 0x48a58c | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x51, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x51, 4) | inferred |
| 12 | 0x48a58c | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x51, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x51, 4) | inferred |
| 13 | 0x48a58c | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x51, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x51, 4) | inferred |
| 14 | 0x48a58c | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x51, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x51, 4) | inferred |
| 15 | 0x48a58c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x51, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x51, 4) | inferred |
| 16 | 0x48a58c | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x51, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x51, 4) | inferred |
| 17 | 0x48a58c | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x51, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x51, 4) | inferred |
| 18 | 0x48a58c | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x51, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x51, 4) | inferred |
| 19 | 0x48a590 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 20 | 0x48a594 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x48a594 | (unique, 0x100000e0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000e0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 22 | 0x48a594 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x5a, 4) | inferred |
| 23 | 0x48a594 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x5a, 4) | inferred |
| 24 | 0x48a594 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x5a, 4) | inferred |
| 25 | 0x48a594 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x5a, 4) | inferred |
| 26 | 0x48a594 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x5a, 4) | inferred |
| 27 | 0x48a594 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x5a, 4) | inferred |
| 28 | 0x48a594 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x5a, 4) | inferred |
| 29 | 0x48a594 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x5a, 4) | inferred |
| 30 | 0x48a594 | (register, 0x4000, 4) = cast((unique, 0x100000e0, 4)) | (register, 0x4000, 4) | (unique, 0x100000e0, 4) | inferred |
| 31 | 0x48a5a0 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x48a5a4 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 33 | 0x48a5ac | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x48a5b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d8a3d71, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d8a3d71, 4) | inferred |
| 35 | 0x48a5b4 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x48a5b8 | (register, 0x5140, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 37 | 0x48a5bc | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 38 | 0x48a5bc | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x80, 4) | inferred |
| 39 | 0x48a5bc | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x80, 4) | inferred |
| 40 | 0x48a5bc | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x80, 4) | inferred |
| 41 | 0x48a5bc | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x80, 4) | inferred |
| 42 | 0x48a5bc | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x80, 4) | inferred |
| 43 | 0x48a5bc | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x80, 4) | inferred |
| 44 | 0x48a5bc | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x80, 4) | inferred |
| 45 | 0x48a5bc | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x80, 4) | inferred |
| 46 | 0x48a5c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbfa00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbfa00000, 4) | inferred |
| 47 | 0x48a5c4 | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x48a5d0 | (ram, 0x329bc0, 8)((register, 0x5120, 4), (register, 0x5020, 4), (register, 0x4008, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5120, 4), (register, 0x5020, 4), (... | inferred |
| 49 | 0x48a5d0 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x8d, 4) | inferred |
| 50 | 0x48a5d0 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x8d, 4) | inferred |
| 51 | 0x48a5d0 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x8d, 4) | inferred |
| 52 | 0x48a5d0 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x8d, 4) | inferred |
| 53 | 0x48a5d0 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x8d, 4) | inferred |
| 54 | 0x48a5d0 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x8d, 4) | inferred |
| 55 | 0x48a5d0 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x8d, 4) | inferred |
| 56 | 0x48a5d0 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x8d, 4) | inferred |
| 57 | 0x48a5d4 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 58 | 0x48a5d4 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x8f, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x8f, 4) | inferred |
| 59 | 0x48a5d4 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x8f, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x8f, 4) | inferred |
| 60 | 0x48a5d4 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x8f, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x8f, 4) | inferred |
| 61 | 0x48a5d4 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x8f, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x8f, 4) | inferred |
| 62 | 0x48a5d4 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x8f, 4) | inferred |
| 63 | 0x48a5d4 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x8f, 4) | inferred |
| 64 | 0x48a5d4 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x8f, 4) | inferred |
| 65 | 0x48a5d4 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x8f, 4) | inferred |
| 66 | 0x48a5d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 67 | 0x48a5ec | (ram, 0x327980, 8)((unique, 0x100000ec, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100000ec, 8), (const, 0xff, 1), (con... | inferred |
| 68 | 0x48a5ec | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xa4, 4) | inferred |
| 69 | 0x48a5ec | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0xa4, 4) | inferred |
| 70 | 0x48a5ec | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0xa4, 4) | inferred |
| 71 | 0x48a5ec | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0xa4, 4) | inferred |
| 72 | 0x48a5ec | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xa4, 4) | inferred |
| 73 | 0x48a5ec | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xa4, 4) | inferred |
| 74 | 0x48a5ec | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0xa4, 4) | inferred |
| 75 | 0x48a5ec | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xa4, 4) | inferred |
| 76 | 0x48a5ec | (unique, 0x100000e4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000e4, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 77 | 0x48a5ec | (unique, 0x100000ec, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8) | inferred |
| 78 | 0x48a5f0 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 79 | 0x48a5f4 | if ((register, 0x108, 1)) goto (ram, 0x48a618, 1) |  | (ram, 0x48a618, 1), (register, 0x108, 1) | inferred |
| 80 | 0x48a5f8 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 81 | 0x48a5fc | if ((register, 0x108, 1)) goto (ram, 0x48a654, 1) |  | (ram, 0x48a654, 1), (register, 0x108, 1) | inferred |
| 82 | 0x48a600 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 83 | 0x48a604 | (register, 0x4008, 1) = copy((const, 0x5d, 1)) | (register, 0x4008, 1) | (const, 0x5d, 1) | inferred |
| 84 | 0x48a608 | (register, 0x4010, 1) = copy((const, 0x8e, 1)) | (register, 0x4010, 1) | (const, 0x8e, 1) | inferred |
| 85 | 0x48a60c | (register, 0x4018, 1) = copy((const, 0xbe, 1)) | (register, 0x4018, 1) | (const, 0xbe, 1) | inferred |
| 86 | 0x48a614 | branch((ram, 0x48a62c, 1)) |  | (ram, 0x48a62c, 1) | inferred |
| 87 | 0x48a61c | (register, 0x4010, 1) = copy((const, 0x67, 1)) | (register, 0x4010, 1) | (const, 0x67, 1) | inferred |
| 88 | 0x48a624 | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x48a628 | (register, 0x4018, 1) = copy((const, 0x0, 1)) | (register, 0x4018, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x48a62c | (ram, 0x327980, 8)((unique, 0x100000fc, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100000fc, 8), (register, 0x4008, 1),... | inferred |
| 91 | 0x48a62c | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 92 | 0x48a62c | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xcb, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xcb, 4) | inferred |
| 93 | 0x48a62c | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0xcb, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0xcb, 4) | inferred |
| 94 | 0x48a62c | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0xcb, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0xcb, 4) | inferred |
| 95 | 0x48a62c | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0xcb, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0xcb, 4) | inferred |
| 96 | 0x48a62c | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 97 | 0x48a62c | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 98 | 0x48a62c | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 99 | 0x48a62c | (unique, 0x100000fc, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8) | inferred |
| 100 | 0x48a640 | (stack, 0xffffffffffffffa0, 1) = copy((stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffff98, 1) | inferred |
| 101 | 0x48a644 | (stack, 0xffffffffffffffa1, 1) = copy((stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffff99, 1) | inferred |
| 102 | 0x48a648 | (stack, 0xffffffffffffffa2, 1) = copy((stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffff9a, 1) | inferred |
| 103 | 0x48a64c | (stack, 0xffffffffffffffa3, 1) = copy((stack, 0xffffffffffffff9b, 1)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffff9b, 1) | inferred |
| 104 | 0x48a650 | branch((ram, 0x48a664, 1)) |  | (ram, 0x48a664, 1) | inferred |
| 105 | 0x48a664 | (register, 0x5000, 4) = int2float((unique, 0x100000ac, 4)) | (register, 0x5000, 4) | (unique, 0x100000ac, 4) | inferred |
| 106 | 0x48a664 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 107 | 0x48a664 | (stack, 0xffffffffffffffa1, 1) = phi((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa1, 1) | inferred |
| 108 | 0x48a664 | (stack, 0xffffffffffffffa2, 1) = phi((stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa2, 1) | inferred |
| 109 | 0x48a664 | (stack, 0xffffffffffffffa3, 1) = phi((stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa3, 1) | inferred |
| 110 | 0x48a664 | (unique, 0x100000ac, 4) = int_zext((unique, 0x10000104, 1)) | (unique, 0x100000ac, 4) | (unique, 0x10000104, 1) | inferred |
| 111 | 0x48a664 | (unique, 0x10000104, 1) = cast((stack, 0xffffffffffffffa3, 1)) | (unique, 0x10000104, 1) | (stack, 0xffffffffffffffa3, 1) | inferred |
| 112 | 0x48a668 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 113 | 0x48a66c | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 114 | 0x48a674 | (ram, 0x327980, 8)((register, 0x8, 8), (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa2, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (stack, 0xffffffffffffffa0,... | inferred |
| 115 | 0x48a674 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 116 | 0x48a674 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xf4, 4) | inferred |
| 117 | 0x48a674 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xf4, 4) | inferred |
| 118 | 0x48a674 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0xf4, 4) | inferred |
| 119 | 0x48a674 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xf4, 4) | inferred |
| 120 | 0x48a67c | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 121 | 0x48a67c | (unique, 0x10000105, 4) = subpiece((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000105, 4) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 122 | 0x48a67c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xf7, 4) | inferred |
| 123 | 0x48a67c | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xf7, 4) | inferred |
| 124 | 0x48a67c | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0xf7, 4) | inferred |
| 125 | 0x48a67c | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xf7, 4) | inferred |
| 126 | 0x48a67c | (register, 0x4000, 4) = cast((unique, 0x10000105, 4)) | (register, 0x4000, 4) | (unique, 0x10000105, 4) | inferred |
| 127 | 0x48a684 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 128 | 0x48a684 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xfb, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xfb, 4) | inferred |
| 129 | 0x48a684 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xfb, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xfb, 4) | inferred |
| 130 | 0x48a684 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0xfb, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0xfb, 4) | inferred |
| 131 | 0x48a684 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xfb, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xfb, 4) | inferred |
| 132 | 0x48a68c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 133 | 0x48a68c | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x48a698 | (ram, 0x329bc0, 8)((register, 0x5120, 4), (register, 0x5020, 4), (register, 0x4010, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5120, 4), (register, 0x5020, 4), (... | inferred |
| 135 | 0x48a698 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x108, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x108, 4) | inferred |
| 136 | 0x48a698 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x108, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x108, 4) | inferred |
| 137 | 0x48a698 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x108, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x108, 4) | inferred |
| 138 | 0x48a698 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x108, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x108, 4) | inferred |
| 139 | 0x48a69c | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 140 | 0x48a69c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x10a, 4) | inferred |
| 141 | 0x48a69c | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x10a, 4) | inferred |
| 142 | 0x48a69c | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x10a, 4) | inferred |
| 143 | 0x48a69c | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x10a, 4) | inferred |
| 144 | 0x48a6bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -103 | local_67 | undefined1 | local | 0 | 0 | 0 |
| -102 | local_66 | undefined1 | local | 0 | 0 | 0 |
| -101 | local_65 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -95 | local_5f | undefined1 | local | 0 | 0 | 0 |
| -94 | local_5e | undefined1 | local | 0 | 0 | 0 |
| -93 | local_5d | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x48a52c\n0x48a5f4"]
    BB1["Block 1\n0x48a618\n0x48a628"]
    BB2["Block 2\n0x48a5f8\n0x48a5fc"]
    BB3["Block 3\n0x48a600\n0x48a614"]
    BB4["Block 4\n0x48a62c\n0x48a650"]
    BB5["Block 5\n0x48a664\n0x48a6bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48a52c | 0x48a5f4 | 0 | 2 |
| 1 | 0x48a618 | 0x48a628 | 1 | 1 |
| 2 | 0x48a5f8 | 0x48a5fc | 1 | 2 |
| 3 | 0x48a600 | 0x48a614 | 1 | 1 |
| 4 | 0x48a62c | 0x48a650 | 2 | 1 |
| 5 | 0x48a664 | 0x48a6bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x48a52c\n0x48a5f7"]
    BB1["Block 1\n0x48a5f8\n0x48a5ff"]
    BB2["Block 2\n0x48a600\n0x48a617"]
    BB3["Block 3\n0x48a618\n0x48a62b"]
    BB4["Block 4\n0x48a62c\n0x48a653"]
    BB5["Block 5\n0x48a654\n0x48a663"]
    BB6["Block 6\n0x48a664\n0x48a6bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48a52c | 0x48a5f7 | 51 |
| 1 | 0x48a5f8 | 0x48a5ff | 2 |
| 2 | 0x48a600 | 0x48a617 | 6 |
| 3 | 0x48a618 | 0x48a62b | 5 |
| 4 | 0x48a62c | 0x48a653 | 10 |
| 5 | 0x48a654 | 0x48a663 | 4 |
| 6 | 0x48a664 | 0x48a6bf | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGxtTop | GxtChar * |
| parameter | RectCell | /DWARF/Rect.h/CRect pack() Structure ... |
| parameter | pGxtBottom | GxtChar * |
| parameter | this | CWidgetWager * |
| parameter | fAlpha | float |
| parameter | nColorIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderRowText["RenderRowText"]
    Draw_caller["Draw"]
    Draw_caller --> RenderRowText
    CRGBA_callee["CRGBA"]
    RenderRowText -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    RenderRowText -->|"call"| SetColor_callee
    GetHeight_callee["GetHeight"]
    RenderRowText -->|"call"| GetHeight_callee
    PrintString_callee["PrintString"]
    RenderRowText -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    RenderRowText -->|"call"| RenderFontBuffer_callee
    CRGBA_callee["CRGBA"]
    RenderRowText -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    RenderRowText -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    RenderRowText -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    RenderRowText -->|"call"| SetColor_callee
    GetHeight_callee["GetHeight"]
    RenderRowText -->|"call"| GetHeight_callee
    PrintString_callee["PrintString"]
    RenderRowText -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    RenderRowText -->|"call"| RenderFontBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetWager` | `0x489d40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a58c` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x48a594` | No | Yes | SetColor |
| `GetHeight` | `CFont` | `0x32deb0` | `0x48a5bc` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x48a5d0` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x48a5d4` | No | Yes | RenderFontBuffer |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a5ec` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a62c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a674` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x48a67c` | No | Yes | SetColor |
| `GetHeight` | `CFont` | `0x32deb0` | `0x48a684` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x48a698` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x48a69c` | No | Yes | RenderFontBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8702a0` | — | — | INDIRECTION | No | Yes |
| `0x8ae1d8` | — | — | DATA | No | Yes |
| `0x48a400` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWidgetWager`

```mermaid
classDiagram
    class CWidgetWager {
        CWidget super_CWidget
        char[128] m_szTitle
        SDataCell[4] m_DataCell
        bool m_bExtraCell
        undefined ?
        CWidgetWager()
        CWidgetWager()
        virtual Update()
        virtual Draw()
        RenderRowText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b630`
