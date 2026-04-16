# Function: `OnInitialTouch`

> **Qualified Name:** `CWidgetRegionSteer::OnInitialTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x483f2c` |
| **Signature** | `void OnInitialTouch(CWidgetRegionSteer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSteer` |
| **Class** | `CWidgetRegionSteer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x483f2c` .. `0x483fa7` |

## Function Metadata

**Comment:**

WidgetRegionSteer.cpp:134
DWARF DIE: 4041c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OnInitialTouch(CWidgetRegionSteer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x483f2c
 * Qualified namespace: CWidgetRegionSteer
 * Class / struct (namespace): CWidgetRegionSteer
 * Signature: void OnInitialTouch(CWidgetRegionSteer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OnInitialTouch @ 0x32ea40 | CWidget
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CWidgetRegionSteer * | CWidgetRegionSteer
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Struct "CWidgetRegionSteer": ignoring overlapping field "m_fTouchLimit" */
/* WidgetRegionSteer.cpp:134
   DWARF DIE: 4041c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OnInitialTouch(CWidgetRegionSteer * this) */

void __thiscall CWidgetRegionSteer::OnInitialTouch(CWidgetRegionSteer *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  CWidget::OnInitialTouch((CWidget *)this);
                    /* Begin: inline void ClampInternalTouchAnchor(CWidgetRegionSteer * this)
                       Unresolved local var: float fBackgroundScale@[???] */
  iVar1 = (this->super_CWidgetRegion).super_CWidget.m_nTouchIndex;
  fVar2 = *(float *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 *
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
| 0 | `0x483f3c` | **CALL** | `` | `(ram, 0x32ea40, 8), (unique, 0x1000011a, 8)` | Direct function call |
| 1 | `0x483f3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x483f3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x483f3c` | **CAST** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x483f44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x483f44` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x483f44` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x483f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x483f54` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x483f54` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x483f54` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x483f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c2, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x483f54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x483f54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x483f60` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 15 | `0x483f64` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 16 | `0x483f68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 17 | `0x483f68` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x483f68` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x483f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d2, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x483f68` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x483f70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 22 | `0x483f74` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 23 | `0x483f78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 24 | `0x483f7c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x483f7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000000a, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x483f80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8)` | Load value from memory address |
| 27 | `0x483f80` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x483f84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x483f84` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x483f84` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x483f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x483f88` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 33 | `0x483f88` | **CBRANCH** | `` | `(ram, 0x483f8c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x483f88` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 35 | `0x483f88` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 36 | `0x483f8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 37 | `0x483f8c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000116, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x483f90` | **CALLOTHER** | `(unique, 0x1000012a, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x483f90` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| 40 | `0x483f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (register, 0x5020, 4)` | Store value to memory address |
| 41 | `0x483f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 42 | `0x483f94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x483f94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x483f94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x483f94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x483f94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x483f94` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x483f94` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x483f94` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000072, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x483f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (register, 0x5020, 4)` | Store value to memory address |
| 51 | `0x483f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 52 | `0x483f98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x483f98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x483f98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x483f98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x483f98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x483f98` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x483f98` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x483f98` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000092, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x483fa4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x483fa4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 62 | `0x483fa4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 195 | 229 | 34 |
| fVar3 | (unique, 0x10000112, 4) | ? | — | 157 | 227 | 70 |
| fVar3 | (unique, 0x10000116, 4) | ? | — | 157 | 228 | 71 |
| fVar3 | (register, 0x5020, 4) | ? | — | 123 | 157 | 34 |
| fVar2 | (register, 0x5000, 4) | ? | — | 79 | 228 | 149 |
| fVar2 | (register, 0x5000, 4) | ? | — | 125 | 231 | 106 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 36 | 226 | 190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionSteer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x483f8c | STORE@0x483f94, STORE@0x483f98 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 25

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x483f2c | — |
| block_1 | BlockNode | B1 | 0x483f88 | — |
| block_2 | BlockNode | B2 | 0x483f8c | — |
| stmt_0 | StmtNode | call | 0x483f3c | 0 |
| expr_1 | ExprNode | None (ram, 0x32ea40, 8), (unique, 0x1000011a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x483f3c | 1 |
| expr_3 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x483f3c | 2 |
| expr_5 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x483f3c | 3 |
| expr_7 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | load | 0x483f44 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x483f44 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x483f44 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x483f44 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | load | 0x483f54 | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x483f54 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x483f54 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x483f54 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c2, 8), (const, 0x84, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x483f54 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x483f54 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x483f60 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x483f64 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_32 | StmtNode | load | 0x483f68 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x483f68 | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x483f68 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x483f68 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d2, 8), (const, 0xa4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x483f68 | 20 |
| expr_41 | ExprNode | (unique, 0x10000122, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x483f70 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x483f74 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x483f78 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x483f7c | 24 |
| expr_49 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x483f7c | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000000a, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_52 | StmtNode | load | 0x483f80 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000e2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x483f80 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x483f84 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x483f84 | 29 |
| expr_59 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x483f84 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000012, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x483f84 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x483f88 | 32 |
| expr_65 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x483f88 | 33 |
| expr_67 | ExprNode | None (ram, 0x483f8c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x483f88 | 34 |
| expr_69 | ExprNode | (unique, 0x10000112, 4) (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x483f88 | 35 |
| expr_71 | ExprNode | (unique, 0x10000116, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x483f8c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x483f8c | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (unique, 0x10000112, 4), (unique, 0x10000116, 4) | — | — |
| stmt_76 | StmtNode | call | 0x483f90 | 38 |
| expr_77 | ExprNode | (unique, 0x1000012a, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x483f90 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (unique, 0x1000012a, 4) | — | — |
| stmt_80 | StmtNode | store | 0x483f94 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | store | 0x483f94 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x483f94 | 42 |
| expr_85 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x483f94 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x483f94 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x483f94 | 45 |
| expr_91 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x483f94 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x483f94 | 47 |
| expr_95 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x483f94 | 48 |
| expr_97 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x483f94 | 49 |
| expr_99 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000072, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | store | 0x483f98 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | store | 0x483f98 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x483f98 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x483f98 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x81, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x483f98 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x483f98 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x81, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x483f98 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x483f98 | 57 |
| expr_115 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x483f98 | 58 |
| expr_117 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x483f98 | 59 |
| expr_119 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000092, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | return | 0x483fa4 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x483fa4 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x483fa4 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x483f3c | (ram, 0x32ea40, 8)((unique, 0x1000011a, 8)) |  | (ram, 0x32ea40, 8), (unique, 0x1000011a, 8) | inferred |
| 1 | 0x483f3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12, 4) | inferred |
| 2 | 0x483f3c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12, 4) | inferred |
| 3 | 0x483f3c | (unique, 0x1000011a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x483f44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x483f44 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x483f44 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 7 | 0x483f44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0x20, 8) | inferred |
| 8 | 0x483f54 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x483f54 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x483f54 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 11 | 0x483f54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c2, 8), (const, 0x84, 8) | inferred |
| 12 | 0x483f54 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 13 | 0x483f54 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 14 | 0x483f60 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 15 | 0x483f64 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 16 | 0x483f68 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 17 | 0x483f68 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x483f68 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 19 | 0x483f68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d2, 8), (const, 0xa4, 8) | inferred |
| 20 | 0x483f68 | (unique, 0x10000122, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000122, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x483f70 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x483f74 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 23 | 0x483f78 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x483f7c | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 25 | 0x483f7c | (unique, 0x24100, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000000a, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 26 | 0x483f80 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000e2, 8) | exact |
| 27 | 0x483f80 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 28 | 0x483f84 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x483f84 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 30 | 0x483f84 | (unique, 0x100000a2, 8) = ptradd((unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 31 | 0x483f84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8), (const, 0x4, 8) | inferred |
| 32 | 0x483f88 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x483f88 | if ((unique, 0x177b00, 1)) goto (ram, 0x483f8c, 1) |  | (ram, 0x483f8c, 1), (unique, 0x177b00, 1) | inferred |
| 34 | 0x483f88 | (unique, 0x10000112, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000112, 4) | (register, 0x5020, 4) | inferred |
| 35 | 0x483f88 | (unique, 0x10000116, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000116, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x483f8c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x483f8c | (register, 0x5020, 4) = phi((unique, 0x10000112, 4), (unique, 0x10000116, 4)) | (register, 0x5020, 4) | (unique, 0x10000112, 4), (unique, 0x10000116, 4) | inferred |
| 38 | 0x483f90 | (unique, 0x1000012a, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x1000012a, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x483f90 | (register, 0x5000, 4) = cast((unique, 0x1000012a, 4)) | (register, 0x5000, 4) | (unique, 0x1000012a, 4) | inferred |
| 40 | 0x483f94 | *((unique, 0x1000006a, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (register, 0x5020, 4) | exact |
| 41 | 0x483f94 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 42 | 0x483f94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7b, 4) | inferred |
| 43 | 0x483f94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7d, 4) | inferred |
| 44 | 0x483f94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7b, 4) | inferred |
| 45 | 0x483f94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7d, 4) | inferred |
| 46 | 0x483f94 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 47 | 0x483f94 | (unique, 0x1000006a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 48 | 0x483f94 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 49 | 0x483f94 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000072, 8), (const, 0x4, 8) | inferred |
| 50 | 0x483f98 | *((unique, 0x1000008a, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (register, 0x5020, 4) | exact |
| 51 | 0x483f98 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 52 | 0x483f98 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7f, 4) | inferred |
| 53 | 0x483f98 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x81, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x81, 4) | inferred |
| 54 | 0x483f98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7f, 4) | inferred |
| 55 | 0x483f98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x81, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x81, 4) | inferred |
| 56 | 0x483f98 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 57 | 0x483f98 | (unique, 0x1000008a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 58 | 0x483f98 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 59 | 0x483f98 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000092, 8), (const, 0x4, 8) | inferred |
| 60 | 0x483fa4 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x483fa4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 62 | 0x483fa4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x483f2c\n0x483f88"]
    BB1["Block 1\n0x483f88\n0x483f88"]
    BB2["Block 2\n0x483f8c\n0x483fa4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x483f2c | 0x483f88 | 0 | 2 |
| 1 | 0x483f88 | 0x483f88 | 1 | 1 |
| 2 | 0x483f8c | 0x483fa4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x483f2c\n0x483fa7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x483f2c | 0x483fa7 | 31 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSteer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ea40, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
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
| `OnInitialTouch` | `CWidget` | `0x32ea40` | `0x483f3c` | No | Yes | OnInitialTouch |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x483f90` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ffa0` | — | — | INDIRECTION | No | Yes |
| `0x8ad548` | — | — | DATA | No | Yes |
| `0x92a908` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionSteer::OnInitialTouch | CWidgetRegionSteer | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionSteer`

```mermaid
classDiagram
    class CWidgetRegionSteer {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSteer()
        CWidgetRegionSteer()
        virtual Update()
        ClampInternalTouchAnchor()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a850`
