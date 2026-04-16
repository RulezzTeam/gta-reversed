# Function: `GetWidgetValue`

> **Qualified Name:** `CWidgetRegionColorPicker::GetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480698` |
| **Signature** | `float GetWidgetValue(CWidgetRegionColorPicker * this)` |
| **Return Type** | `float` |
| **Namespace** | `CWidgetRegionColorPicker` |
| **Class** | `CWidgetRegionColorPicker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x480698` .. `0x480723` |

## Function Metadata

**Comment:**

WidgetRegionColorPicker.cpp:22
DWARF DIE: 3c35a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetWidgetValue(CWidgetRegionColorPicker * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480698
 * Qualified namespace: CWidgetRegionColorPicker
 * Class / struct (namespace): CWidgetRegionColorPicker
 * Signature: float GetWidgetValue(CWidgetRegionColorPicker * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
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
 * TYPE: float | float
 * TYPE: CWidgetRegionColorPicker * | CWidgetRegionColorPicker
 * TYPE: uint | uint
 */

/* WidgetRegionColorPicker.cpp:22
   DWARF DIE: 3c35a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetWidgetValue(CWidgetRegionColorPicker * this) */

float __thiscall CWidgetRegionColorPicker::GetWidgetValue(CWidgetRegionColorPicker *this)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  CVector2D CVar5;
  CVector2D CVar6;
  
  uVar1 = (*(this->super_CWidgetRegion).super_CWidget._vptr_CWidget[0x14])(this,0);
  fVar2 = 0.0;
  if ((uVar1 & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fPctX@[???]
                       Unresolved local var: int nColumn@[???]
                       Unresolved local var: float fPctY@[???]
                       Unresolved local var: int nRow@[???] */
    CVar5 = CTouchInterface::GetTouchPosition
                      ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
    fVar3 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left;
                    /* Begin: inline float Width(CRect * this) */
    fVar4 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.right;
    CVar6 = CTouchInterface::GetTouchPosition
                      ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
    fVar2 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
    fVar2 = (float)((int)(((CVar5.x - fVar3) / ABS(fVar4 - fVar3)) * 8.0) +
                   (int)(((CVar6.y - fVar2) /
                         ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.top - fVar2)) *
                        8.0) * 8);
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4806ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 1 | `0x4806ac` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4806ac` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4806ac` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4806b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4806b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4806b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x4806bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x4806c0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x4806c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x4806c0` | **CBRANCH** | `` | `(ram, 0x480714, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4806c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x4806c4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4806c4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4806c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4806c8` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 16 | `0x4806c8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x4806cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 18 | `0x4806cc` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4806cc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4806cc` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4806cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4806d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x4806d0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4806d0` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4806d0` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000b4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4806d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4806d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x4806d4` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4806d4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4806d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4806d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 32 | `0x4806dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 33 | `0x4806e0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 34 | `0x4806e4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 35 | `0x4806e8` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 36 | `0x4806e8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x4806ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x4806ec` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4806ec` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4806ec` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000d4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4806ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4806f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x4806f0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4806f0` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4806f0` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x100000e4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4806f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000134, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4806f4` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5100, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 48 | `0x4806f4` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 49 | `0x4806f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 50 | `0x4806fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 51 | `0x480700` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 52 | `0x480704` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 53 | `0x480708` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 54 | `0x480708` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 55 | `0x48070c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Integer multiplication |
| 56 | `0x48070c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7d00, 4)` | Integer addition |
| 57 | `0x480710` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 58 | `0x480714` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x480720` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar6 | (VARIABLE, 0x0, 8) | ? | — | 78 | 157 | 79 |
| CVar5 | (VARIABLE, 0x0, 8) | ? | — | 41 | 156 | 115 |
| fVar4 | (register, 0x5040, 4) | ? | — | 49 | 62 | 13 |
| fVar3 | (register, 0x5020, 4) | ? | — | 43 | 62 | 19 |
| fVar2 | (register, 0x5000, 4) | ? | — | 147 | 224 | 77 |
| fVar2 | (register, 0x5000, 4) | ? | — | 27 | 224 | 197 |
| fVar2 | (register, 0x5000, 4) | ? | — | 127 | 224 | 97 |
| fVar2 | (register, 0x5000, 4) | ? | — | 80 | 100 | 20 |
| this | (register, 0x4000, 8) | ? | — | 25 | 337 | 312 |
| uVar1 | (register, 0x4000, 4) | ? | — | 25 | 33 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionColorPicker * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x480714 | RETURN@0x480720 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480698 | — |
| block_1 | BlockNode | B1 | 0x4806c4 | — |
| block_2 | BlockNode | B2 | 0x480714 | — |
| stmt_0 | StmtNode | load | 0x4806ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4806ac | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4806ac | 2 |
| expr_5 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4806ac | 3 |
| expr_7 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4806b4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4806b4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4806b8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x4806bc | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4806c0 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4806c0 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4806c0 | 10 |
| expr_21 | ExprNode | None (ram, 0x480714, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x4806c4 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4806c4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4806c4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4806c4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8), (const, 0x84, 8) | — | — |
| stmt_30 | StmtNode | call | 0x4806c8 | 15 |
| expr_31 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4806c8 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x4806cc | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4806cc | 18 |
| expr_37 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4806cc | 19 |
| expr_39 | ExprNode | (unique, 0x10000044, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4806cc | 20 |
| expr_41 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4806cc | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a4, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4806d0 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4806d0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4806d0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4806d0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000b4, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4806d0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4806d4 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4806d4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4806d4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4806d4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x84, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4806d8 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4806dc | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4806e0 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4806e4 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | call | 0x4806e8 | 35 |
| expr_71 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4806e8 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_74 | StmtNode | load | 0x4806ec | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4806ec | 38 |
| expr_77 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4806ec | 39 |
| expr_79 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4806ec | 40 |
| expr_81 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000d4, 8), (const, 0x2c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4806ec | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4806f0 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4806f0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4806f0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4806f0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000e4, 8), (const, 0x2c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4806f0 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000134, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4806f4 | 47 |
| expr_95 | ExprNode | (unique, 0x170900, 4) (register, 0x5100, 4), (const, 0x41000000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4806f4 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4806f8 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4806fc | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x480700 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x480704 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x480708 | 53 |
| expr_107 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x480708 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 4) (unique, 0x170900, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48070c | 55 |
| expr_111 | ExprNode | (unique, 0x7d00, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48070c | 56 |
| expr_113 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x7d00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x480710 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x480714 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | return | 0x480720 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4806ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 1 | 0x4806ac | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4806ac | (unique, 0x1000008c, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4806ac | (unique, 0x100000f4, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4806b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4806b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4806b8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4806bc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x4806c0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 9 | 0x4806c0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x4806c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x480714, 1) |  | (ram, 0x480714, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x4806c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x4806c4 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4806c4 | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4806c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8), (const, 0x84, 8) | inferred |
| 15 | 0x4806c8 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 16 | 0x4806c8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 17 | 0x4806cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 18 | 0x4806cc | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4806cc | (unique, 0x10000044, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4806cc | (unique, 0x100000a4, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4806cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a4, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x4806d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x4806d0 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4806d0 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4806d0 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x2c, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000b4, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x4806d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4806d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x4806d4 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4806d4 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4806d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x84, 8) | inferred |
| 31 | 0x4806d8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x4806dc | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x4806e0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 34 | 0x4806e4 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x4806e8 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 36 | 0x4806e8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 37 | 0x4806ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x4806ec | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4806ec | (unique, 0x100000d4, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4806ec | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x2c, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000d4, 8), (const, 0x2c, 8) | inferred |
| 41 | 0x4806ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000124, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8), (const, 0xc, 8) | inferred |
| 42 | 0x4806f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x4806f0 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4806f0 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4806f0 | (unique, 0x10000134, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x2c, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000e4, 8), (const, 0x2c, 8) | inferred |
| 46 | 0x4806f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000134, 8), (const, 0x4, 8) | inferred |
| 47 | 0x4806f4 | (unique, 0x170900, 4) = float_mult((register, 0x5100, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5100, 4), (const, 0x41000000, 4) | inferred |
| 48 | 0x4806f4 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 49 | 0x4806f8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x4806fc | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x480700 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x480704 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x480708 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 54 | 0x480708 | (register, 0x4048, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4048, 4) | (unique, 0x170900, 4) | inferred |
| 55 | 0x48070c | (unique, 0x7d00, 4) = int_mult((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 56 | 0x48070c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7d00, 4) | exact |
| 57 | 0x480710 | (register, 0x5000, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5000, 4) | (unique, 0x23d00, 4) | inferred |
| 58 | 0x480714 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x480720 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x480698\n0x4806c0"]
    BB1["Block 1\n0x4806c4\n0x480710"]
    BB2["Block 2\n0x480714\n0x480720"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480698 | 0x4806c0 | 0 | 2 |
| 1 | 0x4806c4 | 0x480710 | 1 | 1 |
| 2 | 0x480714 | 0x480720 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x480698\n0x4806c3"]
    BB1["Block 1\n0x4806c4\n0x480713"]
    BB2["Block 2\n0x480714\n0x480723"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480698 | 0x4806c3 | 11 |
| 1 | 0x4806c4 | 0x480713 | 20 |
| 2 | 0x480714 | 0x480723 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionColorPicker * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetWidgetValue["GetWidgetValue"]
    None_callee[""]
    GetWidgetValue --->|"indirect"| None_callee
    GetTouchPosition_callee["GetTouchPosition"]
    GetWidgetValue -->|"call"| GetTouchPosition_callee
    GetTouchPosition_callee["GetTouchPosition"]
    GetWidgetValue -->|"call"| GetTouchPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4806b8` | Yes | No |  |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x4806c8` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x4806e8` | No | Yes | GetTouchPosition |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fcf8` | — | — | INDIRECTION | No | Yes |
| `0x8aca98` | — | — | DATA | No | Yes |
| `0x929be0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionColorPicker::GetWidgetValue | CWidgetRegionColorPicker | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionColorPicker`

```mermaid
classDiagram
    class CWidgetRegionColorPicker {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionColorPicker()
        CWidgetRegionColorPicker()
        virtual GetWidgetValue()
        virtual ~CWidgetRegionColorPicker()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929b98`
