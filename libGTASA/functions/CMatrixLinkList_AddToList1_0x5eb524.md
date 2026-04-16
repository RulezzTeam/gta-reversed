# Function: `AddToList1`

> **Qualified Name:** `CMatrixLinkList::AddToList1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb524` |
| **Signature** | `CMatrixLink * AddToList1(CMatrixLinkList * this)` |
| **Return Type** | `CMatrixLink *` |
| **Namespace** | `CMatrixLinkList` |
| **Class** | `CMatrixLinkList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5eb524` .. `0x5eb56b` |

## Function Metadata

**Comment:**

Placeable.cpp:75
DWARF DIE: a35ab3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CMatrixLink * AddToList1(CMatrixLinkList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eb524
 * Qualified namespace: CMatrixLinkList
 * Class / struct (namespace): CMatrixLinkList
 * Signature: CMatrixLink * AddToList1(CMatrixLinkList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrixLink * | CMatrixLink
 * TYPE: CMatrixLinkList * | CMatrixLinkList
 */

/* Placeable.cpp:75
   DWARF DIE: a35ab3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CMatrixLink * AddToList1(CMatrixLinkList * this) */

CMatrixLink * __thiscall CMatrixLinkList::AddToList1(CMatrixLinkList *this)

{
  CMatrixLink *pCVar1;
  
                    /* Unresolved local var: CMatrixLink * pNewLink@[???] */
  pCVar1 = (this->m_firstFreeLink).m_pNext;
  if (pCVar1 != &this->m_lastFreeLink) {
                    /* Begin: inline void Remove(CMatrixLink * this) */
    pCVar1->m_pNext->m_pPrev = pCVar1->m_pPrev;
    pCVar1->m_pPrev->m_pNext = pCVar1->m_pNext;
                    /* Begin: inline void Insert(CMatrixLink * this, CMatrixLink * pLink) */
    pCVar1->m_pNext = (this->m_firstLink1).m_pNext;
    ((this->m_firstLink1).m_pNext)->m_pPrev = pCVar1;
    pCVar1->m_pPrev = &this->m_firstLink1;
    (this->m_firstLink1).m_pNext = pCVar1;
    return pCVar1;
  }
  return (CMatrixLink *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb528` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5eb528` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5eb528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000009, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5eb52c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5eb530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5eb534` | **CBRANCH** | `` | `(ram, 0x5eb564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5eb538` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x5eb538` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x5eb538` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5eb538` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5eb53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 11 | `0x5eb53c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5eb540` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x5eb540` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 14 | `0x5eb540` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5eb540` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5eb544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 17 | `0x5eb544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5eb548` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5eb548` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5eb548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5eb54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 22 | `0x5eb54c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5eb550` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5eb550` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5eb550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5eb554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x5eb554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5eb558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b9, 8)` | Store value to memory address |
| 29 | `0x5eb558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5eb558` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x5eb55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 32 | `0x5eb55c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5eb55c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5eb560` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x5eb564` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x5eb568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 2 | 70 | 68 |
| this | (register, 0x4000, 8) | ? | — | 55 | 77 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrixLinkList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CMatrixLink * | (register, 0x4000, 8) |
| this | CMatrixLinkList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 17

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eb524 | — |
| block_1 | BlockNode | B1 | 0x5eb564 | — |
| block_2 | BlockNode | B2 | 0x5eb538 | — |
| stmt_0 | StmtNode | load | 0x5eb528 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5eb528 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5eb528 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000009, 8), (const, 0x60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5eb52c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5eb530 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5eb534 | 5 |
| expr_11 | ExprNode | None (ram, 0x5eb564, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5eb538 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5eb538 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5eb538 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5eb538 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5eb53c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eb53c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x58, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5eb540 | 12 |
| expr_25 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5eb540 | 13 |
| expr_27 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5eb540 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eb540 | 15 |
| expr_31 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5eb544 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5eb544 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5eb548 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5eb548 | 19 |
| expr_39 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5eb548 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (const, 0x60, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5eb54c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5eb54c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5eb550 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5eb550 | 24 |
| expr_49 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5eb550 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8), (const, 0x60, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5eb554 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5eb554 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_56 | StmtNode | store | 0x5eb558 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5eb558 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5eb558 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x5eb55c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5eb55c | 32 |
| expr_65 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5eb55c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8), (const, 0x60, 8) | — | — |
| stmt_68 | StmtNode | return | 0x5eb560 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5eb564 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x5eb568 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eb528 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5eb528 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 2 | 0x5eb528 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x10000009, 8), (const, 0x60, 8) | inferred |
| 3 | 0x5eb52c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 4 | 0x5eb530 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x5eb534 | if ((register, 0x108, 1)) goto (ram, 0x5eb564, 1) |  | (ram, 0x5eb564, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5eb538 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x5eb538 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x5eb538 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 9 | 0x5eb538 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 10 | 0x5eb53c | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 11 | 0x5eb53c | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x58, 8) | inferred |
| 12 | 0x5eb540 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x5eb540 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 14 | 0x5eb540 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 15 | 0x5eb540 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 16 | 0x5eb544 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 17 | 0x5eb544 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x60, 8) | inferred |
| 18 | 0x5eb548 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5eb548 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5eb548 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (const, 0x60, 8) | inferred |
| 21 | 0x5eb54c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 22 | 0x5eb54c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 23 | 0x5eb550 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5eb550 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5eb550 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8), (const, 0x60, 8) | inferred |
| 26 | 0x5eb554 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 27 | 0x5eb554 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 28 | 0x5eb558 | *((unique, 0xc200, 8)) = (unique, 0x100000b9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b9, 8) | exact |
| 29 | 0x5eb558 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 30 | 0x5eb558 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x5eb55c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 32 | 0x5eb55c | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5eb55c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8), (const, 0x60, 8) | inferred |
| 34 | 0x5eb560 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x5eb564 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x5eb568 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb524\n0x5eb534"]
    BB1["Block 1\n0x5eb564\n0x5eb568"]
    BB2["Block 2\n0x5eb538\n0x5eb560"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb524 | 0x5eb534 | 0 | 2 |
| 1 | 0x5eb564 | 0x5eb568 | 1 | 0 |
| 2 | 0x5eb538 | 0x5eb560 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb524\n0x5eb537"]
    BB1["Block 1\n0x5eb538\n0x5eb563"]
    BB2["Block 2\n0x5eb564\n0x5eb56b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eb524 | 0x5eb537 | 5 |
| 1 | 0x5eb538 | 0x5eb563 | 11 |
| 2 | 0x5eb564 | 0x5eb56b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrixLinkList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878f58` | — | — | INDIRECTION | No | Yes |
| `0x8d2028` | — | — | DATA | No | Yes |

## Class Context: `CMatrixLinkList`

```mermaid
classDiagram
    class CMatrixLinkList {
        CMatrixLink m_firstLink1
        CMatrixLink m_lastLink1
        CMatrixLink m_firstLink2
        CMatrixLink m_lastLink2
        CMatrixLink m_firstFreeLink
        Init()
        Shutdown()
        AddToList1()
        AddToList2()
        MoveToList1()
    }
    note "No inheritance relations found"
```

