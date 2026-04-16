# Function: `OnInitialTouch`

> **Qualified Name:** `CWidgetRegionMove::OnInitialTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4824e4` |
| **Signature** | `void OnInitialTouch(CWidgetRegionMove * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionMove` |
| **Class** | `CWidgetRegionMove` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x4824e4` .. `0x48255f` |

## Function Metadata

**Comment:**

WidgetRegionMove.cpp:179
DWARF DIE: 3e4f2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OnInitialTouch(CWidgetRegionMove * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4824e4
 * Qualified namespace: CWidgetRegionMove
 * Class / struct (namespace): CWidgetRegionMove
 * Signature: void OnInitialTouch(CWidgetRegionMove * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OnInitialTouch @ 0x32ea40 | CWidget
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CWidgetRegionMove * | CWidgetRegionMove
 */

/* WARNING: Struct "CWidgetRegionMove": ignoring overlapping field "m_fRadians" */
/* WidgetRegionMove.cpp:179
   DWARF DIE: 3e4f2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OnInitialTouch(CWidgetRegionMove * this) */

void __thiscall CWidgetRegionMove::OnInitialTouch(CWidgetRegionMove *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  CWidget::OnInitialTouch((CWidget *)this);
                    /* Begin: inline void ClampInternalTouchAnchor(CWidgetRegionMove * this)
                       Unresolved local var: float fBackgroundScale@[???] */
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
  (this->m_vecIndicatorOrigin).x = fVar3;
  (this->m_vecIndicatorOrigin).y = fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4824f4` | **CALL** | `` | `(ram, 0x32ea40, 8), (unique, 0x100000fa, 8)` | Direct function call |
| 1 | `0x4824f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4824f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4824f4` | **CAST** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x4824fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x4824fc` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4824fc` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4824fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000aa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48250c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x48250c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x48250c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48250c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ba, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x48250c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x48250c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x482518` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 15 | `0x48251c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 16 | `0x482520` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x482520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x482528` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 19 | `0x48252c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 20 | `0x482530` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 21 | `0x482534` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x482534` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000000a, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x482538` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 24 | `0x482538` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x48253c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x48253c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x48253c` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x48253c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x482540` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 30 | `0x482540` | **CBRANCH** | `` | `(ram, 0x482544, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x482540` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 32 | `0x482540` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 33 | `0x482544` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 34 | `0x482544` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000f6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x482548` | **CALLOTHER** | `(unique, 0x10000102, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x482548` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| 37 | `0x48254c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (register, 0x5020, 4)` | Store value to memory address |
| 38 | `0x48254c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 39 | `0x48254c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48254c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x48254c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x48254c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x48254c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x48254c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x48254c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x48254c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000006a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x482550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (register, 0x5020, 4)` | Store value to memory address |
| 48 | `0x482550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x482550` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x482550` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x482550` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x482550` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x482550` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x482550` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x482550` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x482550` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000008a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x48255c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x48255c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 59 | `0x48255c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (unique, 0x100000f2, 4) | ? | — | 157 | 223 | 66 |
| fVar3 | (unique, 0x100000f6, 4) | ? | — | 157 | 224 | 67 |
| fVar3 | (register, 0x5020, 4) | ? | — | 123 | 157 | 34 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 36 | 222 | 186 |
| fVar2 | (register, 0x5000, 4) | ? | — | 79 | 224 | 145 |
| fVar2 | (register, 0x5000, 4) | ? | — | 125 | 226 | 101 |
| this | (register, 0x4000, 8) | ? | — | 195 | 225 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionMove * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x482544 | STORE@0x48254c, STORE@0x482550 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 25

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4824e4 | — |
| block_1 | BlockNode | B1 | 0x482540 | — |
| block_2 | BlockNode | B2 | 0x482544 | — |
| stmt_0 | StmtNode | call | 0x4824f4 | 0 |
| expr_1 | ExprNode | None (ram, 0x32ea40, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4824f4 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4824f4 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4824f4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4824fc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4824fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4824fc | 6 |
| expr_13 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4824fc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000aa, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | load | 0x48250c | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48250c | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48250c | 10 |
| expr_21 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48250c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ba, 8), (const, 0x84, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48250c | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48250c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x482518 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48251c | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_32 | StmtNode | load | 0x482520 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x482520 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x482528 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48252c | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x482530 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x482534 | 21 |
| expr_43 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x482534 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000000a, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_46 | StmtNode | load | 0x482538 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x482538 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x48253c | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48253c | 26 |
| expr_53 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48253c | 27 |
| expr_55 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000012, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x48253c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x482540 | 29 |
| expr_59 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x482540 | 30 |
| expr_61 | ExprNode | None (ram, 0x482544, 1), (unique, 0x177b00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x482540 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f2, 4) (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x482540 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f6, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x482544 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x482544 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (unique, 0x100000f2, 4), (unique, 0x100000f6, 4) | — | — |
| stmt_70 | StmtNode | call | 0x482548 | 35 |
| expr_71 | ExprNode | (unique, 0x10000102, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x482548 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (unique, 0x10000102, 4) | — | — |
| stmt_74 | StmtNode | store | 0x48254c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | store | 0x48254c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48254c | 39 |
| expr_79 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48254c | 40 |
| expr_81 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48254c | 41 |
| expr_83 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48254c | 42 |
| expr_85 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48254c | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48254c | 44 |
| expr_89 | ExprNode | (unique, 0x10000062, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x48254c | 45 |
| expr_91 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x48254c | 46 |
| expr_93 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000006a, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x482550 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | store | 0x482550 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x482550 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x482550 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x81, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x482550 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x482550 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x81, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x482550 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x482550 | 54 |
| expr_109 | ExprNode | (unique, 0x10000082, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x482550 | 55 |
| expr_111 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x482550 | 56 |
| expr_113 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000008a, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | return | 0x48255c | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48255c | 58 |
| expr_117 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48255c | 59 |
| expr_119 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4824f4 | (ram, 0x32ea40, 8)((unique, 0x100000fa, 8)) |  | (ram, 0x32ea40, 8), (unique, 0x100000fa, 8) | inferred |
| 1 | 0x4824f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12, 4) | inferred |
| 2 | 0x4824f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12, 4) | inferred |
| 3 | 0x4824f4 | (unique, 0x100000fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x4824fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x4824fc | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4824fc | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4824fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000aa, 8), (const, 0x20, 8) | inferred |
| 8 | 0x48250c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x48250c | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x48250c | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 11 | 0x48250c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ba, 8), (const, 0x84, 8) | inferred |
| 12 | 0x48250c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 13 | 0x48250c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 14 | 0x482518 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 15 | 0x48251c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 16 | 0x482520 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x482520 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x482528 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x48252c | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 20 | 0x482530 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x482534 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 22 | 0x482534 | (unique, 0x24100, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000000a, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 23 | 0x482538 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 24 | 0x482538 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 25 | 0x48253c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x48253c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 27 | 0x48253c | (unique, 0x1000009a, 8) = ptradd((unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 28 | 0x48253c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8) | inferred |
| 29 | 0x482540 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x482540 | if ((unique, 0x177b00, 1)) goto (ram, 0x482544, 1) |  | (ram, 0x482544, 1), (unique, 0x177b00, 1) | inferred |
| 31 | 0x482540 | (unique, 0x100000f2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000f2, 4) | (register, 0x5020, 4) | inferred |
| 32 | 0x482540 | (unique, 0x100000f6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000f6, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x482544 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x482544 | (register, 0x5020, 4) = phi((unique, 0x100000f2, 4), (unique, 0x100000f6, 4)) | (register, 0x5020, 4) | (unique, 0x100000f2, 4), (unique, 0x100000f6, 4) | inferred |
| 35 | 0x482548 | (unique, 0x10000102, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x10000102, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x482548 | (register, 0x5000, 4) = cast((unique, 0x10000102, 4)) | (register, 0x5000, 4) | (unique, 0x10000102, 4) | inferred |
| 37 | 0x48254c | *((unique, 0x10000062, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (register, 0x5020, 4) | exact |
| 38 | 0x48254c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 39 | 0x48254c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7b, 4) | inferred |
| 40 | 0x48254c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7d, 4) | inferred |
| 41 | 0x48254c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7b, 4) | inferred |
| 42 | 0x48254c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7d, 4) | inferred |
| 43 | 0x48254c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 44 | 0x48254c | (unique, 0x10000062, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 45 | 0x48254c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 46 | 0x48254c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000006a, 8), (const, 0x4, 8) | inferred |
| 47 | 0x482550 | *((unique, 0x10000082, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (register, 0x5020, 4) | exact |
| 48 | 0x482550 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 49 | 0x482550 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7f, 4) | inferred |
| 50 | 0x482550 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x81, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x81, 4) | inferred |
| 51 | 0x482550 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7f, 4) | inferred |
| 52 | 0x482550 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x81, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x81, 4) | inferred |
| 53 | 0x482550 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 54 | 0x482550 | (unique, 0x10000082, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x482550 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 56 | 0x482550 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000008a, 8), (const, 0x4, 8) | inferred |
| 57 | 0x48255c | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x48255c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 59 | 0x48255c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4824e4\n0x482540"]
    BB1["Block 1\n0x482540\n0x482540"]
    BB2["Block 2\n0x482544\n0x48255c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4824e4 | 0x482540 | 0 | 2 |
| 1 | 0x482540 | 0x482540 | 1 | 1 |
| 2 | 0x482544 | 0x48255c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4824e4\n0x48255f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4824e4 | 0x48255f | 31 |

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
| call_arg | callee: (ram, 0x32ea40, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnInitialTouch["OnInitialTouch"]
    OnInitialTouch_callee["OnInitialTouch"]
    OnInitialTouch -->|"call"| OnInitialTouch_callee
    None_callee[""]
    OnInitialTouch -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OnInitialTouch` | `CWidget` | `0x32ea40` | `0x4824f4` | No | Yes | OnInitialTouch |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x482548` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fe58` | — | — | INDIRECTION | No | Yes |
| `0x8ad040` | — | — | DATA | No | Yes |
| `0x92a218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionMove::OnInitialTouch | CWidgetRegionMove | WRITE | Yes | Yes |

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
