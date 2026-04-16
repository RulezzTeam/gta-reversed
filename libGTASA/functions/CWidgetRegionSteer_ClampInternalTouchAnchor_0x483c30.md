# Function: `ClampInternalTouchAnchor`

> **Qualified Name:** `CWidgetRegionSteer::ClampInternalTouchAnchor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x483c30` |
| **Signature** | `void ClampInternalTouchAnchor(CWidgetRegionSteer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSteer` |
| **Class** | `CWidgetRegionSteer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x483c30` .. `0x483c8b` |

## Function Metadata

**Comment:**

WidgetRegionSteer.cpp:145
DWARF DIE: 403db6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClampInternalTouchAnchor(CWidgetRegionSteer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x483c30
 * Qualified namespace: CWidgetRegionSteer
 * Class / struct (namespace): CWidgetRegionSteer
 * Signature: void ClampInternalTouchAnchor(CWidgetRegionSteer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CWidgetRegionSteer * | CWidgetRegionSteer
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Struct "CWidgetRegionSteer": ignoring overlapping field "m_fTouchLimit" */
/* WidgetRegionSteer.cpp:145
   DWARF DIE: 403db6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClampInternalTouchAnchor(CWidgetRegionSteer * this) */

void __thiscall CWidgetRegionSteer::ClampInternalTouchAnchor(CWidgetRegionSteer *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float fBackgroundScale@[???] */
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x483c34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x483c34` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x483c34` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x483c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000089, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x483c44` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x483c44` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x483c44` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x483c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000099, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x483c44` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x483c44` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x483c50` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 11 | `0x483c54` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 12 | `0x483c58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 13 | `0x483c58` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x483c58` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x483c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a9, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x483c58` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17 | `0x483c60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 18 | `0x483c64` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 19 | `0x483c68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 20 | `0x483c6c` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x483c6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000001, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x483c70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 23 | `0x483c70` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x483c74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x483c74` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x483c74` | **PTRADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x483c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x483c78` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 29 | `0x483c78` | **CBRANCH** | `` | `(ram, 0x483c7c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x483c78` | **COPY** | `(unique, 0x100000e1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 31 | `0x483c78` | **COPY** | `(unique, 0x100000e5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 32 | `0x483c7c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 33 | `0x483c7c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x483c80` | **CALLOTHER** | `(unique, 0x100000f1, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 35 | `0x483c80` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| 36 | `0x483c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (register, 0x5020, 4)` | Store value to memory address |
| 37 | `0x483c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 38 | `0x483c84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x483c84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x483c84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x483c84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x483c84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x483c84` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x483c84` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x483c84` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000069, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x483c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x483c88` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 48 | `0x483c88` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 124 | 134 | 10 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 17 | 150 | 133 |
| fVar2 | (register, 0x5000, 4) | ? | — | 60 | 152 | 92 |
| fVar2 | (register, 0x5000, 4) | ? | — | 106 | 154 | 48 |
| fVar3 | (unique, 0x100000e1, 4) | ? | — | 109 | 151 | 42 |
| fVar3 | (unique, 0x100000e5, 4) | ? | — | 109 | 152 | 43 |
| fVar3 | (register, 0x5020, 4) | ? | — | 104 | 109 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionSteer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x483c7c | STORE@0x483c84 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x483c30 | — |
| block_1 | BlockNode | B1 | 0x483c78 | — |
| block_2 | BlockNode | B2 | 0x483c7c | — |
| stmt_0 | StmtNode | load | 0x483c34 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x483c34 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x483c34 | 2 |
| expr_5 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x483c34 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000089, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | load | 0x483c44 | 4 |
| expr_9 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x483c44 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x483c44 | 6 |
| expr_13 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x483c44 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000099, 8), (const, 0x84, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x483c44 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x483c44 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x483c50 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x483c54 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_24 | StmtNode | load | 0x483c58 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x483c58 | 13 |
| expr_27 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x483c58 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x483c58 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a9, 8), (const, 0xa4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x483c58 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e9, 8) (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x483c60 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x483c64 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x483c68 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x483c6c | 20 |
| expr_41 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x483c6c | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000001, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_44 | StmtNode | load | 0x483c70 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x483c70 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x483c74 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x483c74 | 25 |
| expr_51 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x483c74 | 26 |
| expr_53 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000009, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x483c74 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x483c78 | 28 |
| expr_57 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x483c78 | 29 |
| expr_59 | ExprNode | None (ram, 0x483c7c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x483c78 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e1, 4) (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x483c78 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e5, 4) (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x483c7c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x483c7c | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (unique, 0x100000e1, 4), (unique, 0x100000e5, 4) | — | — |
| stmt_68 | StmtNode | call | 0x483c80 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f1, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x483c80 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x100000f1, 4) | — | — |
| stmt_72 | StmtNode | store | 0x483c84 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | store | 0x483c84 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x483c84 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x68, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x483c84 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x483c84 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x68, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x483c84 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x483c84 | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x483c84 | 43 |
| expr_87 | ExprNode | (unique, 0x10000061, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x483c84 | 44 |
| expr_89 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x483c84 | 45 |
| expr_91 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000069, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | return | 0x483c88 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x483c88 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x483c88 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x483c34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x483c34 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x483c34 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 3 | 0x483c34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000089, 8), (const, 0x20, 8) | inferred |
| 4 | 0x483c44 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x483c44 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x483c44 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 7 | 0x483c44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000099, 8), (const, 0x84, 8) | inferred |
| 8 | 0x483c44 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 9 | 0x483c44 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x483c50 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 11 | 0x483c54 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 12 | 0x483c58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 13 | 0x483c58 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x483c58 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 15 | 0x483c58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a9, 8), (const, 0xa4, 8) | inferred |
| 16 | 0x483c58 | (unique, 0x100000e9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000e9, 8) | (unique, 0xc000, 8) | inferred |
| 17 | 0x483c60 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x483c64 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 19 | 0x483c68 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x483c6c | (unique, 0x10000001, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 21 | 0x483c6c | (unique, 0x24100, 8) = ptradd((unique, 0x10000001, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000001, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 22 | 0x483c70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 23 | 0x483c70 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 24 | 0x483c74 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x483c74 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 26 | 0x483c74 | (unique, 0x10000079, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 27 | 0x483c74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0x4, 8) | inferred |
| 28 | 0x483c78 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x483c78 | if ((unique, 0x177b00, 1)) goto (ram, 0x483c7c, 1) |  | (ram, 0x483c7c, 1), (unique, 0x177b00, 1) | inferred |
| 30 | 0x483c78 | (unique, 0x100000e1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000e1, 4) | (register, 0x5020, 4) | inferred |
| 31 | 0x483c78 | (unique, 0x100000e5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000e5, 4) | (register, 0x5000, 4) | inferred |
| 32 | 0x483c7c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x483c7c | (register, 0x5020, 4) = phi((unique, 0x100000e1, 4), (unique, 0x100000e5, 4)) | (register, 0x5020, 4) | (unique, 0x100000e1, 4), (unique, 0x100000e5, 4) | inferred |
| 34 | 0x483c80 | (unique, 0x100000f1, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x100000f1, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x483c80 | (register, 0x5000, 4) = cast((unique, 0x100000f1, 4)) | (register, 0x5000, 4) | (unique, 0x100000f1, 4) | inferred |
| 36 | 0x483c84 | *((unique, 0x10000061, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (register, 0x5020, 4) | exact |
| 37 | 0x483c84 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 38 | 0x483c84 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x68, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x68, 4) | inferred |
| 39 | 0x483c84 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6a, 4) | inferred |
| 40 | 0x483c84 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x68, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x68, 4) | inferred |
| 41 | 0x483c84 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6a, 4) | inferred |
| 42 | 0x483c84 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 43 | 0x483c84 | (unique, 0x10000061, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 44 | 0x483c84 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 45 | 0x483c84 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000069, 8), (const, 0x4, 8) | inferred |
| 46 | 0x483c88 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x483c88 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 48 | 0x483c88 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x483c30\n0x483c78"]
    BB1["Block 1\n0x483c78\n0x483c78"]
    BB2["Block 2\n0x483c7c\n0x483c88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x483c30 | 0x483c78 | 0 | 2 |
| 1 | 0x483c78 | 0x483c78 | 1 | 1 |
| 2 | 0x483c7c | 0x483c88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x483c30\n0x483c8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x483c30 | 0x483c8b | 23 |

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
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000061, 8) |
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
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x483c80` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ff88` | — | — | INDIRECTION | No | Yes |
| `0x8ad4e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CWidgetRegionSteer::ClampInternalTouchAnchor | CWidgetRegionSteer | DATA | Yes | Yes |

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
