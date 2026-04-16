# Function: `ResetHydraulicRegion`

> **Qualified Name:** `CWidgetRegionHydraulics::ResetHydraulicRegion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4840f4` |
| **Signature** | `void ResetHydraulicRegion(CWidgetRegionHydraulics * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionHydraulics` |
| **Class** | `CWidgetRegionHydraulics` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4840f4` .. `0x484143` |

## Function Metadata

**Comment:**

WidgetRegionHydraulics.cpp:206
DWARF DIE: 408a66
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ResetHydraulicRegion(CWidgetRegionHydraulics * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4840f4
 * Qualified namespace: CWidgetRegionHydraulics
 * Class / struct (namespace): CWidgetRegionHydraulics
 * Signature: void ResetHydraulicRegion(CWidgetRegionHydraulics * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: double | double
 * TYPE: CWidgetRegionHydraulics * | CWidgetRegionHydraulics
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetRegionHydraulics": ignoring overlapping field "m_bActive" */
/* WidgetRegionHydraulics.cpp:206
   DWARF DIE: 408a66
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ResetHydraulicRegion(CWidgetRegionHydraulics * this) */

void __thiscall CWidgetRegionHydraulics::ResetHydraulicRegion(CWidgetRegionHydraulics *this)

{
  bool bVar1;
  double dVar2;
  
  (this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
  this->m_fDeltaX = 0.0;
  this->m_fDeltaY = 0.0;
  bVar1 = this->m_bLocked;
  dVar2 = (double)this->m_fFade + CWidget::m_fElapsedTime * -0.5;
  (this->OldTouchPosition).x = 0.0;
  (this->OldTouchPosition).y = 0.0;
  if (dVar2 <= 0.07500000298023224) {
    dVar2 = 0.07500000298023224;
  }
  this->m_fFade = (float)dVar2;
  if (bVar1 != false) {
    return;
  }
  this->m_eHydraulicState = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4840f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x4840f4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4840f4` | **PTRSUB** | `(unique, 0x10000002, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4840f4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000002, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4840f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000042, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4840f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x4840f8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4840f8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4840f8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4840f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x484100` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x484100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x48410c` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 13 | `0x484118` | **COPY** | `(register, 0x5060, 8)` | `(const, 0x3fb3333340000000, 8)` | Direct copy/assignment of a value |
| 14 | `0x48411c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x48411c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x484120` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(ram, 0x9d8df0, 8), (const, 0xbfe0000000000000, 8)` | Floating-point multiplication |
| 17 | `0x484120` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 18 | `0x484124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x484124` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x484124` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x484124` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x484124` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x484124` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x484124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x484128` | **FLOAT_LESSEQUAL** | `(unique, 0x177900, 1)` | `(register, 0x5000, 8), (const, 0x3fb3333340000000, 8)` | Floating-point less-than-or-equal |
| 26 | `0x484128` | **CBRANCH** | `` | `(ram, 0x48412c, 1), (unique, 0x177900, 1)` | Conditional branch based on boolean condition |
| 27 | `0x484128` | **COPY** | `(unique, 0x1000008a, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 28 | `0x484128` | **COPY** | `(unique, 0x10000092, 8)` | `(register, 0x5060, 8)` | Direct copy/assignment of a value |
| 29 | `0x48412c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 30 | `0x48412c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x1000008a, 8), (unique, 0x10000092, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x484130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x484130` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x484130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x484134` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x484134` | **CBRANCH** | `` | `(ram, 0x48413c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x484138` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x484138` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 38 | `0x48413c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x48413c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48413c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x484140` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x484140` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar2 | (unique, 0x1000008a, 8) | ? | — | 82 | 118 | 36 |
| dVar2 | (unique, 0x10000092, 8) | ? | — | 82 | 119 | 37 |
| dVar2 | (register, 0x5000, 8) | ? | — | 54 | 82 | 28 |
| dVar2 | (register, 0x5000, 8) | ? | — | 40 | 118 | 78 |
| this | (register, 0x4000, 8) | ? | — | 99 | 115 | 16 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 37 | 61 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionHydraulics * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dVar2 | (register, 0x5000, 8) | 0x48412c | FLOAT2FLOAT@0x48412c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4840f4 | — |
| block_1 | BlockNode | B1 | 0x484128 | — |
| block_2 | BlockNode | B2 | 0x48412c | — |
| block_3 | BlockNode | B3 | 0x48413c | — |
| block_4 | BlockNode | B4 | 0x484138 | — |
| stmt_0 | StmtNode | store | 0x4840f4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4840f4 | 1 |
| expr_3 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4840f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000002, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4840f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000002, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4840f4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000042, 8), (const, 0xa4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4840f8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4840f8 | 6 |
| expr_13 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4840f8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4840f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4840f8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x484100 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x484100 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48410c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x484118 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 8) (const, 0x3fb3333340000000, 8) | — | — |
| stmt_28 | StmtNode | load | 0x48411c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48411c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x484120 | 16 |
| expr_33 | ExprNode | (unique, 0x176200, 8) (ram, 0x9d8df0, 8), (const, 0xbfe0000000000000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x484120 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (unique, 0x176200, 8) | — | — |
| stmt_36 | StmtNode | store | 0x484124 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x484124 | 19 |
| expr_39 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x2b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x484124 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x484124 | 21 |
| expr_43 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x484124 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x484124 | 23 |
| expr_47 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x484124 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x484128 | 25 |
| expr_51 | ExprNode | (unique, 0x177900, 1) (register, 0x5000, 8), (const, 0x3fb3333340000000, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x484128 | 26 |
| expr_53 | ExprNode | None (ram, 0x48412c, 1), (unique, 0x177900, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x484128 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008a, 8) (register, 0x5000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x484128 | 28 |
| expr_57 | ExprNode | (unique, 0x10000092, 8) (register, 0x5060, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48412c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48412c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 8) (unique, 0x1000008a, 8), (unique, 0x10000092, 8) | — | — |
| stmt_62 | StmtNode | store | 0x484130 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x484130 | 32 |
| expr_65 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x3c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x484130 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x484134 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x484134 | 35 |
| expr_71 | ExprNode | None (ram, 0x48413c, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | return | 0x484138 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x484138 | 37 |
| expr_75 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x48413c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48413c | 39 |
| expr_79 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x43, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48413c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_82 | StmtNode | return | 0x484140 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x484140 | 42 |
| expr_85 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4840f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x4840f4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3, 4) | inferred |
| 2 | 0x4840f4 | (unique, 0x10000002, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000002, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4840f4 | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000002, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000002, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4840f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000042, 8), (const, 0xa4, 8) | inferred |
| 5 | 0x4840f8 | *((unique, 0x1000005a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 4) | exact |
| 6 | 0x4840f8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x7, 4) | inferred |
| 7 | 0x4840f8 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 8 | 0x4840f8 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 9 | 0x4840f8 | *((unique, 0x10000062, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 4) | exact |
| 10 | 0x484100 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x484100 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 12 | 0x48410c | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 13 | 0x484118 | (register, 0x5060, 8) = copy((const, 0x3fb3333340000000, 8)) | (register, 0x5060, 8) | (const, 0x3fb3333340000000, 8) | inferred |
| 14 | 0x48411c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x48411c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 16 | 0x484120 | (unique, 0x176200, 8) = float_mult((ram, 0x9d8df0, 8), (const, 0xbfe0000000000000, 8)) | (unique, 0x176200, 8) | (ram, 0x9d8df0, 8), (const, 0xbfe0000000000000, 8) | inferred |
| 17 | 0x484120 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x176200, 8) | inferred |
| 18 | 0x484124 | *((unique, 0x10000072, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4) | exact |
| 19 | 0x484124 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2b, 4) | inferred |
| 20 | 0x484124 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 21 | 0x484124 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x484124 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 23 | 0x484124 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x4, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x4, 8) | inferred |
| 24 | 0x484124 | *((unique, 0x10000082, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | exact |
| 25 | 0x484128 | (unique, 0x177900, 1) = float_lessequal((register, 0x5000, 8), (const, 0x3fb3333340000000, 8)) | (unique, 0x177900, 1) | (register, 0x5000, 8), (const, 0x3fb3333340000000, 8) | inferred |
| 26 | 0x484128 | if ((unique, 0x177900, 1)) goto (ram, 0x48412c, 1) |  | (ram, 0x48412c, 1), (unique, 0x177900, 1) | inferred |
| 27 | 0x484128 | (unique, 0x1000008a, 8) = copy((register, 0x5000, 8)) | (unique, 0x1000008a, 8) | (register, 0x5000, 8) | inferred |
| 28 | 0x484128 | (unique, 0x10000092, 8) = copy((register, 0x5060, 8)) | (unique, 0x10000092, 8) | (register, 0x5060, 8) | inferred |
| 29 | 0x48412c | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 30 | 0x48412c | (register, 0x5000, 8) = phi((unique, 0x1000008a, 8), (unique, 0x10000092, 8)) | (register, 0x5000, 8) | (unique, 0x1000008a, 8), (unique, 0x10000092, 8) | inferred |
| 31 | 0x484130 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 32 | 0x484130 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3c, 4) | inferred |
| 33 | 0x484130 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 34 | 0x484134 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x484134 | if ((unique, 0x31500, 1)) goto (ram, 0x48413c, 1) |  | (ram, 0x48413c, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x484138 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x484138 | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |
| 38 | 0x48413c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 39 | 0x48413c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x43, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x43, 4) | inferred |
| 40 | 0x48413c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 41 | 0x484140 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x484140 | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4840f4\n0x484128"]
    BB1["Block 1\n0x484128\n0x484128"]
    BB2["Block 2\n0x48412c\n0x484134"]
    BB3["Block 3\n0x48413c\n0x484140"]
    BB4["Block 4\n0x484138\n0x484138"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4840f4 | 0x484128 | 0 | 2 |
| 1 | 0x484128 | 0x484128 | 1 | 1 |
| 2 | 0x48412c | 0x484134 | 2 | 2 |
| 3 | 0x48413c | 0x484140 | 1 | 0 |
| 4 | 0x484138 | 0x484138 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4840f4\n0x484137"]
    BB1["Block 1\n0x484138\n0x48413b"]
    BB2["Block 2\n0x48413c\n0x484143"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4840f4 | 0x484137 | 17 |
| 1 | 0x484138 | 0x48413b | 1 |
| 2 | 0x48413c | 0x484143 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionHydraulics * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ffc8` | — | — | INDIRECTION | No | Yes |
| `0x8ad5e0` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionHydraulics`

```mermaid
classDiagram
    class CWidgetRegionHydraulics {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionHydraulics()
        ResetHydraulicRegion()
        virtual Draw()
        virtual Update()
        virtual ~CWidgetRegionHydraulics()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a978`
