# Function: `Update`

> **Qualified Name:** `CWidgetButtonHorn::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475dc0` |
| **Signature** | `void Update(CWidgetButtonHorn * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonHorn` |
| **Class** | `CWidgetButtonHorn` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x475dc0` .. `0x475e73` |

## Function Metadata

**Comment:**

WidgetButtonHorn.cpp:12
DWARF DIE: 34dd6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetButtonHorn * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475dc0
 * Qualified namespace: CWidgetButtonHorn
 * Class / struct (namespace): CWidgetButtonHorn
 * Signature: void Update(CWidgetButtonHorn * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3226b0 | CWidgetButton
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * TYPE: WidgetPositionIDs | WidgetPositionIDs
 * TYPE: CWidgetButtonHorn * | CWidgetButtonHorn
 * TYPE: int | int
 * TYPE: float[2] | float[2
 * TYPE: float | float
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonHorn.cpp:12
   DWARF DIE: 34dd6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetButtonHorn * this) */

void __thiscall CWidgetButtonHorn::Update(CWidgetButtonHorn *this)

{
  int iVar1;
  WidgetPositionIDs WidgetPositionID;
  float local_38 [2];
  float local_28;
  float local_24;
  
  CWidgetButton::Update(&this->super_CWidgetButton);
  iVar1 = strcmp((char *)CTheScripts::pActiveScripts->ScriptName,"lowgame");
  bRhythm = iVar1 == 0;
  if (bRhythm != bOldRhythm) {
                    /* Begin: inline void SetupPositionAndScale(CWidgetButtonHorn * this)
                       Unresolved local var: float fOriginX@[???]
                       Unresolved local var: float fScaleY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fOriginY@[???] */
    WidgetPositionID = WIDGET_POSITION_HORN;
    if (iVar1 == 0) {
      WidgetPositionID = WIDGET_POSITION_HORN_ALT;
    }
    local_24 = 0.0;
    local_28 = 0.0;
    local_38[0] = 0.0;
    local_38[1] = 0.0;
    CTouchInterface::GetWidgetPosition(WidgetPositionID,&local_24,&local_28,local_38 + 1,local_38);
                    /* Begin: inline void SetOriginAndScale(CWidget * this, float fOriginX, float
                       fOriginY, float fScaleX, float fScaleY) */
    (this->super_CWidgetButton).super_CWidget.m_fOriginX = local_24;
    (this->super_CWidgetButton).super_CWidget.m_fOriginY = local_28;
    (this->super_CWidgetButton).super_CWidget.m_fScaleX = local_38[1];
    (this->super_CWidgetButton).super_CWidget.m_fScaleY = local_38[0];
  }
  bOldRhythm = bRhythm;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475dd8` | **CALL** | `` | `(ram, 0x3226b0, 8), (unique, 0x1000011a, 8)` | Direct function call |
| 1 | `0x475dd8` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x475dd8` | **INDIRECT** | `(ram, 0x9d8ebc, 1)` | `(ram, 0x9d8ebc, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x475dd8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x475dd8` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x475df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x475df4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000122, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 7 | `0x475df4` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x475df4` | **INDIRECT** | `(ram, 0x9d8ebc, 1)` | `(ram, 0x9d8ebc, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x475df4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x475df4` | **COPY** | `(unique, 0x1000003a, 8)` | `(const, 0x83dcf9, 8)` | Direct copy/assignment of a value |
| 11 | `0x475df4` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x475e00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x475e0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x108, 1), (ram, 0x9d8ebc, 1)` | Integer inequality comparison (!=) |
| 14 | `0x475e14` | **CBRANCH** | `` | `(ram, 0x475e5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x475e18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x475e1c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 17 | `0x475e20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x475e20` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 19 | `0x475e20` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x475e24` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x475e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x475e2c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x475e2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x475e30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x475e34` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x475e38` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x475e3c` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 28 | `0x475e3c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x475e3c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x475e40` | **CALL** | `` | `(ram, 0x31a250, 8), (unique, 0x34700, 4), (register, 0x4008, 8), (uni...` | Direct function call |
| 31 | `0x475e40` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(register, 0x108, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x475e40` | **INDIRECT** | `(ram, 0x9d8ebc, 1)` | `(ram, 0x9d8ebc, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x475e40` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x475e40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x475e40` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x475e40` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x475e4c` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x475e4c` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x475e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4)` | Store value to memory address |
| 40 | `0x475e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8, 4)` | Store value to memory address |
| 41 | `0x475e50` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x475e50` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x475e50` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x475e50` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x475e50` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x475e50` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x475e50` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x475e50` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x475e50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x475e50` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000ca, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x475e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffcc, 4)` | Store value to memory address |
| 52 | `0x475e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 53 | `0x475e54` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x475e54` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x475e54` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x475e54` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x475e54` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x475e54` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x475e54` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x475e54` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x475e54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000da, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x475e54` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000ea, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x475e5c` | **COPY** | `(ram, 0x9d8ebc, 1)` | `(ram, 0x9d8eb8, 1)` | Direct copy/assignment of a value |
| 64 | `0x475e5c` | **MULTIEQUAL** | `(ram, 0x9d8eb8, 1)` | `(register, 0x108, 1), (ram, 0x9d8eb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x475e5c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x475e70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x475e70` | **COPY** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1)` | Direct copy/assignment of a value |
| 68 | `0x475e70` | **COPY** | `(ram, 0x9d8ebc, 1)` | `(ram, 0x9d8ebc, 1)` | Direct copy/assignment of a value |
| 69 | `0x475e70` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPositionID | (unique, 0x34700, 4) | ? | — | 127 | 200 | 73 |
| WidgetPositionID | (unique, 0x34700, 4) | ? | — | 92 | 200 | 108 |
| WidgetPositionID | (register, 0x4040, 4) | ? | — | 200 | 323 | 123 |
| this | (register, 0x4000, 8) | ? | — | 408 | 432 | 24 |
| iVar1 | (register, 0x4000, 4) | ? | — | 46 | 81 | 35 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 358 | 429 | 71 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 354 | 358 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 119 | 370 | 251 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 145 | 370 | 225 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 122 | 366 | 244 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 147 | 366 | 219 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonHorn * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WidgetPositionID | (unique, 0x34700, 4) | 0x475e20 | CALL@0x475e40 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475dc0 | — |
| block_1 | BlockNode | B1 | 0x475e18 | — |
| block_2 | BlockNode | B2 | 0x475e20 | — |
| block_3 | BlockNode | B3 | 0x475e20 | — |
| block_4 | BlockNode | B4 | 0x475e5c | — |
| stmt_0 | StmtNode | call | 0x475dd8 | 0 |
| expr_1 | ExprNode | None (ram, 0x3226b0, 8), (unique, 0x1000011a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x475dd8 | 1 |
| expr_3 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x475dd8 | 2 |
| expr_5 | ExprNode | (ram, 0x9d8ebc, 1) (ram, 0x9d8ebc, 1), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x475dd8 | 3 |
| expr_7 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x475dd8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x475df0 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (ram, 0xaa2028, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | call | 0x475df4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000122, 8), (unique, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x475df4 | 7 |
| expr_15 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x475df4 | 8 |
| expr_17 | ExprNode | (ram, 0x9d8ebc, 1) (ram, 0x9d8ebc, 1), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x475df4 | 9 |
| expr_19 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x475df4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (const, 0x83dcf9, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x475df4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000122, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x475e00 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x475e0c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x108, 1), (ram, 0x9d8ebc, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x475e14 | 14 |
| expr_29 | ExprNode | None (ram, 0x475e5c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x475e18 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x475e1c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x475e20 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x475e20 | 18 |
| expr_37 | ExprNode | (unique, 0x34700, 4) (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x475e20 | 19 |
| expr_39 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x475e24 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x475e28 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x475e2c | 22 |
| expr_45 | ExprNode | (unique, 0x1000005a, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x475e2c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x475e30 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x475e34 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x475e38 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x475e3c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x475e3c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x475e3c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x475e40 | 30 |
| expr_61 | ExprNode | None (ram, 0x31a250, 8), (unique, 0x34700, 4), (register, 0x4008, 8), (unique... | — | — |
| stmt_62 | StmtNode | assignment | 0x475e40 | 31 |
| expr_63 | ExprNode | (ram, 0x9d8eb8, 1) (register, 0x108, 1), (const, 0x7f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x475e40 | 32 |
| expr_65 | ExprNode | (ram, 0x9d8ebc, 1) (ram, 0x9d8ebc, 1), (const, 0x7f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x475e40 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x475e40 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x475e40 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x7f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x475e40 | 36 |
| expr_73 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x7f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x475e4c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x475e4c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x475e50 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_80 | StmtNode | store | 0x475e50 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x475e50 | 41 |
| expr_83 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x91, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x475e50 | 42 |
| expr_85 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x93, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x475e50 | 43 |
| expr_87 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x91, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x475e50 | 44 |
| expr_89 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x93, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x475e50 | 45 |
| expr_91 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x475e50 | 46 |
| expr_93 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x475e50 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x475e50 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x475e50 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ba, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x475e50 | 50 |
| expr_101 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000ca, 8), (const, 0x1c, 8) | — | — |
| stmt_102 | StmtNode | store | 0x475e54 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_104 | StmtNode | store | 0x475e54 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x475e54 | 53 |
| expr_107 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x97, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x475e54 | 54 |
| expr_109 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x99, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x475e54 | 55 |
| expr_111 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x97, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x475e54 | 56 |
| expr_113 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x99, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x475e54 | 57 |
| expr_115 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x475e54 | 58 |
| expr_117 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x475e54 | 59 |
| expr_119 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x475e54 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x475e54 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000da, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x475e54 | 62 |
| expr_125 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000ea, 8), (const, 0x24, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x475e5c | 63 |
| expr_127 | ExprNode | (ram, 0x9d8ebc, 1) (ram, 0x9d8eb8, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x475e5c | 64 |
| expr_129 | ExprNode | (ram, 0x9d8eb8, 1) (register, 0x108, 1), (ram, 0x9d8eb8, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x475e5c | 65 |
| expr_131 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_132 | StmtNode | return | 0x475e70 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x475e70 | 67 |
| expr_135 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x475e70 | 68 |
| expr_137 | ExprNode | (ram, 0x9d8ebc, 1) (ram, 0x9d8ebc, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x475e70 | 69 |
| expr_139 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475dd8 | (ram, 0x3226b0, 8)((unique, 0x1000011a, 8)) |  | (ram, 0x3226b0, 8), (unique, 0x1000011a, 8) | inferred |
| 1 | 0x475dd8 | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x18, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x18, 4) | inferred |
| 2 | 0x475dd8 | (ram, 0x9d8ebc, 1) = indirect((ram, 0x9d8ebc, 1), (const, 0x18, 4)) | (ram, 0x9d8ebc, 1) | (ram, 0x9d8ebc, 1), (const, 0x18, 4) | inferred |
| 3 | 0x475dd8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x18, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x18, 4) | inferred |
| 4 | 0x475dd8 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x475df0 | (unique, 0x23700, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xaa2028, 8), (const, 0x10, 8) | inferred |
| 6 | 0x475df4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000122, 8), (unique, 0x1000003a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000122, 8), (unique, 0x1000003a, 8) | inferred |
| 7 | 0x475df4 | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x2e, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x2e, 4) | inferred |
| 8 | 0x475df4 | (ram, 0x9d8ebc, 1) = indirect((ram, 0x9d8ebc, 1), (const, 0x2e, 4)) | (ram, 0x9d8ebc, 1) | (ram, 0x9d8ebc, 1), (const, 0x2e, 4) | inferred |
| 9 | 0x475df4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x2e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x2e, 4) | inferred |
| 10 | 0x475df4 | (unique, 0x1000003a, 8) = copy((const, 0x83dcf9, 8)) | (unique, 0x1000003a, 8) | (const, 0x83dcf9, 8) | inferred |
| 11 | 0x475df4 | (unique, 0x10000122, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000122, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x475e00 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x475e0c | (register, 0x108, 1) = int_notequal((register, 0x108, 1), (ram, 0x9d8ebc, 1)) | (register, 0x108, 1) | (register, 0x108, 1), (ram, 0x9d8ebc, 1) | inferred |
| 14 | 0x475e14 | if ((register, 0x108, 1)) goto (ram, 0x475e5c, 1) |  | (ram, 0x475e5c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x475e18 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x475e1c | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 17 | 0x475e20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x475e20 | (unique, 0x34700, 4) = copy((const, 0x8, 4)) | (unique, 0x34700, 4) | (const, 0x8, 4) | inferred |
| 19 | 0x475e20 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 20 | 0x475e24 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 21 | 0x475e28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 22 | 0x475e2c | (unique, 0x1000005a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x1000005a, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 23 | 0x475e2c | (unique, 0x23700, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 24 | 0x475e30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 25 | 0x475e34 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x475e38 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x475e3c | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 28 | 0x475e3c | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x475e3c | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x475e40 | (ram, 0x31a250, 8)((unique, 0x34700, 4), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a250, 8), (unique, 0x34700, 4), (register, 0x4008, 8), (u... | inferred |
| 31 | 0x475e40 | (ram, 0x9d8eb8, 1) = indirect((register, 0x108, 1), (const, 0x7f, 4)) | (ram, 0x9d8eb8, 1) | (register, 0x108, 1), (const, 0x7f, 4) | inferred |
| 32 | 0x475e40 | (ram, 0x9d8ebc, 1) = indirect((ram, 0x9d8ebc, 1), (const, 0x7f, 4)) | (ram, 0x9d8ebc, 1) | (ram, 0x9d8ebc, 1), (const, 0x7f, 4) | inferred |
| 33 | 0x475e40 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4) | inferred |
| 34 | 0x475e40 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7f, 4) | inferred |
| 35 | 0x475e40 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x7f, 4) | inferred |
| 36 | 0x475e40 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x7f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x7f, 4) | inferred |
| 37 | 0x475e4c | (stack, 0xffffffffffffffc8, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x475e4c | (stack, 0xffffffffffffffcc, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | inferred |
| 39 | 0x475e50 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffdc, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4) | exact |
| 40 | 0x475e50 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffd8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8... | exact |
| 41 | 0x475e50 | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x91, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x91, 4) | inferred |
| 42 | 0x475e50 | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x93, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x93, 4) | inferred |
| 43 | 0x475e50 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x91, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x91, 4) | inferred |
| 44 | 0x475e50 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x93, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x93, 4) | inferred |
| 45 | 0x475e50 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x475e50 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x475e50 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 48 | 0x475e50 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 49 | 0x475e50 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ba, 8), (const, 0x18, 8) | inferred |
| 50 | 0x475e50 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000ca, 8), (const, 0x1c, 8) | inferred |
| 51 | 0x475e54 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffcc, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffcc, 4) | exact |
| 52 | 0x475e54 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffc8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffc8... | exact |
| 53 | 0x475e54 | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x97, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x97, 4) | inferred |
| 54 | 0x475e54 | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x99, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x99, 4) | inferred |
| 55 | 0x475e54 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x97, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x97, 4) | inferred |
| 56 | 0x475e54 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x99, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x99, 4) | inferred |
| 57 | 0x475e54 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x475e54 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x475e54 | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 60 | 0x475e54 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 61 | 0x475e54 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100000da, 8), (const, 0x20, 8) | inferred |
| 62 | 0x475e54 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000ea, 8), (const, 0x24, 8) | inferred |
| 63 | 0x475e5c | (ram, 0x9d8ebc, 1) = copy((ram, 0x9d8eb8, 1)) | (ram, 0x9d8ebc, 1) | (ram, 0x9d8eb8, 1) | inferred |
| 64 | 0x475e5c | (ram, 0x9d8eb8, 1) = phi((register, 0x108, 1), (ram, 0x9d8eb8, 1)) | (ram, 0x9d8eb8, 1) | (register, 0x108, 1), (ram, 0x9d8eb8, 1) | inferred |
| 65 | 0x475e5c | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 66 | 0x475e70 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x475e70 | (ram, 0x9d8eb8, 1) = copy((ram, 0x9d8eb8, 1)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1) | inferred |
| 68 | 0x475e70 | (ram, 0x9d8ebc, 1) = copy((ram, 0x9d8ebc, 1)) | (ram, 0x9d8ebc, 1) | (ram, 0x9d8ebc, 1) | inferred |
| 69 | 0x475e70 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x475dc0\n0x475e14"]
    BB1["Block 1\n0x475e18\n0x475e20"]
    BB2["Block 2\n0x475e20\n0x475e20"]
    BB3["Block 3\n0x475e20\n0x475e58"]
    BB4["Block 4\n0x475e5c\n0x475e70"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475dc0 | 0x475e14 | 0 | 2 |
| 1 | 0x475e18 | 0x475e20 | 1 | 2 |
| 2 | 0x475e20 | 0x475e20 | 1 | 1 |
| 3 | 0x475e20 | 0x475e58 | 2 | 1 |
| 4 | 0x475e5c | 0x475e70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x475dc0\n0x475e17"]
    BB1["Block 1\n0x475e18\n0x475e5b"]
    BB2["Block 2\n0x475e5c\n0x475e73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475dc0 | 0x475e17 | 22 |
| 1 | 0x475e18 | 0x475e5b | 17 |
| 2 | 0x475e5c | 0x475e73 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonHorn * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226b0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x31a250, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    strcmp_callee["strcmp"]
    Update -->|"call"| strcmp_callee
    GetWidgetPosition_callee["GetWidgetPosition"]
    Update -->|"call"| GetWidgetPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetButton` | `0x3226b0` | `0x475dd8` | No | Yes | Update |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x475df4` | No | Yes | strcmp |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x475e40` | No | Yes | GetWidgetPosition |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f788` | — | — | INDIRECTION | No | Yes |
| `0x8ab2b0` | — | — | DATA | No | Yes |
| `0x928200` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButtonHorn`

```mermaid
classDiagram
    class CWidgetButtonHorn {
        CWidgetButton super_CWidgetButton
        CWidgetButtonHorn()
        SetupPositionAndScale()
        virtual Update()
        virtual ~CWidgetButtonHorn()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9280e8`
