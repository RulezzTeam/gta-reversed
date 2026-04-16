# Function: `ClearTapHistory`

> **Qualified Name:** `CWidget::ClearTapHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471d98` |
| **Signature** | `void ClearTapHistory(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x471d98` .. `0x471dab` |

## Function Metadata

**Comment:**

Widget.cpp:566
DWARF DIE: 306c76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearTapHistory(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471d98
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void ClearTapHistory(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 */

/* Widget.cpp:566
   DWARF DIE: 306c76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearTapHistory(CWidget * this) */

void __thiscall CWidget::ClearTapHistory(CWidget *this)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  this->m_fTapHistory[8] = 0.0;
  this->m_fTapHistory[9] = 0.0;
  this->m_fTapHistory[6] = 0.0;
  this->m_fTapHistory[7] = 0.0;
  this->m_fTapHistory[4] = 0.0;
  this->m_fTapHistory[5] = 0.0;
  this->m_fTapHistory[2] = 0.0;
  this->m_fTapHistory[3] = 0.0;
  this->m_fTapHistory[0] = 0.0;
  this->m_fTapHistory[1] = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x471d9c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x471d9c` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x471d9c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x471d9c` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x471d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x471da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x471da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x471da0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x471da0` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x471da0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x471da0` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x471da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x471da0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x471da0` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x471da0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x471da0` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x471da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x471da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x471da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x471da4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x471da4` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x471da4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x471da4` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x471da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x471da4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x471da4` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x471da4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x471da4` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x471da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x471da8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 34 | 56 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 10

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471d98 | — |
| stmt_0 | StmtNode | store | 0x471d9c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x471d9c | 1 |
| expr_3 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x471d9c | 2 |
| expr_5 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_6 | StmtNode | assignment | 0x471d9c | 3 |
| expr_7 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x471d9c | 4 |
| expr_9 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x9, 8), (const, 0x4... | — | — |
| stmt_10 | StmtNode | store | 0x471d9c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x471da0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | store | 0x471da0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x471da0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x471da0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_20 | StmtNode | assignment | 0x471da0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x471da0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_24 | StmtNode | store | 0x471da0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x471da0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x471da0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_30 | StmtNode | assignment | 0x471da0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x471da0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_34 | StmtNode | store | 0x471da0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | store | 0x471da4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | store | 0x471da4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x471da4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x471da4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_44 | StmtNode | assignment | 0x471da4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x471da4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_48 | StmtNode | store | 0x471da4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x471da4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x471da4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_54 | StmtNode | assignment | 0x471da4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x471da4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | store | 0x471da4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | return | 0x471da8 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471d9c | *((unique, 0x10000080, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | exact |
| 1 | 0x471d9c | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 2 | 0x471d9c | (unique, 0x10000080, 8) = ptradd((unique, 0x10000078, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 3 | 0x471d9c | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 4 | 0x471d9c | (unique, 0x10000090, 8) = ptradd((unique, 0x10000088, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 5 | 0x471d9c | *((unique, 0x10000090, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | exact |
| 6 | 0x471da0 | *((unique, 0x100000a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | exact |
| 7 | 0x471da0 | *((unique, 0x100000c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4) | exact |
| 8 | 0x471da0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 9 | 0x471da0 | (unique, 0x100000a0, 8) = ptradd((unique, 0x10000098, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 10 | 0x471da0 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 11 | 0x471da0 | (unique, 0x100000b0, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 12 | 0x471da0 | *((unique, 0x100000b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4) | exact |
| 13 | 0x471da0 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 14 | 0x471da0 | (unique, 0x100000c0, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 15 | 0x471da0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 16 | 0x471da0 | (unique, 0x100000d0, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 17 | 0x471da0 | *((unique, 0x100000d0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 4) | exact |
| 18 | 0x471da4 | *((unique, 0x100000e0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 4) | exact |
| 19 | 0x471da4 | *((unique, 0x10000100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 4) | exact |
| 20 | 0x471da4 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 21 | 0x471da4 | (unique, 0x100000e0, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 22 | 0x471da4 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 23 | 0x471da4 | (unique, 0x100000f0, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 24 | 0x471da4 | *((unique, 0x100000f0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 4) | exact |
| 25 | 0x471da4 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 26 | 0x471da4 | (unique, 0x10000100, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 27 | 0x471da4 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 28 | 0x471da4 | (unique, 0x10000110, 8) = ptradd((unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 29 | 0x471da4 | *((unique, 0x10000110, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4) | exact |
| 30 | 0x471da8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x471d98\n0x471da8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471d98 | 0x471da8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x471d98\n0x471dab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471d98 | 0x471dab | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearTapHistory["ClearTapHistory"]
    ClearTapHistory_caller["ClearTapHistory"]
    ClearTapHistory_caller --> ClearTapHistory
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearTapHistory` | `CWidget` | `0x31db20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe40` | — | — | DATA | No | Yes |
| `0x31db2c` | CWidget::ClearTapHistory | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f320` | — | — | INDIRECTION | No | Yes |
| `0x8aa240` | — | — | DATA | No | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
