# Function: `RenderTitleText`

> **Qualified Name:** `CWidgetRaceResults::RenderTitleText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47f4ec` |
| **Signature** | `void RenderTitleText(CWidgetRaceResults * this, CRect RectCell, float fAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRaceResults` |
| **Class** | `CWidgetRaceResults` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x47f4ec` .. `0x47f61b` |

## Function Metadata

**Comment:**

WidgetRaceResults.cpp:173
DWARF DIE: 3ac3b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RenderTitleText(CWidgetRaceResults * this, CRect RectCell, float fAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47f4ec
 * Qualified namespace: CWidgetRaceResults
 * Class / struct (namespace): CWidgetRaceResults
 * Signature: void RenderTitleText(CWidgetRaceResults * this, CRect RectCell, float fAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * TYPE: float | float
 * TYPE: CWidgetRaceResults * | CWidgetRaceResults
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
 */

/* WARNING: Struct "CWidgetRaceResults": ignoring overlapping field "m_DataCell" */
/* WidgetRaceResults.cpp:173
   DWARF DIE: 3ac3b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RenderTitleText(CWidgetRaceResults * this, CRect RectCell, float
   fAlpha) */

void __thiscall
CWidgetRaceResults::RenderTitleText(CWidgetRaceResults *this,CRect RectCell,float fAlpha)

{
  GxtChar *pGVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  CRGBA aCStack_48 [2];
  
                    /* Unresolved local var: float fTextScale@[???]
                       Unresolved local var: float fWidth@[???]
                       Unresolved local var: float fWidthLimit@[???] */
  CFont::SetOrientation('\0');
  CFont::SetFontStyle('\0');
  CRGBA::CRGBA(aCStack_48,0xff,0xff,0xff,(UInt8)(int)(fAlpha * 255.0));
  CFont::SetColor((RwRGBA)SUB84(aCStack_48,0));
                    /* Begin: inline float Height(CRect * this) */
  fVar4 = ABS(RectCell.top - RectCell.bottom) * 0.0325;
  CFont::SetScale((float)(float16)ZEXT416((uint)fVar4));
  pGVar1 = CText::Get(&TheText,this->m_szTitle);
  fVar2 = CFont::GetStringWidth(pGVar1,'\x01','\0');
                    /* Begin: inline float Width(CRect * this) */
  fVar3 = ABS(RectCell.right - RectCell.left) * 0.875;
  if (fVar3 < fVar2) {
    CFont::SetScale((float)(float16)ZEXT416((uint)(fVar4 * (fVar3 / fVar2))));
  }
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar2 = CFont::GetHeight(false);
  pGVar1 = CText::Get(&TheText,this->m_szTitle);
  CFont::PrintString((RectCell.left + RectCell.right) * 0.5,
                     fVar2 * -0.5 + (RectCell.top + RectCell.bottom) * 0.5,pGVar1);
  CFont::RenderFontBuffer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47f4ec` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x47f4ec` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x47f4ec` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x47f4ec` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x47f524` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 5 | `0x47f52c` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x0, 1)` | Direct function call |
| 6 | `0x47f538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47f544` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 8 | `0x47f548` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 9 | `0x47f550` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 10 | `0x47f550` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x47f554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47f558` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 13 | `0x47f558` | **SUBPIECE** | `(unique, 0x100000e6, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x47f558` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| 15 | `0x47f564` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 16 | `0x47f568` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 17 | `0x47f56c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (const, 0x3d051eb8, 4)` | Floating-point multiplication |
| 18 | `0x47f570` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100000ea, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x47f570` | **CAST** | `(unique, 0x100000ea, 4)` | `(register, 0x5180, 4)` | Type cast without changing bit representation |
| 20 | `0x47f574` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 21 | `0x47f574` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x100000ee, 16)` | P-code operation |
| 22 | `0x47f574` | **CAST** | `(unique, 0x100000ee, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 23 | `0x47f580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5e0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x47f588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000be, 8), (unique, 0x23700, 8)` | Direct function call |
| 25 | `0x47f588` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x47f594` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 27 | `0x47f598` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 28 | `0x47f59c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 29 | `0x47f5a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f600000, 4)` | Floating-point multiplication |
| 30 | `0x47f5ac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 31 | `0x47f5ac` | **CBRANCH** | `` | `(ram, 0x47f5bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x47f5b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 33 | `0x47f5b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x47f5b4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100000fe, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x47f5b4` | **CAST** | `(unique, 0x100000fe, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 36 | `0x47f5b8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 37 | `0x47f5b8` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10000102, 16)` | P-code operation |
| 38 | `0x47f5b8` | **CAST** | `(unique, 0x10000102, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 39 | `0x47f5bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 40 | `0x47f5c8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 41 | `0x47f5cc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 42 | `0x47f5d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 43 | `0x47f5e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 44 | `0x47f5e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 45 | `0x47f5e8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x47f5ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000c6, 8), (unique, 0x23700, 8)` | Direct function call |
| 47 | `0x47f5ec` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x47f5f8` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5140, 4), (register, 0x5100, 4), (re...` | Direct function call |
| 49 | `0x47f5fc` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 50 | `0x47f618` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5180, 4) | ? | — | 108 | 1312 | 1204 |
| fAlpha | (register, 0x5080, 4) | ? | — | 70 | 70 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1310 | 1310 | 0 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 130 | 135 | 5 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 224 | 232 | 8 |
| fVar2 | (register, 0x5000, 4) | ? | — | 135 | 171 | 36 |
| fVar2 | (register, 0x5000, 4) | ? | — | 206 | 215 | 9 |
| fVar3 | (register, 0x5020, 4) | ? | — | 151 | 171 | 20 |
| RectCell | (VARIABLE, 0x0, 16) | ? | — | 307 | 310 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fAlpha | float | 1 |
| this | CWidgetRaceResults * | 1 |
| RectCell | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47f4ec | — |
| block_1 | BlockNode | B1 | 0x47f5b0 | — |
| block_2 | BlockNode | B2 | 0x47f5bc | — |
| stmt_0 | StmtNode | assignment | 0x47f4ec | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 16), (const, 0xc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x47f4ec | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47f4ec | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 16), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47f4ec | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x47f524 | 4 |
| expr_9 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x47f52c | 5 |
| expr_11 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x47f538 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47f544 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x437f0000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x47f548 | 8 |
| expr_17 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x47f550 | 9 |
| expr_19 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_20 | StmtNode | assignment | 0x47f550 | 10 |
| expr_21 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x47f554 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x47f558 | 12 |
| expr_25 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x47f558 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e6, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x47f558 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (unique, 0x100000e6, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x47f564 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x47f568 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x47f56c | 17 |
| expr_35 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4), (const, 0x3d051eb8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x47f570 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 16) (unique, 0x100000ea, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x47f570 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ea, 4) (register, 0x5180, 4) | — | — |
| stmt_40 | StmtNode | call | 0x47f574 | 20 |
| expr_41 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x47f574 | 21 |
| expr_43 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x100000ee, 16) | — | — |
| stmt_44 | StmtNode | assignment | 0x47f574 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ee, 16) (register, 0x5000, 16) | — | — |
| stmt_46 | StmtNode | assignment | 0x47f580 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5e0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x47f588 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000be, 8), (unique, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x47f588 | 25 |
| expr_51 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_52 | StmtNode | call | 0x47f594 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_54 | StmtNode | assignment | 0x47f598 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x47f59c | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x47f5a4 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f600000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x47f5ac | 30 |
| expr_61 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x47f5ac | 31 |
| expr_63 | ExprNode | None (ram, 0x47f5bc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x47f5b0 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x47f5b4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x47f5b4 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 16) (unique, 0x100000fe, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47f5b4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000fe, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | call | 0x47f5b8 | 36 |
| expr_73 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x47f5b8 | 37 |
| expr_75 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x10000102, 16) | — | — |
| stmt_76 | StmtNode | assignment | 0x47f5b8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000102, 16) (register, 0x5000, 16) | — | — |
| stmt_78 | StmtNode | assignment | 0x47f5bc | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x47f5c8 | 40 |
| expr_81 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x47f5cc | 41 |
| expr_83 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | call | 0x47f5d0 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x47f5e0 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x47f5e8 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3f000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x47f5e8 | 45 |
| expr_91 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | call | 0x47f5ec | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000c6, 8), (unique, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x47f5ec | 47 |
| expr_95 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_96 | StmtNode | call | 0x47f5f8 | 48 |
| expr_97 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5140, 4), (register, 0x5100, 4), (regis... | — | — |
| stmt_98 | StmtNode | call | 0x47f5fc | 49 |
| expr_99 | ExprNode | None (ram, 0x330490, 8) | — | — |
| stmt_100 | StmtNode | return | 0x47f618 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47f4ec | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0xc, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 16), (const, 0xc, 4) | inferred |
| 1 | 0x47f4ec | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 16), (const, 0x8, 4) | inferred |
| 2 | 0x47f4ec | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 16), (const, 0x4, 4) | inferred |
| 3 | 0x47f4ec | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 4 | 0x47f524 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 5 | 0x47f52c | (ram, 0x3200a0, 8)((const, 0x0, 1)) |  | (ram, 0x3200a0, 8), (const, 0x0, 1) | inferred |
| 6 | 0x47f538 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 7 | 0x47f544 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 8 | 0x47f548 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x47f550 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 10 | 0x47f550 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 11 | 0x47f554 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 12 | 0x47f558 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x47f558 | (unique, 0x100000e6, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000e6, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 14 | 0x47f558 | (register, 0x4000, 4) = cast((unique, 0x100000e6, 4)) | (register, 0x4000, 4) | (unique, 0x100000e6, 4) | inferred |
| 15 | 0x47f564 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 16 | 0x47f568 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 17 | 0x47f56c | (register, 0x5180, 4) = float_mult((register, 0x5020, 4), (const, 0x3d051eb8, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (const, 0x3d051eb8, 4) | inferred |
| 18 | 0x47f570 | (register, 0x5000, 16) = int_zext((unique, 0x100000ea, 4)) | (register, 0x5000, 16) | (unique, 0x100000ea, 4) | inferred |
| 19 | 0x47f570 | (unique, 0x100000ea, 4) = cast((register, 0x5180, 4)) | (unique, 0x100000ea, 4) | (register, 0x5180, 4) | inferred |
| 20 | 0x47f574 | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 21 | 0x47f574 | (VARIABLE, 0x10, 4) = float2float((unique, 0x100000ee, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x100000ee, 16) | inferred |
| 22 | 0x47f574 | (unique, 0x100000ee, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000ee, 16) | (register, 0x5000, 16) | inferred |
| 23 | 0x47f580 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5e0, 8) | inferred |
| 24 | 0x47f588 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000be, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000be, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x47f588 | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 26 | 0x47f594 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 27 | 0x47f598 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x47f59c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 29 | 0x47f5a4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f600000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f600000, 4) | inferred |
| 30 | 0x47f5ac | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x47f5ac | if ((unique, 0x2b00, 1)) goto (ram, 0x47f5bc, 1) |  | (ram, 0x47f5bc, 1), (unique, 0x2b00, 1) | inferred |
| 32 | 0x47f5b0 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x47f5b4 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x47f5b4 | (register, 0x5000, 16) = int_zext((unique, 0x100000fe, 4)) | (register, 0x5000, 16) | (unique, 0x100000fe, 4) | inferred |
| 35 | 0x47f5b4 | (unique, 0x100000fe, 4) = cast((register, 0x5000, 4)) | (unique, 0x100000fe, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x47f5b8 | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 37 | 0x47f5b8 | (VARIABLE, 0x10, 4) = float2float((unique, 0x10000102, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x10000102, 16) | inferred |
| 38 | 0x47f5b8 | (unique, 0x10000102, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000102, 16) | (register, 0x5000, 16) | inferred |
| 39 | 0x47f5bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x47f5c8 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 41 | 0x47f5cc | (register, 0x5100, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 42 | 0x47f5d0 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 43 | 0x47f5e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 44 | 0x47f5e8 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 45 | 0x47f5e8 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x47f5ec | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000c6, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000c6, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x47f5ec | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 48 | 0x47f5f8 | (ram, 0x329bc0, 8)((register, 0x5140, 4), (register, 0x5100, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5140, 4), (register, 0x5100, 4), (... | inferred |
| 49 | 0x47f5fc | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 50 | 0x47f618 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47f4ec\n0x47f5ac"]
    BB1["Block 1\n0x47f5b0\n0x47f5b8"]
    BB2["Block 2\n0x47f5bc\n0x47f618"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47f4ec | 0x47f5ac | 0 | 2 |
| 1 | 0x47f5b0 | 0x47f5b8 | 1 | 1 |
| 2 | 0x47f5bc | 0x47f618 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47f4ec\n0x47f5af"]
    BB1["Block 1\n0x47f5b0\n0x47f5bb"]
    BB2["Block 2\n0x47f5bc\n0x47f61b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47f4ec | 0x47f5af | 49 |
| 1 | 0x47f5b0 | 0x47f5bb | 3 |
| 2 | 0x47f5bc | 0x47f61b | 24 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fAlpha | float |
| parameter | this | CWidgetRaceResults * |
| parameter | RectCell | /DWARF/Rect.h/CRect pack() Structure ... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderTitleText["RenderTitleText"]
    Draw_caller["Draw"]
    Draw_caller --> RenderTitleText
    SetOrientation_callee["SetOrientation"]
    RenderTitleText -->|"call"| SetOrientation_callee
    SetFontStyle_callee["SetFontStyle"]
    RenderTitleText -->|"call"| SetFontStyle_callee
    CRGBA_callee["CRGBA"]
    RenderTitleText -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    RenderTitleText -->|"call"| SetColor_callee
    SetScale_callee["SetScale"]
    RenderTitleText -->|"call"| SetScale_callee
    Get_callee["Get"]
    RenderTitleText -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    RenderTitleText -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    RenderTitleText -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    RenderTitleText -->|"call"| GetHeight_callee
    Get_callee["Get"]
    RenderTitleText -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    RenderTitleText -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    RenderTitleText -->|"call"| RenderFontBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47f524` | No | Yes | SetOrientation |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x47f52c` | No | Yes | SetFontStyle |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f550` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47f558` | No | Yes | SetColor |
| `SetScale` | `CFont` | `0x320440` | `0x47f574` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x47f588` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x47f594` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x47f5b8` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47f5d0` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x47f5ec` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x47f5f8` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x47f5fc` | No | Yes | RenderFontBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fbb0` | — | — | INDIRECTION | No | Yes |
| `0x8ac580` | — | — | DATA | No | Yes |
| `0x47f0e8` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWidgetRaceResults`

```mermaid
classDiagram
    class CWidgetRaceResults {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRaceResults()
        CWidgetRaceResults()
        virtual Update()
        virtual Draw()
        RenderTitleText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9294a8`
