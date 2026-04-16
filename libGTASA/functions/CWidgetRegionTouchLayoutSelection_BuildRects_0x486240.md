# Function: `BuildRects`

> **Qualified Name:** `CWidgetRegionTouchLayoutSelection::BuildRects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486240` |
| **Signature** | `void BuildRects(CWidgetRegionTouchLayoutSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionTouchLayoutSelection` |
| **Class** | `CWidgetRegionTouchLayoutSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x486240` .. `0x4862ab` |

## Function Metadata

**Comment:**

WidgetRegionTouchLayoutSelection.cpp:29
DWARF DIE: 415aa4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void BuildRects(CWidgetRegionTouchLayoutSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x486240
 * Qualified namespace: CWidgetRegionTouchLayoutSelection
 * Class / struct (namespace): CWidgetRegionTouchLayoutSelection
 * Signature: void BuildRects(CWidgetRegionTouchLayoutSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CWidgetRegionTouchLayoutSelection * | CWidgetRegionTouchLayoutSelection
 */

/* WARNING: Struct "CWidgetRegionTouchLayoutSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionTouchLayoutSelection.cpp:29
   DWARF DIE: 415aa4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void BuildRects(CWidgetRegionTouchLayoutSelection * this) */

void __thiscall
CWidgetRegionTouchLayoutSelection::BuildRects(CWidgetRegionTouchLayoutSelection *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
  fVar1 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left;
  fVar2 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.right;
  fVar4 = ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.top - fVar3);
  fVar6 = fVar3 + fVar4 * 0.15;
  fVar5 = fVar3 + fVar4 * 0.5625;
  (this->mTitle).left = fVar1;
  (this->mTitle).right = fVar2;
  (this->mClassicSelection).left = fVar1;
  (this->mClassicSelection).right = fVar2;
  (this->mAdvancedSelection).left = fVar1;
  (this->mAdvancedSelection).right = fVar2;
  (this->mTitle).top = fVar6;
  (this->mTitle).bottom = fVar3 + fVar4 * 0.0;
  (this->mClassicSelection).top = fVar5;
  (this->mClassicSelection).bottom = fVar6;
  (this->mAdvancedSelection).top = fVar3 + fVar4;
  (this->mAdvancedSelection).bottom = fVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x486240` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x486240` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x486240` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x486240` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000108, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x486240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000190, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x486244` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x486244` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x486244` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x486244` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000118, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x486244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x486250` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 11 | `0x486250` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x486250` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x486250` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x486250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x486254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x486254` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x486254` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x486254` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000138, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x486254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x486258` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 21 | `0x486264` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 22 | `0x486268` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 23 | `0x486268` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x48626c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 25 | `0x48626c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x486270` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f100000, 4)` | Floating-point multiplication |
| 27 | `0x486270` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x486274` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 29 | `0x486278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x486278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x486278` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x48627c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x48627c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x48627c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x486280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x486280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x486280` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x486284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 39 | `0x486284` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x486284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x486288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 42 | `0x486288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x486288` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x48628c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 45 | `0x48628c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x48628c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x486290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 48 | `0x486290` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x486290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x486294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 51 | `0x486294` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x486294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x486298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 54 | `0x486298` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x486298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x48629c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 57 | `0x48629c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x48629c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4862a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 60 | `0x4862a0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4862a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4862a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 63 | `0x4862a4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4862a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4862a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5080, 4) | ? | — | 49 | 76 | 27 |
| fVar4 | (register, 0x5020, 4) | ? | — | 41 | 52 | 11 |
| fVar5 | (register, 0x5060, 4) | ? | — | 51 | 80 | 29 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 23 | 68 | 45 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1 | 52 | 51 |
| this | (register, 0x4000, 8) | ? | — | 91 | 122 | 31 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 20 | 66 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionTouchLayoutSelection * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 41

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x486240 | — |
| stmt_0 | StmtNode | load | 0x486240 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x486240 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x486240 | 2 |
| expr_5 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x486240 | 3 |
| expr_7 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000108, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x486240 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000190, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | load | 0x486244 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x486244 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x486244 | 7 |
| expr_15 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x486244 | 8 |
| expr_17 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000118, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x486244 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a0, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x486250 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x486250 | 11 |
| expr_23 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x486250 | 12 |
| expr_25 | ExprNode | (unique, 0x10000030, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x486250 | 13 |
| expr_27 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x486250 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | load | 0x486254 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x486254 | 16 |
| expr_33 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x486254 | 17 |
| expr_35 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x486254 | 18 |
| expr_37 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000138, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x486254 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b8, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x486258 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x486264 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x486268 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x486268 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48626c | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48626c | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x486270 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f100000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x486270 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x486274 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | store | 0x486278 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x486278 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x486278 | 31 |
| expr_63 | ExprNode | (unique, 0x10000050, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x48627c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48627c | 33 |
| expr_67 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48627c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x486280 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x486280 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x486280 | 37 |
| expr_75 | ExprNode | (unique, 0x10000070, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x486284 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x486284 | 39 |
| expr_79 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x486284 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x486288 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x486288 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x486288 | 43 |
| expr_87 | ExprNode | (unique, 0x10000090, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x48628c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48628c | 45 |
| expr_91 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x48628c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x486290 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x486290 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x486290 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | store | 0x486294 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x486294 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x486294 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | store | 0x486298 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x486298 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x486298 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | store | 0x48629c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48629c | 57 |
| expr_115 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48629c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8), (const, 0xc, 8) | — | — |
| stmt_118 | StmtNode | store | 0x4862a0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4862a0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4862a0 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4862a4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4862a4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4862a4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | return | 0x4862a8 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x486240 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x486240 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x486240 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x486240 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x2c, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000108, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x486240 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000190, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000190, 8), (const, 0xc, 8) | inferred |
| 5 | 0x486244 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x486244 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x486244 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x486244 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x2c, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000118, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x486244 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a0, 8), (const, 0x4, 8) | inferred |
| 10 | 0x486250 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 11 | 0x486250 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x486250 | (unique, 0x10000030, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x486250 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 14 | 0x486250 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x486254 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x486254 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x486254 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 18 | 0x486254 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x2c, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000138, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x486254 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b8, 8), (const, 0x8, 8) | inferred |
| 20 | 0x486258 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x486264 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 22 | 0x486268 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 23 | 0x486268 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x48626c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e19999a, 4) | inferred |
| 25 | 0x48626c | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x486270 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f100000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f100000, 4) | inferred |
| 27 | 0x486270 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x486274 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x486278 | *((unique, 0x10000050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x486278 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 31 | 0x486278 | (unique, 0x10000050, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x48627c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x48627c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 34 | 0x48627c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x8, 8) | inferred |
| 35 | 0x486280 | *((unique, 0x10000070, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x486280 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 37 | 0x486280 | (unique, 0x10000070, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x486284 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 39 | 0x486284 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 40 | 0x486284 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 41 | 0x486288 | *((unique, 0x10000090, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x48f00, 4) | exact |
| 42 | 0x486288 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 43 | 0x486288 | (unique, 0x10000090, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x48628c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 45 | 0x48628c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 46 | 0x48628c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 47 | 0x486290 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 48 | 0x486290 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 49 | 0x486290 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8) | inferred |
| 50 | 0x486294 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 51 | 0x486294 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 52 | 0x486294 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0xc, 8) | inferred |
| 53 | 0x486298 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 54 | 0x486298 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 55 | 0x486298 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x4, 8) | inferred |
| 56 | 0x48629c | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 57 | 0x48629c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 58 | 0x48629c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8), (const, 0xc, 8) | inferred |
| 59 | 0x4862a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 60 | 0x4862a0 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 61 | 0x4862a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x4, 8) | inferred |
| 62 | 0x4862a4 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 63 | 0x4862a4 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 64 | 0x4862a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0xc, 8) | inferred |
| 65 | 0x4862a8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x486240\n0x4862a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486240 | 0x4862a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x486240\n0x4862ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x486240 | 0x4862ab | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionTouchLayoutSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870080` | — | — | INDIRECTION | No | Yes |
| `0x8ad8f0` | — | — | DATA | No | Yes |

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
