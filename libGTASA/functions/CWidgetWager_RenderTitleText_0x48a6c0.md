# Function: `RenderTitleText`

> **Qualified Name:** `CWidgetWager::RenderTitleText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48a6c0` |
| **Signature** | `void RenderTitleText(CWidgetWager * this, CRect RectCell, float fAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetWager` |
| **Class** | `CWidgetWager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x48a6c0` .. `0x48a7eb` |

## Function Metadata

**Comment:**

WidgetWager.cpp:232
DWARF DIE: 441c14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RenderTitleText(CWidgetWager * this, CRect RectCell, float fAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48a6c0
 * Qualified namespace: CWidgetWager
 * Class / struct (namespace): CWidgetWager
 * Signature: void RenderTitleText(CWidgetWager * this, CRect RectCell, float fAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * TYPE: undefined1 * | undefined1
 * TYPE: CWidgetWager * | CWidgetWager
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
 */

/* WARNING: Struct "CWidgetWager": ignoring overlapping field "m_szTitle" */
/* WidgetWager.cpp:232
   DWARF DIE: 441c14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RenderTitleText(CWidgetWager * this, CRect RectCell, float fAlpha)
    */

void __thiscall CWidgetWager::RenderTitleText(CWidgetWager *this,CRect RectCell,float fAlpha)

{
  undefined1 *Ident;
  GxtChar *pGVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  CRGBA aCStack_48 [2];
  
                    /* Unresolved local var: float fTextScale@[???]
                       Unresolved local var: float fWidth@[???]
                       Unresolved local var: float fWidthLimit@[???] */
  CFont::SetFontStyle('\0');
  CRGBA::CRGBA(aCStack_48,0xff,0xff,0xff,(UInt8)(int)(fAlpha * 255.0));
  CFont::SetColor((RwRGBA)SUB84(aCStack_48,0));
                    /* Begin: inline float Height(CRect * this) */
  fVar4 = ABS(RectCell.top - RectCell.bottom) * 0.0325;
  CFont::SetScale((float)(float16)ZEXT416((uint)fVar4));
  Ident = &(this->super_CWidget).field_0xa4;
  pGVar1 = CText::Get(&TheText,Ident);
  fVar2 = CFont::GetStringWidth(pGVar1,'\x01','\0');
                    /* Begin: inline float Width(CRect * this) */
  fVar5 = ABS(RectCell.right - RectCell.left);
  fVar3 = fVar5 * 0.875;
  if (fVar3 < fVar2) {
    CFont::SetScale((float)(float16)ZEXT416((uint)(fVar4 * (fVar3 / fVar2))));
  }
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar2 = CFont::GetHeight(false);
  pGVar1 = CText::Get(&TheText,Ident);
  CFont::PrintString(RectCell.left + fVar5 * 0.0675,
                     fVar2 * -0.5 + (RectCell.top + RectCell.bottom) * 0.5,pGVar1);
  CFont::RenderFontBuffer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48a6c0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x48a6c0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x48a6c0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x48a6c0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x48a6f8` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x0, 1)` | Direct function call |
| 5 | `0x48a704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48a710` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 7 | `0x48a714` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 8 | `0x48a71c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 9 | `0x48a71c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x48a720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48a724` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 12 | `0x48a724` | **SUBPIECE** | `(unique, 0x100000ed, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x48a724` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| 14 | `0x48a730` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 15 | `0x48a734` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 16 | `0x48a738` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (const, 0x3d051eb8, 4)` | Floating-point multiplication |
| 17 | `0x48a73c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100000f1, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x48a73c` | **CAST** | `(unique, 0x100000f1, 4)` | `(register, 0x5160, 4)` | Type cast without changing bit representation |
| 19 | `0x48a740` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 20 | `0x48a740` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x100000f5, 16)` | P-code operation |
| 21 | `0x48a740` | **CAST** | `(unique, 0x100000f5, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 22 | `0x48a74c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x48a74c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d5, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x48a754` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000b5, 8), (unique, 0x23700, 8)` | Direct function call |
| 25 | `0x48a754` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x48a760` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 27 | `0x48a764` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 28 | `0x48a768` | **FLOAT_ABS** | `(register, 0x5180, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 29 | `0x48a770` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (const, 0x3f600000, 4)` | Floating-point multiplication |
| 30 | `0x48a778` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 31 | `0x48a778` | **CBRANCH** | `` | `(ram, 0x48a788, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x48a77c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 33 | `0x48a780` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x48a780` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000105, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x48a780` | **CAST** | `(unique, 0x10000105, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 36 | `0x48a784` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 37 | `0x48a784` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10000109, 16)` | P-code operation |
| 38 | `0x48a784` | **CAST** | `(unique, 0x10000109, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 39 | `0x48a794` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 40 | `0x48a798` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0x3d8a3d71, 4)` | Floating-point multiplication |
| 41 | `0x48a798` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x48a79c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 43 | `0x48a7ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 44 | `0x48a7b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 45 | `0x48a7b8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x48a7bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000bd, 8), (unique, 0x23700, 8)` | Direct function call |
| 47 | `0x48a7bc` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x48a7c8` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5140, 4), (register, 0x5100, 4), (re...` | Direct function call |
| 49 | `0x48a7cc` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 50 | `0x48a7e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| Ident | (unique, 0x23700, 8) | ? | — | 126 | 1221 | 1095 |
| this | (register, 0x4000, 8) | ? | — | 1219 | 1219 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 131 | 167 | 36 |
| fVar2 | (register, 0x5000, 4) | ? | — | 196 | 205 | 9 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 126 | 131 | 5 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 219 | 227 | 8 |
| fVar4 | (register, 0x5160, 4) | ? | — | 104 | 1223 | 1119 |
| fVar3 | (register, 0x5020, 4) | ? | — | 147 | 167 | 20 |
| fAlpha | (register, 0x5080, 4) | ? | — | 66 | 66 | 0 |
| RectCell | (VARIABLE, 0x0, 16) | ? | — | 300 | 303 | 3 |
| fVar5 | (register, 0x5180, 4) | ? | — | 137 | 193 | 56 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetWager * | 1 |
| fAlpha | float | 1 |
| RectCell | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48a6c0 | — |
| block_1 | BlockNode | B1 | 0x48a77c | — |
| block_2 | BlockNode | B2 | 0x48a788 | — |
| stmt_0 | StmtNode | assignment | 0x48a6c0 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 16), (const, 0xc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48a6c0 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48a6c0 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 16), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48a6c0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x48a6f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x48a704 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48a710 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x437f0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48a714 | 7 |
| expr_15 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | call | 0x48a71c | 8 |
| expr_17 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_18 | StmtNode | assignment | 0x48a71c | 9 |
| expr_19 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48a720 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x48a724 | 11 |
| expr_23 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48a724 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ed, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48a724 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (unique, 0x100000ed, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48a730 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48a734 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48a738 | 16 |
| expr_33 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (const, 0x3d051eb8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48a73c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 16) (unique, 0x100000f1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48a73c | 18 |
| expr_37 | ExprNode | (unique, 0x100000f1, 4) (register, 0x5160, 4) | — | — |
| stmt_38 | StmtNode | call | 0x48a740 | 19 |
| expr_39 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48a740 | 20 |
| expr_41 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x100000f5, 16) | — | — |
| stmt_42 | StmtNode | assignment | 0x48a740 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f5, 16) (register, 0x5000, 16) | — | — |
| stmt_44 | StmtNode | assignment | 0x48a74c | 22 |
| expr_45 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48a74c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d5, 8), (const, 0xa4, 8) | — | — |
| stmt_48 | StmtNode | call | 0x48a754 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000b5, 8), (unique, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x48a754 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_52 | StmtNode | call | 0x48a760 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_54 | StmtNode | assignment | 0x48a764 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48a768 | 28 |
| expr_57 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48a770 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (const, 0x3f600000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48a778 | 30 |
| expr_61 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x48a778 | 31 |
| expr_63 | ExprNode | None (ram, 0x48a788, 1), (unique, 0x2b00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x48a77c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48a780 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48a780 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 16) (unique, 0x10000105, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48a780 | 35 |
| expr_71 | ExprNode | (unique, 0x10000105, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | call | 0x48a784 | 36 |
| expr_73 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48a784 | 37 |
| expr_75 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x10000109, 16) | — | — |
| stmt_76 | StmtNode | assignment | 0x48a784 | 38 |
| expr_77 | ExprNode | (unique, 0x10000109, 16) (register, 0x5000, 16) | — | — |
| stmt_78 | StmtNode | assignment | 0x48a794 | 39 |
| expr_79 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48a798 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (const, 0x3d8a3d71, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48a798 | 41 |
| expr_83 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | call | 0x48a79c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x48a7ac | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48a7b8 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3f000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48a7b8 | 45 |
| expr_91 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | call | 0x48a7bc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000bd, 8), (unique, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x48a7bc | 47 |
| expr_95 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_96 | StmtNode | call | 0x48a7c8 | 48 |
| expr_97 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5140, 4), (register, 0x5100, 4), (regis... | — | — |
| stmt_98 | StmtNode | call | 0x48a7cc | 49 |
| expr_99 | ExprNode | None (ram, 0x330490, 8) | — | — |
| stmt_100 | StmtNode | return | 0x48a7e8 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48a6c0 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0xc, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 16), (const, 0xc, 4) | inferred |
| 1 | 0x48a6c0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 16), (const, 0x8, 4) | inferred |
| 2 | 0x48a6c0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 16), (const, 0x4, 4) | inferred |
| 3 | 0x48a6c0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 4 | 0x48a6f8 | (ram, 0x3200a0, 8)((const, 0x0, 1)) |  | (ram, 0x3200a0, 8), (const, 0x0, 1) | inferred |
| 5 | 0x48a704 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 6 | 0x48a710 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 7 | 0x48a714 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x48a71c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 9 | 0x48a71c | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 10 | 0x48a720 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 11 | 0x48a724 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x48a724 | (unique, 0x100000ed, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000ed, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 13 | 0x48a724 | (register, 0x4000, 4) = cast((unique, 0x100000ed, 4)) | (register, 0x4000, 4) | (unique, 0x100000ed, 4) | inferred |
| 14 | 0x48a730 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x48a734 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 16 | 0x48a738 | (register, 0x5160, 4) = float_mult((register, 0x5020, 4), (const, 0x3d051eb8, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (const, 0x3d051eb8, 4) | inferred |
| 17 | 0x48a73c | (register, 0x5000, 16) = int_zext((unique, 0x100000f1, 4)) | (register, 0x5000, 16) | (unique, 0x100000f1, 4) | inferred |
| 18 | 0x48a73c | (unique, 0x100000f1, 4) = cast((register, 0x5160, 4)) | (unique, 0x100000f1, 4) | (register, 0x5160, 4) | inferred |
| 19 | 0x48a740 | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 20 | 0x48a740 | (VARIABLE, 0x10, 4) = float2float((unique, 0x100000f5, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x100000f5, 16) | inferred |
| 21 | 0x48a740 | (unique, 0x100000f5, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000f5, 16) | (register, 0x5000, 16) | inferred |
| 22 | 0x48a74c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x48a74c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0xa4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d5, 8), (const, 0xa4, 8) | inferred |
| 24 | 0x48a754 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000b5, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000b5, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x48a754 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 26 | 0x48a760 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 27 | 0x48a764 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x48a768 | (register, 0x5180, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4) | inferred |
| 29 | 0x48a770 | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (const, 0x3f600000, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (const, 0x3f600000, 4) | inferred |
| 30 | 0x48a778 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x48a778 | if ((unique, 0x2b00, 1)) goto (ram, 0x48a788, 1) |  | (ram, 0x48a788, 1), (unique, 0x2b00, 1) | inferred |
| 32 | 0x48a77c | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x48a780 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x48a780 | (register, 0x5000, 16) = int_zext((unique, 0x10000105, 4)) | (register, 0x5000, 16) | (unique, 0x10000105, 4) | inferred |
| 35 | 0x48a780 | (unique, 0x10000105, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000105, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x48a784 | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 37 | 0x48a784 | (VARIABLE, 0x10, 4) = float2float((unique, 0x10000109, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x10000109, 16) | inferred |
| 38 | 0x48a784 | (unique, 0x10000109, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000109, 16) | (register, 0x5000, 16) | inferred |
| 39 | 0x48a794 | (register, 0x5100, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 40 | 0x48a798 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (const, 0x3d8a3d71, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (const, 0x3d8a3d71, 4) | inferred |
| 41 | 0x48a798 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x48a79c | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 43 | 0x48a7ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 44 | 0x48a7b8 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 45 | 0x48a7b8 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x48a7bc | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000bd, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000bd, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x48a7bc | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 48 | 0x48a7c8 | (ram, 0x329bc0, 8)((register, 0x5140, 4), (register, 0x5100, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5140, 4), (register, 0x5100, 4), (... | inferred |
| 49 | 0x48a7cc | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 50 | 0x48a7e8 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x48a6c0\n0x48a778"]
    BB1["Block 1\n0x48a77c\n0x48a784"]
    BB2["Block 2\n0x48a788\n0x48a7e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48a6c0 | 0x48a778 | 0 | 2 |
| 1 | 0x48a77c | 0x48a784 | 1 | 1 |
| 2 | 0x48a788 | 0x48a7e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48a6c0\n0x48a77b"]
    BB1["Block 1\n0x48a77c\n0x48a787"]
    BB2["Block 2\n0x48a788\n0x48a7eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48a6c0 | 0x48a77b | 47 |
| 1 | 0x48a77c | 0x48a787 | 3 |
| 2 | 0x48a788 | 0x48a7eb | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetWager * |
| parameter | fAlpha | float |
| parameter | RectCell | /DWARF/Rect.h/CRect pack() Structure ... |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| `Draw` | `CWidgetWager` | `0x489d40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x48a6f8` | No | Yes | SetFontStyle |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48a71c` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x48a724` | No | Yes | SetColor |
| `SetScale` | `CFont` | `0x320440` | `0x48a740` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x48a754` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x48a760` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x48a784` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x48a79c` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x48a7bc` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x48a7c8` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x48a7cc` | No | Yes | RenderFontBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8702a8` | — | — | INDIRECTION | No | Yes |
| `0x8ae208` | — | — | DATA | No | Yes |
| `0x48a4e4` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |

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
