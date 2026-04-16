# Function: `SetupPositionAndScale`

> **Qualified Name:** `CWidgetButtonHorn::SetupPositionAndScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475d5c` |
| **Signature** | `void SetupPositionAndScale(CWidgetButtonHorn * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonHorn` |
| **Class** | `CWidgetButtonHorn` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x475d5c` .. `0x475dbf` |

## Function Metadata

**Comment:**

WidgetButtonHorn.cpp:25
DWARF DIE: 34dce5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupPositionAndScale(CWidgetButtonHorn * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475d5c
 * Qualified namespace: CWidgetButtonHorn
 * Class / struct (namespace): CWidgetButtonHorn
 * Signature: void SetupPositionAndScale(CWidgetButtonHorn * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * TYPE: CWidgetButtonHorn * | CWidgetButtonHorn
 * TYPE: WidgetPositionIDs | WidgetPositionIDs
 * TYPE: float[2] | float[2
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonHorn.cpp:25
   DWARF DIE: 34dce5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupPositionAndScale(CWidgetButtonHorn * this) */

void __thiscall CWidgetButtonHorn::SetupPositionAndScale(CWidgetButtonHorn *this)

{
  WidgetPositionIDs WidgetPositionID;
  float local_28 [2];
  float local_18 [2];
  
                    /* Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fOriginX@[???]
                       Unresolved local var: float fScaleY@[???]
                       Unresolved local var: float fOriginY@[???] */
  WidgetPositionID = WIDGET_POSITION_HORN;
  if (bRhythm) {
    WidgetPositionID = WIDGET_POSITION_HORN_ALT;
  }
  local_18[0] = 0.0;
  local_18[1] = 0.0;
  local_28[0] = 0.0;
  local_28[1] = 0.0;
  CTouchInterface::GetWidgetPosition(WidgetPositionID,local_18 + 1,local_18,local_28 + 1,local_28);
                    /* Begin: inline void SetOriginAndScale(CWidget * this, float fOriginX, float
                       fOriginY, float fScaleX, float fScaleY) */
  (this->super_CWidgetButton).super_CWidget.m_fOriginX = local_18[1];
  (this->super_CWidgetButton).super_CWidget.m_fOriginY = local_18[0];
  (this->super_CWidgetButton).super_CWidget.m_fScaleX = local_28[1];
  (this->super_CWidgetButton).super_CWidget.m_fScaleY = local_28[0];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475d78` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x475d78` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x475d7c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x475d84` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 4 | `0x475d88` | **CBRANCH** | `` | `(const, 0x2, 1), (ram, 0x9d8eb8, 1)` | Conditional branch based on boolean condition |
| 5 | `0x475d88` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 6 | `0x475d88` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x475d8c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x475d8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000003e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x475d90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x475d94` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 11 | `0x475d94` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x475d94` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x475d98` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 14 | `0x475d98` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x475d98` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x475d9c` | **CALL** | `` | `(ram, 0x31a250, 8), (unique, 0x34700, 4), (register, 0x4008, 8), (reg...` | Direct function call |
| 17 | `0x475d9c` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x475d9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x475d9c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x475da0` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x475da0` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x475da4` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x475da4` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x475da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffec, 4)` | Store value to memory address |
| 25 | `0x475da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffe8, 4)` | Store value to memory address |
| 26 | `0x475da8` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x475da8` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x475da8` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x475da8` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x475da8` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x475da8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x475da8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x475da8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000b6, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x475dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4)` | Store value to memory address |
| 35 | `0x475dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8, 4)` | Store value to memory address |
| 36 | `0x475dac` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x475dac` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x475dac` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x475dac` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x475dac` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x475dac` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x475dac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000c6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x475dac` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000d6, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x475dbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x475dbc` | **COPY** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 177 | 183 | 6 |
| WidgetPositionID | (unique, 0x34700, 4) | ? | — | 64 | 112 | 48 |
| WidgetPositionID | (unique, 0x34700, 4) | ? | — | 40 | 112 | 72 |
| WidgetPositionID | (register, 0x4040, 4) | ? | — | 112 | 145 | 33 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 163 | 202 | 39 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 161 | 163 | 2 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 167 | 199 | 32 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 165 | 167 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonHorn * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WidgetPositionID | (unique, 0x34700, 4) | 0x475d88 | CALL@0x475d9c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475d5c | — |
| block_1 | BlockNode | B1 | 0x475d88 | — |
| block_2 | BlockNode | B2 | 0x475d88 | — |
| stmt_0 | StmtNode | assignment | 0x475d78 | 0 |
| expr_1 | ExprNode | (unique, 0x10000026, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x475d78 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x475d7c | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x475d84 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x475d88 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (ram, 0x9d8eb8, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x475d88 | 5 |
| expr_11 | ExprNode | (unique, 0x34700, 4) (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x475d88 | 6 |
| expr_13 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x475d8c | 7 |
| expr_15 | ExprNode | (unique, 0x1000003e, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x475d8c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003e, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x475d90 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x475d94 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x475d94 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x475d94 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x475d98 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x475d98 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x475d98 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x475d9c | 16 |
| expr_33 | ExprNode | None (ram, 0x31a250, 8), (unique, 0x34700, 4), (register, 0x4008, 8), (regist... | — | — |
| stmt_34 | StmtNode | assignment | 0x475d9c | 17 |
| expr_35 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x475d9c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x475d9c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x475da0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x475da0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x475da4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x475da4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x475da8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_50 | StmtNode | store | 0x475da8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x475da8 | 26 |
| expr_53 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x54, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x475da8 | 27 |
| expr_55 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x56, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x475da8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x475da8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x475da8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x475da8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x475da8 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a6, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x475da8 | 33 |
| expr_67 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000b6, 8), (const, 0x1c, 8) | — | — |
| stmt_68 | StmtNode | store | 0x475dac | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_70 | StmtNode | store | 0x475dac | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x475dac | 36 |
| expr_73 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x5a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x475dac | 37 |
| expr_75 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x475dac | 38 |
| expr_77 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x475dac | 39 |
| expr_79 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x475dac | 40 |
| expr_81 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x475dac | 41 |
| expr_83 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x475dac | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c6, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x475dac | 43 |
| expr_87 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000d6, 8), (const, 0x24, 8) | — | — |
| stmt_88 | StmtNode | return | 0x475dbc | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x475dbc | 45 |
| expr_91 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475d78 | (unique, 0x10000026, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x10000026, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 1 | 0x475d78 | (register, 0x4008, 8) = ptradd((unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 2 | 0x475d7c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 3 | 0x475d84 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 4 | 0x475d88 | if ((ram, 0x9d8eb8, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (ram, 0x9d8eb8, 1) | inferred |
| 5 | 0x475d88 | (unique, 0x34700, 4) = copy((const, 0x8, 4)) | (unique, 0x34700, 4) | (const, 0x8, 4) | inferred |
| 6 | 0x475d88 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 7 | 0x475d8c | (unique, 0x1000003e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x1000003e, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 8 | 0x475d8c | (unique, 0x23700, 8) = ptradd((unique, 0x1000003e, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003e, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 9 | 0x475d90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 10 | 0x475d94 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 11 | 0x475d94 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x475d94 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x475d98 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 14 | 0x475d98 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x475d98 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x475d9c | (ram, 0x31a250, 8)((unique, 0x34700, 4), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a250, 8), (unique, 0x34700, 4), (register, 0x4008, 8), (r... | inferred |
| 17 | 0x475d9c | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x40, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x40, 4) | inferred |
| 18 | 0x475d9c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x40, 4) | inferred |
| 19 | 0x475d9c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x40, 4) | inferred |
| 20 | 0x475da0 | (stack, 0xffffffffffffffe8, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 21 | 0x475da0 | (stack, 0xffffffffffffffec, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | inferred |
| 22 | 0x475da4 | (stack, 0xffffffffffffffd8, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x475da4 | (stack, 0xffffffffffffffdc, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | inferred |
| 24 | 0x475da8 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffec, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffec, 4) | exact |
| 25 | 0x475da8 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffe8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffe8... | exact |
| 26 | 0x475da8 | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x54, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x54, 4) | inferred |
| 27 | 0x475da8 | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x56, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x56, 4) | inferred |
| 28 | 0x475da8 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x475da8 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x475da8 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 31 | 0x475da8 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 32 | 0x475da8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a6, 8), (const, 0x18, 8) | inferred |
| 33 | 0x475da8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000b6, 8), (const, 0x1c, 8) | inferred |
| 34 | 0x475dac | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffdc, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4) | exact |
| 35 | 0x475dac | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffd8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8... | exact |
| 36 | 0x475dac | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x5a, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x5a, 4) | inferred |
| 37 | 0x475dac | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x5c, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x5c, 4) | inferred |
| 38 | 0x475dac | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x475dac | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x475dac | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 41 | 0x475dac | (unique, 0x100000d6, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 42 | 0x475dac | (unique, 0xef00, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c6, 8), (const, 0x20, 8) | inferred |
| 43 | 0x475dac | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000d6, 8), (const, 0x24, 8) | inferred |
| 44 | 0x475dbc | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x475dbc | (ram, 0x9d8eb8, 1) = copy((ram, 0x9d8eb8, 1)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x475d5c\n0x475d88"]
    BB1["Block 1\n0x475d88\n0x475d88"]
    BB2["Block 2\n0x475d88\n0x475dbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475d5c | 0x475d88 | 0 | 2 |
| 1 | 0x475d88 | 0x475d88 | 1 | 1 |
| 2 | 0x475d88 | 0x475dbc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475d5c\n0x475dbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475d5c | 0x475dbf | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonHorn * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a250, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupPositionAndScale["SetupPositionAndScale"]
    GetWidgetPosition_callee["GetWidgetPosition"]
    SetupPositionAndScale -->|"call"| GetWidgetPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x475d9c` | No | Yes | GetWidgetPosition |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f780` | — | — | INDIRECTION | No | Yes |
| `0x8ab290` | — | — | DATA | No | Yes |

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
