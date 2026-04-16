# Function: `HasResponse`

> **Qualified Name:** `CDecision::HasResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b9d54` |
| **Signature** | `bool HasResponse(CDecision * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CDecision` |
| **Class** | `CDecision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6b9d54` .. `0x6b9da7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2682
DWARF DIE: de2db9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool HasResponse(CDecision * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b9d54
 * Qualified namespace: CDecision
 * Class / struct (namespace): CDecision
 * Signature: bool HasResponse(CDecision * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDecision * | CDecision
 */

/* PedIntelligence.cpp:2682
   DWARF DIE: de2db9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool HasResponse(CDecision * this) */

bool __thiscall CDecision::HasResponse(CDecision *this)

{
                    /* Unresolved local var: bool bHasResponse@[???]
                       Unresolved local var: int i@[???] */
  if ((((this->m_tasks[0] == TASK_NONE) && (this->m_tasks[1] == TASK_NONE)) &&
      (this->m_tasks[2] == TASK_NONE)) &&
     ((this->m_tasks[3] == TASK_NONE && (this->m_tasks[4] == TASK_NONE)))) {
    return this->m_tasks[5] != TASK_NONE;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b9d54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 1 | `0x6b9d54` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b9d58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 3 | `0x6b9d5c` | **CBRANCH** | `` | `(ram, 0x6b9da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b9d60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6b9d60` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b9d60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000025, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6b9d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 8 | `0x6b9d68` | **CBRANCH** | `` | `(ram, 0x6b9da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6b9d6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6b9d6c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b9d6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000035, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6b9d70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 13 | `0x6b9d74` | **CBRANCH** | `` | `(ram, 0x6b9da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6b9d78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x6b9d78` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b9d78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6b9d7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 18 | `0x6b9d80` | **CBRANCH** | `` | `(ram, 0x6b9da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b9d84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x6b9d84` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b9d84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000055, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6b9d88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 23 | `0x6b9d8c` | **CBRANCH** | `` | `(ram, 0x6b9da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6b9d90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6b9d90` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b9d90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000065, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6b9d94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 28 | `0x6b9d9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x6b9d9c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 30 | `0x6b9da4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x6b9da4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 147 | 156 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDecision * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b9d54 | — |
| block_1 | BlockNode | B1 | 0x6b9d60 | — |
| block_2 | BlockNode | B2 | 0x6b9d6c | — |
| block_3 | BlockNode | B3 | 0x6b9d78 | — |
| block_4 | BlockNode | B4 | 0x6b9d84 | — |
| block_5 | BlockNode | B5 | 0x6b9da0 | — |
| block_6 | BlockNode | B6 | 0x6b9d90 | — |
| stmt_0 | StmtNode | load | 0x6b9d54 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b9d54 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b9d58 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6b9d5c | 3 |
| expr_7 | ExprNode | None (ram, 0x6b9da0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6b9d60 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b9d60 | 5 |
| expr_11 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b9d60 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000025, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b9d64 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6b9d68 | 8 |
| expr_17 | ExprNode | None (ram, 0x6b9da0, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6b9d6c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b9d6c | 10 |
| expr_21 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b9d6c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000035, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b9d70 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6b9d74 | 13 |
| expr_27 | ExprNode | None (ram, 0x6b9da0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6b9d78 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b9d78 | 15 |
| expr_31 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b9d78 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b9d7c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6b9d80 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b9da0, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6b9d84 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b9d84 | 20 |
| expr_41 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b9d84 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000055, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b9d88 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6b9d8c | 23 |
| expr_47 | ExprNode | None (ram, 0x6b9da0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6b9d90 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b9d90 | 25 |
| expr_51 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b9d90 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000065, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b9d94 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_56 | StmtNode | return | 0x6b9d9c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b9d9c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | return | 0x6b9da4 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b9da4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b9d54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 1 | 0x6b9d54 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b9d58 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 3 | 0x6b9d5c | if ((register, 0x108, 1)) goto (ram, 0x6b9da0, 1) |  | (ram, 0x6b9da0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6b9d60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6b9d60 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6b9d60 | (unique, 0xc000, 8) = ptradd((unique, 0x10000025, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000025, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 7 | 0x6b9d64 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 8 | 0x6b9d68 | if ((register, 0x108, 1)) goto (ram, 0x6b9da0, 1) |  | (ram, 0x6b9da0, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6b9d6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6b9d6c | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6b9d6c | (unique, 0xc000, 8) = ptradd((unique, 0x10000035, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000035, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6b9d70 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 13 | 0x6b9d74 | if ((register, 0x108, 1)) goto (ram, 0x6b9da0, 1) |  | (ram, 0x6b9da0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6b9d78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x6b9d78 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6b9d78 | (unique, 0xc000, 8) = ptradd((unique, 0x10000045, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 17 | 0x6b9d7c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 18 | 0x6b9d80 | if ((register, 0x108, 1)) goto (ram, 0x6b9da0, 1) |  | (ram, 0x6b9da0, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6b9d84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x6b9d84 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6b9d84 | (unique, 0xc000, 8) = ptradd((unique, 0x10000055, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000055, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 22 | 0x6b9d88 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 23 | 0x6b9d8c | if ((register, 0x108, 1)) goto (ram, 0x6b9da0, 1) |  | (ram, 0x6b9da0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6b9d90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6b9d90 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6b9d90 | (unique, 0xc000, 8) = ptradd((unique, 0x10000065, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000065, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 27 | 0x6b9d94 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 28 | 0x6b9d9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x6b9d9c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 30 | 0x6b9da4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x6b9da4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9d54\n0x6b9d5c"]
    BB1["Block 1\n0x6b9d60\n0x6b9d68"]
    BB2["Block 2\n0x6b9d6c\n0x6b9d74"]
    BB3["Block 3\n0x6b9d78\n0x6b9d80"]
    BB4["Block 4\n0x6b9d84\n0x6b9d8c"]
    BB5["Block 5\n0x6b9da0\n0x6b9da4"]
    BB6["Block 6\n0x6b9d90\n0x6b9d9c"]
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
| 0 | 0x6b9d54 | 0x6b9d5c | 0 | 2 |
| 1 | 0x6b9d60 | 0x6b9d68 | 1 | 2 |
| 2 | 0x6b9d6c | 0x6b9d74 | 1 | 2 |
| 3 | 0x6b9d78 | 0x6b9d80 | 1 | 2 |
| 4 | 0x6b9d84 | 0x6b9d8c | 1 | 2 |
| 5 | 0x6b9da0 | 0x6b9da4 | 5 | 0 |
| 6 | 0x6b9d90 | 0x6b9d9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9d54\n0x6b9d5f"]
    BB1["Block 1\n0x6b9d60\n0x6b9d6b"]
    BB2["Block 2\n0x6b9d6c\n0x6b9d77"]
    BB3["Block 3\n0x6b9d78\n0x6b9d83"]
    BB4["Block 4\n0x6b9d84\n0x6b9d8f"]
    BB5["Block 5\n0x6b9d90\n0x6b9d9f"]
    BB6["Block 6\n0x6b9da0\n0x6b9da7"]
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
| 0 | 0x6b9d54 | 0x6b9d5f | 3 |
| 1 | 0x6b9d60 | 0x6b9d6b | 3 |
| 2 | 0x6b9d6c | 0x6b9d77 | 3 |
| 3 | 0x6b9d78 | 0x6b9d83 | 3 |
| 4 | 0x6b9d84 | 0x6b9d8f | 3 |
| 5 | 0x6b9d90 | 0x6b9d9f | 4 |
| 6 | 0x6b9da0 | 0x6b9da7 | 2 |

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
| parameter | this | CDecision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87da28` | — | — | INDIRECTION | No | Yes |
| `0x8e60f8` | — | — | DATA | No | Yes |

## Class Context: `CDecision`

```mermaid
classDiagram
    class CDecision {
        eTaskType[6] m_tasks
        uint8[6][4] m_probs
        bool[6][2] m_bools
        From()
        SetDefault()
        operator=()
        CDecision()
        CDecision()
    }
    note "No inheritance relations found"
```

