# Function: `OnInitialTouch`

> **Qualified Name:** `CWidgetRegionTouchLayoutSelection::OnInitialTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486d58` |
| **Signature** | `void OnInitialTouch(CWidgetRegionTouchLayoutSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionTouchLayoutSelection` |
| **Class** | `CWidgetRegionTouchLayoutSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x486d58` .. `0x486dfb` |

## Function Metadata

**Comment:**

WidgetRegionTouchLayoutSelection.cpp:229
DWARF DIE: 416006
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OnInitialTouch(CWidgetRegionTouchLayoutSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x486d58
 * Qualified namespace: CWidgetRegionTouchLayoutSelection
 * Class / struct (namespace): CWidgetRegionTouchLayoutSelection
 * Signature: void OnInitialTouch(CWidgetRegionTouchLayoutSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * TYPE: CWidgetRegionTouchLayoutSelection * | CWidgetRegionTouchLayoutSelection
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
 * TYPE: int | int
 */

/* WARNING: Struct "CWidgetRegionTouchLayoutSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionTouchLayoutSelection.cpp:229
   DWARF DIE: 416006
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OnInitialTouch(CWidgetRegionTouchLayoutSelection * this) */

void __thiscall
CWidgetRegionTouchLayoutSelection::OnInitialTouch(CWidgetRegionTouchLayoutSelection *this)

{
  int iVar1;
  CVector2D CVar2;
  
  CVar2 = CTouchInterface::GetTouchPosition((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex)
  ;
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
  if ((((CVar2.x < (this->mClassicSelection).left) || ((this->mClassicSelection).right < CVar2.x))
      || (CVar2.y < (this->mClassicSelection).bottom)) || ((this->mClassicSelection).top < CVar2.y))
  {
    CVar2 = CTouchInterface::GetTouchPosition
                      ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
    if (((CVar2.x < (this->mAdvancedSelection).left) || ((this->mAdvancedSelection).right < CVar2.x)
        ) || ((CVar2.y < (this->mAdvancedSelection).bottom ||
              ((this->mAdvancedSelection).top < CVar2.y)))) {
      iVar1 = -1;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  this->m_nInitialSelection = iVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x486d68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x486d68` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x486d68` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x486d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x486d6c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 5 | `0x486d6c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x486d6c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x486d70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 8 | `0x486d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x486d70` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x486d74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 11 | `0x486d78` | **CBRANCH** | `` | `(ram, 0x486da0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x486d7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x486d7c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x486d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x486d84` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 16 | `0x486d84` | **CBRANCH** | `` | `(ram, 0x486da0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 17 | `0x486d88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x486d88` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x486d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x486d8c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 21 | `0x486d90` | **CBRANCH** | `` | `(ram, 0x486da0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x486d94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x486d94` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x486d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x486d9c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 26 | `0x486d9c` | **CBRANCH** | `` | `(ram, 0x486dec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x486da0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x486da0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x486da0` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x486da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x486da4` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 32 | `0x486da4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x486da4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x486da8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 35 | `0x486da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x486da8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x486dac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 38 | `0x486db0` | **CBRANCH** | `` | `(ram, 0x486dd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x486db4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x486db4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x486db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x486dbc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 43 | `0x486dbc` | **CBRANCH** | `` | `(ram, 0x486dd8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x486dc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x486dc0` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x486dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x486dc4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 48 | `0x486dc8` | **CBRANCH** | `` | `(ram, 0x486dd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x486dcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x486dcc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x486dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x486dd4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 53 | `0x486dd4` | **CBRANCH** | `` | `(ram, 0x486df4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x486dd8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 55 | `0x486ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 56 | `0x486ddc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x486ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x486de8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x486dec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x486df0` | **BRANCH** | `` | `(ram, 0x486ddc, 1)` | Unconditional jump to target address |
| 61 | `0x486df4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 62 | `0x486df8` | **BRANCH** | `` | `(ram, 0x486ddc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 476 | 496 | 20 |
| CVar2 | (VARIABLE, 0x0, 8) | ? | — | 21 | 217 | 196 |
| CVar2 | (VARIABLE, 0x0, 8) | ? | — | 109 | 219 | 110 |
| iVar1 | (register, 0x4040, 4) | ? | — | 195 | 435 | 240 |
| iVar1 | (register, 0x4040, 4) | ? | — | 432 | 435 | 3 |
| iVar1 | (register, 0x4040, 4) | ? | — | 433 | 435 | 2 |
| iVar1 | (register, 0x4040, 4) | ? | — | 434 | 435 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionTouchLayoutSelection * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x486ddc | STORE@0x486ddc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 25

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x486d58 | — |
| block_1 | BlockNode | B1 | 0x486d7c | — |
| block_2 | BlockNode | B2 | 0x486d88 | — |
| block_3 | BlockNode | B3 | 0x486d94 | — |
| block_4 | BlockNode | B4 | 0x486dec | — |
| block_5 | BlockNode | B5 | 0x486da0 | — |
| block_6 | BlockNode | B6 | 0x486db4 | — |
| block_7 | BlockNode | B7 | 0x486dc0 | — |
| block_8 | BlockNode | B8 | 0x486dcc | — |
| block_9 | BlockNode | B9 | 0x486df4 | — |
| block_10 | BlockNode | B10 | 0x486dd8 | — |
| block_11 | BlockNode | B11 | 0x486ddc | — |
| stmt_0 | StmtNode | load | 0x486d68 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x486d68 | 1 |
| expr_3 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x486d68 | 2 |
| expr_5 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x486d68 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8), (const, 0x84, 8) | — | — |
| stmt_8 | StmtNode | call | 0x486d6c | 4 |
| expr_9 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x486d6c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x486d6c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x486d70 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x486d70 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x486d70 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x486d74 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x486d78 | 11 |
| expr_23 | ExprNode | None (ram, 0x486da0, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | load | 0x486d7c | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x486d7c | 13 |
| expr_27 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x486d7c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x486d84 | 15 |
| expr_31 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x486d84 | 16 |
| expr_33 | ExprNode | None (ram, 0x486da0, 1), (unique, 0x2800, 1) | — | — |
| stmt_34 | StmtNode | load | 0x486d88 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x486d88 | 18 |
| expr_37 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x486d88 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x486d8c | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x486d90 | 21 |
| expr_43 | ExprNode | None (ram, 0x486da0, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | load | 0x486d94 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x486d94 | 23 |
| expr_47 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x486d94 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x486d9c | 25 |
| expr_51 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x486d9c | 26 |
| expr_53 | ExprNode | None (ram, 0x486dec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_54 | StmtNode | load | 0x486da0 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x486da0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x486da0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x486da0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8), (const, 0x84, 8) | — | — |
| stmt_62 | StmtNode | call | 0x486da4 | 31 |
| expr_63 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x486da4 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x486da4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x486da8 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x486da8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x486da8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x486dac | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x486db0 | 38 |
| expr_77 | ExprNode | None (ram, 0x486dd8, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | load | 0x486db4 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x486db4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x486db4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x486dbc | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x486dbc | 43 |
| expr_87 | ExprNode | None (ram, 0x486dd8, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | load | 0x486dc0 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x486dc0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x486dc0 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0xc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x486dc4 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x486dc8 | 48 |
| expr_97 | ExprNode | None (ram, 0x486dd8, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | load | 0x486dcc | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x486dcc | 50 |
| expr_101 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x486dcc | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x486dd4 | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x486dd4 | 53 |
| expr_107 | ExprNode | None (ram, 0x486df4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x486dd8 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | store | 0x486ddc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x486ddc | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_114 | StmtNode | assignment | 0x486ddc | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_116 | StmtNode | return | 0x486de8 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x486dec | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x486df0 | 60 |
| expr_121 | ExprNode | None (ram, 0x486ddc, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x486df4 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x486df8 | 62 |
| expr_125 | ExprNode | None (ram, 0x486ddc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x486d68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x486d68 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x486d68 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 3 | 0x486d68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8), (const, 0x84, 8) | inferred |
| 4 | 0x486d6c | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 5 | 0x486d6c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 6 | 0x486d6c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 7 | 0x486d70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 8 | 0x486d70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 9 | 0x486d70 | (unique, 0x1000006c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x486d74 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x486d78 | if ((register, 0x100, 1)) goto (ram, 0x486da0, 1) |  | (ram, 0x486da0, 1), (register, 0x100, 1) | inferred |
| 12 | 0x486d7c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x486d7c | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 14 | 0x486d7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 15 | 0x486d84 | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x486d84 | if ((unique, 0x2800, 1)) goto (ram, 0x486da0, 1) |  | (ram, 0x486da0, 1), (unique, 0x2800, 1) | inferred |
| 17 | 0x486d88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x486d88 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 19 | 0x486d88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000084, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0xc, 8) | inferred |
| 20 | 0x486d8c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x486d90 | if ((register, 0x100, 1)) goto (ram, 0x486da0, 1) |  | (ram, 0x486da0, 1), (register, 0x100, 1) | inferred |
| 22 | 0x486d94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x486d94 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 24 | 0x486d94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8), (const, 0x4, 8) | inferred |
| 25 | 0x486d9c | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x486d9c | if ((unique, 0x2b00, 1)) goto (ram, 0x486dec, 1) |  | (ram, 0x486dec, 1), (unique, 0x2b00, 1) | inferred |
| 27 | 0x486da0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x486da0 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x486da0 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 30 | 0x486da0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8), (const, 0x84, 8) | inferred |
| 31 | 0x486da4 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 32 | 0x486da4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 33 | 0x486da4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 34 | 0x486da8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 35 | 0x486da8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 36 | 0x486da8 | (unique, 0x100000bc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x486dac | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 38 | 0x486db0 | if ((register, 0x100, 1)) goto (ram, 0x486dd8, 1) |  | (ram, 0x486dd8, 1), (register, 0x100, 1) | inferred |
| 39 | 0x486db4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x486db4 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 41 | 0x486db4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 42 | 0x486dbc | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x486dbc | if ((unique, 0x2800, 1)) goto (ram, 0x486dd8, 1) |  | (ram, 0x486dd8, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x486dc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x486dc0 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 46 | 0x486dc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0xc, 8) | inferred |
| 47 | 0x486dc4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x486dc8 | if ((register, 0x100, 1)) goto (ram, 0x486dd8, 1) |  | (ram, 0x486dd8, 1), (register, 0x100, 1) | inferred |
| 49 | 0x486dcc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x486dcc | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 51 | 0x486dcc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0x4, 8) | inferred |
| 52 | 0x486dd4 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x486dd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x486df4, 1) |  | (ram, 0x486df4, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x486dd8 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 55 | 0x486ddc | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 56 | 0x486ddc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 57 | 0x486ddc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 58 | 0x486de8 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x486dec | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x486df0 | branch((ram, 0x486ddc, 1)) |  | (ram, 0x486ddc, 1) | inferred |
| 61 | 0x486df4 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 62 | 0x486df8 | branch((ram, 0x486ddc, 1)) |  | (ram, 0x486ddc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x486d58\n0x486d78"]
    BB1["Block 1\n0x486d7c\n0x486d84"]
    BB2["Block 2\n0x486d88\n0x486d90"]
    BB3["Block 3\n0x486d94\n0x486d9c"]
    BB4["Block 4\n0x486dec\n0x486df0"]
    BB5["Block 5\n0x486da0\n0x486db0"]
    BB6["Block 6\n0x486db4\n0x486dbc"]
    BB7["Block 7\n0x486dc0\n0x486dc8"]
    BB8["Block 8\n0x486dcc\n0x486dd4"]
    BB9["Block 9\n0x486df4\n0x486df8"]
    BB10["Block 10\n0x486dd8\n0x486dd8"]
    BB11["Block 11\n0x486ddc\n0x486de8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486d58 | 0x486d78 | 0 | 2 |
| 1 | 0x486d7c | 0x486d84 | 1 | 2 |
| 2 | 0x486d88 | 0x486d90 | 1 | 2 |
| 3 | 0x486d94 | 0x486d9c | 1 | 2 |
| 4 | 0x486dec | 0x486df0 | 1 | 1 |
| 5 | 0x486da0 | 0x486db0 | 4 | 2 |
| 6 | 0x486db4 | 0x486dbc | 1 | 2 |
| 7 | 0x486dc0 | 0x486dc8 | 1 | 2 |
| 8 | 0x486dcc | 0x486dd4 | 1 | 2 |
| 9 | 0x486df4 | 0x486df8 | 1 | 1 |
| 10 | 0x486dd8 | 0x486dd8 | 4 | 1 |
| 11 | 0x486ddc | 0x486de8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x486d58\n0x486d7b"]
    BB1["Block 1\n0x486d7c\n0x486d87"]
    BB2["Block 2\n0x486d88\n0x486d93"]
    BB3["Block 3\n0x486d94\n0x486d9f"]
    BB4["Block 4\n0x486da0\n0x486db3"]
    BB5["Block 5\n0x486db4\n0x486dbf"]
    BB6["Block 6\n0x486dc0\n0x486dcb"]
    BB7["Block 7\n0x486dcc\n0x486dd7"]
    BB8["Block 8\n0x486dd8\n0x486ddb"]
    BB9["Block 9\n0x486ddc\n0x486deb"]
    BB10["Block 10\n0x486dec\n0x486df3"]
    BB11["Block 11\n0x486df4\n0x486dfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB9
    BB11 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x486d58 | 0x486d7b | 9 |
| 1 | 0x486d7c | 0x486d87 | 3 |
| 2 | 0x486d88 | 0x486d93 | 3 |
| 3 | 0x486d94 | 0x486d9f | 3 |
| 4 | 0x486da0 | 0x486db3 | 5 |
| 5 | 0x486db4 | 0x486dbf | 3 |
| 6 | 0x486dc0 | 0x486dcb | 3 |
| 7 | 0x486dcc | 0x486dd7 | 3 |
| 8 | 0x486dd8 | 0x486ddb | 1 |
| 9 | 0x486ddc | 0x486deb | 4 |
| 10 | 0x486dec | 0x486df3 | 2 |
| 11 | 0x486df4 | 0x486dfb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionTouchLayoutSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnInitialTouch["OnInitialTouch"]
    GetTouchPosition_callee["GetTouchPosition"]
    OnInitialTouch -->|"call"| GetTouchPosition_callee
    GetTouchPosition_callee["GetTouchPosition"]
    OnInitialTouch -->|"call"| GetTouchPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x486d6c` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x486da4` | No | Yes | GetTouchPosition |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8700a0` | — | — | INDIRECTION | No | Yes |
| `0x8ad9a0` | — | — | DATA | No | Yes |
| `0x92ada8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionTouchLayoutSelection::OnInitialTouch | CWidgetRegionTouchLayoutSelection | WRITE | Yes | Yes |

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
