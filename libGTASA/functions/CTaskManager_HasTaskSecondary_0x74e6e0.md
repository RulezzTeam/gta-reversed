# Function: `HasTaskSecondary`

> **Qualified Name:** `CTaskManager::HasTaskSecondary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e6e0` |
| **Signature** | `bool HasTaskSecondary(CTaskManager * this, CTask * pTaskSecondary)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x74e6e0` .. `0x74e733` |

## Function Metadata

**Comment:**

TaskManager.cpp:269
DWARF DIE: 100a6b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool HasTaskSecondary(CTaskManager * this, CTask * pTaskSecondary)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74e6e0
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: bool HasTaskSecondary(CTaskManager * this, CTask * pTaskSecondary)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:269
   DWARF DIE: 100a6b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool HasTaskSecondary(CTaskManager * this, CTask * pTaskSecondary) */

bool __thiscall CTaskManager::HasTaskSecondary(CTaskManager *this,CTask *pTaskSecondary)

{
                    /* Unresolved local var: bool b@[???]
                       Unresolved local var: int i@[???] */
  if ((((this->m_tasksSecondary[0] != pTaskSecondary) &&
       (this->m_tasksSecondary[1] != pTaskSecondary)) &&
      (this->m_tasksSecondary[2] != pTaskSecondary)) &&
     ((this->m_tasksSecondary[3] != pTaskSecondary && (this->m_tasksSecondary[4] != pTaskSecondary))
     )) {
    return this->m_tasksSecondary[5] == pTaskSecondary;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e6e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x74e6e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74e6e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 3 | `0x74e6e8` | **CBRANCH** | `` | `(ram, 0x74e72c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74e6ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x74e6ec` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74e6ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000003d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x74e6f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 8 | `0x74e6f4` | **CBRANCH** | `` | `(ram, 0x74e72c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x74e6f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x74e6f8` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74e6f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x74e6fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 13 | `0x74e700` | **CBRANCH** | `` | `(ram, 0x74e72c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x74e704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x74e704` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74e704` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x74e708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 18 | `0x74e70c` | **CBRANCH** | `` | `(ram, 0x74e72c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x74e710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x74e710` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74e710` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x74e714` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 23 | `0x74e718` | **CBRANCH** | `` | `(ram, 0x74e72c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x74e71c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x74e71c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74e71c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x74e720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 28 | `0x74e728` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x74e728` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 30 | `0x74e730` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x74e730` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 102 | 111 | 9 |
| pTaskSecondary | (register, 0x4008, 8) | ? | — | 6 | 66 | 60 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskManager * | 1 |
| pTaskSecondary | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74e6e0 | — |
| block_1 | BlockNode | B1 | 0x74e6ec | — |
| block_2 | BlockNode | B2 | 0x74e6f8 | — |
| block_3 | BlockNode | B3 | 0x74e704 | — |
| block_4 | BlockNode | B4 | 0x74e710 | — |
| block_5 | BlockNode | B5 | 0x74e72c | — |
| block_6 | BlockNode | B6 | 0x74e71c | — |
| stmt_0 | StmtNode | load | 0x74e6e0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74e6e0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74e6e4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x74e6e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x74e72c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x74e6ec | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74e6ec | 5 |
| expr_11 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74e6ec | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003d, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74e6f0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x74e6f4 | 8 |
| expr_17 | ExprNode | None (ram, 0x74e72c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x74e6f8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74e6f8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74e6f8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74e6fc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x74e700 | 13 |
| expr_27 | ExprNode | None (ram, 0x74e72c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x74e704 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74e704 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74e704 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74e708 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x74e70c | 18 |
| expr_37 | ExprNode | None (ram, 0x74e72c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x74e710 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74e710 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74e710 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74e714 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x74e718 | 23 |
| expr_47 | ExprNode | None (ram, 0x74e72c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x74e71c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74e71c | 25 |
| expr_51 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74e71c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74e720 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | return | 0x74e728 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x74e728 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | return | 0x74e730 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x74e730 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74e6e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x74e6e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x74e6e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x74e6e8 | if ((register, 0x108, 1)) goto (ram, 0x74e72c, 1) |  | (ram, 0x74e72c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x74e6ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x74e6ec | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x74e6ec | (unique, 0xc200, 8) = ptradd((unique, 0x1000003d, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003d, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x74e6f0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x74e6f4 | if ((register, 0x108, 1)) goto (ram, 0x74e72c, 1) |  | (ram, 0x74e72c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x74e6f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x74e6f8 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x74e6f8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000004d, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x74e6fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x74e700 | if ((register, 0x108, 1)) goto (ram, 0x74e72c, 1) |  | (ram, 0x74e72c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x74e704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x74e704 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x74e704 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005d, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x74e708 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x74e70c | if ((register, 0x108, 1)) goto (ram, 0x74e72c, 1) |  | (ram, 0x74e72c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x74e710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x74e710 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x74e710 | (unique, 0xc200, 8) = ptradd((unique, 0x1000006d, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x74e714 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x74e718 | if ((register, 0x108, 1)) goto (ram, 0x74e72c, 1) |  | (ram, 0x74e72c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x74e71c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x74e71c | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 26 | 0x74e71c | (unique, 0xc200, 8) = ptradd((unique, 0x1000007d, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x74e720 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x74e728 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x74e728 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 30 | 0x74e730 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x74e730 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x74e6e0\n0x74e6e8"]
    BB1["Block 1\n0x74e6ec\n0x74e6f4"]
    BB2["Block 2\n0x74e6f8\n0x74e700"]
    BB3["Block 3\n0x74e704\n0x74e70c"]
    BB4["Block 4\n0x74e710\n0x74e718"]
    BB5["Block 5\n0x74e72c\n0x74e730"]
    BB6["Block 6\n0x74e71c\n0x74e728"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e6e0 | 0x74e6e8 | 0 | 2 |
| 1 | 0x74e6ec | 0x74e6f4 | 1 | 2 |
| 2 | 0x74e6f8 | 0x74e700 | 1 | 2 |
| 3 | 0x74e704 | 0x74e70c | 1 | 2 |
| 4 | 0x74e710 | 0x74e718 | 1 | 2 |
| 5 | 0x74e72c | 0x74e730 | 5 | 0 |
| 6 | 0x74e71c | 0x74e728 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x74e6e0\n0x74e6eb"]
    BB1["Block 1\n0x74e6ec\n0x74e6f7"]
    BB2["Block 2\n0x74e6f8\n0x74e703"]
    BB3["Block 3\n0x74e704\n0x74e70f"]
    BB4["Block 4\n0x74e710\n0x74e71b"]
    BB5["Block 5\n0x74e71c\n0x74e72b"]
    BB6["Block 6\n0x74e72c\n0x74e733"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74e6e0 | 0x74e6eb | 3 |
| 1 | 0x74e6ec | 0x74e6f7 | 3 |
| 2 | 0x74e6f8 | 0x74e703 | 3 |
| 3 | 0x74e704 | 0x74e70f | 3 |
| 4 | 0x74e710 | 0x74e71b | 3 |
| 5 | 0x74e71c | 0x74e72b | 4 |
| 6 | 0x74e72c | 0x74e733 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskManager * |
| parameter | pTaskSecondary | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasTaskSecondary["HasTaskSecondary"]
    HasTaskSecondary_caller["HasTaskSecondary"]
    HasTaskSecondary_caller --> HasTaskSecondary
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasTaskSecondary` | `CTaskManager` | `0x32b380` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a70` | — | — | DATA | No | Yes |
| `0x32b38c` | CTaskManager::HasTaskSecondary | CTaskManager | COMPUTED_CALL | Yes | Yes |
| `0x883910` | — | — | INDIRECTION | No | Yes |
| `0x8fe468` | — | — | DATA | No | Yes |

## Class Context: `CTaskManager`

```mermaid
classDiagram
    class CTaskManager {
        CTask *[5] m_tasks
        CTask *[6] m_tasksSecondary
        CPed * m_pPed
        GetSimplestActiveTask()
        FindActiveTaskByType()
        FindTaskByType()
        GetTaskSecondary()
        SetTaskSecondary()
    }
    note "No inheritance relations found"
```

