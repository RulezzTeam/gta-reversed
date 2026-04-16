# Function: `ClampInternalTouchAnchor`

> **Qualified Name:** `CWidgetRegionMove::ClampInternalTouchAnchor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4820fc` |
| **Signature** | `void ClampInternalTouchAnchor(CWidgetRegionMove * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionMove` |
| **Class** | `CWidgetRegionMove` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x4820fc` .. `0x482157` |

## Function Metadata

**Comment:**

WidgetRegionMove.cpp:190
DWARF DIE: 3e499b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClampInternalTouchAnchor(CWidgetRegionMove * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4820fc
 * Qualified namespace: CWidgetRegionMove
 * Class / struct (namespace): CWidgetRegionMove
 * Signature: void ClampInternalTouchAnchor(CWidgetRegionMove * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CWidgetRegionMove * | CWidgetRegionMove
 * TYPE: int | int
 */

/* WARNING: Struct "CWidgetRegionMove": ignoring overlapping field "m_fRadians" */
/* WidgetRegionMove.cpp:190
   DWARF DIE: 3e499b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClampInternalTouchAnchor(CWidgetRegionMove * this) */

void __thiscall CWidgetRegionMove::ClampInternalTouchAnchor(CWidgetRegionMove *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float fBackgroundScale@[???] */
  iVar1 = (this->super_CWidgetRegion).super_CWidget.m_nTouchIndex;
  fVar2 = this->m_fTouchLimit *
          (this->super_CWidgetRegion).super_CWidget.m_fScaleX *
          ((float)RsGlobal.screenWidth / 640.0);
  fVar3 = CWidget::m_vecTouchAnchor[iVar1].x;
  if (CWidget::m_vecTouchAnchor[iVar1].x <= fVar2) {
    fVar3 = fVar2;
  }
  fVar2 = (float)NEON_fminnm(CWidget::m_vecTouchAnchor[iVar1].y,(float)RsGlobal.screenHeight - fVar2
                            );
  (this->m_vecTouchAnchorInternal).x = fVar3;
  (this->m_vecTouchAnchorInternal).y = fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x482100` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x482100` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x482100` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x482100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x482110` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x482110` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x482110` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x482110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000091, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x482110` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x482110` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x48211c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 11 | `0x482120` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 12 | `0x482124` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x482124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x48212c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 15 | `0x482130` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 16 | `0x482134` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x482138` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x482138` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000001, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x48213c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 20 | `0x48213c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x482140` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x482140` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x482140` | **PTRADD** | `(unique, 0x10000071, 8)` | `(unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x482140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x482144` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 26 | `0x482144` | **CBRANCH** | `` | `(ram, 0x482148, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x482144` | **COPY** | `(unique, 0x100000c1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 28 | `0x482144` | **COPY** | `(unique, 0x100000c5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 29 | `0x482148` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 30 | `0x482148` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x48214c` | **CALLOTHER** | `(unique, 0x100000c9, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x48214c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| 33 | `0x482150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (register, 0x5020, 4)` | Store value to memory address |
| 34 | `0x482150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 35 | `0x482150` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x482150` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x482150` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x482150` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x482150` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x482150` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x482150` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x482150` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000061, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x482154` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x482154` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 45 | `0x482154` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 60 | 148 | 88 |
| fVar2 | (register, 0x5000, 4) | ? | — | 106 | 149 | 43 |
| fVar3 | (unique, 0x100000c1, 4) | ? | — | 109 | 147 | 38 |
| fVar3 | (unique, 0x100000c5, 4) | ? | — | 109 | 148 | 39 |
| fVar3 | (register, 0x5020, 4) | ? | — | 104 | 109 | 5 |
| this | (register, 0x4000, 8) | ? | — | 124 | 133 | 9 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 17 | 146 | 129 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionMove * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x482148 | STORE@0x482150 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4820fc | — |
| block_1 | BlockNode | B1 | 0x482144 | — |
| block_2 | BlockNode | B2 | 0x482148 | — |
| stmt_0 | StmtNode | load | 0x482100 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x482100 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x482100 | 2 |
| expr_5 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x482100 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | load | 0x482110 | 4 |
| expr_9 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x482110 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x482110 | 6 |
| expr_13 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x482110 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000091, 8), (const, 0x84, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x482110 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x482110 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48211c | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x482120 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_24 | StmtNode | load | 0x482124 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x482124 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48212c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x482130 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x482134 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x482138 | 17 |
| expr_35 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x482138 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000001, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_38 | StmtNode | load | 0x48213c | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48213c | 20 |
| expr_41 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x482140 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x482140 | 22 |
| expr_45 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x482140 | 23 |
| expr_47 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000009, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x482140 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x482144 | 25 |
| expr_51 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x482144 | 26 |
| expr_53 | ExprNode | None (ram, 0x482148, 1), (unique, 0x177b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x482144 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c1, 4) (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x482144 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c5, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x482148 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x482148 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (unique, 0x100000c1, 4), (unique, 0x100000c5, 4) | — | — |
| stmt_62 | StmtNode | call | 0x48214c | 31 |
| expr_63 | ExprNode | (unique, 0x100000c9, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x48214c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (unique, 0x100000c9, 4) | — | — |
| stmt_66 | StmtNode | store | 0x482150 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | store | 0x482150 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x482150 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x68, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x482150 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x482150 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x68, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x482150 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x482150 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x482150 | 40 |
| expr_81 | ExprNode | (unique, 0x10000059, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x482150 | 41 |
| expr_83 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x482150 | 42 |
| expr_85 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000061, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | return | 0x482154 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x482154 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x482154 | 45 |
| expr_91 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482100 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x482100 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x482100 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 3 | 0x482100 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x20, 8) | inferred |
| 4 | 0x482110 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x482110 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x482110 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 7 | 0x482110 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000091, 8), (const, 0x84, 8) | inferred |
| 8 | 0x482110 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 9 | 0x482110 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x48211c | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 11 | 0x482120 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 12 | 0x482124 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x482124 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 14 | 0x48212c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x482130 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 16 | 0x482134 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x482138 | (unique, 0x10000001, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 18 | 0x482138 | (unique, 0x24100, 8) = ptradd((unique, 0x10000001, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000001, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 19 | 0x48213c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 20 | 0x48213c | (unique, 0x100000a1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 21 | 0x482140 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x482140 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 23 | 0x482140 | (unique, 0x10000071, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 24 | 0x482140 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x4, 8) | inferred |
| 25 | 0x482144 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x482144 | if ((unique, 0x177b00, 1)) goto (ram, 0x482148, 1) |  | (ram, 0x482148, 1), (unique, 0x177b00, 1) | inferred |
| 27 | 0x482144 | (unique, 0x100000c1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000c1, 4) | (register, 0x5020, 4) | inferred |
| 28 | 0x482144 | (unique, 0x100000c5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000c5, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x482148 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x482148 | (register, 0x5020, 4) = phi((unique, 0x100000c1, 4), (unique, 0x100000c5, 4)) | (register, 0x5020, 4) | (unique, 0x100000c1, 4), (unique, 0x100000c5, 4) | inferred |
| 31 | 0x48214c | (unique, 0x100000c9, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x100000c9, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x48214c | (register, 0x5000, 4) = cast((unique, 0x100000c9, 4)) | (register, 0x5000, 4) | (unique, 0x100000c9, 4) | inferred |
| 33 | 0x482150 | *((unique, 0x10000059, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (register, 0x5020, 4) | exact |
| 34 | 0x482150 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 35 | 0x482150 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x68, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x68, 4) | inferred |
| 36 | 0x482150 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6a, 4) | inferred |
| 37 | 0x482150 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x68, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x68, 4) | inferred |
| 38 | 0x482150 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6a, 4) | inferred |
| 39 | 0x482150 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 40 | 0x482150 | (unique, 0x10000059, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x482150 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 42 | 0x482150 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000061, 8), (const, 0x4, 8) | inferred |
| 43 | 0x482154 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x482154 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 45 | 0x482154 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4820fc\n0x482144"]
    BB1["Block 1\n0x482144\n0x482144"]
    BB2["Block 2\n0x482148\n0x482154"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4820fc | 0x482144 | 0 | 2 |
| 1 | 0x482144 | 0x482144 | 1 | 1 |
| 2 | 0x482148 | 0x482154 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4820fc\n0x482157"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4820fc | 0x482157 | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionMove * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClampInternalTouchAnchor["ClampInternalTouchAnchor"]
    None_callee[""]
    ClampInternalTouchAnchor -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x48214c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fe30` | — | — | INDIRECTION | No | Yes |
| `0x8acf98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CWidgetRegionMove::ClampInternalTouchAnchor | CWidgetRegionMove | DATA | Yes | Yes |

## Class Context: `CWidgetRegionMove`

```mermaid
classDiagram
    class CWidgetRegionMove {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionMove()
        CWidgetRegionMove()
        virtual Update()
        ClampInternalTouchAnchor()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a160`
